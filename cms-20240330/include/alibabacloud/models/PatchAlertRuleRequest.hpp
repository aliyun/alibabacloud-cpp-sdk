// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PATCHALERTRULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PATCHALERTRULEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
#include <alibabacloud/models/AlertRuleCondition.hpp>
#include <alibabacloud/models/AlertRuleQuery.hpp>
#include <alibabacloud/models/AlertRuleSend.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class PatchAlertRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PatchAlertRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(annotations, annotations_);
      DARABONBA_PTR_TO_JSON(condition, condition_);
      DARABONBA_PTR_TO_JSON(displayName, displayName_);
      DARABONBA_PTR_TO_JSON(interval, interval_);
      DARABONBA_PTR_TO_JSON(labels, labels_);
      DARABONBA_PTR_TO_JSON(level, level_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(query, query_);
      DARABONBA_PTR_TO_JSON(send, send_);
      DARABONBA_PTR_TO_JSON(partitionKey, partitionKey_);
    };
    friend void from_json(const Darabonba::Json& j, PatchAlertRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(annotations, annotations_);
      DARABONBA_PTR_FROM_JSON(condition, condition_);
      DARABONBA_PTR_FROM_JSON(displayName, displayName_);
      DARABONBA_PTR_FROM_JSON(interval, interval_);
      DARABONBA_PTR_FROM_JSON(labels, labels_);
      DARABONBA_PTR_FROM_JSON(level, level_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(query, query_);
      DARABONBA_PTR_FROM_JSON(send, send_);
      DARABONBA_PTR_FROM_JSON(partitionKey, partitionKey_);
    };
    PatchAlertRuleRequest() = default ;
    PatchAlertRuleRequest(const PatchAlertRuleRequest &) = default ;
    PatchAlertRuleRequest(PatchAlertRuleRequest &&) = default ;
    PatchAlertRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PatchAlertRuleRequest() = default ;
    PatchAlertRuleRequest& operator=(const PatchAlertRuleRequest &) = default ;
    PatchAlertRuleRequest& operator=(PatchAlertRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->annotations_ == nullptr
        && this->condition_ == nullptr && this->displayName_ == nullptr && this->interval_ == nullptr && this->labels_ == nullptr && this->level_ == nullptr
        && this->message_ == nullptr && this->query_ == nullptr && this->send_ == nullptr && this->partitionKey_ == nullptr; };
    // annotations Field Functions 
    bool hasAnnotations() const { return this->annotations_ != nullptr;};
    void deleteAnnotations() { this->annotations_ = nullptr;};
    inline const map<string, string> & getAnnotations() const { DARABONBA_PTR_GET_CONST(annotations_, map<string, string>) };
    inline map<string, string> getAnnotations() { DARABONBA_PTR_GET(annotations_, map<string, string>) };
    inline PatchAlertRuleRequest& setAnnotations(const map<string, string> & annotations) { DARABONBA_PTR_SET_VALUE(annotations_, annotations) };
    inline PatchAlertRuleRequest& setAnnotations(map<string, string> && annotations) { DARABONBA_PTR_SET_RVALUE(annotations_, annotations) };


    // condition Field Functions 
    bool hasCondition() const { return this->condition_ != nullptr;};
    void deleteCondition() { this->condition_ = nullptr;};
    inline const AlertRuleCondition & getCondition() const { DARABONBA_PTR_GET_CONST(condition_, AlertRuleCondition) };
    inline AlertRuleCondition getCondition() { DARABONBA_PTR_GET(condition_, AlertRuleCondition) };
    inline PatchAlertRuleRequest& setCondition(const AlertRuleCondition & condition) { DARABONBA_PTR_SET_VALUE(condition_, condition) };
    inline PatchAlertRuleRequest& setCondition(AlertRuleCondition && condition) { DARABONBA_PTR_SET_RVALUE(condition_, condition) };


    // displayName Field Functions 
    bool hasDisplayName() const { return this->displayName_ != nullptr;};
    void deleteDisplayName() { this->displayName_ = nullptr;};
    inline string getDisplayName() const { DARABONBA_PTR_GET_DEFAULT(displayName_, "") };
    inline PatchAlertRuleRequest& setDisplayName(string displayName) { DARABONBA_PTR_SET_VALUE(displayName_, displayName) };


    // interval Field Functions 
    bool hasInterval() const { return this->interval_ != nullptr;};
    void deleteInterval() { this->interval_ = nullptr;};
    inline int64_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0L) };
    inline PatchAlertRuleRequest& setInterval(int64_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


    // labels Field Functions 
    bool hasLabels() const { return this->labels_ != nullptr;};
    void deleteLabels() { this->labels_ = nullptr;};
    inline const map<string, string> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, map<string, string>) };
    inline map<string, string> getLabels() { DARABONBA_PTR_GET(labels_, map<string, string>) };
    inline PatchAlertRuleRequest& setLabels(const map<string, string> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
    inline PatchAlertRuleRequest& setLabels(map<string, string> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


    // level Field Functions 
    bool hasLevel() const { return this->level_ != nullptr;};
    void deleteLevel() { this->level_ = nullptr;};
    inline string getLevel() const { DARABONBA_PTR_GET_DEFAULT(level_, "") };
    inline PatchAlertRuleRequest& setLevel(string level) { DARABONBA_PTR_SET_VALUE(level_, level) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline PatchAlertRuleRequest& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // query Field Functions 
    bool hasQuery() const { return this->query_ != nullptr;};
    void deleteQuery() { this->query_ = nullptr;};
    inline const AlertRuleQuery & getQuery() const { DARABONBA_PTR_GET_CONST(query_, AlertRuleQuery) };
    inline AlertRuleQuery getQuery() { DARABONBA_PTR_GET(query_, AlertRuleQuery) };
    inline PatchAlertRuleRequest& setQuery(const AlertRuleQuery & query) { DARABONBA_PTR_SET_VALUE(query_, query) };
    inline PatchAlertRuleRequest& setQuery(AlertRuleQuery && query) { DARABONBA_PTR_SET_RVALUE(query_, query) };


    // send Field Functions 
    bool hasSend() const { return this->send_ != nullptr;};
    void deleteSend() { this->send_ = nullptr;};
    inline const AlertRuleSend & getSend() const { DARABONBA_PTR_GET_CONST(send_, AlertRuleSend) };
    inline AlertRuleSend getSend() { DARABONBA_PTR_GET(send_, AlertRuleSend) };
    inline PatchAlertRuleRequest& setSend(const AlertRuleSend & send) { DARABONBA_PTR_SET_VALUE(send_, send) };
    inline PatchAlertRuleRequest& setSend(AlertRuleSend && send) { DARABONBA_PTR_SET_RVALUE(send_, send) };


    // partitionKey Field Functions 
    bool hasPartitionKey() const { return this->partitionKey_ != nullptr;};
    void deletePartitionKey() { this->partitionKey_ = nullptr;};
    inline string getPartitionKey() const { DARABONBA_PTR_GET_DEFAULT(partitionKey_, "") };
    inline PatchAlertRuleRequest& setPartitionKey(string partitionKey) { DARABONBA_PTR_SET_VALUE(partitionKey_, partitionKey) };


  protected:
    // The rule annotations.
    shared_ptr<map<string, string>> annotations_ {};
    // The alert condition.
    shared_ptr<AlertRuleCondition> condition_ {};
    // The display name of the rule.
    shared_ptr<string> displayName_ {};
    // The alert check interval. Unit: seconds.
    shared_ptr<int64_t> interval_ {};
    // The labels of the alert rule, which are active when you perform a filtered query on rules or alert events generated by the rule. After you specify this parameter, the labels field of the rule is updated as a whole.
    shared_ptr<map<string, string>> labels_ {};
    // The alert level.
    shared_ptr<string> level_ {};
    // The content of the notification message for the alert rule.
    shared_ptr<string> message_ {};
    // The query configuration.
    shared_ptr<AlertRuleQuery> query_ {};
    // The alert notification configuration. If this parameter is not specified, only alert events are generated.
    shared_ptr<AlertRuleSend> send_ {};
    // The tenant partition key to which the alert rule belongs, which is used together with `alertRuleId` to locate the rule to be updated. In QwenCloud scenarios, specify the QwenCloud UID to which the rule belongs.
    shared_ptr<string> partitionKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
