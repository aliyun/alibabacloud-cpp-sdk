// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ENABLEALERTRULESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ENABLEALERTRULESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class EnableAlertRulesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EnableAlertRulesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleIds, alertRuleIdsShrink_);
      DARABONBA_PTR_TO_JSON(partitionKey, partitionKey_);
    };
    friend void from_json(const Darabonba::Json& j, EnableAlertRulesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleIds, alertRuleIdsShrink_);
      DARABONBA_PTR_FROM_JSON(partitionKey, partitionKey_);
    };
    EnableAlertRulesShrinkRequest() = default ;
    EnableAlertRulesShrinkRequest(const EnableAlertRulesShrinkRequest &) = default ;
    EnableAlertRulesShrinkRequest(EnableAlertRulesShrinkRequest &&) = default ;
    EnableAlertRulesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EnableAlertRulesShrinkRequest() = default ;
    EnableAlertRulesShrinkRequest& operator=(const EnableAlertRulesShrinkRequest &) = default ;
    EnableAlertRulesShrinkRequest& operator=(EnableAlertRulesShrinkRequest &&) = default ;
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
    inline EnableAlertRulesShrinkRequest& setAlertRuleIdsShrink(string alertRuleIdsShrink) { DARABONBA_PTR_SET_VALUE(alertRuleIdsShrink_, alertRuleIdsShrink) };


    // partitionKey Field Functions 
    bool hasPartitionKey() const { return this->partitionKey_ != nullptr;};
    void deletePartitionKey() { this->partitionKey_ = nullptr;};
    inline string getPartitionKey() const { DARABONBA_PTR_GET_DEFAULT(partitionKey_, "") };
    inline EnableAlertRulesShrinkRequest& setPartitionKey(string partitionKey) { DARABONBA_PTR_SET_VALUE(partitionKey_, partitionKey) };


  protected:
    // The list of unique IDs of the alert rules.
    // 
    // This parameter is required.
    shared_ptr<string> alertRuleIdsShrink_ {};
    // The partition key to which the alert rules belong. If you specify a non-blank value, the system searches for each rule ID in alertRuleIds and matches the partition key in the rule record. If you omit this parameter or specify a blank value, the system searches only by rule ID.
    shared_ptr<string> partitionKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
