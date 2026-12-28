// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DISABLEALERTRULESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DISABLEALERTRULESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DisableAlertRulesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DisableAlertRulesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleIds, alertRuleIdsShrink_);
      DARABONBA_PTR_TO_JSON(partitionKey, partitionKey_);
    };
    friend void from_json(const Darabonba::Json& j, DisableAlertRulesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleIds, alertRuleIdsShrink_);
      DARABONBA_PTR_FROM_JSON(partitionKey, partitionKey_);
    };
    DisableAlertRulesShrinkRequest() = default ;
    DisableAlertRulesShrinkRequest(const DisableAlertRulesShrinkRequest &) = default ;
    DisableAlertRulesShrinkRequest(DisableAlertRulesShrinkRequest &&) = default ;
    DisableAlertRulesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DisableAlertRulesShrinkRequest() = default ;
    DisableAlertRulesShrinkRequest& operator=(const DisableAlertRulesShrinkRequest &) = default ;
    DisableAlertRulesShrinkRequest& operator=(DisableAlertRulesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRuleIdsShrink_ == nullptr
        && this->partitionKey_ == nullptr; };
    // alertRuleIdsShrink Field Functions 
    bool hasAlertRuleIdsShrink() const { return this->alertRuleIdsShrink_ != nullptr;};
    void deleteAlertRuleIdsShrink() { this->alertRuleIdsShrink_ = nullptr;};
    inline string getAlertRuleIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(alertRuleIdsShrink_, "") };
    inline DisableAlertRulesShrinkRequest& setAlertRuleIdsShrink(string alertRuleIdsShrink) { DARABONBA_PTR_SET_VALUE(alertRuleIdsShrink_, alertRuleIdsShrink) };


    // partitionKey Field Functions 
    bool hasPartitionKey() const { return this->partitionKey_ != nullptr;};
    void deletePartitionKey() { this->partitionKey_ = nullptr;};
    inline string getPartitionKey() const { DARABONBA_PTR_GET_DEFAULT(partitionKey_, "") };
    inline DisableAlertRulesShrinkRequest& setPartitionKey(string partitionKey) { DARABONBA_PTR_SET_VALUE(partitionKey_, partitionKey) };


  protected:
    // The list of alert rule IDs.
    // 
    // This parameter is required.
    shared_ptr<string> alertRuleIdsShrink_ {};
    // The partition key of the target alert rules. If you specify a partition key, the operation searches for the rules to disable by alert rule ID and partition key. If you omit or leave this parameter empty, the operation searches for the rules by alert rule ID.
    shared_ptr<string> partitionKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
