// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COUNTALERTRULESBYFIELDSSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_COUNTALERTRULESBYFIELDSSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CountAlertRulesByFieldsShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CountAlertRulesByFieldsShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(bizSource, bizSource_);
      DARABONBA_PTR_TO_JSON(datasourceType, datasourceType_);
      DARABONBA_PTR_TO_JSON(displayNameKeyWord, displayNameKeyWord_);
      DARABONBA_PTR_TO_JSON(enabled, enabled_);
      DARABONBA_PTR_TO_JSON(fieldList, fieldListShrink_);
      DARABONBA_PTR_TO_JSON(labelFilter, labelFilterShrink_);
      DARABONBA_PTR_TO_JSON(notificationFilter, notificationFilterShrink_);
      DARABONBA_PTR_TO_JSON(observeResourceGlobalScope, observeResourceGlobalScope_);
      DARABONBA_PTR_TO_JSON(observeResourceInstanceId, observeResourceInstanceId_);
      DARABONBA_PTR_TO_JSON(observeResourceType, observeResourceType_);
      DARABONBA_PTR_TO_JSON(severityLevels, severityLevels_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, CountAlertRulesByFieldsShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(bizSource, bizSource_);
      DARABONBA_PTR_FROM_JSON(datasourceType, datasourceType_);
      DARABONBA_PTR_FROM_JSON(displayNameKeyWord, displayNameKeyWord_);
      DARABONBA_PTR_FROM_JSON(enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(fieldList, fieldListShrink_);
      DARABONBA_PTR_FROM_JSON(labelFilter, labelFilterShrink_);
      DARABONBA_PTR_FROM_JSON(notificationFilter, notificationFilterShrink_);
      DARABONBA_PTR_FROM_JSON(observeResourceGlobalScope, observeResourceGlobalScope_);
      DARABONBA_PTR_FROM_JSON(observeResourceInstanceId, observeResourceInstanceId_);
      DARABONBA_PTR_FROM_JSON(observeResourceType, observeResourceType_);
      DARABONBA_PTR_FROM_JSON(severityLevels, severityLevels_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    CountAlertRulesByFieldsShrinkRequest() = default ;
    CountAlertRulesByFieldsShrinkRequest(const CountAlertRulesByFieldsShrinkRequest &) = default ;
    CountAlertRulesByFieldsShrinkRequest(CountAlertRulesByFieldsShrinkRequest &&) = default ;
    CountAlertRulesByFieldsShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CountAlertRulesByFieldsShrinkRequest() = default ;
    CountAlertRulesByFieldsShrinkRequest& operator=(const CountAlertRulesByFieldsShrinkRequest &) = default ;
    CountAlertRulesByFieldsShrinkRequest& operator=(CountAlertRulesByFieldsShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizSource_ == nullptr
        && this->datasourceType_ == nullptr && this->displayNameKeyWord_ == nullptr && this->enabled_ == nullptr && this->fieldListShrink_ == nullptr && this->labelFilterShrink_ == nullptr
        && this->notificationFilterShrink_ == nullptr && this->observeResourceGlobalScope_ == nullptr && this->observeResourceInstanceId_ == nullptr && this->observeResourceType_ == nullptr && this->severityLevels_ == nullptr
        && this->status_ == nullptr && this->workspace_ == nullptr; };
    // bizSource Field Functions 
    bool hasBizSource() const { return this->bizSource_ != nullptr;};
    void deleteBizSource() { this->bizSource_ = nullptr;};
    inline string getBizSource() const { DARABONBA_PTR_GET_DEFAULT(bizSource_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setBizSource(string bizSource) { DARABONBA_PTR_SET_VALUE(bizSource_, bizSource) };


    // datasourceType Field Functions 
    bool hasDatasourceType() const { return this->datasourceType_ != nullptr;};
    void deleteDatasourceType() { this->datasourceType_ = nullptr;};
    inline string getDatasourceType() const { DARABONBA_PTR_GET_DEFAULT(datasourceType_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setDatasourceType(string datasourceType) { DARABONBA_PTR_SET_VALUE(datasourceType_, datasourceType) };


    // displayNameKeyWord Field Functions 
    bool hasDisplayNameKeyWord() const { return this->displayNameKeyWord_ != nullptr;};
    void deleteDisplayNameKeyWord() { this->displayNameKeyWord_ = nullptr;};
    inline string getDisplayNameKeyWord() const { DARABONBA_PTR_GET_DEFAULT(displayNameKeyWord_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setDisplayNameKeyWord(string displayNameKeyWord) { DARABONBA_PTR_SET_VALUE(displayNameKeyWord_, displayNameKeyWord) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline CountAlertRulesByFieldsShrinkRequest& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // fieldListShrink Field Functions 
    bool hasFieldListShrink() const { return this->fieldListShrink_ != nullptr;};
    void deleteFieldListShrink() { this->fieldListShrink_ = nullptr;};
    inline string getFieldListShrink() const { DARABONBA_PTR_GET_DEFAULT(fieldListShrink_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setFieldListShrink(string fieldListShrink) { DARABONBA_PTR_SET_VALUE(fieldListShrink_, fieldListShrink) };


    // labelFilterShrink Field Functions 
    bool hasLabelFilterShrink() const { return this->labelFilterShrink_ != nullptr;};
    void deleteLabelFilterShrink() { this->labelFilterShrink_ = nullptr;};
    inline string getLabelFilterShrink() const { DARABONBA_PTR_GET_DEFAULT(labelFilterShrink_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setLabelFilterShrink(string labelFilterShrink) { DARABONBA_PTR_SET_VALUE(labelFilterShrink_, labelFilterShrink) };


    // notificationFilterShrink Field Functions 
    bool hasNotificationFilterShrink() const { return this->notificationFilterShrink_ != nullptr;};
    void deleteNotificationFilterShrink() { this->notificationFilterShrink_ = nullptr;};
    inline string getNotificationFilterShrink() const { DARABONBA_PTR_GET_DEFAULT(notificationFilterShrink_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setNotificationFilterShrink(string notificationFilterShrink) { DARABONBA_PTR_SET_VALUE(notificationFilterShrink_, notificationFilterShrink) };


    // observeResourceGlobalScope Field Functions 
    bool hasObserveResourceGlobalScope() const { return this->observeResourceGlobalScope_ != nullptr;};
    void deleteObserveResourceGlobalScope() { this->observeResourceGlobalScope_ = nullptr;};
    inline bool getObserveResourceGlobalScope() const { DARABONBA_PTR_GET_DEFAULT(observeResourceGlobalScope_, false) };
    inline CountAlertRulesByFieldsShrinkRequest& setObserveResourceGlobalScope(bool observeResourceGlobalScope) { DARABONBA_PTR_SET_VALUE(observeResourceGlobalScope_, observeResourceGlobalScope) };


    // observeResourceInstanceId Field Functions 
    bool hasObserveResourceInstanceId() const { return this->observeResourceInstanceId_ != nullptr;};
    void deleteObserveResourceInstanceId() { this->observeResourceInstanceId_ = nullptr;};
    inline string getObserveResourceInstanceId() const { DARABONBA_PTR_GET_DEFAULT(observeResourceInstanceId_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setObserveResourceInstanceId(string observeResourceInstanceId) { DARABONBA_PTR_SET_VALUE(observeResourceInstanceId_, observeResourceInstanceId) };


    // observeResourceType Field Functions 
    bool hasObserveResourceType() const { return this->observeResourceType_ != nullptr;};
    void deleteObserveResourceType() { this->observeResourceType_ = nullptr;};
    inline string getObserveResourceType() const { DARABONBA_PTR_GET_DEFAULT(observeResourceType_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setObserveResourceType(string observeResourceType) { DARABONBA_PTR_SET_VALUE(observeResourceType_, observeResourceType) };


    // severityLevels Field Functions 
    bool hasSeverityLevels() const { return this->severityLevels_ != nullptr;};
    void deleteSeverityLevels() { this->severityLevels_ = nullptr;};
    inline string getSeverityLevels() const { DARABONBA_PTR_GET_DEFAULT(severityLevels_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setSeverityLevels(string severityLevels) { DARABONBA_PTR_SET_VALUE(severityLevels_, severityLevels) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline CountAlertRulesByFieldsShrinkRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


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
    shared_ptr<string> fieldListShrink_ {};
    // The filter condition for rule tags.
    shared_ptr<string> labelFilterShrink_ {};
    // The filter list for notification recipients.
    shared_ptr<string> notificationFilterShrink_ {};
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
