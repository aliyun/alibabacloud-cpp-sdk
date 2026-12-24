// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ENABLEALERTRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ENABLEALERTRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class EnableAlertRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EnableAlertRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleIds, alertRuleIds_);
      DARABONBA_PTR_TO_JSON(partitionKey, partitionKey_);
    };
    friend void from_json(const Darabonba::Json& j, EnableAlertRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleIds, alertRuleIds_);
      DARABONBA_PTR_FROM_JSON(partitionKey, partitionKey_);
    };
    EnableAlertRulesRequest() = default ;
    EnableAlertRulesRequest(const EnableAlertRulesRequest &) = default ;
    EnableAlertRulesRequest(EnableAlertRulesRequest &&) = default ;
    EnableAlertRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EnableAlertRulesRequest() = default ;
    EnableAlertRulesRequest& operator=(const EnableAlertRulesRequest &) = default ;
    EnableAlertRulesRequest& operator=(EnableAlertRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRuleIds_ == nullptr
        && this->partitionKey_ == nullptr; };
    // alertRuleIds Field Functions 
    bool hasAlertRuleIds() const { return this->alertRuleIds_ != nullptr;};
    void deleteAlertRuleIds() { this->alertRuleIds_ = nullptr;};
    inline const vector<string> & getAlertRuleIds() const { DARABONBA_PTR_GET_CONST(alertRuleIds_, vector<string>) };
    inline vector<string> getAlertRuleIds() { DARABONBA_PTR_GET(alertRuleIds_, vector<string>) };
    inline EnableAlertRulesRequest& setAlertRuleIds(const vector<string> & alertRuleIds) { DARABONBA_PTR_SET_VALUE(alertRuleIds_, alertRuleIds) };
    inline EnableAlertRulesRequest& setAlertRuleIds(vector<string> && alertRuleIds) { DARABONBA_PTR_SET_RVALUE(alertRuleIds_, alertRuleIds) };


    // partitionKey Field Functions 
    bool hasPartitionKey() const { return this->partitionKey_ != nullptr;};
    void deletePartitionKey() { this->partitionKey_ = nullptr;};
    inline string getPartitionKey() const { DARABONBA_PTR_GET_DEFAULT(partitionKey_, "") };
    inline EnableAlertRulesRequest& setPartitionKey(string partitionKey) { DARABONBA_PTR_SET_VALUE(partitionKey_, partitionKey) };


  protected:
    // The list of unique IDs of the alert rules.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> alertRuleIds_ {};
    // The partition key to which the alert rules belong. If you specify a non-blank value, the system searches for each rule ID in alertRuleIds and matches the partition key in the rule record. If you omit this parameter or specify a blank value, the system searches only by rule ID.
    shared_ptr<string> partitionKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
