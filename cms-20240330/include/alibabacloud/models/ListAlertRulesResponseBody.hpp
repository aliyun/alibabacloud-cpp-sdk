// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTRULESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTRULESRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/AlertRuleCondition.hpp>
#include <alibabacloud/models/AlertRuleDataSource.hpp>
#include <alibabacloud/models/AlertRuleQuery.hpp>
#include <alibabacloud/models/AlertRuleSend.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAlertRulesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertRulesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(totalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertRulesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(totalCount, totalCount_);
    };
    ListAlertRulesResponseBody() = default ;
    ListAlertRulesResponseBody(const ListAlertRulesResponseBody &) = default ;
    ListAlertRulesResponseBody(ListAlertRulesResponseBody &&) = default ;
    ListAlertRulesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertRulesResponseBody() = default ;
    ListAlertRulesResponseBody& operator=(const ListAlertRulesResponseBody &) = default ;
    ListAlertRulesResponseBody& operator=(ListAlertRulesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(alertRuleId, alertRuleId_);
        DARABONBA_PTR_TO_JSON(annotations, annotations_);
        DARABONBA_PTR_TO_JSON(bizSource, bizSource_);
        DARABONBA_PTR_TO_JSON(condition, condition_);
        DARABONBA_PTR_TO_JSON(createdBy, createdBy_);
        DARABONBA_PTR_TO_JSON(datasource, datasource_);
        DARABONBA_PTR_TO_JSON(datasourceType, datasourceType_);
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(gmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(gmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(interval, interval_);
        DARABONBA_PTR_TO_JSON(labels, labels_);
        DARABONBA_PTR_TO_JSON(level, level_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(observeResourceGlobalScope, observeResourceGlobalScope_);
        DARABONBA_PTR_TO_JSON(observeResourceList, observeResourceList_);
        DARABONBA_PTR_TO_JSON(observeResourceType, observeResourceType_);
        DARABONBA_PTR_TO_JSON(query, query_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(send, send_);
        DARABONBA_PTR_TO_JSON(severityFlags, severityFlags_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(workspace, workspace_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(alertRuleId, alertRuleId_);
        DARABONBA_PTR_FROM_JSON(annotations, annotations_);
        DARABONBA_PTR_FROM_JSON(bizSource, bizSource_);
        DARABONBA_PTR_FROM_JSON(condition, condition_);
        DARABONBA_PTR_FROM_JSON(createdBy, createdBy_);
        DARABONBA_PTR_FROM_JSON(datasource, datasource_);
        DARABONBA_PTR_FROM_JSON(datasourceType, datasourceType_);
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(gmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(gmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(interval, interval_);
        DARABONBA_PTR_FROM_JSON(labels, labels_);
        DARABONBA_PTR_FROM_JSON(level, level_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(observeResourceGlobalScope, observeResourceGlobalScope_);
        DARABONBA_PTR_FROM_JSON(observeResourceList, observeResourceList_);
        DARABONBA_PTR_FROM_JSON(observeResourceType, observeResourceType_);
        DARABONBA_PTR_FROM_JSON(query, query_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(send, send_);
        DARABONBA_PTR_FROM_JSON(severityFlags, severityFlags_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(workspace, workspace_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->alertRuleId_ == nullptr
        && this->annotations_ == nullptr && this->bizSource_ == nullptr && this->condition_ == nullptr && this->createdBy_ == nullptr && this->datasource_ == nullptr
        && this->datasourceType_ == nullptr && this->displayName_ == nullptr && this->enabled_ == nullptr && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr
        && this->interval_ == nullptr && this->labels_ == nullptr && this->level_ == nullptr && this->message_ == nullptr && this->observeResourceGlobalScope_ == nullptr
        && this->observeResourceList_ == nullptr && this->observeResourceType_ == nullptr && this->query_ == nullptr && this->regionId_ == nullptr && this->send_ == nullptr
        && this->severityFlags_ == nullptr && this->status_ == nullptr && this->workspace_ == nullptr; };
      // alertRuleId Field Functions 
      bool hasAlertRuleId() const { return this->alertRuleId_ != nullptr;};
      void deleteAlertRuleId() { this->alertRuleId_ = nullptr;};
      inline string getAlertRuleId() const { DARABONBA_PTR_GET_DEFAULT(alertRuleId_, "") };
      inline Data& setAlertRuleId(string alertRuleId) { DARABONBA_PTR_SET_VALUE(alertRuleId_, alertRuleId) };


      // annotations Field Functions 
      bool hasAnnotations() const { return this->annotations_ != nullptr;};
      void deleteAnnotations() { this->annotations_ = nullptr;};
      inline const map<string, string> & getAnnotations() const { DARABONBA_PTR_GET_CONST(annotations_, map<string, string>) };
      inline map<string, string> getAnnotations() { DARABONBA_PTR_GET(annotations_, map<string, string>) };
      inline Data& setAnnotations(const map<string, string> & annotations) { DARABONBA_PTR_SET_VALUE(annotations_, annotations) };
      inline Data& setAnnotations(map<string, string> && annotations) { DARABONBA_PTR_SET_RVALUE(annotations_, annotations) };


      // bizSource Field Functions 
      bool hasBizSource() const { return this->bizSource_ != nullptr;};
      void deleteBizSource() { this->bizSource_ = nullptr;};
      inline string getBizSource() const { DARABONBA_PTR_GET_DEFAULT(bizSource_, "") };
      inline Data& setBizSource(string bizSource) { DARABONBA_PTR_SET_VALUE(bizSource_, bizSource) };


      // condition Field Functions 
      bool hasCondition() const { return this->condition_ != nullptr;};
      void deleteCondition() { this->condition_ = nullptr;};
      inline const AlertRuleCondition & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, AlertRuleCondition) };
      inline AlertRuleCondition getCondition() { DARABONBA_PTR_GET(condition_, AlertRuleCondition) };
      inline Data& setCondition(const AlertRuleCondition & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
      inline Data& setCondition(AlertRuleCondition && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


      // createdBy Field Functions 
      bool hasCreatedBy() const { return this->createdBy_ != nullptr;};
      void deleteCreatedBy() { this->createdBy_ = nullptr;};
      inline string getCreatedBy() const { DARABONBA_PTR_GET_DEFAULT(createdBy_, "") };
      inline Data& setCreatedBy(string createdBy) { DARABONBA_PTR_SET_VALUE(createdBy_, createdBy) };


      // datasource Field Functions 
      bool hasDatasource() const { return this->datasource_ != nullptr;};
      void deleteDatasource() { this->datasource_ = nullptr;};
      inline const AlertRuleDataSource & getDatasource() const { DARABONBA_PTR_GET_CONST(datasource_, AlertRuleDataSource) };
      inline AlertRuleDataSource getDatasource() { DARABONBA_PTR_GET(datasource_, AlertRuleDataSource) };
      inline Data& setDatasource(const AlertRuleDataSource & datasource) { DARABONBA_PTR_SET_VALUE(datasource_, datasource) };
      inline Data& setDatasource(AlertRuleDataSource && datasource) { DARABONBA_PTR_SET_RVALUE(datasource_, datasource) };


      // datasourceType Field Functions 
      bool hasDatasourceType() const { return this->datasourceType_ != nullptr;};
      void deleteDatasourceType() { this->datasourceType_ = nullptr;};
      inline string getDatasourceType() const { DARABONBA_PTR_GET_DEFAULT(datasourceType_, "") };
      inline Data& setDatasourceType(string datasourceType) { DARABONBA_PTR_SET_VALUE(datasourceType_, datasourceType) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Data& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Data& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline Data& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline int64_t getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, 0L) };
      inline Data& setGmtModified(int64_t gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // interval Field Functions 
      bool hasInterval() const { return this->interval_ != nullptr;};
      void deleteInterval() { this->interval_ = nullptr;};
      inline int64_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0L) };
      inline Data& setInterval(int64_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline const map<string, string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, string>) };
      inline map<string, string> getLabels() { DARABONBA_PTR_GET(labels_, map<string, string>) };
      inline Data& setLabels(const map<string, string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
      inline Data& setLabels(map<string, string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


      // level Field Functions 
      bool hasLevel() const { return this->level_ != nullptr;};
      void deleteLevel() { this->level_ = nullptr;};
      inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
      inline Data& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Data& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // observeResourceGlobalScope Field Functions 
      bool hasObserveResourceGlobalScope() const { return this->observeResourceGlobalScope_ != nullptr;};
      void deleteObserveResourceGlobalScope() { this->observeResourceGlobalScope_ = nullptr;};
      inline bool getObserveResourceGlobalScope() const { DARABONBA_PTR_GET_DEFAULT(observeResourceGlobalScope_, false) };
      inline Data& setObserveResourceGlobalScope(bool observeResourceGlobalScope) { DARABONBA_PTR_SET_VALUE(observeResourceGlobalScope_, observeResourceGlobalScope) };


      // observeResourceList Field Functions 
      bool hasObserveResourceList() const { return this->observeResourceList_ != nullptr;};
      void deleteObserveResourceList() { this->observeResourceList_ = nullptr;};
      inline string getObserveResourceList() const { DARABONBA_PTR_GET_DEFAULT(observeResourceList_, "") };
      inline Data& setObserveResourceList(string observeResourceList) { DARABONBA_PTR_SET_VALUE(observeResourceList_, observeResourceList) };


      // observeResourceType Field Functions 
      bool hasObserveResourceType() const { return this->observeResourceType_ != nullptr;};
      void deleteObserveResourceType() { this->observeResourceType_ = nullptr;};
      inline string getObserveResourceType() const { DARABONBA_PTR_GET_DEFAULT(observeResourceType_, "") };
      inline Data& setObserveResourceType(string observeResourceType) { DARABONBA_PTR_SET_VALUE(observeResourceType_, observeResourceType) };


      // query Field Functions 
      bool hasQuery() const { return this->query_ != nullptr;};
      void deleteQuery() { this->query_ = nullptr;};
      inline const AlertRuleQuery & getQuery() const { DARABONBA_PTR_GET_CONST(query_, AlertRuleQuery) };
      inline AlertRuleQuery getQuery() { DARABONBA_PTR_GET(query_, AlertRuleQuery) };
      inline Data& setQuery(const AlertRuleQuery & query) { DARABONBA_PTR_SET_VALUE(query_, query) };
      inline Data& setQuery(AlertRuleQuery && query) { DARABONBA_PTR_SET_RVALUE(query_, query) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Data& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // send Field Functions 
      bool hasSend() const { return this->send_ != nullptr;};
      void deleteSend() { this->send_ = nullptr;};
      inline const AlertRuleSend & getSend() const { DARABONBA_PTR_GET_CONST(send_, AlertRuleSend) };
      inline AlertRuleSend getSend() { DARABONBA_PTR_GET(send_, AlertRuleSend) };
      inline Data& setSend(const AlertRuleSend & send) { DARABONBA_PTR_SET_VALUE(send_, send) };
      inline Data& setSend(AlertRuleSend && send) { DARABONBA_PTR_SET_RVALUE(send_, send) };


      // severityFlags Field Functions 
      bool hasSeverityFlags() const { return this->severityFlags_ != nullptr;};
      void deleteSeverityFlags() { this->severityFlags_ = nullptr;};
      inline int32_t getSeverityFlags() const { DARABONBA_PTR_GET_DEFAULT(severityFlags_, 0) };
      inline Data& setSeverityFlags(int32_t severityFlags) { DARABONBA_PTR_SET_VALUE(severityFlags_, severityFlags) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // workspace Field Functions 
      bool hasWorkspace() const { return this->workspace_ != nullptr;};
      void deleteWorkspace() { this->workspace_ = nullptr;};
      inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
      inline Data& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


    protected:
      // The unique ID of the alert rule.
      shared_ptr<string> alertRuleId_ {};
      // The annotations.
      shared_ptr<map<string, string>> annotations_ {};
      // The business source, which indicates the monitoring type and serves as the business source identifier for the rule.
      shared_ptr<string> bizSource_ {};
      // The alert condition.
      shared_ptr<AlertRuleCondition> condition_ {};
      // A read-only property that indicates the caller who created the rule if it was not manually created by a user, such as rules from automatic creation in the integration center.
      shared_ptr<string> createdBy_ {};
      // The datasource config.
      shared_ptr<AlertRuleDataSource> datasource_ {};
      // The data source type of the alert rule, which is the same as datasource.type. Examples include CMS_BASIC_DS for the CloudMonitor basic monitoring data source and PROMETHEUS_DS for the Prometheus data source.
      shared_ptr<string> datasourceType_ {};
      // The display name.
      shared_ptr<string> displayName_ {};
      // Specifies whether the alert rule is enabled.
      shared_ptr<bool> enabled_ {};
      // The creation time.
      shared_ptr<int64_t> gmtCreate_ {};
      // The modification time.
      shared_ptr<int64_t> gmtModified_ {};
      // The alert check interval, in seconds.
      shared_ptr<int64_t> interval_ {};
      // The labels of the alert rule, which are active and can be used to filter rules or alert events generated by this rule.
      shared_ptr<map<string, string>> labels_ {};
      // The alert level.
      shared_ptr<string> level_ {};
      // The notification message content of the alert rule.
      shared_ptr<string> message_ {};
      // Specifies whether the alert rule applies to all resources of the specified type in the account and region. A value of true indicates a global scope, and false indicates a non-global scope. This field does not indicate whether the rule is enabled; the enabled status is represented by the enabled field.
      shared_ptr<bool> observeResourceGlobalScope_ {};
      // The list of monitored resource IDs associated with the alert rule, represented as a comma-separated string rather than a JSON array. Depending on the resource type, this may include APM service IDs, instance IDs, monitoring task IDs, bucket names, or group IDs.
      shared_ptr<string> observeResourceList_ {};
      // The monitored resource or entity type associated with the alert rule, such as acs.ecs.instance for ECS instances or apm.service for APM services.
      shared_ptr<string> observeResourceType_ {};
      // The alert query configuration.
      shared_ptr<AlertRuleQuery> query_ {};
      // The region ID.
      shared_ptr<string> regionId_ {};
      // The alert sending configuration.
      shared_ptr<AlertRuleSend> send_ {};
      // The bitmap of alert severity levels configured for the rule, not a single level number or the currently triggered level. CRITICAL, ERROR, WARNING, and INFO correspond to bit values 1, 2, 4, and 8, respectively. Multiple levels are combined using bitwise OR. For example, 3 indicates that both CRITICAL and ERROR are configured. The levels are preferentially extracted from the alert condition; if unavailable, the outermost level of the rule is used.
      shared_ptr<int32_t> severityFlags_ {};
      // The current alert status of the rule.
      shared_ptr<string> status_ {};
      // The workspace identifier to which the alert rule belongs. The business source is represented by bizSource, which is different from the workspace.
      shared_ptr<string> workspace_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr
        && this->totalCount_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<ListAlertRulesResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<ListAlertRulesResponseBody::Data>) };
    inline vector<ListAlertRulesResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<ListAlertRulesResponseBody::Data>) };
    inline ListAlertRulesResponseBody& setData(const vector<ListAlertRulesResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline ListAlertRulesResponseBody& setData(vector<ListAlertRulesResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAlertRulesResponseBody& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAlertRulesResponseBody& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListAlertRulesResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAlertRulesResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListAlertRulesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListAlertRulesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The list of alert rules that meet the query conditions.
    shared_ptr<vector<ListAlertRulesResponseBody::Data>> data_ {};
    // The maximum number of results to return.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The page number. Default value: 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page.
    shared_ptr<int32_t> pageSize_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The total number of alert rules that meet the conditions.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
