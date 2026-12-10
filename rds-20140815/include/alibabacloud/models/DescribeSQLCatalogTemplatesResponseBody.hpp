// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBESQLCATALOGTEMPLATESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBESQLCATALOGTEMPLATESRESPONSEBODY_HPP_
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
  class DescribeSQLCatalogTemplatesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeSQLCatalogTemplatesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(DataCompleteness, dataCompleteness_);
      DARABONBA_PTR_TO_JSON(Generation, generation_);
      DARABONBA_PTR_TO_JSON(LatestSourceCompleteThrough, latestSourceCompleteThrough_);
      DARABONBA_PTR_TO_JSON(LatestSourceSnapshotId, latestSourceSnapshotId_);
      DARABONBA_PTR_TO_JSON(NextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(NormalizerVersion, normalizerVersion_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(StatisticsWindow, statisticsWindow_);
      DARABONBA_PTR_TO_JSON(Templates, templates_);
      DARABONBA_PTR_TO_JSON(TimeBucketInterval, timeBucketInterval_);
      DARABONBA_PTR_TO_JSON(TrendPoints, trendPoints_);
      DARABONBA_PTR_TO_JSON(TrendTemplates, trendTemplates_);
      DARABONBA_PTR_TO_JSON(WindowEndTime, windowEndTime_);
      DARABONBA_PTR_TO_JSON(WindowStartTime, windowStartTime_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeSQLCatalogTemplatesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(DataCompleteness, dataCompleteness_);
      DARABONBA_PTR_FROM_JSON(Generation, generation_);
      DARABONBA_PTR_FROM_JSON(LatestSourceCompleteThrough, latestSourceCompleteThrough_);
      DARABONBA_PTR_FROM_JSON(LatestSourceSnapshotId, latestSourceSnapshotId_);
      DARABONBA_PTR_FROM_JSON(NextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(NormalizerVersion, normalizerVersion_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(StatisticsWindow, statisticsWindow_);
      DARABONBA_PTR_FROM_JSON(Templates, templates_);
      DARABONBA_PTR_FROM_JSON(TimeBucketInterval, timeBucketInterval_);
      DARABONBA_PTR_FROM_JSON(TrendPoints, trendPoints_);
      DARABONBA_PTR_FROM_JSON(TrendTemplates, trendTemplates_);
      DARABONBA_PTR_FROM_JSON(WindowEndTime, windowEndTime_);
      DARABONBA_PTR_FROM_JSON(WindowStartTime, windowStartTime_);
    };
    DescribeSQLCatalogTemplatesResponseBody() = default ;
    DescribeSQLCatalogTemplatesResponseBody(const DescribeSQLCatalogTemplatesResponseBody &) = default ;
    DescribeSQLCatalogTemplatesResponseBody(DescribeSQLCatalogTemplatesResponseBody &&) = default ;
    DescribeSQLCatalogTemplatesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeSQLCatalogTemplatesResponseBody() = default ;
    DescribeSQLCatalogTemplatesResponseBody& operator=(const DescribeSQLCatalogTemplatesResponseBody &) = default ;
    DescribeSQLCatalogTemplatesResponseBody& operator=(DescribeSQLCatalogTemplatesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class TrendTemplates : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TrendTemplates& obj) { 
        DARABONBA_PTR_TO_JSON(AffectedRows30Days, affectedRows30Days_);
        DARABONBA_PTR_TO_JSON(AffectedRows7Days, affectedRows7Days_);
        DARABONBA_PTR_TO_JSON(AlertRuleReferences, alertRuleReferences_);
        DARABONBA_PTR_TO_JSON(AnomalyFlags, anomalyFlags_);
        DARABONBA_PTR_TO_JSON(AverageLatencyMicroseconds30Days, averageLatencyMicroseconds30Days_);
        DARABONBA_PTR_TO_JSON(AverageLatencyMicroseconds7Days, averageLatencyMicroseconds7Days_);
        DARABONBA_PTR_TO_JSON(CatalogAvailable, catalogAvailable_);
        DARABONBA_PTR_TO_JSON(CoverageMode, coverageMode_);
        DARABONBA_PTR_TO_JSON(CoverageStart, coverageStart_);
        DARABONBA_PTR_TO_JSON(CurrentTop, currentTop_);
        DARABONBA_PTR_TO_JSON(DatabaseName, databaseName_);
        DARABONBA_PTR_TO_JSON(ErrorCount30Days, errorCount30Days_);
        DARABONBA_PTR_TO_JSON(ErrorCount7Days, errorCount7Days_);
        DARABONBA_PTR_TO_JSON(ErrorRate30Days, errorRate30Days_);
        DARABONBA_PTR_TO_JSON(ErrorRate7Days, errorRate7Days_);
        DARABONBA_PTR_TO_JSON(ExecutionCount30Days, executionCount30Days_);
        DARABONBA_PTR_TO_JSON(ExecutionCount7Days, executionCount7Days_);
        DARABONBA_PTR_TO_JSON(ExecutionCountTotal, executionCountTotal_);
        DARABONBA_PTR_TO_JSON(FactsAsOf, factsAsOf_);
        DARABONBA_PTR_TO_JSON(FirstSeenAt, firstSeenAt_);
        DARABONBA_PTR_TO_JSON(LastSeenAt, lastSeenAt_);
        DARABONBA_PTR_TO_JSON(LatencySampleCount7Days, latencySampleCount7Days_);
        DARABONBA_ANY_TO_JSON(ManualProfile, manualProfile_);
        DARABONBA_PTR_TO_JSON(MaximumLatencyMicroseconds30Days, maximumLatencyMicroseconds30Days_);
        DARABONBA_PTR_TO_JSON(MaximumLatencyMicroseconds7Days, maximumLatencyMicroseconds7Days_);
        DARABONBA_PTR_TO_JSON(P95LatencyMicroseconds30Days, p95LatencyMicroseconds30Days_);
        DARABONBA_PTR_TO_JSON(P95LatencyMicroseconds7Days, p95LatencyMicroseconds7Days_);
        DARABONBA_PTR_TO_JSON(P99LatencyMicroseconds7Days, p99LatencyMicroseconds7Days_);
        DARABONBA_PTR_TO_JSON(ParameterHash, parameterHash_);
        DARABONBA_PTR_TO_JSON(ParameterVersion, parameterVersion_);
        DARABONBA_ANY_TO_JSON(Profile, profile_);
        DARABONBA_PTR_TO_JSON(ProfileStatus, profileStatus_);
        DARABONBA_PTR_TO_JSON(ProfileTaskId, profileTaskId_);
        DARABONBA_PTR_TO_JSON(ProfileVersion, profileVersion_);
        DARABONBA_PTR_TO_JSON(RowsExamined30Days, rowsExamined30Days_);
        DARABONBA_PTR_TO_JSON(RowsExamined7Days, rowsExamined7Days_);
        DARABONBA_PTR_TO_JSON(SQLDigest, SQLDigest_);
        DARABONBA_PTR_TO_JSON(SQLType, SQLType_);
        DARABONBA_PTR_TO_JSON(SourceCompleteThrough, sourceCompleteThrough_);
        DARABONBA_PTR_TO_JSON(SourceSnapshotId, sourceSnapshotId_);
        DARABONBA_PTR_TO_JSON(TableNames, tableNames_);
        DARABONBA_PTR_TO_JSON(Tags, tags_);
        DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
        DARABONBA_PTR_TO_JSON(TemplateSQL, templateSQL_);
        DARABONBA_PTR_TO_JSON(TemplateSQLFullBytes, templateSQLFullBytes_);
        DARABONBA_PTR_TO_JSON(TemplateSQLSHA256, templateSQLSHA256_);
        DARABONBA_PTR_TO_JSON(TemplateSQLStoredBytes, templateSQLStoredBytes_);
        DARABONBA_PTR_TO_JSON(TemplateSQLTruncated, templateSQLTruncated_);
        DARABONBA_PTR_TO_JSON(ThrottleRuleReferences, throttleRuleReferences_);
        DARABONBA_PTR_TO_JSON(UpdatedGeneration, updatedGeneration_);
        DARABONBA_PTR_TO_JSON(UsageWindowEnd, usageWindowEnd_);
        DARABONBA_PTR_TO_JSON(UsageWindowStart, usageWindowStart_);
        DARABONBA_PTR_TO_JSON(WindowMetrics, windowMetrics_);
      };
      friend void from_json(const Darabonba::Json& j, TrendTemplates& obj) { 
        DARABONBA_PTR_FROM_JSON(AffectedRows30Days, affectedRows30Days_);
        DARABONBA_PTR_FROM_JSON(AffectedRows7Days, affectedRows7Days_);
        DARABONBA_PTR_FROM_JSON(AlertRuleReferences, alertRuleReferences_);
        DARABONBA_PTR_FROM_JSON(AnomalyFlags, anomalyFlags_);
        DARABONBA_PTR_FROM_JSON(AverageLatencyMicroseconds30Days, averageLatencyMicroseconds30Days_);
        DARABONBA_PTR_FROM_JSON(AverageLatencyMicroseconds7Days, averageLatencyMicroseconds7Days_);
        DARABONBA_PTR_FROM_JSON(CatalogAvailable, catalogAvailable_);
        DARABONBA_PTR_FROM_JSON(CoverageMode, coverageMode_);
        DARABONBA_PTR_FROM_JSON(CoverageStart, coverageStart_);
        DARABONBA_PTR_FROM_JSON(CurrentTop, currentTop_);
        DARABONBA_PTR_FROM_JSON(DatabaseName, databaseName_);
        DARABONBA_PTR_FROM_JSON(ErrorCount30Days, errorCount30Days_);
        DARABONBA_PTR_FROM_JSON(ErrorCount7Days, errorCount7Days_);
        DARABONBA_PTR_FROM_JSON(ErrorRate30Days, errorRate30Days_);
        DARABONBA_PTR_FROM_JSON(ErrorRate7Days, errorRate7Days_);
        DARABONBA_PTR_FROM_JSON(ExecutionCount30Days, executionCount30Days_);
        DARABONBA_PTR_FROM_JSON(ExecutionCount7Days, executionCount7Days_);
        DARABONBA_PTR_FROM_JSON(ExecutionCountTotal, executionCountTotal_);
        DARABONBA_PTR_FROM_JSON(FactsAsOf, factsAsOf_);
        DARABONBA_PTR_FROM_JSON(FirstSeenAt, firstSeenAt_);
        DARABONBA_PTR_FROM_JSON(LastSeenAt, lastSeenAt_);
        DARABONBA_PTR_FROM_JSON(LatencySampleCount7Days, latencySampleCount7Days_);
        DARABONBA_ANY_FROM_JSON(ManualProfile, manualProfile_);
        DARABONBA_PTR_FROM_JSON(MaximumLatencyMicroseconds30Days, maximumLatencyMicroseconds30Days_);
        DARABONBA_PTR_FROM_JSON(MaximumLatencyMicroseconds7Days, maximumLatencyMicroseconds7Days_);
        DARABONBA_PTR_FROM_JSON(P95LatencyMicroseconds30Days, p95LatencyMicroseconds30Days_);
        DARABONBA_PTR_FROM_JSON(P95LatencyMicroseconds7Days, p95LatencyMicroseconds7Days_);
        DARABONBA_PTR_FROM_JSON(P99LatencyMicroseconds7Days, p99LatencyMicroseconds7Days_);
        DARABONBA_PTR_FROM_JSON(ParameterHash, parameterHash_);
        DARABONBA_PTR_FROM_JSON(ParameterVersion, parameterVersion_);
        DARABONBA_ANY_FROM_JSON(Profile, profile_);
        DARABONBA_PTR_FROM_JSON(ProfileStatus, profileStatus_);
        DARABONBA_PTR_FROM_JSON(ProfileTaskId, profileTaskId_);
        DARABONBA_PTR_FROM_JSON(ProfileVersion, profileVersion_);
        DARABONBA_PTR_FROM_JSON(RowsExamined30Days, rowsExamined30Days_);
        DARABONBA_PTR_FROM_JSON(RowsExamined7Days, rowsExamined7Days_);
        DARABONBA_PTR_FROM_JSON(SQLDigest, SQLDigest_);
        DARABONBA_PTR_FROM_JSON(SQLType, SQLType_);
        DARABONBA_PTR_FROM_JSON(SourceCompleteThrough, sourceCompleteThrough_);
        DARABONBA_PTR_FROM_JSON(SourceSnapshotId, sourceSnapshotId_);
        DARABONBA_PTR_FROM_JSON(TableNames, tableNames_);
        DARABONBA_PTR_FROM_JSON(Tags, tags_);
        DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
        DARABONBA_PTR_FROM_JSON(TemplateSQL, templateSQL_);
        DARABONBA_PTR_FROM_JSON(TemplateSQLFullBytes, templateSQLFullBytes_);
        DARABONBA_PTR_FROM_JSON(TemplateSQLSHA256, templateSQLSHA256_);
        DARABONBA_PTR_FROM_JSON(TemplateSQLStoredBytes, templateSQLStoredBytes_);
        DARABONBA_PTR_FROM_JSON(TemplateSQLTruncated, templateSQLTruncated_);
        DARABONBA_PTR_FROM_JSON(ThrottleRuleReferences, throttleRuleReferences_);
        DARABONBA_PTR_FROM_JSON(UpdatedGeneration, updatedGeneration_);
        DARABONBA_PTR_FROM_JSON(UsageWindowEnd, usageWindowEnd_);
        DARABONBA_PTR_FROM_JSON(UsageWindowStart, usageWindowStart_);
        DARABONBA_PTR_FROM_JSON(WindowMetrics, windowMetrics_);
      };
      TrendTemplates() = default ;
      TrendTemplates(const TrendTemplates &) = default ;
      TrendTemplates(TrendTemplates &&) = default ;
      TrendTemplates(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TrendTemplates() = default ;
      TrendTemplates& operator=(const TrendTemplates &) = default ;
      TrendTemplates& operator=(TrendTemplates &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class WindowMetrics : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const WindowMetrics& obj) { 
          DARABONBA_PTR_TO_JSON(AverageLatencyMicroseconds, averageLatencyMicroseconds_);
          DARABONBA_PTR_TO_JSON(ErrorCount, errorCount_);
          DARABONBA_PTR_TO_JSON(ExecutionCount, executionCount_);
          DARABONBA_PTR_TO_JSON(MaximumLatencyMicroseconds, maximumLatencyMicroseconds_);
          DARABONBA_PTR_TO_JSON(RowsExamined, rowsExamined_);
        };
        friend void from_json(const Darabonba::Json& j, WindowMetrics& obj) { 
          DARABONBA_PTR_FROM_JSON(AverageLatencyMicroseconds, averageLatencyMicroseconds_);
          DARABONBA_PTR_FROM_JSON(ErrorCount, errorCount_);
          DARABONBA_PTR_FROM_JSON(ExecutionCount, executionCount_);
          DARABONBA_PTR_FROM_JSON(MaximumLatencyMicroseconds, maximumLatencyMicroseconds_);
          DARABONBA_PTR_FROM_JSON(RowsExamined, rowsExamined_);
        };
        WindowMetrics() = default ;
        WindowMetrics(const WindowMetrics &) = default ;
        WindowMetrics(WindowMetrics &&) = default ;
        WindowMetrics(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~WindowMetrics() = default ;
        WindowMetrics& operator=(const WindowMetrics &) = default ;
        WindowMetrics& operator=(WindowMetrics &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->averageLatencyMicroseconds_ == nullptr
        && this->errorCount_ == nullptr && this->executionCount_ == nullptr && this->maximumLatencyMicroseconds_ == nullptr && this->rowsExamined_ == nullptr; };
        // averageLatencyMicroseconds Field Functions 
        bool hasAverageLatencyMicroseconds() const { return this->averageLatencyMicroseconds_ != nullptr;};
        void deleteAverageLatencyMicroseconds() { this->averageLatencyMicroseconds_ = nullptr;};
        inline double getAverageLatencyMicroseconds() const { DARABONBA_PTR_GET_DEFAULT(averageLatencyMicroseconds_, 0.0) };
        inline WindowMetrics& setAverageLatencyMicroseconds(double averageLatencyMicroseconds) { DARABONBA_PTR_SET_VALUE(averageLatencyMicroseconds_, averageLatencyMicroseconds) };


        // errorCount Field Functions 
        bool hasErrorCount() const { return this->errorCount_ != nullptr;};
        void deleteErrorCount() { this->errorCount_ = nullptr;};
        inline int64_t getErrorCount() const { DARABONBA_PTR_GET_DEFAULT(errorCount_, 0L) };
        inline WindowMetrics& setErrorCount(int64_t errorCount) { DARABONBA_PTR_SET_VALUE(errorCount_, errorCount) };


        // executionCount Field Functions 
        bool hasExecutionCount() const { return this->executionCount_ != nullptr;};
        void deleteExecutionCount() { this->executionCount_ = nullptr;};
        inline int64_t getExecutionCount() const { DARABONBA_PTR_GET_DEFAULT(executionCount_, 0L) };
        inline WindowMetrics& setExecutionCount(int64_t executionCount) { DARABONBA_PTR_SET_VALUE(executionCount_, executionCount) };


        // maximumLatencyMicroseconds Field Functions 
        bool hasMaximumLatencyMicroseconds() const { return this->maximumLatencyMicroseconds_ != nullptr;};
        void deleteMaximumLatencyMicroseconds() { this->maximumLatencyMicroseconds_ = nullptr;};
        inline int64_t getMaximumLatencyMicroseconds() const { DARABONBA_PTR_GET_DEFAULT(maximumLatencyMicroseconds_, 0L) };
        inline WindowMetrics& setMaximumLatencyMicroseconds(int64_t maximumLatencyMicroseconds) { DARABONBA_PTR_SET_VALUE(maximumLatencyMicroseconds_, maximumLatencyMicroseconds) };


        // rowsExamined Field Functions 
        bool hasRowsExamined() const { return this->rowsExamined_ != nullptr;};
        void deleteRowsExamined() { this->rowsExamined_ = nullptr;};
        inline int64_t getRowsExamined() const { DARABONBA_PTR_GET_DEFAULT(rowsExamined_, 0L) };
        inline WindowMetrics& setRowsExamined(int64_t rowsExamined) { DARABONBA_PTR_SET_VALUE(rowsExamined_, rowsExamined) };


      protected:
        // The average latency of executed SQL statements in microseconds for the specified window. The value can be a decimal.
        shared_ptr<double> averageLatencyMicroseconds_ {};
        // The number of failed executions in the specified window.
        shared_ptr<int64_t> errorCount_ {};
        // The number of executions in the current time bucket or specified window.
        shared_ptr<int64_t> executionCount_ {};
        // The maximum latency of executed SQL statements in microseconds for the specified window.
        shared_ptr<int64_t> maximumLatencyMicroseconds_ {};
        // The total number of rows examined in the specified window. This is not an average value.
        shared_ptr<int64_t> rowsExamined_ {};
      };

      virtual bool empty() const override { return this->affectedRows30Days_ == nullptr
        && this->affectedRows7Days_ == nullptr && this->alertRuleReferences_ == nullptr && this->anomalyFlags_ == nullptr && this->averageLatencyMicroseconds30Days_ == nullptr && this->averageLatencyMicroseconds7Days_ == nullptr
        && this->catalogAvailable_ == nullptr && this->coverageMode_ == nullptr && this->coverageStart_ == nullptr && this->currentTop_ == nullptr && this->databaseName_ == nullptr
        && this->errorCount30Days_ == nullptr && this->errorCount7Days_ == nullptr && this->errorRate30Days_ == nullptr && this->errorRate7Days_ == nullptr && this->executionCount30Days_ == nullptr
        && this->executionCount7Days_ == nullptr && this->executionCountTotal_ == nullptr && this->factsAsOf_ == nullptr && this->firstSeenAt_ == nullptr && this->lastSeenAt_ == nullptr
        && this->latencySampleCount7Days_ == nullptr && this->manualProfile_ == nullptr && this->maximumLatencyMicroseconds30Days_ == nullptr && this->maximumLatencyMicroseconds7Days_ == nullptr && this->p95LatencyMicroseconds30Days_ == nullptr
        && this->p95LatencyMicroseconds7Days_ == nullptr && this->p99LatencyMicroseconds7Days_ == nullptr && this->parameterHash_ == nullptr && this->parameterVersion_ == nullptr && this->profile_ == nullptr
        && this->profileStatus_ == nullptr && this->profileTaskId_ == nullptr && this->profileVersion_ == nullptr && this->rowsExamined30Days_ == nullptr && this->rowsExamined7Days_ == nullptr
        && this->SQLDigest_ == nullptr && this->SQLType_ == nullptr && this->sourceCompleteThrough_ == nullptr && this->sourceSnapshotId_ == nullptr && this->tableNames_ == nullptr
        && this->tags_ == nullptr && this->templateId_ == nullptr && this->templateSQL_ == nullptr && this->templateSQLFullBytes_ == nullptr && this->templateSQLSHA256_ == nullptr
        && this->templateSQLStoredBytes_ == nullptr && this->templateSQLTruncated_ == nullptr && this->throttleRuleReferences_ == nullptr && this->updatedGeneration_ == nullptr && this->usageWindowEnd_ == nullptr
        && this->usageWindowStart_ == nullptr && this->windowMetrics_ == nullptr; };
      // affectedRows30Days Field Functions 
      bool hasAffectedRows30Days() const { return this->affectedRows30Days_ != nullptr;};
      void deleteAffectedRows30Days() { this->affectedRows30Days_ = nullptr;};
      inline int64_t getAffectedRows30Days() const { DARABONBA_PTR_GET_DEFAULT(affectedRows30Days_, 0L) };
      inline TrendTemplates& setAffectedRows30Days(int64_t affectedRows30Days) { DARABONBA_PTR_SET_VALUE(affectedRows30Days_, affectedRows30Days) };


      // affectedRows7Days Field Functions 
      bool hasAffectedRows7Days() const { return this->affectedRows7Days_ != nullptr;};
      void deleteAffectedRows7Days() { this->affectedRows7Days_ = nullptr;};
      inline int64_t getAffectedRows7Days() const { DARABONBA_PTR_GET_DEFAULT(affectedRows7Days_, 0L) };
      inline TrendTemplates& setAffectedRows7Days(int64_t affectedRows7Days) { DARABONBA_PTR_SET_VALUE(affectedRows7Days_, affectedRows7Days) };


      // alertRuleReferences Field Functions 
      bool hasAlertRuleReferences() const { return this->alertRuleReferences_ != nullptr;};
      void deleteAlertRuleReferences() { this->alertRuleReferences_ = nullptr;};
      inline const vector<Darabonba::Json> & getAlertRuleReferences() const { DARABONBA_PTR_GET_CONST(alertRuleReferences_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getAlertRuleReferences() { DARABONBA_PTR_GET(alertRuleReferences_, vector<Darabonba::Json>) };
      inline TrendTemplates& setAlertRuleReferences(const vector<Darabonba::Json> & alertRuleReferences) { DARABONBA_PTR_SET_VALUE(alertRuleReferences_, alertRuleReferences) };
      inline TrendTemplates& setAlertRuleReferences(vector<Darabonba::Json> && alertRuleReferences) { DARABONBA_PTR_SET_RVALUE(alertRuleReferences_, alertRuleReferences) };


      // anomalyFlags Field Functions 
      bool hasAnomalyFlags() const { return this->anomalyFlags_ != nullptr;};
      void deleteAnomalyFlags() { this->anomalyFlags_ = nullptr;};
      inline const vector<string> & getAnomalyFlags() const { DARABONBA_PTR_GET_CONST(anomalyFlags_, vector<string>) };
      inline vector<string> getAnomalyFlags() { DARABONBA_PTR_GET(anomalyFlags_, vector<string>) };
      inline TrendTemplates& setAnomalyFlags(const vector<string> & anomalyFlags) { DARABONBA_PTR_SET_VALUE(anomalyFlags_, anomalyFlags) };
      inline TrendTemplates& setAnomalyFlags(vector<string> && anomalyFlags) { DARABONBA_PTR_SET_RVALUE(anomalyFlags_, anomalyFlags) };


      // averageLatencyMicroseconds30Days Field Functions 
      bool hasAverageLatencyMicroseconds30Days() const { return this->averageLatencyMicroseconds30Days_ != nullptr;};
      void deleteAverageLatencyMicroseconds30Days() { this->averageLatencyMicroseconds30Days_ = nullptr;};
      inline int64_t getAverageLatencyMicroseconds30Days() const { DARABONBA_PTR_GET_DEFAULT(averageLatencyMicroseconds30Days_, 0L) };
      inline TrendTemplates& setAverageLatencyMicroseconds30Days(int64_t averageLatencyMicroseconds30Days) { DARABONBA_PTR_SET_VALUE(averageLatencyMicroseconds30Days_, averageLatencyMicroseconds30Days) };


      // averageLatencyMicroseconds7Days Field Functions 
      bool hasAverageLatencyMicroseconds7Days() const { return this->averageLatencyMicroseconds7Days_ != nullptr;};
      void deleteAverageLatencyMicroseconds7Days() { this->averageLatencyMicroseconds7Days_ = nullptr;};
      inline int64_t getAverageLatencyMicroseconds7Days() const { DARABONBA_PTR_GET_DEFAULT(averageLatencyMicroseconds7Days_, 0L) };
      inline TrendTemplates& setAverageLatencyMicroseconds7Days(int64_t averageLatencyMicroseconds7Days) { DARABONBA_PTR_SET_VALUE(averageLatencyMicroseconds7Days_, averageLatencyMicroseconds7Days) };


      // catalogAvailable Field Functions 
      bool hasCatalogAvailable() const { return this->catalogAvailable_ != nullptr;};
      void deleteCatalogAvailable() { this->catalogAvailable_ = nullptr;};
      inline bool getCatalogAvailable() const { DARABONBA_PTR_GET_DEFAULT(catalogAvailable_, false) };
      inline TrendTemplates& setCatalogAvailable(bool catalogAvailable) { DARABONBA_PTR_SET_VALUE(catalogAvailable_, catalogAvailable) };


      // coverageMode Field Functions 
      bool hasCoverageMode() const { return this->coverageMode_ != nullptr;};
      void deleteCoverageMode() { this->coverageMode_ = nullptr;};
      inline string getCoverageMode() const { DARABONBA_PTR_GET_DEFAULT(coverageMode_, "") };
      inline TrendTemplates& setCoverageMode(string coverageMode) { DARABONBA_PTR_SET_VALUE(coverageMode_, coverageMode) };


      // coverageStart Field Functions 
      bool hasCoverageStart() const { return this->coverageStart_ != nullptr;};
      void deleteCoverageStart() { this->coverageStart_ = nullptr;};
      inline string getCoverageStart() const { DARABONBA_PTR_GET_DEFAULT(coverageStart_, "") };
      inline TrendTemplates& setCoverageStart(string coverageStart) { DARABONBA_PTR_SET_VALUE(coverageStart_, coverageStart) };


      // currentTop Field Functions 
      bool hasCurrentTop() const { return this->currentTop_ != nullptr;};
      void deleteCurrentTop() { this->currentTop_ = nullptr;};
      inline bool getCurrentTop() const { DARABONBA_PTR_GET_DEFAULT(currentTop_, false) };
      inline TrendTemplates& setCurrentTop(bool currentTop) { DARABONBA_PTR_SET_VALUE(currentTop_, currentTop) };


      // databaseName Field Functions 
      bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
      void deleteDatabaseName() { this->databaseName_ = nullptr;};
      inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
      inline TrendTemplates& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


      // errorCount30Days Field Functions 
      bool hasErrorCount30Days() const { return this->errorCount30Days_ != nullptr;};
      void deleteErrorCount30Days() { this->errorCount30Days_ = nullptr;};
      inline int64_t getErrorCount30Days() const { DARABONBA_PTR_GET_DEFAULT(errorCount30Days_, 0L) };
      inline TrendTemplates& setErrorCount30Days(int64_t errorCount30Days) { DARABONBA_PTR_SET_VALUE(errorCount30Days_, errorCount30Days) };


      // errorCount7Days Field Functions 
      bool hasErrorCount7Days() const { return this->errorCount7Days_ != nullptr;};
      void deleteErrorCount7Days() { this->errorCount7Days_ = nullptr;};
      inline int64_t getErrorCount7Days() const { DARABONBA_PTR_GET_DEFAULT(errorCount7Days_, 0L) };
      inline TrendTemplates& setErrorCount7Days(int64_t errorCount7Days) { DARABONBA_PTR_SET_VALUE(errorCount7Days_, errorCount7Days) };


      // errorRate30Days Field Functions 
      bool hasErrorRate30Days() const { return this->errorRate30Days_ != nullptr;};
      void deleteErrorRate30Days() { this->errorRate30Days_ = nullptr;};
      inline string getErrorRate30Days() const { DARABONBA_PTR_GET_DEFAULT(errorRate30Days_, "") };
      inline TrendTemplates& setErrorRate30Days(string errorRate30Days) { DARABONBA_PTR_SET_VALUE(errorRate30Days_, errorRate30Days) };


      // errorRate7Days Field Functions 
      bool hasErrorRate7Days() const { return this->errorRate7Days_ != nullptr;};
      void deleteErrorRate7Days() { this->errorRate7Days_ = nullptr;};
      inline string getErrorRate7Days() const { DARABONBA_PTR_GET_DEFAULT(errorRate7Days_, "") };
      inline TrendTemplates& setErrorRate7Days(string errorRate7Days) { DARABONBA_PTR_SET_VALUE(errorRate7Days_, errorRate7Days) };


      // executionCount30Days Field Functions 
      bool hasExecutionCount30Days() const { return this->executionCount30Days_ != nullptr;};
      void deleteExecutionCount30Days() { this->executionCount30Days_ = nullptr;};
      inline int64_t getExecutionCount30Days() const { DARABONBA_PTR_GET_DEFAULT(executionCount30Days_, 0L) };
      inline TrendTemplates& setExecutionCount30Days(int64_t executionCount30Days) { DARABONBA_PTR_SET_VALUE(executionCount30Days_, executionCount30Days) };


      // executionCount7Days Field Functions 
      bool hasExecutionCount7Days() const { return this->executionCount7Days_ != nullptr;};
      void deleteExecutionCount7Days() { this->executionCount7Days_ = nullptr;};
      inline int64_t getExecutionCount7Days() const { DARABONBA_PTR_GET_DEFAULT(executionCount7Days_, 0L) };
      inline TrendTemplates& setExecutionCount7Days(int64_t executionCount7Days) { DARABONBA_PTR_SET_VALUE(executionCount7Days_, executionCount7Days) };


      // executionCountTotal Field Functions 
      bool hasExecutionCountTotal() const { return this->executionCountTotal_ != nullptr;};
      void deleteExecutionCountTotal() { this->executionCountTotal_ = nullptr;};
      inline int64_t getExecutionCountTotal() const { DARABONBA_PTR_GET_DEFAULT(executionCountTotal_, 0L) };
      inline TrendTemplates& setExecutionCountTotal(int64_t executionCountTotal) { DARABONBA_PTR_SET_VALUE(executionCountTotal_, executionCountTotal) };


      // factsAsOf Field Functions 
      bool hasFactsAsOf() const { return this->factsAsOf_ != nullptr;};
      void deleteFactsAsOf() { this->factsAsOf_ = nullptr;};
      inline string getFactsAsOf() const { DARABONBA_PTR_GET_DEFAULT(factsAsOf_, "") };
      inline TrendTemplates& setFactsAsOf(string factsAsOf) { DARABONBA_PTR_SET_VALUE(factsAsOf_, factsAsOf) };


      // firstSeenAt Field Functions 
      bool hasFirstSeenAt() const { return this->firstSeenAt_ != nullptr;};
      void deleteFirstSeenAt() { this->firstSeenAt_ = nullptr;};
      inline string getFirstSeenAt() const { DARABONBA_PTR_GET_DEFAULT(firstSeenAt_, "") };
      inline TrendTemplates& setFirstSeenAt(string firstSeenAt) { DARABONBA_PTR_SET_VALUE(firstSeenAt_, firstSeenAt) };


      // lastSeenAt Field Functions 
      bool hasLastSeenAt() const { return this->lastSeenAt_ != nullptr;};
      void deleteLastSeenAt() { this->lastSeenAt_ = nullptr;};
      inline string getLastSeenAt() const { DARABONBA_PTR_GET_DEFAULT(lastSeenAt_, "") };
      inline TrendTemplates& setLastSeenAt(string lastSeenAt) { DARABONBA_PTR_SET_VALUE(lastSeenAt_, lastSeenAt) };


      // latencySampleCount7Days Field Functions 
      bool hasLatencySampleCount7Days() const { return this->latencySampleCount7Days_ != nullptr;};
      void deleteLatencySampleCount7Days() { this->latencySampleCount7Days_ = nullptr;};
      inline int64_t getLatencySampleCount7Days() const { DARABONBA_PTR_GET_DEFAULT(latencySampleCount7Days_, 0L) };
      inline TrendTemplates& setLatencySampleCount7Days(int64_t latencySampleCount7Days) { DARABONBA_PTR_SET_VALUE(latencySampleCount7Days_, latencySampleCount7Days) };


      // manualProfile Field Functions 
      bool hasManualProfile() const { return this->manualProfile_ != nullptr;};
      void deleteManualProfile() { this->manualProfile_ = nullptr;};
      inline       const Darabonba::Json & getManualProfile() const { DARABONBA_GET(manualProfile_) };
      Darabonba::Json & getManualProfile() { DARABONBA_GET(manualProfile_) };
      inline TrendTemplates& setManualProfile(const Darabonba::Json & manualProfile) { DARABONBA_SET_VALUE(manualProfile_, manualProfile) };
      inline TrendTemplates& setManualProfile(Darabonba::Json && manualProfile) { DARABONBA_SET_RVALUE(manualProfile_, manualProfile) };


      // maximumLatencyMicroseconds30Days Field Functions 
      bool hasMaximumLatencyMicroseconds30Days() const { return this->maximumLatencyMicroseconds30Days_ != nullptr;};
      void deleteMaximumLatencyMicroseconds30Days() { this->maximumLatencyMicroseconds30Days_ = nullptr;};
      inline int64_t getMaximumLatencyMicroseconds30Days() const { DARABONBA_PTR_GET_DEFAULT(maximumLatencyMicroseconds30Days_, 0L) };
      inline TrendTemplates& setMaximumLatencyMicroseconds30Days(int64_t maximumLatencyMicroseconds30Days) { DARABONBA_PTR_SET_VALUE(maximumLatencyMicroseconds30Days_, maximumLatencyMicroseconds30Days) };


      // maximumLatencyMicroseconds7Days Field Functions 
      bool hasMaximumLatencyMicroseconds7Days() const { return this->maximumLatencyMicroseconds7Days_ != nullptr;};
      void deleteMaximumLatencyMicroseconds7Days() { this->maximumLatencyMicroseconds7Days_ = nullptr;};
      inline int64_t getMaximumLatencyMicroseconds7Days() const { DARABONBA_PTR_GET_DEFAULT(maximumLatencyMicroseconds7Days_, 0L) };
      inline TrendTemplates& setMaximumLatencyMicroseconds7Days(int64_t maximumLatencyMicroseconds7Days) { DARABONBA_PTR_SET_VALUE(maximumLatencyMicroseconds7Days_, maximumLatencyMicroseconds7Days) };


      // p95LatencyMicroseconds30Days Field Functions 
      bool hasP95LatencyMicroseconds30Days() const { return this->p95LatencyMicroseconds30Days_ != nullptr;};
      void deleteP95LatencyMicroseconds30Days() { this->p95LatencyMicroseconds30Days_ = nullptr;};
      inline int64_t getP95LatencyMicroseconds30Days() const { DARABONBA_PTR_GET_DEFAULT(p95LatencyMicroseconds30Days_, 0L) };
      inline TrendTemplates& setP95LatencyMicroseconds30Days(int64_t p95LatencyMicroseconds30Days) { DARABONBA_PTR_SET_VALUE(p95LatencyMicroseconds30Days_, p95LatencyMicroseconds30Days) };


      // p95LatencyMicroseconds7Days Field Functions 
      bool hasP95LatencyMicroseconds7Days() const { return this->p95LatencyMicroseconds7Days_ != nullptr;};
      void deleteP95LatencyMicroseconds7Days() { this->p95LatencyMicroseconds7Days_ = nullptr;};
      inline int64_t getP95LatencyMicroseconds7Days() const { DARABONBA_PTR_GET_DEFAULT(p95LatencyMicroseconds7Days_, 0L) };
      inline TrendTemplates& setP95LatencyMicroseconds7Days(int64_t p95LatencyMicroseconds7Days) { DARABONBA_PTR_SET_VALUE(p95LatencyMicroseconds7Days_, p95LatencyMicroseconds7Days) };


      // p99LatencyMicroseconds7Days Field Functions 
      bool hasP99LatencyMicroseconds7Days() const { return this->p99LatencyMicroseconds7Days_ != nullptr;};
      void deleteP99LatencyMicroseconds7Days() { this->p99LatencyMicroseconds7Days_ = nullptr;};
      inline int64_t getP99LatencyMicroseconds7Days() const { DARABONBA_PTR_GET_DEFAULT(p99LatencyMicroseconds7Days_, 0L) };
      inline TrendTemplates& setP99LatencyMicroseconds7Days(int64_t p99LatencyMicroseconds7Days) { DARABONBA_PTR_SET_VALUE(p99LatencyMicroseconds7Days_, p99LatencyMicroseconds7Days) };


      // parameterHash Field Functions 
      bool hasParameterHash() const { return this->parameterHash_ != nullptr;};
      void deleteParameterHash() { this->parameterHash_ = nullptr;};
      inline string getParameterHash() const { DARABONBA_PTR_GET_DEFAULT(parameterHash_, "") };
      inline TrendTemplates& setParameterHash(string parameterHash) { DARABONBA_PTR_SET_VALUE(parameterHash_, parameterHash) };


      // parameterVersion Field Functions 
      bool hasParameterVersion() const { return this->parameterVersion_ != nullptr;};
      void deleteParameterVersion() { this->parameterVersion_ = nullptr;};
      inline string getParameterVersion() const { DARABONBA_PTR_GET_DEFAULT(parameterVersion_, "") };
      inline TrendTemplates& setParameterVersion(string parameterVersion) { DARABONBA_PTR_SET_VALUE(parameterVersion_, parameterVersion) };


      // profile Field Functions 
      bool hasProfile() const { return this->profile_ != nullptr;};
      void deleteProfile() { this->profile_ = nullptr;};
      inline       const Darabonba::Json & getProfile() const { DARABONBA_GET(profile_) };
      Darabonba::Json & getProfile() { DARABONBA_GET(profile_) };
      inline TrendTemplates& setProfile(const Darabonba::Json & profile) { DARABONBA_SET_VALUE(profile_, profile) };
      inline TrendTemplates& setProfile(Darabonba::Json && profile) { DARABONBA_SET_RVALUE(profile_, profile) };


      // profileStatus Field Functions 
      bool hasProfileStatus() const { return this->profileStatus_ != nullptr;};
      void deleteProfileStatus() { this->profileStatus_ = nullptr;};
      inline string getProfileStatus() const { DARABONBA_PTR_GET_DEFAULT(profileStatus_, "") };
      inline TrendTemplates& setProfileStatus(string profileStatus) { DARABONBA_PTR_SET_VALUE(profileStatus_, profileStatus) };


      // profileTaskId Field Functions 
      bool hasProfileTaskId() const { return this->profileTaskId_ != nullptr;};
      void deleteProfileTaskId() { this->profileTaskId_ = nullptr;};
      inline string getProfileTaskId() const { DARABONBA_PTR_GET_DEFAULT(profileTaskId_, "") };
      inline TrendTemplates& setProfileTaskId(string profileTaskId) { DARABONBA_PTR_SET_VALUE(profileTaskId_, profileTaskId) };


      // profileVersion Field Functions 
      bool hasProfileVersion() const { return this->profileVersion_ != nullptr;};
      void deleteProfileVersion() { this->profileVersion_ = nullptr;};
      inline int64_t getProfileVersion() const { DARABONBA_PTR_GET_DEFAULT(profileVersion_, 0L) };
      inline TrendTemplates& setProfileVersion(int64_t profileVersion) { DARABONBA_PTR_SET_VALUE(profileVersion_, profileVersion) };


      // rowsExamined30Days Field Functions 
      bool hasRowsExamined30Days() const { return this->rowsExamined30Days_ != nullptr;};
      void deleteRowsExamined30Days() { this->rowsExamined30Days_ = nullptr;};
      inline int64_t getRowsExamined30Days() const { DARABONBA_PTR_GET_DEFAULT(rowsExamined30Days_, 0L) };
      inline TrendTemplates& setRowsExamined30Days(int64_t rowsExamined30Days) { DARABONBA_PTR_SET_VALUE(rowsExamined30Days_, rowsExamined30Days) };


      // rowsExamined7Days Field Functions 
      bool hasRowsExamined7Days() const { return this->rowsExamined7Days_ != nullptr;};
      void deleteRowsExamined7Days() { this->rowsExamined7Days_ = nullptr;};
      inline int64_t getRowsExamined7Days() const { DARABONBA_PTR_GET_DEFAULT(rowsExamined7Days_, 0L) };
      inline TrendTemplates& setRowsExamined7Days(int64_t rowsExamined7Days) { DARABONBA_PTR_SET_VALUE(rowsExamined7Days_, rowsExamined7Days) };


      // SQLDigest Field Functions 
      bool hasSQLDigest() const { return this->SQLDigest_ != nullptr;};
      void deleteSQLDigest() { this->SQLDigest_ = nullptr;};
      inline string getSQLDigest() const { DARABONBA_PTR_GET_DEFAULT(SQLDigest_, "") };
      inline TrendTemplates& setSQLDigest(string SQLDigest) { DARABONBA_PTR_SET_VALUE(SQLDigest_, SQLDigest) };


      // SQLType Field Functions 
      bool hasSQLType() const { return this->SQLType_ != nullptr;};
      void deleteSQLType() { this->SQLType_ = nullptr;};
      inline string getSQLType() const { DARABONBA_PTR_GET_DEFAULT(SQLType_, "") };
      inline TrendTemplates& setSQLType(string SQLType) { DARABONBA_PTR_SET_VALUE(SQLType_, SQLType) };


      // sourceCompleteThrough Field Functions 
      bool hasSourceCompleteThrough() const { return this->sourceCompleteThrough_ != nullptr;};
      void deleteSourceCompleteThrough() { this->sourceCompleteThrough_ = nullptr;};
      inline string getSourceCompleteThrough() const { DARABONBA_PTR_GET_DEFAULT(sourceCompleteThrough_, "") };
      inline TrendTemplates& setSourceCompleteThrough(string sourceCompleteThrough) { DARABONBA_PTR_SET_VALUE(sourceCompleteThrough_, sourceCompleteThrough) };


      // sourceSnapshotId Field Functions 
      bool hasSourceSnapshotId() const { return this->sourceSnapshotId_ != nullptr;};
      void deleteSourceSnapshotId() { this->sourceSnapshotId_ = nullptr;};
      inline string getSourceSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(sourceSnapshotId_, "") };
      inline TrendTemplates& setSourceSnapshotId(string sourceSnapshotId) { DARABONBA_PTR_SET_VALUE(sourceSnapshotId_, sourceSnapshotId) };


      // tableNames Field Functions 
      bool hasTableNames() const { return this->tableNames_ != nullptr;};
      void deleteTableNames() { this->tableNames_ = nullptr;};
      inline const vector<string> & getTableNames() const { DARABONBA_PTR_GET_CONST(tableNames_, vector<string>) };
      inline vector<string> getTableNames() { DARABONBA_PTR_GET(tableNames_, vector<string>) };
      inline TrendTemplates& setTableNames(const vector<string> & tableNames) { DARABONBA_PTR_SET_VALUE(tableNames_, tableNames) };
      inline TrendTemplates& setTableNames(vector<string> && tableNames) { DARABONBA_PTR_SET_RVALUE(tableNames_, tableNames) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<string>) };
      inline vector<string> getTags() { DARABONBA_PTR_GET(tags_, vector<string>) };
      inline TrendTemplates& setTags(const vector<string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline TrendTemplates& setTags(vector<string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // templateId Field Functions 
      bool hasTemplateId() const { return this->templateId_ != nullptr;};
      void deleteTemplateId() { this->templateId_ = nullptr;};
      inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
      inline TrendTemplates& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


      // templateSQL Field Functions 
      bool hasTemplateSQL() const { return this->templateSQL_ != nullptr;};
      void deleteTemplateSQL() { this->templateSQL_ = nullptr;};
      inline string getTemplateSQL() const { DARABONBA_PTR_GET_DEFAULT(templateSQL_, "") };
      inline TrendTemplates& setTemplateSQL(string templateSQL) { DARABONBA_PTR_SET_VALUE(templateSQL_, templateSQL) };


      // templateSQLFullBytes Field Functions 
      bool hasTemplateSQLFullBytes() const { return this->templateSQLFullBytes_ != nullptr;};
      void deleteTemplateSQLFullBytes() { this->templateSQLFullBytes_ = nullptr;};
      inline int64_t getTemplateSQLFullBytes() const { DARABONBA_PTR_GET_DEFAULT(templateSQLFullBytes_, 0L) };
      inline TrendTemplates& setTemplateSQLFullBytes(int64_t templateSQLFullBytes) { DARABONBA_PTR_SET_VALUE(templateSQLFullBytes_, templateSQLFullBytes) };


      // templateSQLSHA256 Field Functions 
      bool hasTemplateSQLSHA256() const { return this->templateSQLSHA256_ != nullptr;};
      void deleteTemplateSQLSHA256() { this->templateSQLSHA256_ = nullptr;};
      inline string getTemplateSQLSHA256() const { DARABONBA_PTR_GET_DEFAULT(templateSQLSHA256_, "") };
      inline TrendTemplates& setTemplateSQLSHA256(string templateSQLSHA256) { DARABONBA_PTR_SET_VALUE(templateSQLSHA256_, templateSQLSHA256) };


      // templateSQLStoredBytes Field Functions 
      bool hasTemplateSQLStoredBytes() const { return this->templateSQLStoredBytes_ != nullptr;};
      void deleteTemplateSQLStoredBytes() { this->templateSQLStoredBytes_ = nullptr;};
      inline int64_t getTemplateSQLStoredBytes() const { DARABONBA_PTR_GET_DEFAULT(templateSQLStoredBytes_, 0L) };
      inline TrendTemplates& setTemplateSQLStoredBytes(int64_t templateSQLStoredBytes) { DARABONBA_PTR_SET_VALUE(templateSQLStoredBytes_, templateSQLStoredBytes) };


      // templateSQLTruncated Field Functions 
      bool hasTemplateSQLTruncated() const { return this->templateSQLTruncated_ != nullptr;};
      void deleteTemplateSQLTruncated() { this->templateSQLTruncated_ = nullptr;};
      inline bool getTemplateSQLTruncated() const { DARABONBA_PTR_GET_DEFAULT(templateSQLTruncated_, false) };
      inline TrendTemplates& setTemplateSQLTruncated(bool templateSQLTruncated) { DARABONBA_PTR_SET_VALUE(templateSQLTruncated_, templateSQLTruncated) };


      // throttleRuleReferences Field Functions 
      bool hasThrottleRuleReferences() const { return this->throttleRuleReferences_ != nullptr;};
      void deleteThrottleRuleReferences() { this->throttleRuleReferences_ = nullptr;};
      inline const vector<Darabonba::Json> & getThrottleRuleReferences() const { DARABONBA_PTR_GET_CONST(throttleRuleReferences_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getThrottleRuleReferences() { DARABONBA_PTR_GET(throttleRuleReferences_, vector<Darabonba::Json>) };
      inline TrendTemplates& setThrottleRuleReferences(const vector<Darabonba::Json> & throttleRuleReferences) { DARABONBA_PTR_SET_VALUE(throttleRuleReferences_, throttleRuleReferences) };
      inline TrendTemplates& setThrottleRuleReferences(vector<Darabonba::Json> && throttleRuleReferences) { DARABONBA_PTR_SET_RVALUE(throttleRuleReferences_, throttleRuleReferences) };


      // updatedGeneration Field Functions 
      bool hasUpdatedGeneration() const { return this->updatedGeneration_ != nullptr;};
      void deleteUpdatedGeneration() { this->updatedGeneration_ = nullptr;};
      inline int64_t getUpdatedGeneration() const { DARABONBA_PTR_GET_DEFAULT(updatedGeneration_, 0L) };
      inline TrendTemplates& setUpdatedGeneration(int64_t updatedGeneration) { DARABONBA_PTR_SET_VALUE(updatedGeneration_, updatedGeneration) };


      // usageWindowEnd Field Functions 
      bool hasUsageWindowEnd() const { return this->usageWindowEnd_ != nullptr;};
      void deleteUsageWindowEnd() { this->usageWindowEnd_ = nullptr;};
      inline string getUsageWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(usageWindowEnd_, "") };
      inline TrendTemplates& setUsageWindowEnd(string usageWindowEnd) { DARABONBA_PTR_SET_VALUE(usageWindowEnd_, usageWindowEnd) };


      // usageWindowStart Field Functions 
      bool hasUsageWindowStart() const { return this->usageWindowStart_ != nullptr;};
      void deleteUsageWindowStart() { this->usageWindowStart_ = nullptr;};
      inline string getUsageWindowStart() const { DARABONBA_PTR_GET_DEFAULT(usageWindowStart_, "") };
      inline TrendTemplates& setUsageWindowStart(string usageWindowStart) { DARABONBA_PTR_SET_VALUE(usageWindowStart_, usageWindowStart) };


      // windowMetrics Field Functions 
      bool hasWindowMetrics() const { return this->windowMetrics_ != nullptr;};
      void deleteWindowMetrics() { this->windowMetrics_ = nullptr;};
      inline const TrendTemplates::WindowMetrics & getWindowMetrics() const { DARABONBA_PTR_GET_CONST(windowMetrics_, TrendTemplates::WindowMetrics) };
      inline TrendTemplates::WindowMetrics getWindowMetrics() { DARABONBA_PTR_GET(windowMetrics_, TrendTemplates::WindowMetrics) };
      inline TrendTemplates& setWindowMetrics(const TrendTemplates::WindowMetrics & windowMetrics) { DARABONBA_PTR_SET_VALUE(windowMetrics_, windowMetrics) };
      inline TrendTemplates& setWindowMetrics(TrendTemplates::WindowMetrics && windowMetrics) { DARABONBA_PTR_SET_RVALUE(windowMetrics_, windowMetrics) };


    protected:
      // The reserved 30-day total affected rows field. The current implementation may not return this field.
      shared_ptr<int64_t> affectedRows30Days_ {};
      // The total number of affected rows in the current 7-day window.
      shared_ptr<int64_t> affectedRows7Days_ {};
      // The references to associated alert rules. The absence of this field or an empty list only indicates that no associated items are returned in this request.
      shared_ptr<vector<Darabonba::Json>> alertRuleReferences_ {};
      // The reserved list of template anomaly flags. The absence of this list does not prove that there are no anomalies.
      shared_ptr<vector<string>> anomalyFlags_ {};
      // The reserved 30-day average latency of executed SQL statements in microseconds. The current implementation may not return this field.
      shared_ptr<int64_t> averageLatencyMicroseconds30Days_ {};
      // The average latency of executed SQL statements in microseconds for the current 7-calendar-day window. This field can be null if no latency samples are available.
      shared_ptr<int64_t> averageLatencyMicroseconds7Days_ {};
      // Indicates whether catalog metadata is available for the window statistics item. A value of false does not negate the window execution metrics for this item.
      shared_ptr<bool> catalogAvailable_ {};
      // The fact coverage mode identifier, which is used to interpret the current data coverage. This does not equate to end-to-end integrity certification.
      shared_ptr<string> coverageMode_ {};
      // The earliest time actually covered by the current facts. You cannot fill the previously uncovered time with zeros.
      shared_ptr<string> coverageStart_ {};
      // Indicates whether the template belongs to the top set maintained by the current service. This is not a ranking of all templates in the instance.
      shared_ptr<bool> currentTop_ {};
      // The primary database name. The request uses equality filtering. If the returned value is empty, you cannot substitute it with another database.
      shared_ptr<string> databaseName_ {};
      // The reserved 30-day error count field. The current implementation may not return this field.
      shared_ptr<int64_t> errorCount30Days_ {};
      // The number of failed SQL executions within the current 7-day fact window.
      shared_ptr<int64_t> errorCount7Days_ {};
      // The reserved 30-day error rate field. The current implementation may not return this field.
      shared_ptr<string> errorRate30Days_ {};
      // The decimal string ratio of the error count to the count of executed SQL statements, not a percentage. Multiply by 100 to display as a percentage.
      shared_ptr<string> errorRate7Days_ {};
      // The reserved 30-day count of executed SQL statements. The current standard catalog relies on the 7-day field and does not treat missing values as zero.
      shared_ptr<int64_t> executionCount30Days_ {};
      // The number of SQL executions within the current 7-day fact window. For actual coverage, see UsageWindowStart, UsageWindowEnd, CoverageStart, and FactsAsOf.
      shared_ptr<int64_t> executionCount7Days_ {};
      // The reserved cumulative count of executed SQL statements. The current standard catalog does not guarantee the return of cumulative values.
      shared_ptr<int64_t> executionCountTotal_ {};
      // The statistical cutoff time for the current template facts in ISO 8601 format. The absence of this field indicates that the statistical watermark is unknown.
      shared_ptr<string> factsAsOf_ {};
      // The time when the catalog first observed this template in ISO 8601 format. This is not guaranteed to be the historical first execution time.
      shared_ptr<string> firstSeenAt_ {};
      // The time when the catalog last observed this template in ISO 8601 format.
      shared_ptr<string> lastSeenAt_ {};
      // The number of samples used for latency statistics in the current 7-day window. This does not necessarily equal the total number of executions.
      shared_ptr<int64_t> latencySampleCount7Days_ {};
      // The user-confirmed or revised profile object. Pass an empty object to clear the manual profile. Dynamic members may be JSON strings, and consumers must process them according to their value types.
      Darabonba::Json manualProfile_ {};
      // The reserved 30-day maximum latency of executed SQL statements in microseconds. The current implementation may not return this field.
      shared_ptr<int64_t> maximumLatencyMicroseconds30Days_ {};
      // The maximum latency of executed SQL statements in microseconds for the current 7-calendar-day window.
      shared_ptr<int64_t> maximumLatencyMicroseconds7Days_ {};
      // The reserved 30-day P95 latency field in microseconds. The current implementation may not return this field.
      shared_ptr<int64_t> p95LatencyMicroseconds30Days_ {};
      // The reserved 7-day P95 latency field in microseconds. This field is empty when there is no valid percentile and is not replaced by the average or maximum value.
      shared_ptr<int64_t> p95LatencyMicroseconds7Days_ {};
      // The reserved 7-day P99 latency field in microseconds. This field is empty when there is no valid percentile.
      shared_ptr<int64_t> p99LatencyMicroseconds7Days_ {};
      // The reserved parameter profile digest field. The current implementation may not return this field.
      shared_ptr<string> parameterHash_ {};
      // The reserved parameter profile version field. The current implementation may not return this field.
      shared_ptr<string> parameterVersion_ {};
      // The AI-generated profile object. This field can be empty when no profile is available. The object members have a dynamic structure and must not be treated as verified business or execution plan facts.
      Darabonba::Json profile_ {};
      // The profile status, such as NONE, PENDING, PROCESSING, READY, or FAILED. NONE indicates that no profile is available. READY does not mean that the SQL statement is optimized.
      shared_ptr<string> profileStatus_ {};
      // The identifier of the currently visible profile task. This field may be empty and does not equate to the instance switch task ID.
      shared_ptr<string> profileTaskId_ {};
      // The current version of the profile and user edits. During modifications, use the recently read version as ExpectedProfileVersion.
      shared_ptr<int64_t> profileVersion_ {};
      // The reserved 30-day total rows examined field. The current implementation may not return this field.
      shared_ptr<int64_t> rowsExamined30Days_ {};
      // The total number of rows examined in the current 7-day window. This is not the average number of rows examined.
      shared_ptr<int64_t> rowsExamined7Days_ {};
      // The available native SQL digest. This field may be empty. You must not reverse-engineer this value from the TemplateId.
      shared_ptr<string> SQLDigest_ {};
      // The SQL type, such as SELECT. In the standard catalog mode, this is used for equality filtering. The window mode does not accept this filter condition.
      shared_ptr<string> SQLType_ {};
      // The source watermark for the current template facts in ISO 8601 format. The absence of this field indicates that the watermark is unknown.
      shared_ptr<string> sourceCompleteThrough_ {};
      // The source snapshot identifier corresponding to the template facts.
      shared_ptr<string> sourceSnapshotId_ {};
      // The list of table names referenced by historical SQL statements. This does not prove that the tables currently exist, nor is it a complete list of tables in the instance.
      shared_ptr<vector<string>> tableNames_ {};
      // The list of user tags. This field must be provided during modifications. A maximum of 20 tags are allowed. Each tag must be 1 to 64 UTF-8 bytes after leading and trailing whitespaces are removed. Pass an empty array to clear the tags.
      shared_ptr<vector<string>> tags_ {};
      // The SQL template identifier, in the format of t2_ followed by 64 lowercase hexadecimal characters. It is obtained from the template list of the current instance.
      shared_ptr<string> templateId_ {};
      // The parameterized SQL template text. This is returned only when IncludeSQL is explicitly enabled in an allowed request mode. This field may contain business-sensitive information.
      shared_ptr<string> templateSQL_ {};
      // The reserved full template text UTF-8 byte array field. The current implementation may not return this field.
      shared_ptr<int64_t> templateSQLFullBytes_ {};
      // The reserved template text digest field. The current implementation may not return this field. The client must not fabricate this value.
      shared_ptr<string> templateSQLSHA256_ {};
      // The reserved stored template text UTF-8 byte array field. The current implementation may not return this field.
      shared_ptr<int64_t> templateSQLStoredBytes_ {};
      // The reserved template text truncation flag. The absence of this field does not equate to false.
      shared_ptr<bool> templateSQLTruncated_ {};
      // The references to associated SQL throttling rules. The dynamic object is not an authorization or parameter for creating throttling rules.
      shared_ptr<vector<Darabonba::Json>> throttleRuleReferences_ {};
      // The reserved template update version field. The current implementation may not return this field. You cannot infer that the template is not updated based on the absence of this field.
      shared_ptr<int64_t> updatedGeneration_ {};
      // The end time of the template statistics fact window in ISO 8601 format. This end time is exclusive.
      shared_ptr<string> usageWindowEnd_ {};
      // The start time of the template statistics fact window in ISO 8601 format.
      shared_ptr<string> usageWindowStart_ {};
      // The metrics for the user-specified query time window. Interpret these metrics separately from the 7-day catalog fact fields.
      shared_ptr<TrendTemplates::WindowMetrics> windowMetrics_ {};
    };

    class TrendPoints : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const TrendPoints& obj) { 
        DARABONBA_PTR_TO_JSON(BucketStart, bucketStart_);
        DARABONBA_PTR_TO_JSON(ExecutionCount, executionCount_);
        DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
      };
      friend void from_json(const Darabonba::Json& j, TrendPoints& obj) { 
        DARABONBA_PTR_FROM_JSON(BucketStart, bucketStart_);
        DARABONBA_PTR_FROM_JSON(ExecutionCount, executionCount_);
        DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
      };
      TrendPoints() = default ;
      TrendPoints(const TrendPoints &) = default ;
      TrendPoints(TrendPoints &&) = default ;
      TrendPoints(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~TrendPoints() = default ;
      TrendPoints& operator=(const TrendPoints &) = default ;
      TrendPoints& operator=(TrendPoints &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->bucketStart_ == nullptr
        && this->executionCount_ == nullptr && this->templateId_ == nullptr; };
      // bucketStart Field Functions 
      bool hasBucketStart() const { return this->bucketStart_ != nullptr;};
      void deleteBucketStart() { this->bucketStart_ = nullptr;};
      inline string getBucketStart() const { DARABONBA_PTR_GET_DEFAULT(bucketStart_, "") };
      inline TrendPoints& setBucketStart(string bucketStart) { DARABONBA_PTR_SET_VALUE(bucketStart_, bucketStart) };


      // executionCount Field Functions 
      bool hasExecutionCount() const { return this->executionCount_ != nullptr;};
      void deleteExecutionCount() { this->executionCount_ = nullptr;};
      inline int64_t getExecutionCount() const { DARABONBA_PTR_GET_DEFAULT(executionCount_, 0L) };
      inline TrendPoints& setExecutionCount(int64_t executionCount) { DARABONBA_PTR_SET_VALUE(executionCount_, executionCount) };


      // templateId Field Functions 
      bool hasTemplateId() const { return this->templateId_ != nullptr;};
      void deleteTemplateId() { this->templateId_ = nullptr;};
      inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
      inline TrendPoints& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


    protected:
      // The start time of the current time bucket in ISO 8601 format.
      shared_ptr<string> bucketStart_ {};
      // The number of executions in the current time bucket or specified window.
      shared_ptr<int64_t> executionCount_ {};
      // The SQL template identifier, in the format of t2_ followed by 64 lowercase hexadecimal characters. It is obtained from the template list of the current instance.
      shared_ptr<string> templateId_ {};
    };

    class Templates : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Templates& obj) { 
        DARABONBA_PTR_TO_JSON(AffectedRows30Days, affectedRows30Days_);
        DARABONBA_PTR_TO_JSON(AffectedRows7Days, affectedRows7Days_);
        DARABONBA_PTR_TO_JSON(AlertRuleReferences, alertRuleReferences_);
        DARABONBA_PTR_TO_JSON(AnomalyFlags, anomalyFlags_);
        DARABONBA_PTR_TO_JSON(AverageLatencyMicroseconds30Days, averageLatencyMicroseconds30Days_);
        DARABONBA_PTR_TO_JSON(AverageLatencyMicroseconds7Days, averageLatencyMicroseconds7Days_);
        DARABONBA_PTR_TO_JSON(CatalogAvailable, catalogAvailable_);
        DARABONBA_PTR_TO_JSON(CoverageMode, coverageMode_);
        DARABONBA_PTR_TO_JSON(CoverageStart, coverageStart_);
        DARABONBA_PTR_TO_JSON(CurrentTop, currentTop_);
        DARABONBA_PTR_TO_JSON(DatabaseName, databaseName_);
        DARABONBA_PTR_TO_JSON(ErrorCount30Days, errorCount30Days_);
        DARABONBA_PTR_TO_JSON(ErrorCount7Days, errorCount7Days_);
        DARABONBA_PTR_TO_JSON(ErrorRate30Days, errorRate30Days_);
        DARABONBA_PTR_TO_JSON(ErrorRate7Days, errorRate7Days_);
        DARABONBA_PTR_TO_JSON(ExecutionCount30Days, executionCount30Days_);
        DARABONBA_PTR_TO_JSON(ExecutionCount7Days, executionCount7Days_);
        DARABONBA_PTR_TO_JSON(ExecutionCountTotal, executionCountTotal_);
        DARABONBA_PTR_TO_JSON(FactsAsOf, factsAsOf_);
        DARABONBA_PTR_TO_JSON(FirstSeenAt, firstSeenAt_);
        DARABONBA_PTR_TO_JSON(LastSeenAt, lastSeenAt_);
        DARABONBA_PTR_TO_JSON(LatencySampleCount7Days, latencySampleCount7Days_);
        DARABONBA_ANY_TO_JSON(ManualProfile, manualProfile_);
        DARABONBA_PTR_TO_JSON(MaximumLatencyMicroseconds30Days, maximumLatencyMicroseconds30Days_);
        DARABONBA_PTR_TO_JSON(MaximumLatencyMicroseconds7Days, maximumLatencyMicroseconds7Days_);
        DARABONBA_PTR_TO_JSON(P95LatencyMicroseconds30Days, p95LatencyMicroseconds30Days_);
        DARABONBA_PTR_TO_JSON(P95LatencyMicroseconds7Days, p95LatencyMicroseconds7Days_);
        DARABONBA_PTR_TO_JSON(P99LatencyMicroseconds7Days, p99LatencyMicroseconds7Days_);
        DARABONBA_PTR_TO_JSON(ParameterHash, parameterHash_);
        DARABONBA_PTR_TO_JSON(ParameterVersion, parameterVersion_);
        DARABONBA_ANY_TO_JSON(Profile, profile_);
        DARABONBA_PTR_TO_JSON(ProfileStatus, profileStatus_);
        DARABONBA_PTR_TO_JSON(ProfileTaskId, profileTaskId_);
        DARABONBA_PTR_TO_JSON(ProfileVersion, profileVersion_);
        DARABONBA_PTR_TO_JSON(RowsExamined30Days, rowsExamined30Days_);
        DARABONBA_PTR_TO_JSON(RowsExamined7Days, rowsExamined7Days_);
        DARABONBA_PTR_TO_JSON(SQLDigest, SQLDigest_);
        DARABONBA_PTR_TO_JSON(SQLType, SQLType_);
        DARABONBA_PTR_TO_JSON(SourceCompleteThrough, sourceCompleteThrough_);
        DARABONBA_PTR_TO_JSON(SourceSnapshotId, sourceSnapshotId_);
        DARABONBA_PTR_TO_JSON(TableList, tableList_);
        DARABONBA_PTR_TO_JSON(TableNames, tableNames_);
        DARABONBA_PTR_TO_JSON(Tags, tags_);
        DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
        DARABONBA_PTR_TO_JSON(TemplateSQL, templateSQL_);
        DARABONBA_PTR_TO_JSON(TemplateSQLFullBytes, templateSQLFullBytes_);
        DARABONBA_PTR_TO_JSON(TemplateSQLSHA256, templateSQLSHA256_);
        DARABONBA_PTR_TO_JSON(TemplateSQLStoredBytes, templateSQLStoredBytes_);
        DARABONBA_PTR_TO_JSON(TemplateSQLTruncated, templateSQLTruncated_);
        DARABONBA_PTR_TO_JSON(ThrottleRuleReferences, throttleRuleReferences_);
        DARABONBA_PTR_TO_JSON(UpdatedGeneration, updatedGeneration_);
        DARABONBA_PTR_TO_JSON(UsageWindowEnd, usageWindowEnd_);
        DARABONBA_PTR_TO_JSON(UsageWindowStart, usageWindowStart_);
        DARABONBA_PTR_TO_JSON(WindowMetrics, windowMetrics_);
      };
      friend void from_json(const Darabonba::Json& j, Templates& obj) { 
        DARABONBA_PTR_FROM_JSON(AffectedRows30Days, affectedRows30Days_);
        DARABONBA_PTR_FROM_JSON(AffectedRows7Days, affectedRows7Days_);
        DARABONBA_PTR_FROM_JSON(AlertRuleReferences, alertRuleReferences_);
        DARABONBA_PTR_FROM_JSON(AnomalyFlags, anomalyFlags_);
        DARABONBA_PTR_FROM_JSON(AverageLatencyMicroseconds30Days, averageLatencyMicroseconds30Days_);
        DARABONBA_PTR_FROM_JSON(AverageLatencyMicroseconds7Days, averageLatencyMicroseconds7Days_);
        DARABONBA_PTR_FROM_JSON(CatalogAvailable, catalogAvailable_);
        DARABONBA_PTR_FROM_JSON(CoverageMode, coverageMode_);
        DARABONBA_PTR_FROM_JSON(CoverageStart, coverageStart_);
        DARABONBA_PTR_FROM_JSON(CurrentTop, currentTop_);
        DARABONBA_PTR_FROM_JSON(DatabaseName, databaseName_);
        DARABONBA_PTR_FROM_JSON(ErrorCount30Days, errorCount30Days_);
        DARABONBA_PTR_FROM_JSON(ErrorCount7Days, errorCount7Days_);
        DARABONBA_PTR_FROM_JSON(ErrorRate30Days, errorRate30Days_);
        DARABONBA_PTR_FROM_JSON(ErrorRate7Days, errorRate7Days_);
        DARABONBA_PTR_FROM_JSON(ExecutionCount30Days, executionCount30Days_);
        DARABONBA_PTR_FROM_JSON(ExecutionCount7Days, executionCount7Days_);
        DARABONBA_PTR_FROM_JSON(ExecutionCountTotal, executionCountTotal_);
        DARABONBA_PTR_FROM_JSON(FactsAsOf, factsAsOf_);
        DARABONBA_PTR_FROM_JSON(FirstSeenAt, firstSeenAt_);
        DARABONBA_PTR_FROM_JSON(LastSeenAt, lastSeenAt_);
        DARABONBA_PTR_FROM_JSON(LatencySampleCount7Days, latencySampleCount7Days_);
        DARABONBA_ANY_FROM_JSON(ManualProfile, manualProfile_);
        DARABONBA_PTR_FROM_JSON(MaximumLatencyMicroseconds30Days, maximumLatencyMicroseconds30Days_);
        DARABONBA_PTR_FROM_JSON(MaximumLatencyMicroseconds7Days, maximumLatencyMicroseconds7Days_);
        DARABONBA_PTR_FROM_JSON(P95LatencyMicroseconds30Days, p95LatencyMicroseconds30Days_);
        DARABONBA_PTR_FROM_JSON(P95LatencyMicroseconds7Days, p95LatencyMicroseconds7Days_);
        DARABONBA_PTR_FROM_JSON(P99LatencyMicroseconds7Days, p99LatencyMicroseconds7Days_);
        DARABONBA_PTR_FROM_JSON(ParameterHash, parameterHash_);
        DARABONBA_PTR_FROM_JSON(ParameterVersion, parameterVersion_);
        DARABONBA_ANY_FROM_JSON(Profile, profile_);
        DARABONBA_PTR_FROM_JSON(ProfileStatus, profileStatus_);
        DARABONBA_PTR_FROM_JSON(ProfileTaskId, profileTaskId_);
        DARABONBA_PTR_FROM_JSON(ProfileVersion, profileVersion_);
        DARABONBA_PTR_FROM_JSON(RowsExamined30Days, rowsExamined30Days_);
        DARABONBA_PTR_FROM_JSON(RowsExamined7Days, rowsExamined7Days_);
        DARABONBA_PTR_FROM_JSON(SQLDigest, SQLDigest_);
        DARABONBA_PTR_FROM_JSON(SQLType, SQLType_);
        DARABONBA_PTR_FROM_JSON(SourceCompleteThrough, sourceCompleteThrough_);
        DARABONBA_PTR_FROM_JSON(SourceSnapshotId, sourceSnapshotId_);
        DARABONBA_PTR_FROM_JSON(TableList, tableList_);
        DARABONBA_PTR_FROM_JSON(TableNames, tableNames_);
        DARABONBA_PTR_FROM_JSON(Tags, tags_);
        DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
        DARABONBA_PTR_FROM_JSON(TemplateSQL, templateSQL_);
        DARABONBA_PTR_FROM_JSON(TemplateSQLFullBytes, templateSQLFullBytes_);
        DARABONBA_PTR_FROM_JSON(TemplateSQLSHA256, templateSQLSHA256_);
        DARABONBA_PTR_FROM_JSON(TemplateSQLStoredBytes, templateSQLStoredBytes_);
        DARABONBA_PTR_FROM_JSON(TemplateSQLTruncated, templateSQLTruncated_);
        DARABONBA_PTR_FROM_JSON(ThrottleRuleReferences, throttleRuleReferences_);
        DARABONBA_PTR_FROM_JSON(UpdatedGeneration, updatedGeneration_);
        DARABONBA_PTR_FROM_JSON(UsageWindowEnd, usageWindowEnd_);
        DARABONBA_PTR_FROM_JSON(UsageWindowStart, usageWindowStart_);
        DARABONBA_PTR_FROM_JSON(WindowMetrics, windowMetrics_);
      };
      Templates() = default ;
      Templates(const Templates &) = default ;
      Templates(Templates &&) = default ;
      Templates(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Templates() = default ;
      Templates& operator=(const Templates &) = default ;
      Templates& operator=(Templates &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class WindowMetrics : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const WindowMetrics& obj) { 
          DARABONBA_PTR_TO_JSON(AverageLatencyMicroseconds, averageLatencyMicroseconds_);
          DARABONBA_PTR_TO_JSON(ErrorCount, errorCount_);
          DARABONBA_PTR_TO_JSON(ExecutionCount, executionCount_);
          DARABONBA_PTR_TO_JSON(MaximumLatencyMicroseconds, maximumLatencyMicroseconds_);
          DARABONBA_PTR_TO_JSON(RowsExamined, rowsExamined_);
        };
        friend void from_json(const Darabonba::Json& j, WindowMetrics& obj) { 
          DARABONBA_PTR_FROM_JSON(AverageLatencyMicroseconds, averageLatencyMicroseconds_);
          DARABONBA_PTR_FROM_JSON(ErrorCount, errorCount_);
          DARABONBA_PTR_FROM_JSON(ExecutionCount, executionCount_);
          DARABONBA_PTR_FROM_JSON(MaximumLatencyMicroseconds, maximumLatencyMicroseconds_);
          DARABONBA_PTR_FROM_JSON(RowsExamined, rowsExamined_);
        };
        WindowMetrics() = default ;
        WindowMetrics(const WindowMetrics &) = default ;
        WindowMetrics(WindowMetrics &&) = default ;
        WindowMetrics(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~WindowMetrics() = default ;
        WindowMetrics& operator=(const WindowMetrics &) = default ;
        WindowMetrics& operator=(WindowMetrics &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->averageLatencyMicroseconds_ == nullptr
        && this->errorCount_ == nullptr && this->executionCount_ == nullptr && this->maximumLatencyMicroseconds_ == nullptr && this->rowsExamined_ == nullptr; };
        // averageLatencyMicroseconds Field Functions 
        bool hasAverageLatencyMicroseconds() const { return this->averageLatencyMicroseconds_ != nullptr;};
        void deleteAverageLatencyMicroseconds() { this->averageLatencyMicroseconds_ = nullptr;};
        inline double getAverageLatencyMicroseconds() const { DARABONBA_PTR_GET_DEFAULT(averageLatencyMicroseconds_, 0.0) };
        inline WindowMetrics& setAverageLatencyMicroseconds(double averageLatencyMicroseconds) { DARABONBA_PTR_SET_VALUE(averageLatencyMicroseconds_, averageLatencyMicroseconds) };


        // errorCount Field Functions 
        bool hasErrorCount() const { return this->errorCount_ != nullptr;};
        void deleteErrorCount() { this->errorCount_ = nullptr;};
        inline int64_t getErrorCount() const { DARABONBA_PTR_GET_DEFAULT(errorCount_, 0L) };
        inline WindowMetrics& setErrorCount(int64_t errorCount) { DARABONBA_PTR_SET_VALUE(errorCount_, errorCount) };


        // executionCount Field Functions 
        bool hasExecutionCount() const { return this->executionCount_ != nullptr;};
        void deleteExecutionCount() { this->executionCount_ = nullptr;};
        inline int64_t getExecutionCount() const { DARABONBA_PTR_GET_DEFAULT(executionCount_, 0L) };
        inline WindowMetrics& setExecutionCount(int64_t executionCount) { DARABONBA_PTR_SET_VALUE(executionCount_, executionCount) };


        // maximumLatencyMicroseconds Field Functions 
        bool hasMaximumLatencyMicroseconds() const { return this->maximumLatencyMicroseconds_ != nullptr;};
        void deleteMaximumLatencyMicroseconds() { this->maximumLatencyMicroseconds_ = nullptr;};
        inline int64_t getMaximumLatencyMicroseconds() const { DARABONBA_PTR_GET_DEFAULT(maximumLatencyMicroseconds_, 0L) };
        inline WindowMetrics& setMaximumLatencyMicroseconds(int64_t maximumLatencyMicroseconds) { DARABONBA_PTR_SET_VALUE(maximumLatencyMicroseconds_, maximumLatencyMicroseconds) };


        // rowsExamined Field Functions 
        bool hasRowsExamined() const { return this->rowsExamined_ != nullptr;};
        void deleteRowsExamined() { this->rowsExamined_ = nullptr;};
        inline int64_t getRowsExamined() const { DARABONBA_PTR_GET_DEFAULT(rowsExamined_, 0L) };
        inline WindowMetrics& setRowsExamined(int64_t rowsExamined) { DARABONBA_PTR_SET_VALUE(rowsExamined_, rowsExamined) };


      protected:
        // The average execution duration in the specified window in microseconds. This value can be a decimal.
        shared_ptr<double> averageLatencyMicroseconds_ {};
        // The number of failed executions in the specified window.
        shared_ptr<int64_t> errorCount_ {};
        // The number of executions in the current time bucket or specified window.
        shared_ptr<int64_t> executionCount_ {};
        // The maximum execution duration in the specified window in microseconds.
        shared_ptr<int64_t> maximumLatencyMicroseconds_ {};
        // The total number of rows examined in the specified window. This is not an average value.
        shared_ptr<int64_t> rowsExamined_ {};
      };

      virtual bool empty() const override { return this->affectedRows30Days_ == nullptr
        && this->affectedRows7Days_ == nullptr && this->alertRuleReferences_ == nullptr && this->anomalyFlags_ == nullptr && this->averageLatencyMicroseconds30Days_ == nullptr && this->averageLatencyMicroseconds7Days_ == nullptr
        && this->catalogAvailable_ == nullptr && this->coverageMode_ == nullptr && this->coverageStart_ == nullptr && this->currentTop_ == nullptr && this->databaseName_ == nullptr
        && this->errorCount30Days_ == nullptr && this->errorCount7Days_ == nullptr && this->errorRate30Days_ == nullptr && this->errorRate7Days_ == nullptr && this->executionCount30Days_ == nullptr
        && this->executionCount7Days_ == nullptr && this->executionCountTotal_ == nullptr && this->factsAsOf_ == nullptr && this->firstSeenAt_ == nullptr && this->lastSeenAt_ == nullptr
        && this->latencySampleCount7Days_ == nullptr && this->manualProfile_ == nullptr && this->maximumLatencyMicroseconds30Days_ == nullptr && this->maximumLatencyMicroseconds7Days_ == nullptr && this->p95LatencyMicroseconds30Days_ == nullptr
        && this->p95LatencyMicroseconds7Days_ == nullptr && this->p99LatencyMicroseconds7Days_ == nullptr && this->parameterHash_ == nullptr && this->parameterVersion_ == nullptr && this->profile_ == nullptr
        && this->profileStatus_ == nullptr && this->profileTaskId_ == nullptr && this->profileVersion_ == nullptr && this->rowsExamined30Days_ == nullptr && this->rowsExamined7Days_ == nullptr
        && this->SQLDigest_ == nullptr && this->SQLType_ == nullptr && this->sourceCompleteThrough_ == nullptr && this->sourceSnapshotId_ == nullptr && this->tableList_ == nullptr
        && this->tableNames_ == nullptr && this->tags_ == nullptr && this->templateId_ == nullptr && this->templateSQL_ == nullptr && this->templateSQLFullBytes_ == nullptr
        && this->templateSQLSHA256_ == nullptr && this->templateSQLStoredBytes_ == nullptr && this->templateSQLTruncated_ == nullptr && this->throttleRuleReferences_ == nullptr && this->updatedGeneration_ == nullptr
        && this->usageWindowEnd_ == nullptr && this->usageWindowStart_ == nullptr && this->windowMetrics_ == nullptr; };
      // affectedRows30Days Field Functions 
      bool hasAffectedRows30Days() const { return this->affectedRows30Days_ != nullptr;};
      void deleteAffectedRows30Days() { this->affectedRows30Days_ = nullptr;};
      inline int64_t getAffectedRows30Days() const { DARABONBA_PTR_GET_DEFAULT(affectedRows30Days_, 0L) };
      inline Templates& setAffectedRows30Days(int64_t affectedRows30Days) { DARABONBA_PTR_SET_VALUE(affectedRows30Days_, affectedRows30Days) };


      // affectedRows7Days Field Functions 
      bool hasAffectedRows7Days() const { return this->affectedRows7Days_ != nullptr;};
      void deleteAffectedRows7Days() { this->affectedRows7Days_ = nullptr;};
      inline int64_t getAffectedRows7Days() const { DARABONBA_PTR_GET_DEFAULT(affectedRows7Days_, 0L) };
      inline Templates& setAffectedRows7Days(int64_t affectedRows7Days) { DARABONBA_PTR_SET_VALUE(affectedRows7Days_, affectedRows7Days) };


      // alertRuleReferences Field Functions 
      bool hasAlertRuleReferences() const { return this->alertRuleReferences_ != nullptr;};
      void deleteAlertRuleReferences() { this->alertRuleReferences_ = nullptr;};
      inline const vector<Darabonba::Json> & getAlertRuleReferences() const { DARABONBA_PTR_GET_CONST(alertRuleReferences_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getAlertRuleReferences() { DARABONBA_PTR_GET(alertRuleReferences_, vector<Darabonba::Json>) };
      inline Templates& setAlertRuleReferences(const vector<Darabonba::Json> & alertRuleReferences) { DARABONBA_PTR_SET_VALUE(alertRuleReferences_, alertRuleReferences) };
      inline Templates& setAlertRuleReferences(vector<Darabonba::Json> && alertRuleReferences) { DARABONBA_PTR_SET_RVALUE(alertRuleReferences_, alertRuleReferences) };


      // anomalyFlags Field Functions 
      bool hasAnomalyFlags() const { return this->anomalyFlags_ != nullptr;};
      void deleteAnomalyFlags() { this->anomalyFlags_ = nullptr;};
      inline const vector<string> & getAnomalyFlags() const { DARABONBA_PTR_GET_CONST(anomalyFlags_, vector<string>) };
      inline vector<string> getAnomalyFlags() { DARABONBA_PTR_GET(anomalyFlags_, vector<string>) };
      inline Templates& setAnomalyFlags(const vector<string> & anomalyFlags) { DARABONBA_PTR_SET_VALUE(anomalyFlags_, anomalyFlags) };
      inline Templates& setAnomalyFlags(vector<string> && anomalyFlags) { DARABONBA_PTR_SET_RVALUE(anomalyFlags_, anomalyFlags) };


      // averageLatencyMicroseconds30Days Field Functions 
      bool hasAverageLatencyMicroseconds30Days() const { return this->averageLatencyMicroseconds30Days_ != nullptr;};
      void deleteAverageLatencyMicroseconds30Days() { this->averageLatencyMicroseconds30Days_ = nullptr;};
      inline int64_t getAverageLatencyMicroseconds30Days() const { DARABONBA_PTR_GET_DEFAULT(averageLatencyMicroseconds30Days_, 0L) };
      inline Templates& setAverageLatencyMicroseconds30Days(int64_t averageLatencyMicroseconds30Days) { DARABONBA_PTR_SET_VALUE(averageLatencyMicroseconds30Days_, averageLatencyMicroseconds30Days) };


      // averageLatencyMicroseconds7Days Field Functions 
      bool hasAverageLatencyMicroseconds7Days() const { return this->averageLatencyMicroseconds7Days_ != nullptr;};
      void deleteAverageLatencyMicroseconds7Days() { this->averageLatencyMicroseconds7Days_ = nullptr;};
      inline int64_t getAverageLatencyMicroseconds7Days() const { DARABONBA_PTR_GET_DEFAULT(averageLatencyMicroseconds7Days_, 0L) };
      inline Templates& setAverageLatencyMicroseconds7Days(int64_t averageLatencyMicroseconds7Days) { DARABONBA_PTR_SET_VALUE(averageLatencyMicroseconds7Days_, averageLatencyMicroseconds7Days) };


      // catalogAvailable Field Functions 
      bool hasCatalogAvailable() const { return this->catalogAvailable_ != nullptr;};
      void deleteCatalogAvailable() { this->catalogAvailable_ = nullptr;};
      inline bool getCatalogAvailable() const { DARABONBA_PTR_GET_DEFAULT(catalogAvailable_, false) };
      inline Templates& setCatalogAvailable(bool catalogAvailable) { DARABONBA_PTR_SET_VALUE(catalogAvailable_, catalogAvailable) };


      // coverageMode Field Functions 
      bool hasCoverageMode() const { return this->coverageMode_ != nullptr;};
      void deleteCoverageMode() { this->coverageMode_ = nullptr;};
      inline string getCoverageMode() const { DARABONBA_PTR_GET_DEFAULT(coverageMode_, "") };
      inline Templates& setCoverageMode(string coverageMode) { DARABONBA_PTR_SET_VALUE(coverageMode_, coverageMode) };


      // coverageStart Field Functions 
      bool hasCoverageStart() const { return this->coverageStart_ != nullptr;};
      void deleteCoverageStart() { this->coverageStart_ = nullptr;};
      inline string getCoverageStart() const { DARABONBA_PTR_GET_DEFAULT(coverageStart_, "") };
      inline Templates& setCoverageStart(string coverageStart) { DARABONBA_PTR_SET_VALUE(coverageStart_, coverageStart) };


      // currentTop Field Functions 
      bool hasCurrentTop() const { return this->currentTop_ != nullptr;};
      void deleteCurrentTop() { this->currentTop_ = nullptr;};
      inline bool getCurrentTop() const { DARABONBA_PTR_GET_DEFAULT(currentTop_, false) };
      inline Templates& setCurrentTop(bool currentTop) { DARABONBA_PTR_SET_VALUE(currentTop_, currentTop) };


      // databaseName Field Functions 
      bool hasDatabaseName() const { return this->databaseName_ != nullptr;};
      void deleteDatabaseName() { this->databaseName_ = nullptr;};
      inline string getDatabaseName() const { DARABONBA_PTR_GET_DEFAULT(databaseName_, "") };
      inline Templates& setDatabaseName(string databaseName) { DARABONBA_PTR_SET_VALUE(databaseName_, databaseName) };


      // errorCount30Days Field Functions 
      bool hasErrorCount30Days() const { return this->errorCount30Days_ != nullptr;};
      void deleteErrorCount30Days() { this->errorCount30Days_ = nullptr;};
      inline int64_t getErrorCount30Days() const { DARABONBA_PTR_GET_DEFAULT(errorCount30Days_, 0L) };
      inline Templates& setErrorCount30Days(int64_t errorCount30Days) { DARABONBA_PTR_SET_VALUE(errorCount30Days_, errorCount30Days) };


      // errorCount7Days Field Functions 
      bool hasErrorCount7Days() const { return this->errorCount7Days_ != nullptr;};
      void deleteErrorCount7Days() { this->errorCount7Days_ = nullptr;};
      inline int64_t getErrorCount7Days() const { DARABONBA_PTR_GET_DEFAULT(errorCount7Days_, 0L) };
      inline Templates& setErrorCount7Days(int64_t errorCount7Days) { DARABONBA_PTR_SET_VALUE(errorCount7Days_, errorCount7Days) };


      // errorRate30Days Field Functions 
      bool hasErrorRate30Days() const { return this->errorRate30Days_ != nullptr;};
      void deleteErrorRate30Days() { this->errorRate30Days_ = nullptr;};
      inline string getErrorRate30Days() const { DARABONBA_PTR_GET_DEFAULT(errorRate30Days_, "") };
      inline Templates& setErrorRate30Days(string errorRate30Days) { DARABONBA_PTR_SET_VALUE(errorRate30Days_, errorRate30Days) };


      // errorRate7Days Field Functions 
      bool hasErrorRate7Days() const { return this->errorRate7Days_ != nullptr;};
      void deleteErrorRate7Days() { this->errorRate7Days_ = nullptr;};
      inline string getErrorRate7Days() const { DARABONBA_PTR_GET_DEFAULT(errorRate7Days_, "") };
      inline Templates& setErrorRate7Days(string errorRate7Days) { DARABONBA_PTR_SET_VALUE(errorRate7Days_, errorRate7Days) };


      // executionCount30Days Field Functions 
      bool hasExecutionCount30Days() const { return this->executionCount30Days_ != nullptr;};
      void deleteExecutionCount30Days() { this->executionCount30Days_ = nullptr;};
      inline int64_t getExecutionCount30Days() const { DARABONBA_PTR_GET_DEFAULT(executionCount30Days_, 0L) };
      inline Templates& setExecutionCount30Days(int64_t executionCount30Days) { DARABONBA_PTR_SET_VALUE(executionCount30Days_, executionCount30Days) };


      // executionCount7Days Field Functions 
      bool hasExecutionCount7Days() const { return this->executionCount7Days_ != nullptr;};
      void deleteExecutionCount7Days() { this->executionCount7Days_ = nullptr;};
      inline int64_t getExecutionCount7Days() const { DARABONBA_PTR_GET_DEFAULT(executionCount7Days_, 0L) };
      inline Templates& setExecutionCount7Days(int64_t executionCount7Days) { DARABONBA_PTR_SET_VALUE(executionCount7Days_, executionCount7Days) };


      // executionCountTotal Field Functions 
      bool hasExecutionCountTotal() const { return this->executionCountTotal_ != nullptr;};
      void deleteExecutionCountTotal() { this->executionCountTotal_ = nullptr;};
      inline int64_t getExecutionCountTotal() const { DARABONBA_PTR_GET_DEFAULT(executionCountTotal_, 0L) };
      inline Templates& setExecutionCountTotal(int64_t executionCountTotal) { DARABONBA_PTR_SET_VALUE(executionCountTotal_, executionCountTotal) };


      // factsAsOf Field Functions 
      bool hasFactsAsOf() const { return this->factsAsOf_ != nullptr;};
      void deleteFactsAsOf() { this->factsAsOf_ = nullptr;};
      inline string getFactsAsOf() const { DARABONBA_PTR_GET_DEFAULT(factsAsOf_, "") };
      inline Templates& setFactsAsOf(string factsAsOf) { DARABONBA_PTR_SET_VALUE(factsAsOf_, factsAsOf) };


      // firstSeenAt Field Functions 
      bool hasFirstSeenAt() const { return this->firstSeenAt_ != nullptr;};
      void deleteFirstSeenAt() { this->firstSeenAt_ = nullptr;};
      inline string getFirstSeenAt() const { DARABONBA_PTR_GET_DEFAULT(firstSeenAt_, "") };
      inline Templates& setFirstSeenAt(string firstSeenAt) { DARABONBA_PTR_SET_VALUE(firstSeenAt_, firstSeenAt) };


      // lastSeenAt Field Functions 
      bool hasLastSeenAt() const { return this->lastSeenAt_ != nullptr;};
      void deleteLastSeenAt() { this->lastSeenAt_ = nullptr;};
      inline string getLastSeenAt() const { DARABONBA_PTR_GET_DEFAULT(lastSeenAt_, "") };
      inline Templates& setLastSeenAt(string lastSeenAt) { DARABONBA_PTR_SET_VALUE(lastSeenAt_, lastSeenAt) };


      // latencySampleCount7Days Field Functions 
      bool hasLatencySampleCount7Days() const { return this->latencySampleCount7Days_ != nullptr;};
      void deleteLatencySampleCount7Days() { this->latencySampleCount7Days_ = nullptr;};
      inline int64_t getLatencySampleCount7Days() const { DARABONBA_PTR_GET_DEFAULT(latencySampleCount7Days_, 0L) };
      inline Templates& setLatencySampleCount7Days(int64_t latencySampleCount7Days) { DARABONBA_PTR_SET_VALUE(latencySampleCount7Days_, latencySampleCount7Days) };


      // manualProfile Field Functions 
      bool hasManualProfile() const { return this->manualProfile_ != nullptr;};
      void deleteManualProfile() { this->manualProfile_ = nullptr;};
      inline       const Darabonba::Json & getManualProfile() const { DARABONBA_GET(manualProfile_) };
      Darabonba::Json & getManualProfile() { DARABONBA_GET(manualProfile_) };
      inline Templates& setManualProfile(const Darabonba::Json & manualProfile) { DARABONBA_SET_VALUE(manualProfile_, manualProfile) };
      inline Templates& setManualProfile(Darabonba::Json && manualProfile) { DARABONBA_SET_RVALUE(manualProfile_, manualProfile) };


      // maximumLatencyMicroseconds30Days Field Functions 
      bool hasMaximumLatencyMicroseconds30Days() const { return this->maximumLatencyMicroseconds30Days_ != nullptr;};
      void deleteMaximumLatencyMicroseconds30Days() { this->maximumLatencyMicroseconds30Days_ = nullptr;};
      inline int64_t getMaximumLatencyMicroseconds30Days() const { DARABONBA_PTR_GET_DEFAULT(maximumLatencyMicroseconds30Days_, 0L) };
      inline Templates& setMaximumLatencyMicroseconds30Days(int64_t maximumLatencyMicroseconds30Days) { DARABONBA_PTR_SET_VALUE(maximumLatencyMicroseconds30Days_, maximumLatencyMicroseconds30Days) };


      // maximumLatencyMicroseconds7Days Field Functions 
      bool hasMaximumLatencyMicroseconds7Days() const { return this->maximumLatencyMicroseconds7Days_ != nullptr;};
      void deleteMaximumLatencyMicroseconds7Days() { this->maximumLatencyMicroseconds7Days_ = nullptr;};
      inline int64_t getMaximumLatencyMicroseconds7Days() const { DARABONBA_PTR_GET_DEFAULT(maximumLatencyMicroseconds7Days_, 0L) };
      inline Templates& setMaximumLatencyMicroseconds7Days(int64_t maximumLatencyMicroseconds7Days) { DARABONBA_PTR_SET_VALUE(maximumLatencyMicroseconds7Days_, maximumLatencyMicroseconds7Days) };


      // p95LatencyMicroseconds30Days Field Functions 
      bool hasP95LatencyMicroseconds30Days() const { return this->p95LatencyMicroseconds30Days_ != nullptr;};
      void deleteP95LatencyMicroseconds30Days() { this->p95LatencyMicroseconds30Days_ = nullptr;};
      inline int64_t getP95LatencyMicroseconds30Days() const { DARABONBA_PTR_GET_DEFAULT(p95LatencyMicroseconds30Days_, 0L) };
      inline Templates& setP95LatencyMicroseconds30Days(int64_t p95LatencyMicroseconds30Days) { DARABONBA_PTR_SET_VALUE(p95LatencyMicroseconds30Days_, p95LatencyMicroseconds30Days) };


      // p95LatencyMicroseconds7Days Field Functions 
      bool hasP95LatencyMicroseconds7Days() const { return this->p95LatencyMicroseconds7Days_ != nullptr;};
      void deleteP95LatencyMicroseconds7Days() { this->p95LatencyMicroseconds7Days_ = nullptr;};
      inline int64_t getP95LatencyMicroseconds7Days() const { DARABONBA_PTR_GET_DEFAULT(p95LatencyMicroseconds7Days_, 0L) };
      inline Templates& setP95LatencyMicroseconds7Days(int64_t p95LatencyMicroseconds7Days) { DARABONBA_PTR_SET_VALUE(p95LatencyMicroseconds7Days_, p95LatencyMicroseconds7Days) };


      // p99LatencyMicroseconds7Days Field Functions 
      bool hasP99LatencyMicroseconds7Days() const { return this->p99LatencyMicroseconds7Days_ != nullptr;};
      void deleteP99LatencyMicroseconds7Days() { this->p99LatencyMicroseconds7Days_ = nullptr;};
      inline int64_t getP99LatencyMicroseconds7Days() const { DARABONBA_PTR_GET_DEFAULT(p99LatencyMicroseconds7Days_, 0L) };
      inline Templates& setP99LatencyMicroseconds7Days(int64_t p99LatencyMicroseconds7Days) { DARABONBA_PTR_SET_VALUE(p99LatencyMicroseconds7Days_, p99LatencyMicroseconds7Days) };


      // parameterHash Field Functions 
      bool hasParameterHash() const { return this->parameterHash_ != nullptr;};
      void deleteParameterHash() { this->parameterHash_ = nullptr;};
      inline string getParameterHash() const { DARABONBA_PTR_GET_DEFAULT(parameterHash_, "") };
      inline Templates& setParameterHash(string parameterHash) { DARABONBA_PTR_SET_VALUE(parameterHash_, parameterHash) };


      // parameterVersion Field Functions 
      bool hasParameterVersion() const { return this->parameterVersion_ != nullptr;};
      void deleteParameterVersion() { this->parameterVersion_ = nullptr;};
      inline string getParameterVersion() const { DARABONBA_PTR_GET_DEFAULT(parameterVersion_, "") };
      inline Templates& setParameterVersion(string parameterVersion) { DARABONBA_PTR_SET_VALUE(parameterVersion_, parameterVersion) };


      // profile Field Functions 
      bool hasProfile() const { return this->profile_ != nullptr;};
      void deleteProfile() { this->profile_ = nullptr;};
      inline       const Darabonba::Json & getProfile() const { DARABONBA_GET(profile_) };
      Darabonba::Json & getProfile() { DARABONBA_GET(profile_) };
      inline Templates& setProfile(const Darabonba::Json & profile) { DARABONBA_SET_VALUE(profile_, profile) };
      inline Templates& setProfile(Darabonba::Json && profile) { DARABONBA_SET_RVALUE(profile_, profile) };


      // profileStatus Field Functions 
      bool hasProfileStatus() const { return this->profileStatus_ != nullptr;};
      void deleteProfileStatus() { this->profileStatus_ = nullptr;};
      inline string getProfileStatus() const { DARABONBA_PTR_GET_DEFAULT(profileStatus_, "") };
      inline Templates& setProfileStatus(string profileStatus) { DARABONBA_PTR_SET_VALUE(profileStatus_, profileStatus) };


      // profileTaskId Field Functions 
      bool hasProfileTaskId() const { return this->profileTaskId_ != nullptr;};
      void deleteProfileTaskId() { this->profileTaskId_ = nullptr;};
      inline string getProfileTaskId() const { DARABONBA_PTR_GET_DEFAULT(profileTaskId_, "") };
      inline Templates& setProfileTaskId(string profileTaskId) { DARABONBA_PTR_SET_VALUE(profileTaskId_, profileTaskId) };


      // profileVersion Field Functions 
      bool hasProfileVersion() const { return this->profileVersion_ != nullptr;};
      void deleteProfileVersion() { this->profileVersion_ = nullptr;};
      inline int64_t getProfileVersion() const { DARABONBA_PTR_GET_DEFAULT(profileVersion_, 0L) };
      inline Templates& setProfileVersion(int64_t profileVersion) { DARABONBA_PTR_SET_VALUE(profileVersion_, profileVersion) };


      // rowsExamined30Days Field Functions 
      bool hasRowsExamined30Days() const { return this->rowsExamined30Days_ != nullptr;};
      void deleteRowsExamined30Days() { this->rowsExamined30Days_ = nullptr;};
      inline int64_t getRowsExamined30Days() const { DARABONBA_PTR_GET_DEFAULT(rowsExamined30Days_, 0L) };
      inline Templates& setRowsExamined30Days(int64_t rowsExamined30Days) { DARABONBA_PTR_SET_VALUE(rowsExamined30Days_, rowsExamined30Days) };


      // rowsExamined7Days Field Functions 
      bool hasRowsExamined7Days() const { return this->rowsExamined7Days_ != nullptr;};
      void deleteRowsExamined7Days() { this->rowsExamined7Days_ = nullptr;};
      inline int64_t getRowsExamined7Days() const { DARABONBA_PTR_GET_DEFAULT(rowsExamined7Days_, 0L) };
      inline Templates& setRowsExamined7Days(int64_t rowsExamined7Days) { DARABONBA_PTR_SET_VALUE(rowsExamined7Days_, rowsExamined7Days) };


      // SQLDigest Field Functions 
      bool hasSQLDigest() const { return this->SQLDigest_ != nullptr;};
      void deleteSQLDigest() { this->SQLDigest_ = nullptr;};
      inline string getSQLDigest() const { DARABONBA_PTR_GET_DEFAULT(SQLDigest_, "") };
      inline Templates& setSQLDigest(string SQLDigest) { DARABONBA_PTR_SET_VALUE(SQLDigest_, SQLDigest) };


      // SQLType Field Functions 
      bool hasSQLType() const { return this->SQLType_ != nullptr;};
      void deleteSQLType() { this->SQLType_ = nullptr;};
      inline string getSQLType() const { DARABONBA_PTR_GET_DEFAULT(SQLType_, "") };
      inline Templates& setSQLType(string SQLType) { DARABONBA_PTR_SET_VALUE(SQLType_, SQLType) };


      // sourceCompleteThrough Field Functions 
      bool hasSourceCompleteThrough() const { return this->sourceCompleteThrough_ != nullptr;};
      void deleteSourceCompleteThrough() { this->sourceCompleteThrough_ = nullptr;};
      inline string getSourceCompleteThrough() const { DARABONBA_PTR_GET_DEFAULT(sourceCompleteThrough_, "") };
      inline Templates& setSourceCompleteThrough(string sourceCompleteThrough) { DARABONBA_PTR_SET_VALUE(sourceCompleteThrough_, sourceCompleteThrough) };


      // sourceSnapshotId Field Functions 
      bool hasSourceSnapshotId() const { return this->sourceSnapshotId_ != nullptr;};
      void deleteSourceSnapshotId() { this->sourceSnapshotId_ = nullptr;};
      inline string getSourceSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(sourceSnapshotId_, "") };
      inline Templates& setSourceSnapshotId(string sourceSnapshotId) { DARABONBA_PTR_SET_VALUE(sourceSnapshotId_, sourceSnapshotId) };


      // tableList Field Functions 
      bool hasTableList() const { return this->tableList_ != nullptr;};
      void deleteTableList() { this->tableList_ = nullptr;};
      inline string getTableList() const { DARABONBA_PTR_GET_DEFAULT(tableList_, "") };
      inline Templates& setTableList(string tableList) { DARABONBA_PTR_SET_VALUE(tableList_, tableList) };


      // tableNames Field Functions 
      bool hasTableNames() const { return this->tableNames_ != nullptr;};
      void deleteTableNames() { this->tableNames_ = nullptr;};
      inline const vector<string> & getTableNames() const { DARABONBA_PTR_GET_CONST(tableNames_, vector<string>) };
      inline vector<string> getTableNames() { DARABONBA_PTR_GET(tableNames_, vector<string>) };
      inline Templates& setTableNames(const vector<string> & tableNames) { DARABONBA_PTR_SET_VALUE(tableNames_, tableNames) };
      inline Templates& setTableNames(vector<string> && tableNames) { DARABONBA_PTR_SET_RVALUE(tableNames_, tableNames) };


      // tags Field Functions 
      bool hasTags() const { return this->tags_ != nullptr;};
      void deleteTags() { this->tags_ = nullptr;};
      inline const vector<string> & getTags() const { DARABONBA_PTR_GET_CONST(tags_, vector<string>) };
      inline vector<string> getTags() { DARABONBA_PTR_GET(tags_, vector<string>) };
      inline Templates& setTags(const vector<string> & tags) { DARABONBA_PTR_SET_VALUE(tags_, tags) };
      inline Templates& setTags(vector<string> && tags) { DARABONBA_PTR_SET_RVALUE(tags_, tags) };


      // templateId Field Functions 
      bool hasTemplateId() const { return this->templateId_ != nullptr;};
      void deleteTemplateId() { this->templateId_ = nullptr;};
      inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
      inline Templates& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


      // templateSQL Field Functions 
      bool hasTemplateSQL() const { return this->templateSQL_ != nullptr;};
      void deleteTemplateSQL() { this->templateSQL_ = nullptr;};
      inline string getTemplateSQL() const { DARABONBA_PTR_GET_DEFAULT(templateSQL_, "") };
      inline Templates& setTemplateSQL(string templateSQL) { DARABONBA_PTR_SET_VALUE(templateSQL_, templateSQL) };


      // templateSQLFullBytes Field Functions 
      bool hasTemplateSQLFullBytes() const { return this->templateSQLFullBytes_ != nullptr;};
      void deleteTemplateSQLFullBytes() { this->templateSQLFullBytes_ = nullptr;};
      inline int64_t getTemplateSQLFullBytes() const { DARABONBA_PTR_GET_DEFAULT(templateSQLFullBytes_, 0L) };
      inline Templates& setTemplateSQLFullBytes(int64_t templateSQLFullBytes) { DARABONBA_PTR_SET_VALUE(templateSQLFullBytes_, templateSQLFullBytes) };


      // templateSQLSHA256 Field Functions 
      bool hasTemplateSQLSHA256() const { return this->templateSQLSHA256_ != nullptr;};
      void deleteTemplateSQLSHA256() { this->templateSQLSHA256_ = nullptr;};
      inline string getTemplateSQLSHA256() const { DARABONBA_PTR_GET_DEFAULT(templateSQLSHA256_, "") };
      inline Templates& setTemplateSQLSHA256(string templateSQLSHA256) { DARABONBA_PTR_SET_VALUE(templateSQLSHA256_, templateSQLSHA256) };


      // templateSQLStoredBytes Field Functions 
      bool hasTemplateSQLStoredBytes() const { return this->templateSQLStoredBytes_ != nullptr;};
      void deleteTemplateSQLStoredBytes() { this->templateSQLStoredBytes_ = nullptr;};
      inline int64_t getTemplateSQLStoredBytes() const { DARABONBA_PTR_GET_DEFAULT(templateSQLStoredBytes_, 0L) };
      inline Templates& setTemplateSQLStoredBytes(int64_t templateSQLStoredBytes) { DARABONBA_PTR_SET_VALUE(templateSQLStoredBytes_, templateSQLStoredBytes) };


      // templateSQLTruncated Field Functions 
      bool hasTemplateSQLTruncated() const { return this->templateSQLTruncated_ != nullptr;};
      void deleteTemplateSQLTruncated() { this->templateSQLTruncated_ = nullptr;};
      inline bool getTemplateSQLTruncated() const { DARABONBA_PTR_GET_DEFAULT(templateSQLTruncated_, false) };
      inline Templates& setTemplateSQLTruncated(bool templateSQLTruncated) { DARABONBA_PTR_SET_VALUE(templateSQLTruncated_, templateSQLTruncated) };


      // throttleRuleReferences Field Functions 
      bool hasThrottleRuleReferences() const { return this->throttleRuleReferences_ != nullptr;};
      void deleteThrottleRuleReferences() { this->throttleRuleReferences_ = nullptr;};
      inline const vector<Darabonba::Json> & getThrottleRuleReferences() const { DARABONBA_PTR_GET_CONST(throttleRuleReferences_, vector<Darabonba::Json>) };
      inline vector<Darabonba::Json> getThrottleRuleReferences() { DARABONBA_PTR_GET(throttleRuleReferences_, vector<Darabonba::Json>) };
      inline Templates& setThrottleRuleReferences(const vector<Darabonba::Json> & throttleRuleReferences) { DARABONBA_PTR_SET_VALUE(throttleRuleReferences_, throttleRuleReferences) };
      inline Templates& setThrottleRuleReferences(vector<Darabonba::Json> && throttleRuleReferences) { DARABONBA_PTR_SET_RVALUE(throttleRuleReferences_, throttleRuleReferences) };


      // updatedGeneration Field Functions 
      bool hasUpdatedGeneration() const { return this->updatedGeneration_ != nullptr;};
      void deleteUpdatedGeneration() { this->updatedGeneration_ = nullptr;};
      inline int64_t getUpdatedGeneration() const { DARABONBA_PTR_GET_DEFAULT(updatedGeneration_, 0L) };
      inline Templates& setUpdatedGeneration(int64_t updatedGeneration) { DARABONBA_PTR_SET_VALUE(updatedGeneration_, updatedGeneration) };


      // usageWindowEnd Field Functions 
      bool hasUsageWindowEnd() const { return this->usageWindowEnd_ != nullptr;};
      void deleteUsageWindowEnd() { this->usageWindowEnd_ = nullptr;};
      inline string getUsageWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(usageWindowEnd_, "") };
      inline Templates& setUsageWindowEnd(string usageWindowEnd) { DARABONBA_PTR_SET_VALUE(usageWindowEnd_, usageWindowEnd) };


      // usageWindowStart Field Functions 
      bool hasUsageWindowStart() const { return this->usageWindowStart_ != nullptr;};
      void deleteUsageWindowStart() { this->usageWindowStart_ = nullptr;};
      inline string getUsageWindowStart() const { DARABONBA_PTR_GET_DEFAULT(usageWindowStart_, "") };
      inline Templates& setUsageWindowStart(string usageWindowStart) { DARABONBA_PTR_SET_VALUE(usageWindowStart_, usageWindowStart) };


      // windowMetrics Field Functions 
      bool hasWindowMetrics() const { return this->windowMetrics_ != nullptr;};
      void deleteWindowMetrics() { this->windowMetrics_ = nullptr;};
      inline const Templates::WindowMetrics & getWindowMetrics() const { DARABONBA_PTR_GET_CONST(windowMetrics_, Templates::WindowMetrics) };
      inline Templates::WindowMetrics getWindowMetrics() { DARABONBA_PTR_GET(windowMetrics_, Templates::WindowMetrics) };
      inline Templates& setWindowMetrics(const Templates::WindowMetrics & windowMetrics) { DARABONBA_PTR_SET_VALUE(windowMetrics_, windowMetrics) };
      inline Templates& setWindowMetrics(Templates::WindowMetrics && windowMetrics) { DARABONBA_PTR_SET_RVALUE(windowMetrics_, windowMetrics) };


    protected:
      // The reserved 30-day total affected rows field. The current implementation may not return this field.
      shared_ptr<int64_t> affectedRows30Days_ {};
      // The total number of affected rows in the current 7-day window.
      shared_ptr<int64_t> affectedRows7Days_ {};
      // The references to associated alert rules. The absence of this field or an empty list only indicates that no associated items are returned in this request.
      shared_ptr<vector<Darabonba::Json>> alertRuleReferences_ {};
      // The reserved list of template anomaly flags. The absence of this list does not prove that there are no anomalies.
      shared_ptr<vector<string>> anomalyFlags_ {};
      // The reserved 30-day average execution duration field in microseconds. The current implementation may not return this field.
      shared_ptr<int64_t> averageLatencyMicroseconds30Days_ {};
      // The average execution duration in the current 7-day window in microseconds. This field can be empty when there are no duration samples.
      shared_ptr<int64_t> averageLatencyMicroseconds7Days_ {};
      // Indicates whether catalog metadata is available for the window statistics item. A value of false does not negate the window execution metrics for this item.
      shared_ptr<bool> catalogAvailable_ {};
      // The fact coverage mode identifier, which is used to interpret the current data coverage. This does not equate to end-to-end integrity certification.
      shared_ptr<string> coverageMode_ {};
      // The earliest time actually covered by the current facts. You cannot fill the previously uncovered time with zeros.
      shared_ptr<string> coverageStart_ {};
      // Indicates whether the template belongs to the top set maintained by the current service. This is not a ranking of all templates in the instance.
      shared_ptr<bool> currentTop_ {};
      // The primary database name. The request uses equality filtering. If the returned value is empty, you cannot substitute it with another database.
      shared_ptr<string> databaseName_ {};
      // The reserved 30-day error count field. The current implementation may not return this field.
      shared_ptr<int64_t> errorCount30Days_ {};
      // The number of failed SQL executions within the current 7-day fact window.
      shared_ptr<int64_t> errorCount7Days_ {};
      // The reserved 30-day error rate field. The current implementation may not return this field.
      shared_ptr<string> errorRate30Days_ {};
      // The decimal string ratio of the error count to the execution count. This is not a percentage. Multiply by 100 to display it as a percentage.
      shared_ptr<string> errorRate7Days_ {};
      // The reserved 30-day execution count field. The current standard catalog relies on the 7-day field and does not treat the absence of this field as 0.
      shared_ptr<int64_t> executionCount30Days_ {};
      // The number of SQL executions within the current 7-day fact window. For actual coverage, see UsageWindowStart, UsageWindowEnd, CoverageStart, and FactsAsOf.
      shared_ptr<int64_t> executionCount7Days_ {};
      // The reserved cumulative execution count field. The current standard catalog does not guarantee the return of cumulative values.
      shared_ptr<int64_t> executionCountTotal_ {};
      // The statistical cutoff time for the current template facts in ISO 8601 format. The absence of this field indicates that the statistical watermark is unknown.
      shared_ptr<string> factsAsOf_ {};
      // The time when the catalog first observed this template in ISO 8601 format. This is not guaranteed to be the historical first execution time.
      shared_ptr<string> firstSeenAt_ {};
      // The time when the catalog last observed this template in ISO 8601 format.
      shared_ptr<string> lastSeenAt_ {};
      // The number of samples used for latency statistics in the current 7-day window. This does not necessarily equal the total number of executions.
      shared_ptr<int64_t> latencySampleCount7Days_ {};
      // The user-confirmed or revised profile object. Pass an empty object to clear the manual profile. Dynamic members may be JSON strings, and consumers must process them according to their value types.
      Darabonba::Json manualProfile_ {};
      // The reserved 30-day maximum execution duration field in microseconds. The current implementation may not return this field.
      shared_ptr<int64_t> maximumLatencyMicroseconds30Days_ {};
      // The maximum execution duration in the current 7-day window in microseconds.
      shared_ptr<int64_t> maximumLatencyMicroseconds7Days_ {};
      // The reserved 30-day P95 latency field in microseconds. The current implementation may not return this field.
      shared_ptr<int64_t> p95LatencyMicroseconds30Days_ {};
      // The reserved 7-day P95 latency field in microseconds. This field is empty when there is no valid percentile and is not replaced by the average or maximum value.
      shared_ptr<int64_t> p95LatencyMicroseconds7Days_ {};
      // The reserved 7-day P99 latency field in microseconds. This field is empty when there is no valid percentile.
      shared_ptr<int64_t> p99LatencyMicroseconds7Days_ {};
      // The reserved parameter profile digest field. The current implementation may not return this field.
      shared_ptr<string> parameterHash_ {};
      // The reserved parameter profile version field. The current implementation may not return this field.
      shared_ptr<string> parameterVersion_ {};
      // The AI-generated profile object. This field can be empty when no profile is available. The object members have a dynamic structure and must not be treated as verified business or execution plan facts.
      Darabonba::Json profile_ {};
      // The profile status, such as NONE, PENDING, PROCESSING, READY, or FAILED. NONE indicates that no profile is available. READY does not mean that the SQL statement is optimized.
      shared_ptr<string> profileStatus_ {};
      // The identifier of the currently visible profile task. This field may be empty and does not equate to the instance switch task ID.
      shared_ptr<string> profileTaskId_ {};
      // The current version of the profile and user edits. During modifications, use the recently read version as ExpectedProfileVersion.
      shared_ptr<int64_t> profileVersion_ {};
      // The reserved 30-day total rows examined field. The current implementation may not return this field.
      shared_ptr<int64_t> rowsExamined30Days_ {};
      // The total number of rows examined in the current 7-day window. This is not the average number of rows examined.
      shared_ptr<int64_t> rowsExamined7Days_ {};
      // The available native SQL digest. This field may be empty. You must not reverse-engineer this value from the TemplateId.
      shared_ptr<string> SQLDigest_ {};
      // The SQL type, such as SELECT. In the standard catalog mode, this is used for equality filtering. The window mode does not accept this filter condition.
      shared_ptr<string> SQLType_ {};
      // The source watermark for the current template facts in ISO 8601 format. The absence of this field indicates that the watermark is unknown.
      shared_ptr<string> sourceCompleteThrough_ {};
      // The source snapshot identifier corresponding to the template facts.
      shared_ptr<string> sourceSnapshotId_ {};
      // The native table name text. The original value from the data lake is retained. Completeness is not guaranteed, and the value is not split by commas.
      shared_ptr<string> tableList_ {};
      // The list of table names referenced by historical SQL statements. This does not prove that the tables currently exist, nor is it a complete list of tables in the instance.
      shared_ptr<vector<string>> tableNames_ {};
      // The list of user tags. This field must be provided during modifications. A maximum of 20 tags are allowed. Each tag must be 1 to 64 UTF-8 bytes after leading and trailing whitespaces are removed. Pass an empty array to clear the tags.
      shared_ptr<vector<string>> tags_ {};
      // The SQL template identifier, in the format of t2_ followed by 64 lowercase hexadecimal characters. It is obtained from the template list of the current instance.
      shared_ptr<string> templateId_ {};
      // The parameterized SQL template text. This is returned only when IncludeSQL is explicitly enabled in an allowed request mode. This field may contain business-sensitive information.
      shared_ptr<string> templateSQL_ {};
      // The reserved full template text UTF-8 byte array field. The current implementation may not return this field.
      shared_ptr<int64_t> templateSQLFullBytes_ {};
      // The reserved template text digest field. The current implementation may not return this field. The client must not fabricate this value.
      shared_ptr<string> templateSQLSHA256_ {};
      // The reserved stored template text UTF-8 byte array field. The current implementation may not return this field.
      shared_ptr<int64_t> templateSQLStoredBytes_ {};
      // The reserved template text truncation flag. The absence of this field does not equate to false.
      shared_ptr<bool> templateSQLTruncated_ {};
      // The references to associated SQL throttling rules. The dynamic object is not an authorization or parameter for creating throttling rules.
      shared_ptr<vector<Darabonba::Json>> throttleRuleReferences_ {};
      // The reserved template update version field. The current implementation may not return this field. You cannot infer that the template is not updated based on the absence of this field.
      shared_ptr<int64_t> updatedGeneration_ {};
      // The end time of the template statistics fact window in ISO 8601 format. This end time is exclusive.
      shared_ptr<string> usageWindowEnd_ {};
      // The start time of the template statistics fact window in ISO 8601 format.
      shared_ptr<string> usageWindowStart_ {};
      // The metrics for the user-specified query time window. Interpret these metrics separately from the 7-day catalog fact fields.
      shared_ptr<Templates::WindowMetrics> windowMetrics_ {};
    };

    class DataCompleteness : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DataCompleteness& obj) { 
        DARABONBA_PTR_TO_JSON(CompleteThrough, completeThrough_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, DataCompleteness& obj) { 
        DARABONBA_PTR_FROM_JSON(CompleteThrough, completeThrough_);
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
        && this->status_ == nullptr; };
      // completeThrough Field Functions 
      bool hasCompleteThrough() const { return this->completeThrough_ != nullptr;};
      void deleteCompleteThrough() { this->completeThrough_ = nullptr;};
      inline string getCompleteThrough() const { DARABONBA_PTR_GET_DEFAULT(completeThrough_, "") };
      inline DataCompleteness& setCompleteThrough(string completeThrough) { DARABONBA_PTR_SET_VALUE(completeThrough_, completeThrough) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline DataCompleteness& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      // The data watermark in ISO 8601 format. The entire window cannot be considered complete if this timestamp is earlier than the request end time.
      shared_ptr<string> completeThrough_ {};
      // The current data completeness status. Combine this with CompleteThrough to determine the window coverage. The status itself does not prove end-to-end zero data loss.
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->dataCompleteness_ == nullptr
        && this->generation_ == nullptr && this->latestSourceCompleteThrough_ == nullptr && this->latestSourceSnapshotId_ == nullptr && this->nextToken_ == nullptr && this->normalizerVersion_ == nullptr
        && this->requestId_ == nullptr && this->statisticsWindow_ == nullptr && this->templates_ == nullptr && this->timeBucketInterval_ == nullptr && this->trendPoints_ == nullptr
        && this->trendTemplates_ == nullptr && this->windowEndTime_ == nullptr && this->windowStartTime_ == nullptr; };
    // dataCompleteness Field Functions 
    bool hasDataCompleteness() const { return this->dataCompleteness_ != nullptr;};
    void deleteDataCompleteness() { this->dataCompleteness_ = nullptr;};
    inline const DescribeSQLCatalogTemplatesResponseBody::DataCompleteness & getDataCompleteness() const { DARABONBA_PTR_GET_CONST(dataCompleteness_, DescribeSQLCatalogTemplatesResponseBody::DataCompleteness) };
    inline DescribeSQLCatalogTemplatesResponseBody::DataCompleteness getDataCompleteness() { DARABONBA_PTR_GET(dataCompleteness_, DescribeSQLCatalogTemplatesResponseBody::DataCompleteness) };
    inline DescribeSQLCatalogTemplatesResponseBody& setDataCompleteness(const DescribeSQLCatalogTemplatesResponseBody::DataCompleteness & dataCompleteness) { DARABONBA_PTR_SET_VALUE(dataCompleteness_, dataCompleteness) };
    inline DescribeSQLCatalogTemplatesResponseBody& setDataCompleteness(DescribeSQLCatalogTemplatesResponseBody::DataCompleteness && dataCompleteness) { DARABONBA_PTR_SET_RVALUE(dataCompleteness_, dataCompleteness) };


    // generation Field Functions 
    bool hasGeneration() const { return this->generation_ != nullptr;};
    void deleteGeneration() { this->generation_ = nullptr;};
    inline int64_t getGeneration() const { DARABONBA_PTR_GET_DEFAULT(generation_, 0L) };
    inline DescribeSQLCatalogTemplatesResponseBody& setGeneration(int64_t generation) { DARABONBA_PTR_SET_VALUE(generation_, generation) };


    // latestSourceCompleteThrough Field Functions 
    bool hasLatestSourceCompleteThrough() const { return this->latestSourceCompleteThrough_ != nullptr;};
    void deleteLatestSourceCompleteThrough() { this->latestSourceCompleteThrough_ = nullptr;};
    inline string getLatestSourceCompleteThrough() const { DARABONBA_PTR_GET_DEFAULT(latestSourceCompleteThrough_, "") };
    inline DescribeSQLCatalogTemplatesResponseBody& setLatestSourceCompleteThrough(string latestSourceCompleteThrough) { DARABONBA_PTR_SET_VALUE(latestSourceCompleteThrough_, latestSourceCompleteThrough) };


    // latestSourceSnapshotId Field Functions 
    bool hasLatestSourceSnapshotId() const { return this->latestSourceSnapshotId_ != nullptr;};
    void deleteLatestSourceSnapshotId() { this->latestSourceSnapshotId_ = nullptr;};
    inline string getLatestSourceSnapshotId() const { DARABONBA_PTR_GET_DEFAULT(latestSourceSnapshotId_, "") };
    inline DescribeSQLCatalogTemplatesResponseBody& setLatestSourceSnapshotId(string latestSourceSnapshotId) { DARABONBA_PTR_SET_VALUE(latestSourceSnapshotId_, latestSourceSnapshotId) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline DescribeSQLCatalogTemplatesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // normalizerVersion Field Functions 
    bool hasNormalizerVersion() const { return this->normalizerVersion_ != nullptr;};
    void deleteNormalizerVersion() { this->normalizerVersion_ = nullptr;};
    inline string getNormalizerVersion() const { DARABONBA_PTR_GET_DEFAULT(normalizerVersion_, "") };
    inline DescribeSQLCatalogTemplatesResponseBody& setNormalizerVersion(string normalizerVersion) { DARABONBA_PTR_SET_VALUE(normalizerVersion_, normalizerVersion) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeSQLCatalogTemplatesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // statisticsWindow Field Functions 
    bool hasStatisticsWindow() const { return this->statisticsWindow_ != nullptr;};
    void deleteStatisticsWindow() { this->statisticsWindow_ = nullptr;};
    inline string getStatisticsWindow() const { DARABONBA_PTR_GET_DEFAULT(statisticsWindow_, "") };
    inline DescribeSQLCatalogTemplatesResponseBody& setStatisticsWindow(string statisticsWindow) { DARABONBA_PTR_SET_VALUE(statisticsWindow_, statisticsWindow) };


    // templates Field Functions 
    bool hasTemplates() const { return this->templates_ != nullptr;};
    void deleteTemplates() { this->templates_ = nullptr;};
    inline const vector<DescribeSQLCatalogTemplatesResponseBody::Templates> & getTemplates() const { DARABONBA_PTR_GET_CONST(templates_, vector<DescribeSQLCatalogTemplatesResponseBody::Templates>) };
    inline vector<DescribeSQLCatalogTemplatesResponseBody::Templates> getTemplates() { DARABONBA_PTR_GET(templates_, vector<DescribeSQLCatalogTemplatesResponseBody::Templates>) };
    inline DescribeSQLCatalogTemplatesResponseBody& setTemplates(const vector<DescribeSQLCatalogTemplatesResponseBody::Templates> & templates) { DARABONBA_PTR_SET_VALUE(templates_, templates) };
    inline DescribeSQLCatalogTemplatesResponseBody& setTemplates(vector<DescribeSQLCatalogTemplatesResponseBody::Templates> && templates) { DARABONBA_PTR_SET_RVALUE(templates_, templates) };


    // timeBucketInterval Field Functions 
    bool hasTimeBucketInterval() const { return this->timeBucketInterval_ != nullptr;};
    void deleteTimeBucketInterval() { this->timeBucketInterval_ = nullptr;};
    inline string getTimeBucketInterval() const { DARABONBA_PTR_GET_DEFAULT(timeBucketInterval_, "") };
    inline DescribeSQLCatalogTemplatesResponseBody& setTimeBucketInterval(string timeBucketInterval) { DARABONBA_PTR_SET_VALUE(timeBucketInterval_, timeBucketInterval) };


    // trendPoints Field Functions 
    bool hasTrendPoints() const { return this->trendPoints_ != nullptr;};
    void deleteTrendPoints() { this->trendPoints_ = nullptr;};
    inline const vector<DescribeSQLCatalogTemplatesResponseBody::TrendPoints> & getTrendPoints() const { DARABONBA_PTR_GET_CONST(trendPoints_, vector<DescribeSQLCatalogTemplatesResponseBody::TrendPoints>) };
    inline vector<DescribeSQLCatalogTemplatesResponseBody::TrendPoints> getTrendPoints() { DARABONBA_PTR_GET(trendPoints_, vector<DescribeSQLCatalogTemplatesResponseBody::TrendPoints>) };
    inline DescribeSQLCatalogTemplatesResponseBody& setTrendPoints(const vector<DescribeSQLCatalogTemplatesResponseBody::TrendPoints> & trendPoints) { DARABONBA_PTR_SET_VALUE(trendPoints_, trendPoints) };
    inline DescribeSQLCatalogTemplatesResponseBody& setTrendPoints(vector<DescribeSQLCatalogTemplatesResponseBody::TrendPoints> && trendPoints) { DARABONBA_PTR_SET_RVALUE(trendPoints_, trendPoints) };


    // trendTemplates Field Functions 
    bool hasTrendTemplates() const { return this->trendTemplates_ != nullptr;};
    void deleteTrendTemplates() { this->trendTemplates_ = nullptr;};
    inline const vector<DescribeSQLCatalogTemplatesResponseBody::TrendTemplates> & getTrendTemplates() const { DARABONBA_PTR_GET_CONST(trendTemplates_, vector<DescribeSQLCatalogTemplatesResponseBody::TrendTemplates>) };
    inline vector<DescribeSQLCatalogTemplatesResponseBody::TrendTemplates> getTrendTemplates() { DARABONBA_PTR_GET(trendTemplates_, vector<DescribeSQLCatalogTemplatesResponseBody::TrendTemplates>) };
    inline DescribeSQLCatalogTemplatesResponseBody& setTrendTemplates(const vector<DescribeSQLCatalogTemplatesResponseBody::TrendTemplates> & trendTemplates) { DARABONBA_PTR_SET_VALUE(trendTemplates_, trendTemplates) };
    inline DescribeSQLCatalogTemplatesResponseBody& setTrendTemplates(vector<DescribeSQLCatalogTemplatesResponseBody::TrendTemplates> && trendTemplates) { DARABONBA_PTR_SET_RVALUE(trendTemplates_, trendTemplates) };


    // windowEndTime Field Functions 
    bool hasWindowEndTime() const { return this->windowEndTime_ != nullptr;};
    void deleteWindowEndTime() { this->windowEndTime_ = nullptr;};
    inline string getWindowEndTime() const { DARABONBA_PTR_GET_DEFAULT(windowEndTime_, "") };
    inline DescribeSQLCatalogTemplatesResponseBody& setWindowEndTime(string windowEndTime) { DARABONBA_PTR_SET_VALUE(windowEndTime_, windowEndTime) };


    // windowStartTime Field Functions 
    bool hasWindowStartTime() const { return this->windowStartTime_ != nullptr;};
    void deleteWindowStartTime() { this->windowStartTime_ = nullptr;};
    inline string getWindowStartTime() const { DARABONBA_PTR_GET_DEFAULT(windowStartTime_, "") };
    inline DescribeSQLCatalogTemplatesResponseBody& setWindowStartTime(string windowStartTime) { DARABONBA_PTR_SET_VALUE(windowStartTime_, windowStartTime) };


  protected:
    // The data watermark and completeness status for this read operation. This only describes the visible commit range and does not prove zero data loss at the source.
    shared_ptr<DescribeSQLCatalogTemplatesResponseBody::DataCompleteness> dataCompleteness_ {};
    // The catalog release version for this read operation, which is used to interpret the version and pagination consistency of template facts.
    shared_ptr<int64_t> generation_ {};
    // The source commit watermark for the template facts in ISO 8601 format. This is not a proof of end-to-end zero data loss from the source to the data lake.
    shared_ptr<string> latestSourceCompleteThrough_ {};
    // The source snapshot identifier corresponding to the currently published template facts. This identifier cannot be parsed by the client.
    shared_ptr<string> latestSourceSnapshotId_ {};
    // The opaque cursor for the next page. To retrieve the next page, keep all other parameters identical and replace only this value. An empty value indicates that the read view is fully consumed. If the cursor expires, restart the query from the first page.
    shared_ptr<string> nextToken_ {};
    // The SQL template normalization rule version. Template identifiers or text may change after an upgrade.
    shared_ptr<string> normalizerVersion_ {};
    // The request ID used for troubleshooting. This is not an asynchronous task ID.
    shared_ptr<string> requestId_ {};
    // The statistics mode. ROLLING_7_DAYS represents the catalog fact window, and QUERY_RANGE represents the user-specified time window. Do not mix metrics between modes.
    shared_ptr<string> statisticsWindow_ {};
    // The list of SQL template profiles. The list does not return the template text or anomaly evidence.
    shared_ptr<vector<DescribeSQLCatalogTemplatesResponseBody::Templates>> templates_ {};
    // The window trend granularity. Valid values: 1m, 5m, 15m, 1h, 6h, and 1d. If this parameter is omitted, the service selects a granularity that meets the data point budget.
    shared_ptr<string> timeBucketInterval_ {};
    // The trend time buckets for the template. The standard mode uses existing calendar-day facts, and the window mode uses the specified time window. Missing coverage cannot be filled with zeros.
    shared_ptr<vector<DescribeSQLCatalogTemplatesResponseBody::TrendPoints>> trendPoints_ {};
    // The fixed top 5 members selected by total execution count across the full window, independent of ranking metrics.
    shared_ptr<vector<DescribeSQLCatalogTemplatesResponseBody::TrendTemplates>> trendTemplates_ {};
    // The end time of the current analysis window in ISO 8601 format. This end time is exclusive.
    shared_ptr<string> windowEndTime_ {};
    // The start time of the current analysis window in ISO 8601 format. This field can be empty.
    shared_ptr<string> windowStartTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Rds20140815
#endif
