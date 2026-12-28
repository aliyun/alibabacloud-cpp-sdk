// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTALERTRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTALERTRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AlertRuleLabelFilter.hpp>
#include <alibabacloud/models/AlertRuleNotificationFilter.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ListAlertRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListAlertRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleId, alertRuleId_);
      DARABONBA_PTR_TO_JSON(bizSource, bizSource_);
      DARABONBA_PTR_TO_JSON(datasourceType, datasourceType_);
      DARABONBA_PTR_TO_JSON(displayNameKeyWord, displayNameKeyWord_);
      DARABONBA_PTR_TO_JSON(enabled, enabled_);
      DARABONBA_PTR_TO_JSON(labelFilter, labelFilter_);
      DARABONBA_PTR_TO_JSON(maxResults, maxResults_);
      DARABONBA_PTR_TO_JSON(nextToken, nextToken_);
      DARABONBA_PTR_TO_JSON(notificationFilter, notificationFilter_);
      DARABONBA_PTR_TO_JSON(notifyStrategyId, notifyStrategyId_);
      DARABONBA_PTR_TO_JSON(observeResourceGlobalScope, observeResourceGlobalScope_);
      DARABONBA_PTR_TO_JSON(observeResourceInstanceId, observeResourceInstanceId_);
      DARABONBA_PTR_TO_JSON(observeResourceType, observeResourceType_);
      DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(partitionKey, partitionKey_);
      DARABONBA_PTR_TO_JSON(severityLevels, severityLevels_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ListAlertRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleId, alertRuleId_);
      DARABONBA_PTR_FROM_JSON(bizSource, bizSource_);
      DARABONBA_PTR_FROM_JSON(datasourceType, datasourceType_);
      DARABONBA_PTR_FROM_JSON(displayNameKeyWord, displayNameKeyWord_);
      DARABONBA_PTR_FROM_JSON(enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(labelFilter, labelFilter_);
      DARABONBA_PTR_FROM_JSON(maxResults, maxResults_);
      DARABONBA_PTR_FROM_JSON(nextToken, nextToken_);
      DARABONBA_PTR_FROM_JSON(notificationFilter, notificationFilter_);
      DARABONBA_PTR_FROM_JSON(notifyStrategyId, notifyStrategyId_);
      DARABONBA_PTR_FROM_JSON(observeResourceGlobalScope, observeResourceGlobalScope_);
      DARABONBA_PTR_FROM_JSON(observeResourceInstanceId, observeResourceInstanceId_);
      DARABONBA_PTR_FROM_JSON(observeResourceType, observeResourceType_);
      DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(partitionKey, partitionKey_);
      DARABONBA_PTR_FROM_JSON(severityLevels, severityLevels_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ListAlertRulesRequest() = default ;
    ListAlertRulesRequest(const ListAlertRulesRequest &) = default ;
    ListAlertRulesRequest(ListAlertRulesRequest &&) = default ;
    ListAlertRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListAlertRulesRequest() = default ;
    ListAlertRulesRequest& operator=(const ListAlertRulesRequest &) = default ;
    ListAlertRulesRequest& operator=(ListAlertRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRuleId_ == nullptr
        && this->bizSource_ == nullptr && this->datasourceType_ == nullptr && this->displayNameKeyWord_ == nullptr && this->enabled_ == nullptr && this->labelFilter_ == nullptr
        && this->maxResults_ == nullptr && this->nextToken_ == nullptr && this->notificationFilter_ == nullptr && this->notifyStrategyId_ == nullptr && this->observeResourceGlobalScope_ == nullptr
        && this->observeResourceInstanceId_ == nullptr && this->observeResourceType_ == nullptr && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->partitionKey_ == nullptr
        && this->severityLevels_ == nullptr && this->status_ == nullptr && this->workspace_ == nullptr; };
    // alertRuleId Field Functions 
    bool hasAlertRuleId() const { return this->alertRuleId_ != nullptr;};
    void deleteAlertRuleId() { this->alertRuleId_ = nullptr;};
    inline string getAlertRuleId() const { DARABONBA_PTR_GET_DEFAULT(alertRuleId_, "") };
    inline ListAlertRulesRequest& setAlertRuleId(string alertRuleId) { DARABONBA_PTR_SET_VALUE(alertRuleId_, alertRuleId) };


    // bizSource Field Functions 
    bool hasBizSource() const { return this->bizSource_ != nullptr;};
    void deleteBizSource() { this->bizSource_ = nullptr;};
    inline string getBizSource() const { DARABONBA_PTR_GET_DEFAULT(bizSource_, "") };
    inline ListAlertRulesRequest& setBizSource(string bizSource) { DARABONBA_PTR_SET_VALUE(bizSource_, bizSource) };


    // datasourceType Field Functions 
    bool hasDatasourceType() const { return this->datasourceType_ != nullptr;};
    void deleteDatasourceType() { this->datasourceType_ = nullptr;};
    inline string getDatasourceType() const { DARABONBA_PTR_GET_DEFAULT(datasourceType_, "") };
    inline ListAlertRulesRequest& setDatasourceType(string datasourceType) { DARABONBA_PTR_SET_VALUE(datasourceType_, datasourceType) };


    // displayNameKeyWord Field Functions 
    bool hasDisplayNameKeyWord() const { return this->displayNameKeyWord_ != nullptr;};
    void deleteDisplayNameKeyWord() { this->displayNameKeyWord_ = nullptr;};
    inline string getDisplayNameKeyWord() const { DARABONBA_PTR_GET_DEFAULT(displayNameKeyWord_, "") };
    inline ListAlertRulesRequest& setDisplayNameKeyWord(string displayNameKeyWord) { DARABONBA_PTR_SET_VALUE(displayNameKeyWord_, displayNameKeyWord) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline ListAlertRulesRequest& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // labelFilter Field Functions 
    bool hasLabelFilter() const { return this->labelFilter_ != nullptr;};
    void deleteLabelFilter() { this->labelFilter_ = nullptr;};
    inline const AlertRuleLabelFilter & getLabelFilter() const { DARABONBA_PTR_GET_CONST(labelFilter_, AlertRuleLabelFilter) };
    inline AlertRuleLabelFilter getLabelFilter() { DARABONBA_PTR_GET(labelFilter_, AlertRuleLabelFilter) };
    inline ListAlertRulesRequest& setLabelFilter(const AlertRuleLabelFilter & labelFilter) { DARABONBA_PTR_SET_VALUE(labelFilter_, labelFilter) };
    inline ListAlertRulesRequest& setLabelFilter(AlertRuleLabelFilter && labelFilter) { DARABONBA_PTR_SET_RVALUE(labelFilter_, labelFilter) };


    // maxResults Field Functions 
    bool hasMaxResults() const { return this->maxResults_ != nullptr;};
    void deleteMaxResults() { this->maxResults_ = nullptr;};
    inline int32_t getMaxResults() const { DARABONBA_PTR_GET_DEFAULT(maxResults_, 0) };
    inline ListAlertRulesRequest& setMaxResults(int32_t maxResults) { DARABONBA_PTR_SET_VALUE(maxResults_, maxResults) };


    // nextToken Field Functions 
    bool hasNextToken() const { return this->nextToken_ != nullptr;};
    void deleteNextToken() { this->nextToken_ = nullptr;};
    inline string getNextToken() const { DARABONBA_PTR_GET_DEFAULT(nextToken_, "") };
    inline ListAlertRulesRequest& setNextToken(string nextToken) { DARABONBA_PTR_SET_VALUE(nextToken_, nextToken) };


    // notificationFilter Field Functions 
    bool hasNotificationFilter() const { return this->notificationFilter_ != nullptr;};
    void deleteNotificationFilter() { this->notificationFilter_ = nullptr;};
    inline const AlertRuleNotificationFilter & getNotificationFilter() const { DARABONBA_PTR_GET_CONST(notificationFilter_, AlertRuleNotificationFilter) };
    inline AlertRuleNotificationFilter getNotificationFilter() { DARABONBA_PTR_GET(notificationFilter_, AlertRuleNotificationFilter) };
    inline ListAlertRulesRequest& setNotificationFilter(const AlertRuleNotificationFilter & notificationFilter) { DARABONBA_PTR_SET_VALUE(notificationFilter_, notificationFilter) };
    inline ListAlertRulesRequest& setNotificationFilter(AlertRuleNotificationFilter && notificationFilter) { DARABONBA_PTR_SET_RVALUE(notificationFilter_, notificationFilter) };


    // notifyStrategyId Field Functions 
    bool hasNotifyStrategyId() const { return this->notifyStrategyId_ != nullptr;};
    void deleteNotifyStrategyId() { this->notifyStrategyId_ = nullptr;};
    inline string getNotifyStrategyId() const { DARABONBA_PTR_GET_DEFAULT(notifyStrategyId_, "") };
    inline ListAlertRulesRequest& setNotifyStrategyId(string notifyStrategyId) { DARABONBA_PTR_SET_VALUE(notifyStrategyId_, notifyStrategyId) };


    // observeResourceGlobalScope Field Functions 
    bool hasObserveResourceGlobalScope() const { return this->observeResourceGlobalScope_ != nullptr;};
    void deleteObserveResourceGlobalScope() { this->observeResourceGlobalScope_ = nullptr;};
    inline bool getObserveResourceGlobalScope() const { DARABONBA_PTR_GET_DEFAULT(observeResourceGlobalScope_, false) };
    inline ListAlertRulesRequest& setObserveResourceGlobalScope(bool observeResourceGlobalScope) { DARABONBA_PTR_SET_VALUE(observeResourceGlobalScope_, observeResourceGlobalScope) };


    // observeResourceInstanceId Field Functions 
    bool hasObserveResourceInstanceId() const { return this->observeResourceInstanceId_ != nullptr;};
    void deleteObserveResourceInstanceId() { this->observeResourceInstanceId_ = nullptr;};
    inline string getObserveResourceInstanceId() const { DARABONBA_PTR_GET_DEFAULT(observeResourceInstanceId_, "") };
    inline ListAlertRulesRequest& setObserveResourceInstanceId(string observeResourceInstanceId) { DARABONBA_PTR_SET_VALUE(observeResourceInstanceId_, observeResourceInstanceId) };


    // observeResourceType Field Functions 
    bool hasObserveResourceType() const { return this->observeResourceType_ != nullptr;};
    void deleteObserveResourceType() { this->observeResourceType_ = nullptr;};
    inline string getObserveResourceType() const { DARABONBA_PTR_GET_DEFAULT(observeResourceType_, "") };
    inline ListAlertRulesRequest& setObserveResourceType(string observeResourceType) { DARABONBA_PTR_SET_VALUE(observeResourceType_, observeResourceType) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListAlertRulesRequest& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListAlertRulesRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // partitionKey Field Functions 
    bool hasPartitionKey() const { return this->partitionKey_ != nullptr;};
    void deletePartitionKey() { this->partitionKey_ = nullptr;};
    inline string getPartitionKey() const { DARABONBA_PTR_GET_DEFAULT(partitionKey_, "") };
    inline ListAlertRulesRequest& setPartitionKey(string partitionKey) { DARABONBA_PTR_SET_VALUE(partitionKey_, partitionKey) };


    // severityLevels Field Functions 
    bool hasSeverityLevels() const { return this->severityLevels_ != nullptr;};
    void deleteSeverityLevels() { this->severityLevels_ = nullptr;};
    inline string getSeverityLevels() const { DARABONBA_PTR_GET_DEFAULT(severityLevels_, "") };
    inline ListAlertRulesRequest& setSeverityLevels(string severityLevels) { DARABONBA_PTR_SET_VALUE(severityLevels_, severityLevels) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline ListAlertRulesRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ListAlertRulesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The UUID of the alert rule.
    shared_ptr<string> alertRuleId_ {};
    // The business source, which indicates the monitoring type.
    shared_ptr<string> bizSource_ {};
    // The data source type used to filter alert rules, such as CMS_BASIC_DS for the CloudMonitor basic monitoring data source or PROMETHEUS_DS for the Prometheus data source.
    shared_ptr<string> datasourceType_ {};
    // The keyword contained in the display name of the alert rule.
    shared_ptr<string> displayNameKeyWord_ {};
    // Specifies whether the alert rule is enabled.
    shared_ptr<bool> enabled_ {};
    // The labels used to filter alert rules.
    shared_ptr<AlertRuleLabelFilter> labelFilter_ {};
    // The maximum number of entries to return.
    shared_ptr<int32_t> maxResults_ {};
    // The pagination token.
    shared_ptr<string> nextToken_ {};
    // The notification recipients used to filter alert rules.
    shared_ptr<AlertRuleNotificationFilter> notificationFilter_ {};
    // The ID of the associated notification policy used to filter alert rules. This matches the ID of the first notification policy in the send.notifyStrategies configuration of the alert rule.
    shared_ptr<string> notifyStrategyId_ {};
    // Specifies whether to filter by the global scope of the monitored resources. A value of true indicates that the alert rule applies to all resources of the specified type in the account and region. A value of false indicates that the alert rule does not apply to all resources. If observeResourceInstanceId is specified, the API queries non-global scopes, and this parameter is overridden to false even if true is passed.
    shared_ptr<bool> observeResourceGlobalScope_ {};
    // The monitored resource instance or observation group ID used to filter alert rules. Only non-global rules are returned, and the resource ID list of the rule must contain this ID. For observation groups synchronized from CloudMonitor 1.0, the original group ID is also matched.
    shared_ptr<string> observeResourceInstanceId_ {};
    // The monitored resource or entity type associated with the alert rule, used for filtering. Examples include acs.ecs.instance for ECS instances and apm.service for APM services.
    shared_ptr<string> observeResourceType_ {};
    // The page number. Pages start from 1.
    shared_ptr<int32_t> pageNumber_ {};
    // The number of entries per page. Default value: 10.
    shared_ptr<int32_t> pageSize_ {};
    // The tenant partition key used to filter alert rules. The partition key is the QwenCloud UID, which is different from the workspace identifier.
    shared_ptr<string> partitionKey_ {};
    // The alert severity levels configured for the rule, used for filtering. Separate multiple levels with commas (,). The values are case-insensitive, and rules matching any specified level are returned. Valid values: CRITICAL, ERROR, WARNING, and INFO. If this parameter is not specified or is left empty, rules are not filtered by severity level. Unrecognized levels return a parameter error.
    shared_ptr<string> severityLevels_ {};
    // The status used to filter alert rules.
    shared_ptr<string> status_ {};
    // The workspace used to filter alert rules.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
