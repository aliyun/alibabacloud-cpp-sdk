// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEAUTOTAGRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEAUTOTAGRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DeleteAutoTagRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteAutoTagRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(RuleIdList, ruleIdList_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteAutoTagRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(RuleIdList, ruleIdList_);
    };
    DeleteAutoTagRulesRequest() = default ;
    DeleteAutoTagRulesRequest(const DeleteAutoTagRulesRequest &) = default ;
    DeleteAutoTagRulesRequest(DeleteAutoTagRulesRequest &&) = default ;
    DeleteAutoTagRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteAutoTagRulesRequest() = default ;
    DeleteAutoTagRulesRequest& operator=(const DeleteAutoTagRulesRequest &) = default ;
    DeleteAutoTagRulesRequest& operator=(DeleteAutoTagRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->resourceDirectoryAccountId_ == nullptr
        && this->ruleIdList_ == nullptr; };
    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DeleteAutoTagRulesRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // ruleIdList Field Functions 
    bool hasRuleIdList() const { return this->ruleIdList_ != nullptr;};
    void deleteRuleIdList() { this->ruleIdList_ = nullptr;};
    inline string getRuleIdList() const { DARABONBA_PTR_GET_DEFAULT(ruleIdList_, "") };
    inline DeleteAutoTagRulesRequest& setRuleIdList(string ruleIdList) { DARABONBA_PTR_SET_VALUE(ruleIdList_, ruleIdList) };


  protected:
    // The ID of the member accounts (Alibaba Cloud accounts) in the resource folder.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain the parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The IDs of the rules. Separate multiple IDs with commas.
    // > You can call the [ListAutoTagRules](~~ListAutoTagRules~~) operation to query the IDs.
    // 
    // This parameter is required.
    shared_ptr<string> ruleIdList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
