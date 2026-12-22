// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEDOMAINRULEGROUPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEDOMAINRULEGROUPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeDomainRuleGroupResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeDomainRuleGroupResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RuleGroupId, ruleGroupId_);
      DARABONBA_PTR_TO_JSON(WafAiStatus, wafAiStatus_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeDomainRuleGroupResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RuleGroupId, ruleGroupId_);
      DARABONBA_PTR_FROM_JSON(WafAiStatus, wafAiStatus_);
    };
    DescribeDomainRuleGroupResponseBody() = default ;
    DescribeDomainRuleGroupResponseBody(const DescribeDomainRuleGroupResponseBody &) = default ;
    DescribeDomainRuleGroupResponseBody(DescribeDomainRuleGroupResponseBody &&) = default ;
    DescribeDomainRuleGroupResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeDomainRuleGroupResponseBody() = default ;
    DescribeDomainRuleGroupResponseBody& operator=(const DescribeDomainRuleGroupResponseBody &) = default ;
    DescribeDomainRuleGroupResponseBody& operator=(DescribeDomainRuleGroupResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->ruleGroupId_ == nullptr && this->wafAiStatus_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeDomainRuleGroupResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // ruleGroupId Field Functions 
    bool hasRuleGroupId() const { return this->ruleGroupId_ != nullptr;};
    void deleteRuleGroupId() { this->ruleGroupId_ = nullptr;};
    inline int64_t getRuleGroupId() const { DARABONBA_PTR_GET_DEFAULT(ruleGroupId_, 0L) };
    inline DescribeDomainRuleGroupResponseBody& setRuleGroupId(int64_t ruleGroupId) { DARABONBA_PTR_SET_VALUE(ruleGroupId_, ruleGroupId) };


    // wafAiStatus Field Functions 
    bool hasWafAiStatus() const { return this->wafAiStatus_ != nullptr;};
    void deleteWafAiStatus() { this->wafAiStatus_ = nullptr;};
    inline int32_t getWafAiStatus() const { DARABONBA_PTR_GET_DEFAULT(wafAiStatus_, 0) };
    inline DescribeDomainRuleGroupResponseBody& setWafAiStatus(int32_t wafAiStatus) { DARABONBA_PTR_SET_VALUE(wafAiStatus_, wafAiStatus) };


  protected:
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The ID of the protection rule group bound to the domain name. Valid values:
    // 
    // - **1011**: the built-in strict rule group of WAF.
    // - **1012**: the built-in medium rule group of WAF.
    // - **1013**: the built-in loose rule group of WAF.
    // 
    // Other values indicate the IDs of custom rule groups.
    shared_ptr<int64_t> ruleGroupId_ {};
    // The status of the intelligent rule hosting feature. Valid values:
    // 
    // - **0**: disabled.
    // - **1**: enabled.
    shared_ptr<int32_t> wafAiStatus_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
