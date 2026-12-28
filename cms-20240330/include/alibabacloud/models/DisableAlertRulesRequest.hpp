// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DISABLEALERTRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DISABLEALERTRULESREQUEST_HPP_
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
  class DisableAlertRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DisableAlertRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleIds, alertRuleIds_);
      DARABONBA_PTR_TO_JSON(partitionKey, partitionKey_);
    };
    friend void from_json(const Darabonba::Json& j, DisableAlertRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleIds, alertRuleIds_);
      DARABONBA_PTR_FROM_JSON(partitionKey, partitionKey_);
    };
    DisableAlertRulesRequest() = default ;
    DisableAlertRulesRequest(const DisableAlertRulesRequest &) = default ;
    DisableAlertRulesRequest(DisableAlertRulesRequest &&) = default ;
    DisableAlertRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DisableAlertRulesRequest() = default ;
    DisableAlertRulesRequest& operator=(const DisableAlertRulesRequest &) = default ;
    DisableAlertRulesRequest& operator=(DisableAlertRulesRequest &&) = default ;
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
    inline DisableAlertRulesRequest& setAlertRuleIds(const vector<string> & alertRuleIds) { DARABONBA_PTR_SET_VALUE(alertRuleIds_, alertRuleIds) };
    inline DisableAlertRulesRequest& setAlertRuleIds(vector<string> && alertRuleIds) { DARABONBA_PTR_SET_RVALUE(alertRuleIds_, alertRuleIds) };


    // partitionKey Field Functions 
    bool hasPartitionKey() const { return this->partitionKey_ != nullptr;};
    void deletePartitionKey() { this->partitionKey_ = nullptr;};
    inline string getPartitionKey() const { DARABONBA_PTR_GET_DEFAULT(partitionKey_, "") };
    inline DisableAlertRulesRequest& setPartitionKey(string partitionKey) { DARABONBA_PTR_SET_VALUE(partitionKey_, partitionKey) };


  protected:
    // The list of alert rule IDs.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> alertRuleIds_ {};
    // The partition key of the target alert rules. If you specify a partition key, the operation searches for the rules to disable by alert rule ID and partition key. If you omit or leave this parameter empty, the operation searches for the rules by alert rule ID.
    shared_ptr<string> partitionKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
