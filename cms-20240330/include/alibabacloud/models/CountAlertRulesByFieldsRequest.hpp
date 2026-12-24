// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COUNTALERTRULESBYFIELDSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_COUNTALERTRULESBYFIELDSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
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
  class CountAlertRulesByFieldsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CountAlertRulesByFieldsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(bizSource, bizSource_);
      DARABONBA_PTR_TO_JSON(datasourceType, datasourceType_);
      DARABONBA_PTR_TO_JSON(displayNameKeyWord, displayNameKeyWord_);
      DARABONBA_PTR_TO_JSON(enabled, enabled_);
      DARABONBA_PTR_TO_JSON(fieldList, fieldList_);
      DARABONBA_PTR_TO_JSON(labelFilter, labelFilter_);
      DARABONBA_PTR_TO_JSON(notificationFilter, notificationFilter_);
      DARABONBA_PTR_TO_JSON(observeResourceGlobalScope, observeResourceGlobalScope_);
      DARABONBA_PTR_TO_JSON(observeResourceInstanceId, observeResourceInstanceId_);
      DARABONBA_PTR_TO_JSON(observeResourceType, observeResourceType_);
      DARABONBA_PTR_TO_JSON(severityLevels, severityLevels_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, CountAlertRulesByFieldsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(bizSource, bizSource_);
      DARABONBA_PTR_FROM_JSON(datasourceType, datasourceType_);
      DARABONBA_PTR_FROM_JSON(displayNameKeyWord, displayNameKeyWord_);
      DARABONBA_PTR_FROM_JSON(enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(fieldList, fieldList_);
      DARABONBA_PTR_FROM_JSON(labelFilter, labelFilter_);
      DARABONBA_PTR_FROM_JSON(notificationFilter, notificationFilter_);
      DARABONBA_PTR_FROM_JSON(observeResourceGlobalScope, observeResourceGlobalScope_);
      DARABONBA_PTR_FROM_JSON(observeResourceInstanceId, observeResourceInstanceId_);
      DARABONBA_PTR_FROM_JSON(observeResourceType, observeResourceType_);
      DARABONBA_PTR_FROM_JSON(severityLevels, severityLevels_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    CountAlertRulesByFieldsRequest() = default ;
    CountAlertRulesByFieldsRequest(const CountAlertRulesByFieldsRequest &) = default ;
    CountAlertRulesByFieldsRequest(CountAlertRulesByFieldsRequest &&) = default ;
    CountAlertRulesByFieldsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CountAlertRulesByFieldsRequest() = default ;
    CountAlertRulesByFieldsRequest& operator=(const CountAlertRulesByFieldsRequest &) = default ;
    CountAlertRulesByFieldsRequest& operator=(CountAlertRulesByFieldsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizSource_ == nullptr
        && this->datasourceType_ == nullptr && this->displayNameKeyWord_ == nullptr && this->enabled_ == nullptr && this->fieldList_ == nullptr && this->labelFilter_ == nullptr
        && this->notificationFilter_ == nullptr && this->observeResourceGlobalScope_ == nullptr && this->observeResourceInstanceId_ == nullptr && this->observeResourceType_ == nullptr && this->severityLevels_ == nullptr
        && this->status_ == nullptr && this->workspace_ == nullptr; };
    // bizSource Field Functions 
    bool hasBizSource() const { return this->bizSource_ != nullptr;};
    void deleteBizSource() { this->bizSource_ = nullptr;};
    inline string getBizSource() const { DARABONBA_PTR_GET_DEFAULT(bizSource_, "") };
    inline CountAlertRulesByFieldsRequest& setBizSource(string bizSource) { DARABONBA_PTR_SET_VALUE(bizSource_, bizSource) };


    // datasourceType Field Functions 
    bool hasDatasourceType() const { return this->datasourceType_ != nullptr;};
    void deleteDatasourceType() { this->datasourceType_ = nullptr;};
    inline string getDatasourceType() const { DARABONBA_PTR_GET_DEFAULT(datasourceType_, "") };
    inline CountAlertRulesByFieldsRequest& setDatasourceType(string datasourceType) { DARABONBA_PTR_SET_VALUE(datasourceType_, datasourceType) };


    // displayNameKeyWord Field Functions 
    bool hasDisplayNameKeyWord() const { return this->displayNameKeyWord_ != nullptr;};
    void deleteDisplayNameKeyWord() { this->displayNameKeyWord_ = nullptr;};
    inline string getDisplayNameKeyWord() const { DARABONBA_PTR_GET_DEFAULT(displayNameKeyWord_, "") };
    inline CountAlertRulesByFieldsRequest& setDisplayNameKeyWord(string displayNameKeyWord) { DARABONBA_PTR_SET_VALUE(displayNameKeyWord_, displayNameKeyWord) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline CountAlertRulesByFieldsRequest& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // fieldList Field Functions 
    bool hasFieldList() const { return this->fieldList_ != nullptr;};
    void deleteFieldList() { this->fieldList_ = nullptr;};
    inline const vector<string> & getFieldList() const { DARABONBA_PTR_GET_CONST(fieldList_, vector<string>) };
    inline vector<string> getFieldList() { DARABONBA_PTR_GET(fieldList_, vector<string>) };
    inline CountAlertRulesByFieldsRequest& setFieldList(const vector<string> & fieldList) { DARABONBA_PTR_SET_VALUE(fieldList_, fieldList) };
    inline CountAlertRulesByFieldsRequest& setFieldList(vector<string> && fieldList) { DARABONBA_PTR_SET_RVALUE(fieldList_, fieldList) };


    // labelFilter Field Functions 
    bool hasLabelFilter() const { return this->labelFilter_ != nullptr;};
    void deleteLabelFilter() { this->labelFilter_ = nullptr;};
    inline const AlertRuleLabelFilter & getLabelFilter() const { DARABONBA_PTR_GET_CONST(labelFilter_, AlertRuleLabelFilter) };
    inline AlertRuleLabelFilter getLabelFilter() { DARABONBA_PTR_GET(labelFilter_, AlertRuleLabelFilter) };
    inline CountAlertRulesByFieldsRequest& setLabelFilter(const AlertRuleLabelFilter & labelFilter) { DARABONBA_PTR_SET_VALUE(labelFilter_, labelFilter) };
    inline CountAlertRulesByFieldsRequest& setLabelFilter(AlertRuleLabelFilter && labelFilter) { DARABONBA_PTR_SET_RVALUE(labelFilter_, labelFilter) };


    // notificationFilter Field Functions 
    bool hasNotificationFilter() const { return this->notificationFilter_ != nullptr;};
    void deleteNotificationFilter() { this->notificationFilter_ = nullptr;};
    inline const AlertRuleNotificationFilter & getNotificationFilter() const { DARABONBA_PTR_GET_CONST(notificationFilter_, AlertRuleNotificationFilter) };
    inline AlertRuleNotificationFilter getNotificationFilter() { DARABONBA_PTR_GET(notificationFilter_, AlertRuleNotificationFilter) };
    inline CountAlertRulesByFieldsRequest& setNotificationFilter(const AlertRuleNotificationFilter & notificationFilter) { DARABONBA_PTR_SET_VALUE(notificationFilter_, notificationFilter) };
    inline CountAlertRulesByFieldsRequest& setNotificationFilter(AlertRuleNotificationFilter && notificationFilter) { DARABONBA_PTR_SET_RVALUE(notificationFilter_, notificationFilter) };


    // observeResourceGlobalScope Field Functions 
    bool hasObserveResourceGlobalScope() const { return this->observeResourceGlobalScope_ != nullptr;};
    void deleteObserveResourceGlobalScope() { this->observeResourceGlobalScope_ = nullptr;};
    inline bool getObserveResourceGlobalScope() const { DARABONBA_PTR_GET_DEFAULT(observeResourceGlobalScope_, false) };
    inline CountAlertRulesByFieldsRequest& setObserveResourceGlobalScope(bool observeResourceGlobalScope) { DARABONBA_PTR_SET_VALUE(observeResourceGlobalScope_, observeResourceGlobalScope) };


    // observeResourceInstanceId Field Functions 
    bool hasObserveResourceInstanceId() const { return this->observeResourceInstanceId_ != nullptr;};
    void deleteObserveResourceInstanceId() { this->observeResourceInstanceId_ = nullptr;};
    inline string getObserveResourceInstanceId() const { DARABONBA_PTR_GET_DEFAULT(observeResourceInstanceId_, "") };
    inline CountAlertRulesByFieldsRequest& setObserveResourceInstanceId(string observeResourceInstanceId) { DARABONBA_PTR_SET_VALUE(observeResourceInstanceId_, observeResourceInstanceId) };


    // observeResourceType Field Functions 
    bool hasObserveResourceType() const { return this->observeResourceType_ != nullptr;};
    void deleteObserveResourceType() { this->observeResourceType_ = nullptr;};
    inline string getObserveResourceType() const { DARABONBA_PTR_GET_DEFAULT(observeResourceType_, "") };
    inline CountAlertRulesByFieldsRequest& setObserveResourceType(string observeResourceType) { DARABONBA_PTR_SET_VALUE(observeResourceType_, observeResourceType) };


    // severityLevels Field Functions 
    bool hasSeverityLevels() const { return this->severityLevels_ != nullptr;};
    void deleteSeverityLevels() { this->severityLevels_ = nullptr;};
    inline string getSeverityLevels() const { DARABONBA_PTR_GET_DEFAULT(severityLevels_, "") };
    inline CountAlertRulesByFieldsRequest& setSeverityLevels(string severityLevels) { DARABONBA_PTR_SET_VALUE(severityLevels_, severityLevels) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CountAlertRulesByFieldsRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline CountAlertRulesByFieldsRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The business source, which is the monitoring type. The valid values are the same as the app codes in CloudMonitor 2.0.
    shared_ptr<string> bizSource_ {};
    // Filters alert rules by data source type. For example, `ENTITY_DS` indicates an entity data source.
    shared_ptr<string> datasourceType_ {};
    // The keyword contained in the display name of the rule.
    shared_ptr<string> displayNameKeyWord_ {};
    // Specifies whether the rule is enabled.
    shared_ptr<bool> enabled_ {};
    // The names of the fields used for aggregation. Valid values: status, level, workspace, enabled, and bizSource.
    shared_ptr<vector<string>> fieldList_ {};
    // The filter condition for rule tags.
    shared_ptr<AlertRuleLabelFilter> labelFilter_ {};
    // The filter list for notification recipients.
    shared_ptr<AlertRuleNotificationFilter> notificationFilter_ {};
    // Filters alert rules by the scope of monitored resources. A value of `true` includes only rules that monitor all resources. A value of `false` includes only rules that monitor specific resources, and you must also specify observeResourceInstanceId. If observeResourceInstanceId is specified, this parameter is processed as `false`.
    shared_ptr<bool> observeResourceGlobalScope_ {};
    // Filters alert rules by resource instance ID. If specified, only rules that do not monitor all resources and include this ID in the monitored resource list are included in the statistics.
    shared_ptr<string> observeResourceInstanceId_ {};
    // Filters alert rules by the type of monitored resources. For example, `acs.polardb.cluster` indicates a PolarDB cluster.
    shared_ptr<string> observeResourceType_ {};
    // Filters alert rules by the configured severity levels. Valid values: `CRITICAL`, `ERROR`, `WARNING`, and `INFO`. Separate multiple levels with commas (`,`). Rules that match any of the specified levels are included in the statistics.
    shared_ptr<string> severityLevels_ {};
    // The status used to filter alert rules. Valid values: OK, ALARM, and NODATA.
    shared_ptr<string> status_ {};
    // The name of the workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
