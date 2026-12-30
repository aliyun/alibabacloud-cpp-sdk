// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDASHBOARDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETDASHBOARDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ada20260701
{
namespace Models
{
  class GetDashboardResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDashboardResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ChangeOrigin, changeOrigin_);
      DARABONBA_PTR_TO_JSON(CommitMessage, commitMessage_);
      DARABONBA_PTR_TO_JSON(Content, content_);
      DARABONBA_PTR_TO_JSON(Dashboard, dashboard_);
      DARABONBA_PTR_TO_JSON(DataUpdateTime, dataUpdateTime_);
      DARABONBA_PTR_TO_JSON(FilterValues, filterValues_);
      DARABONBA_PTR_TO_JSON(Filters, filters_);
      DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
      DARABONBA_PTR_TO_JSON(HasUnpublishedChanges, hasUnpublishedChanges_);
      DARABONBA_PTR_TO_JSON(InsightSlots, insightSlots_);
      DARABONBA_PTR_TO_JSON(Permission, permission_);
      DARABONBA_PTR_TO_JSON(PublishedVersion, publishedVersion_);
      DARABONBA_PTR_TO_JSON(Queries, queries_);
      DARABONBA_PTR_TO_JSON(RefreshIntervalSeconds, refreshIntervalSeconds_);
      DARABONBA_PTR_TO_JSON(RefreshPolicy, refreshPolicy_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RestoredFromVersion, restoredFromVersion_);
      DARABONBA_PTR_TO_JSON(Source, source_);
      DARABONBA_PTR_TO_JSON(TimeZone, timeZone_);
      DARABONBA_PTR_TO_JSON(Version, version_);
      DARABONBA_PTR_TO_JSON(ViewMode, viewMode_);
    };
    friend void from_json(const Darabonba::Json& j, GetDashboardResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ChangeOrigin, changeOrigin_);
      DARABONBA_PTR_FROM_JSON(CommitMessage, commitMessage_);
      DARABONBA_PTR_FROM_JSON(Content, content_);
      DARABONBA_PTR_FROM_JSON(Dashboard, dashboard_);
      DARABONBA_PTR_FROM_JSON(DataUpdateTime, dataUpdateTime_);
      DARABONBA_PTR_FROM_JSON(FilterValues, filterValues_);
      DARABONBA_PTR_FROM_JSON(Filters, filters_);
      DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
      DARABONBA_PTR_FROM_JSON(HasUnpublishedChanges, hasUnpublishedChanges_);
      DARABONBA_PTR_FROM_JSON(InsightSlots, insightSlots_);
      DARABONBA_PTR_FROM_JSON(Permission, permission_);
      DARABONBA_PTR_FROM_JSON(PublishedVersion, publishedVersion_);
      DARABONBA_PTR_FROM_JSON(Queries, queries_);
      DARABONBA_PTR_FROM_JSON(RefreshIntervalSeconds, refreshIntervalSeconds_);
      DARABONBA_PTR_FROM_JSON(RefreshPolicy, refreshPolicy_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RestoredFromVersion, restoredFromVersion_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
      DARABONBA_PTR_FROM_JSON(TimeZone, timeZone_);
      DARABONBA_PTR_FROM_JSON(Version, version_);
      DARABONBA_PTR_FROM_JSON(ViewMode, viewMode_);
    };
    GetDashboardResponseBody() = default ;
    GetDashboardResponseBody(const GetDashboardResponseBody &) = default ;
    GetDashboardResponseBody(GetDashboardResponseBody &&) = default ;
    GetDashboardResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDashboardResponseBody() = default ;
    GetDashboardResponseBody& operator=(const GetDashboardResponseBody &) = default ;
    GetDashboardResponseBody& operator=(GetDashboardResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Queries : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Queries& obj) { 
        DARABONBA_PTR_TO_JSON(ConnectorId, connectorId_);
        DARABONBA_PTR_TO_JSON(DataUpdateTime, dataUpdateTime_);
        DARABONBA_PTR_TO_JSON(Dialect, dialect_);
        DARABONBA_PTR_TO_JSON(ExecutionConfig, executionConfig_);
        DARABONBA_ANY_TO_JSON(FilterBindings, filterBindings_);
        DARABONBA_ANY_TO_JSON(OutputContract, outputContract_);
        DARABONBA_PTR_TO_JSON(PinnedExecutionId, pinnedExecutionId_);
        DARABONBA_PTR_TO_JSON(PinnedFinishedAt, pinnedFinishedAt_);
        DARABONBA_PTR_TO_JSON(QueryId, queryId_);
        DARABONBA_PTR_TO_JSON(Sql, sql_);
      };
      friend void from_json(const Darabonba::Json& j, Queries& obj) { 
        DARABONBA_PTR_FROM_JSON(ConnectorId, connectorId_);
        DARABONBA_PTR_FROM_JSON(DataUpdateTime, dataUpdateTime_);
        DARABONBA_PTR_FROM_JSON(Dialect, dialect_);
        DARABONBA_PTR_FROM_JSON(ExecutionConfig, executionConfig_);
        DARABONBA_ANY_FROM_JSON(FilterBindings, filterBindings_);
        DARABONBA_ANY_FROM_JSON(OutputContract, outputContract_);
        DARABONBA_PTR_FROM_JSON(PinnedExecutionId, pinnedExecutionId_);
        DARABONBA_PTR_FROM_JSON(PinnedFinishedAt, pinnedFinishedAt_);
        DARABONBA_PTR_FROM_JSON(QueryId, queryId_);
        DARABONBA_PTR_FROM_JSON(Sql, sql_);
      };
      Queries() = default ;
      Queries(const Queries &) = default ;
      Queries(Queries &&) = default ;
      Queries(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Queries() = default ;
      Queries& operator=(const Queries &) = default ;
      Queries& operator=(Queries &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->connectorId_ == nullptr
        && this->dataUpdateTime_ == nullptr && this->dialect_ == nullptr && this->executionConfig_ == nullptr && this->filterBindings_ == nullptr && this->outputContract_ == nullptr
        && this->pinnedExecutionId_ == nullptr && this->pinnedFinishedAt_ == nullptr && this->queryId_ == nullptr && this->sql_ == nullptr; };
      // connectorId Field Functions 
      bool hasConnectorId() const { return this->connectorId_ != nullptr;};
      void deleteConnectorId() { this->connectorId_ = nullptr;};
      inline string getConnectorId() const { DARABONBA_PTR_GET_DEFAULT(connectorId_, "") };
      inline Queries& setConnectorId(string connectorId) { DARABONBA_PTR_SET_VALUE(connectorId_, connectorId) };


      // dataUpdateTime Field Functions 
      bool hasDataUpdateTime() const { return this->dataUpdateTime_ != nullptr;};
      void deleteDataUpdateTime() { this->dataUpdateTime_ = nullptr;};
      inline int64_t getDataUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(dataUpdateTime_, 0L) };
      inline Queries& setDataUpdateTime(int64_t dataUpdateTime) { DARABONBA_PTR_SET_VALUE(dataUpdateTime_, dataUpdateTime) };


      // dialect Field Functions 
      bool hasDialect() const { return this->dialect_ != nullptr;};
      void deleteDialect() { this->dialect_ = nullptr;};
      inline string getDialect() const { DARABONBA_PTR_GET_DEFAULT(dialect_, "") };
      inline Queries& setDialect(string dialect) { DARABONBA_PTR_SET_VALUE(dialect_, dialect) };


      // executionConfig Field Functions 
      bool hasExecutionConfig() const { return this->executionConfig_ != nullptr;};
      void deleteExecutionConfig() { this->executionConfig_ = nullptr;};
      inline string getExecutionConfig() const { DARABONBA_PTR_GET_DEFAULT(executionConfig_, "") };
      inline Queries& setExecutionConfig(string executionConfig) { DARABONBA_PTR_SET_VALUE(executionConfig_, executionConfig) };


      // filterBindings Field Functions 
      bool hasFilterBindings() const { return this->filterBindings_ != nullptr;};
      void deleteFilterBindings() { this->filterBindings_ = nullptr;};
      inline       const Darabonba::Json & getFilterBindings() const { DARABONBA_GET(filterBindings_) };
      Darabonba::Json & getFilterBindings() { DARABONBA_GET(filterBindings_) };
      inline Queries& setFilterBindings(const Darabonba::Json & filterBindings) { DARABONBA_SET_VALUE(filterBindings_, filterBindings) };
      inline Queries& setFilterBindings(Darabonba::Json && filterBindings) { DARABONBA_SET_RVALUE(filterBindings_, filterBindings) };


      // outputContract Field Functions 
      bool hasOutputContract() const { return this->outputContract_ != nullptr;};
      void deleteOutputContract() { this->outputContract_ = nullptr;};
      inline       const Darabonba::Json & getOutputContract() const { DARABONBA_GET(outputContract_) };
      Darabonba::Json & getOutputContract() { DARABONBA_GET(outputContract_) };
      inline Queries& setOutputContract(const Darabonba::Json & outputContract) { DARABONBA_SET_VALUE(outputContract_, outputContract) };
      inline Queries& setOutputContract(Darabonba::Json && outputContract) { DARABONBA_SET_RVALUE(outputContract_, outputContract) };


      // pinnedExecutionId Field Functions 
      bool hasPinnedExecutionId() const { return this->pinnedExecutionId_ != nullptr;};
      void deletePinnedExecutionId() { this->pinnedExecutionId_ = nullptr;};
      inline string getPinnedExecutionId() const { DARABONBA_PTR_GET_DEFAULT(pinnedExecutionId_, "") };
      inline Queries& setPinnedExecutionId(string pinnedExecutionId) { DARABONBA_PTR_SET_VALUE(pinnedExecutionId_, pinnedExecutionId) };


      // pinnedFinishedAt Field Functions 
      bool hasPinnedFinishedAt() const { return this->pinnedFinishedAt_ != nullptr;};
      void deletePinnedFinishedAt() { this->pinnedFinishedAt_ = nullptr;};
      inline int64_t getPinnedFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(pinnedFinishedAt_, 0L) };
      inline Queries& setPinnedFinishedAt(int64_t pinnedFinishedAt) { DARABONBA_PTR_SET_VALUE(pinnedFinishedAt_, pinnedFinishedAt) };


      // queryId Field Functions 
      bool hasQueryId() const { return this->queryId_ != nullptr;};
      void deleteQueryId() { this->queryId_ = nullptr;};
      inline string getQueryId() const { DARABONBA_PTR_GET_DEFAULT(queryId_, "") };
      inline Queries& setQueryId(string queryId) { DARABONBA_PTR_SET_VALUE(queryId_, queryId) };


      // sql Field Functions 
      bool hasSql() const { return this->sql_ != nullptr;};
      void deleteSql() { this->sql_ = nullptr;};
      inline string getSql() const { DARABONBA_PTR_GET_DEFAULT(sql_, "") };
      inline Queries& setSql(string sql) { DARABONBA_PTR_SET_VALUE(sql_, sql) };


    protected:
      // The data source connector ID.
      shared_ptr<string> connectorId_ {};
      // The data update time.
      shared_ptr<int64_t> dataUpdateTime_ {};
      // The SQL dialect.
      shared_ptr<string> dialect_ {};
      // The JSON string for the execution configuration.
      shared_ptr<string> executionConfig_ {};
      // The list of filter bindings.
      Darabonba::Json filterBindings_ {};
      // The output contract.
      Darabonba::Json outputContract_ {};
      // The pinned execution ID.
      shared_ptr<string> pinnedExecutionId_ {};
      // The completion time of the pinned execution.
      shared_ptr<int64_t> pinnedFinishedAt_ {};
      // The query ID.
      shared_ptr<string> queryId_ {};
      // The SQL template for the query.
      shared_ptr<string> sql_ {};
    };

    class Dashboard : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Dashboard& obj) { 
        DARABONBA_PTR_TO_JSON(DashboardId, dashboardId_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(LatestVersion, latestVersion_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(Permission, permission_);
        DARABONBA_PTR_TO_JSON(PublishedVersion, publishedVersion_);
        DARABONBA_PTR_TO_JSON(Revision, revision_);
        DARABONBA_PTR_TO_JSON(ThumbnailUrl, thumbnailUrl_);
        DARABONBA_PTR_TO_JSON(Title, title_);
      };
      friend void from_json(const Darabonba::Json& j, Dashboard& obj) { 
        DARABONBA_PTR_FROM_JSON(DashboardId, dashboardId_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(LatestVersion, latestVersion_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(Permission, permission_);
        DARABONBA_PTR_FROM_JSON(PublishedVersion, publishedVersion_);
        DARABONBA_PTR_FROM_JSON(Revision, revision_);
        DARABONBA_PTR_FROM_JSON(ThumbnailUrl, thumbnailUrl_);
        DARABONBA_PTR_FROM_JSON(Title, title_);
      };
      Dashboard() = default ;
      Dashboard(const Dashboard &) = default ;
      Dashboard(Dashboard &&) = default ;
      Dashboard(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Dashboard() = default ;
      Dashboard& operator=(const Dashboard &) = default ;
      Dashboard& operator=(Dashboard &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dashboardId_ == nullptr
        && this->description_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->latestVersion_ == nullptr && this->name_ == nullptr
        && this->permission_ == nullptr && this->publishedVersion_ == nullptr && this->revision_ == nullptr && this->thumbnailUrl_ == nullptr && this->title_ == nullptr; };
      // dashboardId Field Functions 
      bool hasDashboardId() const { return this->dashboardId_ != nullptr;};
      void deleteDashboardId() { this->dashboardId_ = nullptr;};
      inline string getDashboardId() const { DARABONBA_PTR_GET_DEFAULT(dashboardId_, "") };
      inline Dashboard& setDashboardId(string dashboardId) { DARABONBA_PTR_SET_VALUE(dashboardId_, dashboardId) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Dashboard& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline Dashboard& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline int64_t getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, 0L) };
      inline Dashboard& setGmtModified(int64_t gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // latestVersion Field Functions 
      bool hasLatestVersion() const { return this->latestVersion_ != nullptr;};
      void deleteLatestVersion() { this->latestVersion_ = nullptr;};
      inline string getLatestVersion() const { DARABONBA_PTR_GET_DEFAULT(latestVersion_, "") };
      inline Dashboard& setLatestVersion(string latestVersion) { DARABONBA_PTR_SET_VALUE(latestVersion_, latestVersion) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Dashboard& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // permission Field Functions 
      bool hasPermission() const { return this->permission_ != nullptr;};
      void deletePermission() { this->permission_ = nullptr;};
      inline string getPermission() const { DARABONBA_PTR_GET_DEFAULT(permission_, "") };
      inline Dashboard& setPermission(string permission) { DARABONBA_PTR_SET_VALUE(permission_, permission) };


      // publishedVersion Field Functions 
      bool hasPublishedVersion() const { return this->publishedVersion_ != nullptr;};
      void deletePublishedVersion() { this->publishedVersion_ = nullptr;};
      inline string getPublishedVersion() const { DARABONBA_PTR_GET_DEFAULT(publishedVersion_, "") };
      inline Dashboard& setPublishedVersion(string publishedVersion) { DARABONBA_PTR_SET_VALUE(publishedVersion_, publishedVersion) };


      // revision Field Functions 
      bool hasRevision() const { return this->revision_ != nullptr;};
      void deleteRevision() { this->revision_ = nullptr;};
      inline string getRevision() const { DARABONBA_PTR_GET_DEFAULT(revision_, "") };
      inline Dashboard& setRevision(string revision) { DARABONBA_PTR_SET_VALUE(revision_, revision) };


      // thumbnailUrl Field Functions 
      bool hasThumbnailUrl() const { return this->thumbnailUrl_ != nullptr;};
      void deleteThumbnailUrl() { this->thumbnailUrl_ = nullptr;};
      inline string getThumbnailUrl() const { DARABONBA_PTR_GET_DEFAULT(thumbnailUrl_, "") };
      inline Dashboard& setThumbnailUrl(string thumbnailUrl) { DARABONBA_PTR_SET_VALUE(thumbnailUrl_, thumbnailUrl) };


      // title Field Functions 
      bool hasTitle() const { return this->title_ != nullptr;};
      void deleteTitle() { this->title_ = nullptr;};
      inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
      inline Dashboard& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


    protected:
      // The unique identifier of the dashboard.
      shared_ptr<string> dashboardId_ {};
      // The description of the dashboard. It can be up to 2,000 characters in length. If not set, an empty string is returned.
      shared_ptr<string> description_ {};
      // The time when the dashboard was created. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtCreate_ {};
      // The time when the dashboard was last modified. The value is a UNIX timestamp in milliseconds.
      shared_ptr<int64_t> gmtModified_ {};
      // The latest saved version number of the dashboard, which monotonically increases starting from 1.
      shared_ptr<string> latestVersion_ {};
      // The URL name of the dashboard. It must be unique within the same tenant, contain only lowercase letters, digits, underscores, and hyphens, and be 1 to 128 characters in length.
      shared_ptr<string> name_ {};
      // The permission level of the current caller for the dashboard. Valid values: OWNER (owner, including the override permission of the primary account administrator), EDIT (editable), and READ (read-only).
      shared_ptr<string> permission_ {};
      // The currently published version number. This field is not returned if the dashboard has not been published.
      shared_ptr<string> publishedVersion_ {};
      // The concurrency control revision of the dashboard, which is an opaque string. You must pass this value as is to ExpectedRevision when performing subsequent write operations.
      shared_ptr<string> revision_ {};
      // The temporary signed access URL for the dashboard thumbnail (WebP image, recommended size 1200×630, no pixel size limit on the server). This field is not returned if the thumbnail has not been generated. In standard metadata and list queries, the `READ` role only reads the published version, while the `OWNER` or `EDIT` role prioritizes the latest version and falls back to the published version if the image is missing. When `DashboardVersion` is specified in `GetDashboard(IncludeContent=true)`, only the target snapshot is signed (no fallback if the image is missing, and the `READ` role can only read the published version). When a thumbnail is bound in the `UpdateDashboard` response, the bound thumbnail is directly signed.
      shared_ptr<string> thumbnailUrl_ {};
      // The display title of the dashboard, which is 1 to 128 characters in length.
      shared_ptr<string> title_ {};
    };

    virtual bool empty() const override { return this->changeOrigin_ == nullptr
        && this->commitMessage_ == nullptr && this->content_ == nullptr && this->dashboard_ == nullptr && this->dataUpdateTime_ == nullptr && this->filterValues_ == nullptr
        && this->filters_ == nullptr && this->gmtCreate_ == nullptr && this->hasUnpublishedChanges_ == nullptr && this->insightSlots_ == nullptr && this->permission_ == nullptr
        && this->publishedVersion_ == nullptr && this->queries_ == nullptr && this->refreshIntervalSeconds_ == nullptr && this->refreshPolicy_ == nullptr && this->requestId_ == nullptr
        && this->restoredFromVersion_ == nullptr && this->source_ == nullptr && this->timeZone_ == nullptr && this->version_ == nullptr && this->viewMode_ == nullptr; };
    // changeOrigin Field Functions 
    bool hasChangeOrigin() const { return this->changeOrigin_ != nullptr;};
    void deleteChangeOrigin() { this->changeOrigin_ = nullptr;};
    inline string getChangeOrigin() const { DARABONBA_PTR_GET_DEFAULT(changeOrigin_, "") };
    inline GetDashboardResponseBody& setChangeOrigin(string changeOrigin) { DARABONBA_PTR_SET_VALUE(changeOrigin_, changeOrigin) };


    // commitMessage Field Functions 
    bool hasCommitMessage() const { return this->commitMessage_ != nullptr;};
    void deleteCommitMessage() { this->commitMessage_ = nullptr;};
    inline string getCommitMessage() const { DARABONBA_PTR_GET_DEFAULT(commitMessage_, "") };
    inline GetDashboardResponseBody& setCommitMessage(string commitMessage) { DARABONBA_PTR_SET_VALUE(commitMessage_, commitMessage) };


    // content Field Functions 
    bool hasContent() const { return this->content_ != nullptr;};
    void deleteContent() { this->content_ = nullptr;};
    inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
    inline GetDashboardResponseBody& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


    // dashboard Field Functions 
    bool hasDashboard() const { return this->dashboard_ != nullptr;};
    void deleteDashboard() { this->dashboard_ = nullptr;};
    inline const GetDashboardResponseBody::Dashboard & getDashboard() const { DARABONBA_PTR_GET_CONST(dashboard_, GetDashboardResponseBody::Dashboard) };
    inline GetDashboardResponseBody::Dashboard getDashboard() { DARABONBA_PTR_GET(dashboard_, GetDashboardResponseBody::Dashboard) };
    inline GetDashboardResponseBody& setDashboard(const GetDashboardResponseBody::Dashboard & dashboard) { DARABONBA_PTR_SET_VALUE(dashboard_, dashboard) };
    inline GetDashboardResponseBody& setDashboard(GetDashboardResponseBody::Dashboard && dashboard) { DARABONBA_PTR_SET_RVALUE(dashboard_, dashboard) };


    // dataUpdateTime Field Functions 
    bool hasDataUpdateTime() const { return this->dataUpdateTime_ != nullptr;};
    void deleteDataUpdateTime() { this->dataUpdateTime_ = nullptr;};
    inline int64_t getDataUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(dataUpdateTime_, 0L) };
    inline GetDashboardResponseBody& setDataUpdateTime(int64_t dataUpdateTime) { DARABONBA_PTR_SET_VALUE(dataUpdateTime_, dataUpdateTime) };


    // filterValues Field Functions 
    bool hasFilterValues() const { return this->filterValues_ != nullptr;};
    void deleteFilterValues() { this->filterValues_ = nullptr;};
    inline string getFilterValues() const { DARABONBA_PTR_GET_DEFAULT(filterValues_, "") };
    inline GetDashboardResponseBody& setFilterValues(string filterValues) { DARABONBA_PTR_SET_VALUE(filterValues_, filterValues) };


    // filters Field Functions 
    bool hasFilters() const { return this->filters_ != nullptr;};
    void deleteFilters() { this->filters_ = nullptr;};
    inline string getFilters() const { DARABONBA_PTR_GET_DEFAULT(filters_, "") };
    inline GetDashboardResponseBody& setFilters(string filters) { DARABONBA_PTR_SET_VALUE(filters_, filters) };


    // gmtCreate Field Functions 
    bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
    void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
    inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
    inline GetDashboardResponseBody& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


    // hasUnpublishedChanges Field Functions 
    bool hasHasUnpublishedChanges() const { return this->hasUnpublishedChanges_ != nullptr;};
    void deleteHasUnpublishedChanges() { this->hasUnpublishedChanges_ = nullptr;};
    inline bool getHasUnpublishedChanges() const { DARABONBA_PTR_GET_DEFAULT(hasUnpublishedChanges_, false) };
    inline GetDashboardResponseBody& setHasUnpublishedChanges(bool hasUnpublishedChanges) { DARABONBA_PTR_SET_VALUE(hasUnpublishedChanges_, hasUnpublishedChanges) };


    // insightSlots Field Functions 
    bool hasInsightSlots() const { return this->insightSlots_ != nullptr;};
    void deleteInsightSlots() { this->insightSlots_ = nullptr;};
    inline string getInsightSlots() const { DARABONBA_PTR_GET_DEFAULT(insightSlots_, "") };
    inline GetDashboardResponseBody& setInsightSlots(string insightSlots) { DARABONBA_PTR_SET_VALUE(insightSlots_, insightSlots) };


    // permission Field Functions 
    bool hasPermission() const { return this->permission_ != nullptr;};
    void deletePermission() { this->permission_ = nullptr;};
    inline string getPermission() const { DARABONBA_PTR_GET_DEFAULT(permission_, "") };
    inline GetDashboardResponseBody& setPermission(string permission) { DARABONBA_PTR_SET_VALUE(permission_, permission) };


    // publishedVersion Field Functions 
    bool hasPublishedVersion() const { return this->publishedVersion_ != nullptr;};
    void deletePublishedVersion() { this->publishedVersion_ = nullptr;};
    inline string getPublishedVersion() const { DARABONBA_PTR_GET_DEFAULT(publishedVersion_, "") };
    inline GetDashboardResponseBody& setPublishedVersion(string publishedVersion) { DARABONBA_PTR_SET_VALUE(publishedVersion_, publishedVersion) };


    // queries Field Functions 
    bool hasQueries() const { return this->queries_ != nullptr;};
    void deleteQueries() { this->queries_ = nullptr;};
    inline const vector<GetDashboardResponseBody::Queries> & getQueries() const { DARABONBA_PTR_GET_CONST(queries_, vector<GetDashboardResponseBody::Queries>) };
    inline vector<GetDashboardResponseBody::Queries> getQueries() { DARABONBA_PTR_GET(queries_, vector<GetDashboardResponseBody::Queries>) };
    inline GetDashboardResponseBody& setQueries(const vector<GetDashboardResponseBody::Queries> & queries) { DARABONBA_PTR_SET_VALUE(queries_, queries) };
    inline GetDashboardResponseBody& setQueries(vector<GetDashboardResponseBody::Queries> && queries) { DARABONBA_PTR_SET_RVALUE(queries_, queries) };


    // refreshIntervalSeconds Field Functions 
    bool hasRefreshIntervalSeconds() const { return this->refreshIntervalSeconds_ != nullptr;};
    void deleteRefreshIntervalSeconds() { this->refreshIntervalSeconds_ = nullptr;};
    inline int32_t getRefreshIntervalSeconds() const { DARABONBA_PTR_GET_DEFAULT(refreshIntervalSeconds_, 0) };
    inline GetDashboardResponseBody& setRefreshIntervalSeconds(int32_t refreshIntervalSeconds) { DARABONBA_PTR_SET_VALUE(refreshIntervalSeconds_, refreshIntervalSeconds) };


    // refreshPolicy Field Functions 
    bool hasRefreshPolicy() const { return this->refreshPolicy_ != nullptr;};
    void deleteRefreshPolicy() { this->refreshPolicy_ = nullptr;};
    inline string getRefreshPolicy() const { DARABONBA_PTR_GET_DEFAULT(refreshPolicy_, "") };
    inline GetDashboardResponseBody& setRefreshPolicy(string refreshPolicy) { DARABONBA_PTR_SET_VALUE(refreshPolicy_, refreshPolicy) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetDashboardResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // restoredFromVersion Field Functions 
    bool hasRestoredFromVersion() const { return this->restoredFromVersion_ != nullptr;};
    void deleteRestoredFromVersion() { this->restoredFromVersion_ = nullptr;};
    inline string getRestoredFromVersion() const { DARABONBA_PTR_GET_DEFAULT(restoredFromVersion_, "") };
    inline GetDashboardResponseBody& setRestoredFromVersion(string restoredFromVersion) { DARABONBA_PTR_SET_VALUE(restoredFromVersion_, restoredFromVersion) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline GetDashboardResponseBody& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


    // timeZone Field Functions 
    bool hasTimeZone() const { return this->timeZone_ != nullptr;};
    void deleteTimeZone() { this->timeZone_ = nullptr;};
    inline string getTimeZone() const { DARABONBA_PTR_GET_DEFAULT(timeZone_, "") };
    inline GetDashboardResponseBody& setTimeZone(string timeZone) { DARABONBA_PTR_SET_VALUE(timeZone_, timeZone) };


    // version Field Functions 
    bool hasVersion() const { return this->version_ != nullptr;};
    void deleteVersion() { this->version_ = nullptr;};
    inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
    inline GetDashboardResponseBody& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    // viewMode Field Functions 
    bool hasViewMode() const { return this->viewMode_ != nullptr;};
    void deleteViewMode() { this->viewMode_ = nullptr;};
    inline string getViewMode() const { DARABONBA_PTR_GET_DEFAULT(viewMode_, "") };
    inline GetDashboardResponseBody& setViewMode(string viewMode) { DARABONBA_PTR_SET_VALUE(viewMode_, viewMode) };


  protected:
    // The change source.
    shared_ptr<string> changeOrigin_ {};
    // The commit message for the version.
    shared_ptr<string> commitMessage_ {};
    // The secure runtime payload compiled by the server, which is returned when IncludeContent=true. It includes the htmlSource object, validated insight snippets, and contentHash. For the specific structure, refer to the supplementary description of response parameters.
    shared_ptr<string> content_ {};
    // The dashboard metadata object, including the current permission and the concurrency control revision Revision.
    shared_ptr<GetDashboardResponseBody::Dashboard> dashboard_ {};
    // The data update time.
    shared_ptr<int64_t> dataUpdateTime_ {};
    // The JSON string for the confirmed filter values.
    shared_ptr<string> filterValues_ {};
    // The JSON string for the global filter definition.
    shared_ptr<string> filters_ {};
    // The time when the version was created.
    shared_ptr<int64_t> gmtCreate_ {};
    // Indicates whether unpublished changes exist.
    shared_ptr<bool> hasUnpublishedChanges_ {};
    // The JSON string for the insight slot configuration.
    shared_ptr<string> insightSlots_ {};
    // The current permission.
    shared_ptr<string> permission_ {};
    // The current published version number.
    shared_ptr<string> publishedVersion_ {};
    // The list of query configurations and pinned references.
    shared_ptr<vector<GetDashboardResponseBody::Queries>> queries_ {};
    // The refresh interval in seconds.
    shared_ptr<int32_t> refreshIntervalSeconds_ {};
    // The refresh policy.
    shared_ptr<string> refreshPolicy_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The source version number for the restoration.
    shared_ptr<string> restoredFromVersion_ {};
    // The JSON string for the author source code.
    shared_ptr<string> source_ {};
    // The time zone.
    shared_ptr<string> timeZone_ {};
    // The actual returned version number.
    shared_ptr<string> version_ {};
    // The view mode.
    shared_ptr<string> viewMode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ada20260701
#endif
