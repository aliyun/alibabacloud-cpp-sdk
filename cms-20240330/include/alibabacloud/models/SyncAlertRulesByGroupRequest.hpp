// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SYNCALERTRULESBYGROUPREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SYNCALERTRULESBYGROUPREQUEST_HPP_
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
  class SyncAlertRulesByGroupRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SyncAlertRulesByGroupRequest& obj) { 
      DARABONBA_PTR_TO_JSON(bizSource, bizSource_);
      DARABONBA_PTR_TO_JSON(datasource, datasource_);
      DARABONBA_PTR_TO_JSON(group, group_);
      DARABONBA_PTR_TO_JSON(rules, rules_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, SyncAlertRulesByGroupRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(bizSource, bizSource_);
      DARABONBA_PTR_FROM_JSON(datasource, datasource_);
      DARABONBA_PTR_FROM_JSON(group, group_);
      DARABONBA_PTR_FROM_JSON(rules, rules_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    SyncAlertRulesByGroupRequest() = default ;
    SyncAlertRulesByGroupRequest(const SyncAlertRulesByGroupRequest &) = default ;
    SyncAlertRulesByGroupRequest(SyncAlertRulesByGroupRequest &&) = default ;
    SyncAlertRulesByGroupRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SyncAlertRulesByGroupRequest() = default ;
    SyncAlertRulesByGroupRequest& operator=(const SyncAlertRulesByGroupRequest &) = default ;
    SyncAlertRulesByGroupRequest& operator=(SyncAlertRulesByGroupRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Rules : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Rules& obj) { 
        DARABONBA_PTR_TO_JSON(annotations, annotations_);
        DARABONBA_PTR_TO_JSON(condition, condition_);
        DARABONBA_PTR_TO_JSON(datasource, datasource_);
        DARABONBA_PTR_TO_JSON(displayName, displayName_);
        DARABONBA_PTR_TO_JSON(enabled, enabled_);
        DARABONBA_PTR_TO_JSON(interval, interval_);
        DARABONBA_PTR_TO_JSON(labels, labels_);
        DARABONBA_PTR_TO_JSON(level, level_);
        DARABONBA_PTR_TO_JSON(message, message_);
        DARABONBA_PTR_TO_JSON(query, query_);
        DARABONBA_PTR_TO_JSON(send, send_);
      };
      friend void from_json(const Darabonba::Json& j, Rules& obj) { 
        DARABONBA_PTR_FROM_JSON(annotations, annotations_);
        DARABONBA_PTR_FROM_JSON(condition, condition_);
        DARABONBA_PTR_FROM_JSON(datasource, datasource_);
        DARABONBA_PTR_FROM_JSON(displayName, displayName_);
        DARABONBA_PTR_FROM_JSON(enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(interval, interval_);
        DARABONBA_PTR_FROM_JSON(labels, labels_);
        DARABONBA_PTR_FROM_JSON(level, level_);
        DARABONBA_PTR_FROM_JSON(message, message_);
        DARABONBA_PTR_FROM_JSON(query, query_);
        DARABONBA_PTR_FROM_JSON(send, send_);
      };
      Rules() = default ;
      Rules(const Rules &) = default ;
      Rules(Rules &&) = default ;
      Rules(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Rules() = default ;
      Rules& operator=(const Rules &) = default ;
      Rules& operator=(Rules &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->annotations_ == nullptr
        && this->condition_ == nullptr && this->datasource_ == nullptr && this->displayName_ == nullptr && this->enabled_ == nullptr && this->interval_ == nullptr
        && this->labels_ == nullptr && this->level_ == nullptr && this->message_ == nullptr && this->query_ == nullptr && this->send_ == nullptr; };
      // annotations Field Functions 
      bool hasAnnotations() const { return this->annotations_ != nullptr;};
      void deleteAnnotations() { this->annotations_ = nullptr;};
      inline const map<string, string> & getAnnotations() const { DARABONBA_PTR_GET_CONST(annotations_, map<string, string>) };
      inline map<string, string> getAnnotations() { DARABONBA_PTR_GET(annotations_, map<string, string>) };
      inline Rules& setAnnotations(const map<string, string> & annotations) { DARABONBA_PTR_SET_VALUE(annotations_, annotations) };
      inline Rules& setAnnotations(map<string, string> && annotations) { DARABONBA_PTR_SET_RVALUE(annotations_, annotations) };


      // condition Field Functions 
      bool hasCondition() const { return this->condition_ != nullptr;};
      void deleteCondition() { this->condition_ = nullptr;};
      inline const AlertRuleCondition & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, AlertRuleCondition) };
      inline AlertRuleCondition getCondition() { DARABONBA_PTR_GET(condition_, AlertRuleCondition) };
      inline Rules& setCondition(const AlertRuleCondition & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
      inline Rules& setCondition(AlertRuleCondition && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


      // datasource Field Functions 
      bool hasDatasource() const { return this->datasource_ != nullptr;};
      void deleteDatasource() { this->datasource_ = nullptr;};
      inline const AlertRuleDataSource & getDatasource() const { DARABONBA_PTR_GET_CONST(datasource_, AlertRuleDataSource) };
      inline AlertRuleDataSource getDatasource() { DARABONBA_PTR_GET(datasource_, AlertRuleDataSource) };
      inline Rules& setDatasource(const AlertRuleDataSource & datasource) { DARABONBA_PTR_SET_VALUE(datasource_, datasource) };
      inline Rules& setDatasource(AlertRuleDataSource && datasource) { DARABONBA_PTR_SET_RVALUE(datasource_, datasource) };


      // displayName Field Functions 
      bool hasDisplayName() const { return this->displayName_ != nullptr;};
      void deleteDisplayName() { this->displayName_ = nullptr;};
      inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
      inline Rules& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Rules& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // interval Field Functions 
      bool hasInterval() const { return this->interval_ != nullptr;};
      void deleteInterval() { this->interval_ = nullptr;};
      inline int64_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0L) };
      inline Rules& setInterval(int64_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline const map<string, string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, string>) };
      inline map<string, string> getLabels() { DARABONBA_PTR_GET(labels_, map<string, string>) };
      inline Rules& setLabels(const map<string, string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
      inline Rules& setLabels(map<string, string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


      // level Field Functions 
      bool hasLevel() const { return this->level_ != nullptr;};
      void deleteLevel() { this->level_ = nullptr;};
      inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
      inline Rules& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Rules& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // query Field Functions 
      bool hasQuery() const { return this->query_ != nullptr;};
      void deleteQuery() { this->query_ = nullptr;};
      inline const AlertRuleQuery & getQuery() const { DARABONBA_PTR_GET_CONST(query_, AlertRuleQuery) };
      inline AlertRuleQuery getQuery() { DARABONBA_PTR_GET(query_, AlertRuleQuery) };
      inline Rules& setQuery(const AlertRuleQuery & query) { DARABONBA_PTR_SET_VALUE(query_, query) };
      inline Rules& setQuery(AlertRuleQuery && query) { DARABONBA_PTR_SET_RVALUE(query_, query) };


      // send Field Functions 
      bool hasSend() const { return this->send_ != nullptr;};
      void deleteSend() { this->send_ = nullptr;};
      inline const AlertRuleSend & getSend() const { DARABONBA_PTR_GET_CONST(send_, AlertRuleSend) };
      inline AlertRuleSend getSend() { DARABONBA_PTR_GET(send_, AlertRuleSend) };
      inline Rules& setSend(const AlertRuleSend & send) { DARABONBA_PTR_SET_VALUE(send_, send) };
      inline Rules& setSend(AlertRuleSend && send) { DARABONBA_PTR_SET_RVALUE(send_, send) };


    protected:
      // The annotations of the rule. The key is the annotation key, and the value is the annotation value.
      shared_ptr<map<string, string>> annotations_ {};
      // The alert trigger condition for the rule.
      shared_ptr<AlertRuleCondition> condition_ {};
      // The datasource config for the rule. If no specific data source is configured for the rule, the shared data source provided in the request body is used.
      shared_ptr<AlertRuleDataSource> datasource_ {};
      // The display name of the alert rule. This name is used to match existing rules in the same group during synchronization.
      // 
      // This parameter is required.
      shared_ptr<string> displayName_ {};
      // Specifies whether to enable the alert rule. A value of `true` indicates that the rule is enabled. A value of `false` indicates that the rule is disabled.
      shared_ptr<bool> enabled_ {};
      // The alert check interval. Unit: seconds.
      shared_ptr<int64_t> interval_ {};
      // The labels of the rule. The key is the label key, and the value is the label value. You can use labels to filter the rule list when you query rules.
      shared_ptr<map<string, string>> labels_ {};
      // The severity level of the alert. Common values include `CRITICAL`, `ERROR`, `WARNING`, and `INFO`.
      shared_ptr<string> level_ {};
      // The alert message that is sent when the alert rule is triggered.
      shared_ptr<string> message_ {};
      // The query configuration for the rule. This configuration is used to obtain the data required to determine whether to trigger the alert.
      // 
      // This parameter is required.
      shared_ptr<AlertRuleQuery> query_ {};
      // The alert notification configuration for the rule.
      shared_ptr<AlertRuleSend> send_ {};
    };

    virtual bool empty() const override { return this->bizSource_ == nullptr
        && this->datasource_ == nullptr && this->group_ == nullptr && this->rules_ == nullptr && this->workspace_ == nullptr; };
    // bizSource Field Functions 
    bool hasBizSource() const { return this->bizSource_ != nullptr;};
    void deleteBizSource() { this->bizSource_ = nullptr;};
    inline string getBizSource() const { DARABONBA_PTR_GET_DEFAULT(bizSource_, "") };
    inline SyncAlertRulesByGroupRequest& setBizSource(string bizSource) { DARABONBA_PTR_SET_VALUE(bizSource_, bizSource) };


    // datasource Field Functions 
    bool hasDatasource() const { return this->datasource_ != nullptr;};
    void deleteDatasource() { this->datasource_ = nullptr;};
    inline const AlertRuleDataSource & getDatasource() const { DARABONBA_PTR_GET_CONST(datasource_, AlertRuleDataSource) };
    inline AlertRuleDataSource getDatasource() { DARABONBA_PTR_GET(datasource_, AlertRuleDataSource) };
    inline SyncAlertRulesByGroupRequest& setDatasource(const AlertRuleDataSource & datasource) { DARABONBA_PTR_SET_VALUE(datasource_, datasource) };
    inline SyncAlertRulesByGroupRequest& setDatasource(AlertRuleDataSource && datasource) { DARABONBA_PTR_SET_RVALUE(datasource_, datasource) };


    // group Field Functions 
    bool hasGroup() const { return this->group_ != nullptr;};
    void deleteGroup() { this->group_ = nullptr;};
    inline string getGroup() const { DARABONBA_PTR_GET_DEFAULT(group_, "") };
    inline SyncAlertRulesByGroupRequest& setGroup(string group) { DARABONBA_PTR_SET_VALUE(group_, group) };


    // rules Field Functions 
    bool hasRules() const { return this->rules_ != nullptr;};
    void deleteRules() { this->rules_ = nullptr;};
    inline const vector<SyncAlertRulesByGroupRequest::Rules> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, vector<SyncAlertRulesByGroupRequest::Rules>) };
    inline vector<SyncAlertRulesByGroupRequest::Rules> getRules() { DARABONBA_PTR_GET(rules_, vector<SyncAlertRulesByGroupRequest::Rules>) };
    inline SyncAlertRulesByGroupRequest& setRules(const vector<SyncAlertRulesByGroupRequest::Rules> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
    inline SyncAlertRulesByGroupRequest& setRules(vector<SyncAlertRulesByGroupRequest::Rules> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline SyncAlertRulesByGroupRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The business source (monitoring type), which serves as the identifier for the business source of the rule. This value is consistent with the app code in CloudMonitor 2.0. If you do not specify this parameter, the system attempts to obtain the value from labels._cms_app_name.
    shared_ptr<string> bizSource_ {};
    // The shared datasource config for the rules. Rules in the list often share the same data source. In this case, you can specify the datasource config in the top-level datasource field instead of specifying it in individual rules. This parameter is of the object type. For more information about each field, see the descriptions of the datasource.* fields.
    shared_ptr<AlertRuleDataSource> datasource_ {};
    // The group to which the rules belong. A group is the minimum unit for batch rule synchronization. Within the same group under the same user ID, the display name of an alert rule must be unique. The API uses the combination of the user ID, group, and rule display name to determine whether each rule provided in the rules parameter should be created, updated, or deleted.
    // 
    // This parameter is required.
    shared_ptr<string> group_ {};
    // The list of alert rule objects for the batch synchronization operation. These alert rules must belong to the same group. The API compares all existing rules in the group with the rules provided in the list to ensure that the rule configurations in the group under the user ID are synchronized with the provided rules after the API call:
    // - Create: If a rule exists in the provided list but not in the database, the rule is created.
    // - Update: If a rule exists in both the provided list and the database, the rule is updated.
    // - Delete: If a rule does not exist in the provided list but exists in the database, the rule is deleted.
    // The preceding operations use the combination of the user ID, group, and rule display name as the unique identifier of the rule.
    // The rules parameter is a list of objects. For more information about the detailed attributes of the rule objects, see the descriptions of the rule.* fields.
    // A single group can contain up to 50 rules.
    shared_ptr<vector<SyncAlertRulesByGroupRequest::Rules>> rules_ {};
    // The ID of the workspace to which the rules belong. If you do not specify this parameter, the default workspace is used. The default workspace is named in the format of default-cms-userId-regionId.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
