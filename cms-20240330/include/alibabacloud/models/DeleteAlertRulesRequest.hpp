// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEALERTRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEALERTRULESREQUEST_HPP_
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
  class DeleteAlertRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAlertRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleIds, alertRuleIds_);
      DARABONBA_PTR_TO_JSON(partitionKey, partitionKey_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAlertRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleIds, alertRuleIds_);
      DARABONBA_PTR_FROM_JSON(partitionKey, partitionKey_);
    };
    DeleteAlertRulesRequest() = default ;
    DeleteAlertRulesRequest(const DeleteAlertRulesRequest &) = default ;
    DeleteAlertRulesRequest(DeleteAlertRulesRequest &&) = default ;
    DeleteAlertRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAlertRulesRequest() = default ;
    DeleteAlertRulesRequest& operator=(const DeleteAlertRulesRequest &) = default ;
    DeleteAlertRulesRequest& operator=(DeleteAlertRulesRequest &&) = default ;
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
    inline DeleteAlertRulesRequest& setAlertRuleIds(const vector<string> & alertRuleIds) { DARABONBA_PTR_SET_VALUE(alertRuleIds_, alertRuleIds) };
    inline DeleteAlertRulesRequest& setAlertRuleIds(vector<string> && alertRuleIds) { DARABONBA_PTR_SET_RVALUE(alertRuleIds_, alertRuleIds) };


    // partitionKey Field Functions 
    bool hasPartitionKey() const { return this->partitionKey_ != nullptr;};
    void deletePartitionKey() { this->partitionKey_ = nullptr;};
    inline string getPartitionKey() const { DARABONBA_PTR_GET_DEFAULT(partitionKey_, "") };
    inline DeleteAlertRulesRequest& setPartitionKey(string partitionKey) { DARABONBA_PTR_SET_VALUE(partitionKey_, partitionKey) };


  protected:
    // The list of alert rule IDs.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> alertRuleIds_ {};
    // The partition key of the alert rules to delete. If you specify a partition key, the operation searches for and deletes the rules within the partition based on the alertRuleIds parameter. If you omit this parameter, the operation searches for the rules to delete based on the alertRuleIds parameter.
    shared_ptr<string> partitionKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
