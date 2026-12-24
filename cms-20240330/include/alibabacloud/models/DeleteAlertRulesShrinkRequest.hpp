// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEALERTRULESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEALERTRULESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class DeleteAlertRulesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAlertRulesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleIds, alertRuleIdsShrink_);
      DARABONBA_PTR_TO_JSON(partitionKey, partitionKey_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAlertRulesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleIds, alertRuleIdsShrink_);
      DARABONBA_PTR_FROM_JSON(partitionKey, partitionKey_);
    };
    DeleteAlertRulesShrinkRequest() = default ;
    DeleteAlertRulesShrinkRequest(const DeleteAlertRulesShrinkRequest &) = default ;
    DeleteAlertRulesShrinkRequest(DeleteAlertRulesShrinkRequest &&) = default ;
    DeleteAlertRulesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAlertRulesShrinkRequest() = default ;
    DeleteAlertRulesShrinkRequest& operator=(const DeleteAlertRulesShrinkRequest &) = default ;
    DeleteAlertRulesShrinkRequest& operator=(DeleteAlertRulesShrinkRequest &&) = default ;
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
    inline DeleteAlertRulesShrinkRequest& setAlertRuleIdsShrink(string alertRuleIdsShrink) { DARABONBA_PTR_SET_VALUE(alertRuleIdsShrink_, alertRuleIdsShrink) };


    // partitionKey Field Functions 
    bool hasPartitionKey() const { return this->partitionKey_ != nullptr;};
    void deletePartitionKey() { this->partitionKey_ = nullptr;};
    inline string getPartitionKey() const { DARABONBA_PTR_GET_DEFAULT(partitionKey_, "") };
    inline DeleteAlertRulesShrinkRequest& setPartitionKey(string partitionKey) { DARABONBA_PTR_SET_VALUE(partitionKey_, partitionKey) };


  protected:
    // The list of alert rule IDs.
    // 
    // This parameter is required.
    shared_ptr<string> alertRuleIdsShrink_ {};
    // The partition key of the alert rules to delete. If you specify a partition key, the operation searches for and deletes the rules within the partition based on the alertRuleIds parameter. If you omit this parameter, the operation searches for the rules to delete based on the alertRuleIds parameter.
    shared_ptr<string> partitionKey_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
