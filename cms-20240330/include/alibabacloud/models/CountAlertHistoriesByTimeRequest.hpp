// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_COUNTALERTHISTORIESBYTIMEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_COUNTALERTHISTORIESBYTIMEREQUEST_HPP_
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
  class CountAlertHistoriesByTimeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CountAlertHistoriesByTimeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleId, alertRuleId_);
      DARABONBA_PTR_TO_JSON(bizSource, bizSource_);
      DARABONBA_PTR_TO_JSON(displayNameKeyWord, displayNameKeyWord_);
      DARABONBA_PTR_TO_JSON(instanceKey, instanceKey_);
      DARABONBA_PTR_TO_JSON(interval, interval_);
      DARABONBA_PTR_TO_JSON(labelFilter, labelFilter_);
      DARABONBA_PTR_TO_JSON(latestLevel, latestLevel_);
      DARABONBA_PTR_TO_JSON(maxLevel, maxLevel_);
      DARABONBA_PTR_TO_JSON(notificationFilter, notificationFilter_);
      DARABONBA_PTR_TO_JSON(observeResourceGlobalScope, observeResourceGlobalScope_);
      DARABONBA_PTR_TO_JSON(observeResourceInstanceId, observeResourceInstanceId_);
      DARABONBA_PTR_TO_JSON(observeResourceType, observeResourceType_);
      DARABONBA_PTR_TO_JSON(startTimeFrom, startTimeFrom_);
      DARABONBA_PTR_TO_JSON(startTimeTo, startTimeTo_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(subGroupByField, subGroupByField_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, CountAlertHistoriesByTimeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleId, alertRuleId_);
      DARABONBA_PTR_FROM_JSON(bizSource, bizSource_);
      DARABONBA_PTR_FROM_JSON(displayNameKeyWord, displayNameKeyWord_);
      DARABONBA_PTR_FROM_JSON(instanceKey, instanceKey_);
      DARABONBA_PTR_FROM_JSON(interval, interval_);
      DARABONBA_PTR_FROM_JSON(labelFilter, labelFilter_);
      DARABONBA_PTR_FROM_JSON(latestLevel, latestLevel_);
      DARABONBA_PTR_FROM_JSON(maxLevel, maxLevel_);
      DARABONBA_PTR_FROM_JSON(notificationFilter, notificationFilter_);
      DARABONBA_PTR_FROM_JSON(observeResourceGlobalScope, observeResourceGlobalScope_);
      DARABONBA_PTR_FROM_JSON(observeResourceInstanceId, observeResourceInstanceId_);
      DARABONBA_PTR_FROM_JSON(observeResourceType, observeResourceType_);
      DARABONBA_PTR_FROM_JSON(startTimeFrom, startTimeFrom_);
      DARABONBA_PTR_FROM_JSON(startTimeTo, startTimeTo_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(subGroupByField, subGroupByField_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    CountAlertHistoriesByTimeRequest() = default ;
    CountAlertHistoriesByTimeRequest(const CountAlertHistoriesByTimeRequest &) = default ;
    CountAlertHistoriesByTimeRequest(CountAlertHistoriesByTimeRequest &&) = default ;
    CountAlertHistoriesByTimeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CountAlertHistoriesByTimeRequest() = default ;
    CountAlertHistoriesByTimeRequest& operator=(const CountAlertHistoriesByTimeRequest &) = default ;
    CountAlertHistoriesByTimeRequest& operator=(CountAlertHistoriesByTimeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRuleId_ == nullptr
        && this->bizSource_ == nullptr && this->displayNameKeyWord_ == nullptr && this->instanceKey_ == nullptr && this->interval_ == nullptr && this->labelFilter_ == nullptr
        && this->latestLevel_ == nullptr && this->maxLevel_ == nullptr && this->notificationFilter_ == nullptr && this->observeResourceGlobalScope_ == nullptr && this->observeResourceInstanceId_ == nullptr
        && this->observeResourceType_ == nullptr && this->startTimeFrom_ == nullptr && this->startTimeTo_ == nullptr && this->status_ == nullptr && this->subGroupByField_ == nullptr
        && this->workspace_ == nullptr; };
    // alertRuleId Field Functions 
    bool hasAlertRuleId() const { return this->alertRuleId_ != nullptr;};
    void deleteAlertRuleId() { this->alertRuleId_ = nullptr;};
    inline string getAlertRuleId() const { DARABONBA_PTR_GET_DEFAULT(alertRuleId_, "") };
    inline CountAlertHistoriesByTimeRequest& setAlertRuleId(string alertRuleId) { DARABONBA_PTR_SET_VALUE(alertRuleId_, alertRuleId) };


    // bizSource Field Functions 
    bool hasBizSource() const { return this->bizSource_ != nullptr;};
    void deleteBizSource() { this->bizSource_ = nullptr;};
    inline string getBizSource() const { DARABONBA_PTR_GET_DEFAULT(bizSource_, "") };
    inline CountAlertHistoriesByTimeRequest& setBizSource(string bizSource) { DARABONBA_PTR_SET_VALUE(bizSource_, bizSource) };


    // displayNameKeyWord Field Functions 
    bool hasDisplayNameKeyWord() const { return this->displayNameKeyWord_ != nullptr;};
    void deleteDisplayNameKeyWord() { this->displayNameKeyWord_ = nullptr;};
    inline string getDisplayNameKeyWord() const { DARABONBA_PTR_GET_DEFAULT(displayNameKeyWord_, "") };
    inline CountAlertHistoriesByTimeRequest& setDisplayNameKeyWord(string displayNameKeyWord) { DARABONBA_PTR_SET_VALUE(displayNameKeyWord_, displayNameKeyWord) };


    // instanceKey Field Functions 
    bool hasInstanceKey() const { return this->instanceKey_ != nullptr;};
    void deleteInstanceKey() { this->instanceKey_ = nullptr;};
    inline string getInstanceKey() const { DARABONBA_PTR_GET_DEFAULT(instanceKey_, "") };
    inline CountAlertHistoriesByTimeRequest& setInstanceKey(string instanceKey) { DARABONBA_PTR_SET_VALUE(instanceKey_, instanceKey) };


    // interval Field Functions 
    bool hasInterval() const { return this->interval_ != nullptr;};
    void deleteInterval() { this->interval_ = nullptr;};
    inline int32_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0) };
    inline CountAlertHistoriesByTimeRequest& setInterval(int32_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


    // labelFilter Field Functions 
    bool hasLabelFilter() const { return this->labelFilter_ != nullptr;};
    void deleteLabelFilter() { this->labelFilter_ = nullptr;};
    inline const AlertRuleLabelFilter & getLabelFilter() const { DARABONBA_PTR_GET_CONST(labelFilter_, AlertRuleLabelFilter) };
    inline AlertRuleLabelFilter getLabelFilter() { DARABONBA_PTR_GET(labelFilter_, AlertRuleLabelFilter) };
    inline CountAlertHistoriesByTimeRequest& setLabelFilter(const AlertRuleLabelFilter & labelFilter) { DARABONBA_PTR_SET_VALUE(labelFilter_, labelFilter) };
    inline CountAlertHistoriesByTimeRequest& setLabelFilter(AlertRuleLabelFilter && labelFilter) { DARABONBA_PTR_SET_RVALUE(labelFilter_, labelFilter) };


    // latestLevel Field Functions 
    bool hasLatestLevel() const { return this->latestLevel_ != nullptr;};
    void deleteLatestLevel() { this->latestLevel_ = nullptr;};
    inline string getLatestLevel() const { DARABONBA_PTR_GET_DEFAULT(latestLevel_, "") };
    inline CountAlertHistoriesByTimeRequest& setLatestLevel(string latestLevel) { DARABONBA_PTR_SET_VALUE(latestLevel_, latestLevel) };


    // maxLevel Field Functions 
    bool hasMaxLevel() const { return this->maxLevel_ != nullptr;};
    void deleteMaxLevel() { this->maxLevel_ = nullptr;};
    inline string getMaxLevel() const { DARABONBA_PTR_GET_DEFAULT(maxLevel_, "") };
    inline CountAlertHistoriesByTimeRequest& setMaxLevel(string maxLevel) { DARABONBA_PTR_SET_VALUE(maxLevel_, maxLevel) };


    // notificationFilter Field Functions 
    bool hasNotificationFilter() const { return this->notificationFilter_ != nullptr;};
    void deleteNotificationFilter() { this->notificationFilter_ = nullptr;};
    inline const AlertRuleNotificationFilter & getNotificationFilter() const { DARABONBA_PTR_GET_CONST(notificationFilter_, AlertRuleNotificationFilter) };
    inline AlertRuleNotificationFilter getNotificationFilter() { DARABONBA_PTR_GET(notificationFilter_, AlertRuleNotificationFilter) };
    inline CountAlertHistoriesByTimeRequest& setNotificationFilter(const AlertRuleNotificationFilter & notificationFilter) { DARABONBA_PTR_SET_VALUE(notificationFilter_, notificationFilter) };
    inline CountAlertHistoriesByTimeRequest& setNotificationFilter(AlertRuleNotificationFilter && notificationFilter) { DARABONBA_PTR_SET_RVALUE(notificationFilter_, notificationFilter) };


    // observeResourceGlobalScope Field Functions 
    bool hasObserveResourceGlobalScope() const { return this->observeResourceGlobalScope_ != nullptr;};
    void deleteObserveResourceGlobalScope() { this->observeResourceGlobalScope_ = nullptr;};
    inline bool getObserveResourceGlobalScope() const { DARABONBA_PTR_GET_DEFAULT(observeResourceGlobalScope_, false) };
    inline CountAlertHistoriesByTimeRequest& setObserveResourceGlobalScope(bool observeResourceGlobalScope) { DARABONBA_PTR_SET_VALUE(observeResourceGlobalScope_, observeResourceGlobalScope) };


    // observeResourceInstanceId Field Functions 
    bool hasObserveResourceInstanceId() const { return this->observeResourceInstanceId_ != nullptr;};
    void deleteObserveResourceInstanceId() { this->observeResourceInstanceId_ = nullptr;};
    inline string getObserveResourceInstanceId() const { DARABONBA_PTR_GET_DEFAULT(observeResourceInstanceId_, "") };
    inline CountAlertHistoriesByTimeRequest& setObserveResourceInstanceId(string observeResourceInstanceId) { DARABONBA_PTR_SET_VALUE(observeResourceInstanceId_, observeResourceInstanceId) };


    // observeResourceType Field Functions 
    bool hasObserveResourceType() const { return this->observeResourceType_ != nullptr;};
    void deleteObserveResourceType() { this->observeResourceType_ = nullptr;};
    inline string getObserveResourceType() const { DARABONBA_PTR_GET_DEFAULT(observeResourceType_, "") };
    inline CountAlertHistoriesByTimeRequest& setObserveResourceType(string observeResourceType) { DARABONBA_PTR_SET_VALUE(observeResourceType_, observeResourceType) };


    // startTimeFrom Field Functions 
    bool hasStartTimeFrom() const { return this->startTimeFrom_ != nullptr;};
    void deleteStartTimeFrom() { this->startTimeFrom_ = nullptr;};
    inline int64_t getStartTimeFrom() const { DARABONBA_PTR_GET_DEFAULT(startTimeFrom_, 0L) };
    inline CountAlertHistoriesByTimeRequest& setStartTimeFrom(int64_t startTimeFrom) { DARABONBA_PTR_SET_VALUE(startTimeFrom_, startTimeFrom) };


    // startTimeTo Field Functions 
    bool hasStartTimeTo() const { return this->startTimeTo_ != nullptr;};
    void deleteStartTimeTo() { this->startTimeTo_ = nullptr;};
    inline int64_t getStartTimeTo() const { DARABONBA_PTR_GET_DEFAULT(startTimeTo_, 0L) };
    inline CountAlertHistoriesByTimeRequest& setStartTimeTo(int64_t startTimeTo) { DARABONBA_PTR_SET_VALUE(startTimeTo_, startTimeTo) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline CountAlertHistoriesByTimeRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // subGroupByField Field Functions 
    bool hasSubGroupByField() const { return this->subGroupByField_ != nullptr;};
    void deleteSubGroupByField() { this->subGroupByField_ = nullptr;};
    inline string getSubGroupByField() const { DARABONBA_PTR_GET_DEFAULT(subGroupByField_, "") };
    inline CountAlertHistoriesByTimeRequest& setSubGroupByField(string subGroupByField) { DARABONBA_PTR_SET_VALUE(subGroupByField_, subGroupByField) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline CountAlertHistoriesByTimeRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The ID of the alert rule used to filter the history of a specific rule.
    shared_ptr<string> alertRuleId_ {};
    // The business source, such as CI for CloudInsight.
    shared_ptr<string> bizSource_ {};
    // The keyword used to filter the display name of the alert rule.
    shared_ptr<string> displayNameKeyWord_ {};
    // The unique identifier of the alert object.
    shared_ptr<string> instanceKey_ {};
    // The statistical time interval, in seconds. Default value: 300.
    shared_ptr<int32_t> interval_ {};
    // The label filter conditions.
    shared_ptr<AlertRuleLabelFilter> labelFilter_ {};
    // The latest alert level of the alert records.
    shared_ptr<string> latestLevel_ {};
    // The maximum alert level of the alert records.
    shared_ptr<string> maxLevel_ {};
    // The filter used for the alert rule list. Only rules that contain at least one Notification Recipient specified in notifyTargets are included in the result list.
    shared_ptr<AlertRuleNotificationFilter> notificationFilter_ {};
    // The filtering method for the monitored resource scope. If you set this parameter to `true`, only alert records in the global monitoring scope are counted, and instance IDs are ignored. If you set this parameter to `false`, alert records are filtered by instance ID. In this case, you must also specify `observeResourceInstanceId`. Alert records triggered by global rules that meet the instance conditions are also counted.
    shared_ptr<bool> observeResourceGlobalScope_ {};
    // The ID of the monitored resource instance used to filter the alert history. Separate multiple IDs with commas (,). The system matches any of the specified instances. When you specify instance IDs, you must explicitly specify `observeResourceGlobalScope`. If `observeResourceGlobalScope` is set to `false`, the system filters by instance. If it is set to `true`, the system ignores the instance IDs.
    shared_ptr<string> observeResourceInstanceId_ {};
    // The identifier of the monitored resource type used to filter the alert history. For example, `apm.service` indicates the application monitoring service.
    shared_ptr<string> observeResourceType_ {};
    // The start timestamp of the alert start time range, in milliseconds. Example: 1739866071668. If you do not specify this parameter, the default value is the time one hour ago.
    shared_ptr<int64_t> startTimeFrom_ {};
    // The end timestamp of the alert start time range, in milliseconds. Example: 1739866071668. If you do not specify this parameter, the default value is the current time.
    shared_ptr<int64_t> startTimeTo_ {};
    // The status used to filter the alert history.
    shared_ptr<string> status_ {};
    // The name of the sub-grouping query field. If you specify this parameter, you can group and count the results by this field.
    shared_ptr<string> subGroupByField_ {};
    // The name of the workspace.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
