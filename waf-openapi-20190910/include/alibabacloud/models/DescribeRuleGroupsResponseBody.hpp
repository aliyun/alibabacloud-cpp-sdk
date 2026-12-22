// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBERULEGROUPSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBERULEGROUPSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeRuleGroupsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRuleGroupsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RuleGroups, ruleGroups_);
      DARABONBA_PTR_TO_JSON(TaskStatus, taskStatus_);
      DARABONBA_PTR_TO_JSON(Total, total_);
      DARABONBA_PTR_TO_JSON(WafTaskId, wafTaskId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRuleGroupsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RuleGroups, ruleGroups_);
      DARABONBA_PTR_FROM_JSON(TaskStatus, taskStatus_);
      DARABONBA_PTR_FROM_JSON(Total, total_);
      DARABONBA_PTR_FROM_JSON(WafTaskId, wafTaskId_);
    };
    DescribeRuleGroupsResponseBody() = default ;
    DescribeRuleGroupsResponseBody(const DescribeRuleGroupsResponseBody &) = default ;
    DescribeRuleGroupsResponseBody(DescribeRuleGroupsResponseBody &&) = default ;
    DescribeRuleGroupsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRuleGroupsResponseBody() = default ;
    DescribeRuleGroupsResponseBody& operator=(const DescribeRuleGroupsResponseBody &) = default ;
    DescribeRuleGroupsResponseBody& operator=(DescribeRuleGroupsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class RuleGroups : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const RuleGroups& obj) { 
        DARABONBA_PTR_TO_JSON(Desc, desc_);
        DARABONBA_PTR_TO_JSON(DomainList, domainList_);
        DARABONBA_PTR_TO_JSON(Name, name_);
        DARABONBA_PTR_TO_JSON(PolicyId, policyId_);
        DARABONBA_PTR_TO_JSON(RuleCnt, ruleCnt_);
        DARABONBA_PTR_TO_JSON(RuleGroupTemplateName, ruleGroupTemplateName_);
        DARABONBA_PTR_TO_JSON(RuleGroupUpdateTime, ruleGroupUpdateTime_);
        DARABONBA_PTR_TO_JSON(TemplatePolicyId, templatePolicyId_);
        DARABONBA_PTR_TO_JSON(Type, type_);
        DARABONBA_PTR_TO_JSON(WafVersion, wafVersion_);
      };
      friend void from_json(const Darabonba::Json& j, RuleGroups& obj) { 
        DARABONBA_PTR_FROM_JSON(Desc, desc_);
        DARABONBA_PTR_FROM_JSON(DomainList, domainList_);
        DARABONBA_PTR_FROM_JSON(Name, name_);
        DARABONBA_PTR_FROM_JSON(PolicyId, policyId_);
        DARABONBA_PTR_FROM_JSON(RuleCnt, ruleCnt_);
        DARABONBA_PTR_FROM_JSON(RuleGroupTemplateName, ruleGroupTemplateName_);
        DARABONBA_PTR_FROM_JSON(RuleGroupUpdateTime, ruleGroupUpdateTime_);
        DARABONBA_PTR_FROM_JSON(TemplatePolicyId, templatePolicyId_);
        DARABONBA_PTR_FROM_JSON(Type, type_);
        DARABONBA_PTR_FROM_JSON(WafVersion, wafVersion_);
      };
      RuleGroups() = default ;
      RuleGroups(const RuleGroups &) = default ;
      RuleGroups(RuleGroups &&) = default ;
      RuleGroups(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~RuleGroups() = default ;
      RuleGroups& operator=(const RuleGroups &) = default ;
      RuleGroups& operator=(RuleGroups &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->desc_ == nullptr
        && this->domainList_ == nullptr && this->name_ == nullptr && this->policyId_ == nullptr && this->ruleCnt_ == nullptr && this->ruleGroupTemplateName_ == nullptr
        && this->ruleGroupUpdateTime_ == nullptr && this->templatePolicyId_ == nullptr && this->type_ == nullptr && this->wafVersion_ == nullptr; };
      // desc Field Functions 
      bool hasDesc() const { return this->desc_ != nullptr;};
      void deleteDesc() { this->desc_ = nullptr;};
      inline string getDesc() const { DARABONBA_PTR_GET_DEFAULT(desc_, "") };
      inline RuleGroups& setDesc(string desc) { DARABONBA_PTR_SET_VALUE(desc_, desc) };


      // domainList Field Functions 
      bool hasDomainList() const { return this->domainList_ != nullptr;};
      void deleteDomainList() { this->domainList_ = nullptr;};
      inline const vector<string> & getDomainList() const { DARABONBA_PTR_GET_CONST(domainList_, vector<string>) };
      inline vector<string> getDomainList() { DARABONBA_PTR_GET(domainList_, vector<string>) };
      inline RuleGroups& setDomainList(const vector<string> & domainList) { DARABONBA_PTR_SET_VALUE(domainList_, domainList) };
      inline RuleGroups& setDomainList(vector<string> && domainList) { DARABONBA_PTR_SET_RVALUE(domainList_, domainList) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline RuleGroups& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // policyId Field Functions 
      bool hasPolicyId() const { return this->policyId_ != nullptr;};
      void deletePolicyId() { this->policyId_ = nullptr;};
      inline int64_t getPolicyId() const { DARABONBA_PTR_GET_DEFAULT(policyId_, 0L) };
      inline RuleGroups& setPolicyId(int64_t policyId) { DARABONBA_PTR_SET_VALUE(policyId_, policyId) };


      // ruleCnt Field Functions 
      bool hasRuleCnt() const { return this->ruleCnt_ != nullptr;};
      void deleteRuleCnt() { this->ruleCnt_ = nullptr;};
      inline int32_t getRuleCnt() const { DARABONBA_PTR_GET_DEFAULT(ruleCnt_, 0) };
      inline RuleGroups& setRuleCnt(int32_t ruleCnt) { DARABONBA_PTR_SET_VALUE(ruleCnt_, ruleCnt) };


      // ruleGroupTemplateName Field Functions 
      bool hasRuleGroupTemplateName() const { return this->ruleGroupTemplateName_ != nullptr;};
      void deleteRuleGroupTemplateName() { this->ruleGroupTemplateName_ = nullptr;};
      inline string getRuleGroupTemplateName() const { DARABONBA_PTR_GET_DEFAULT(ruleGroupTemplateName_, "") };
      inline RuleGroups& setRuleGroupTemplateName(string ruleGroupTemplateName) { DARABONBA_PTR_SET_VALUE(ruleGroupTemplateName_, ruleGroupTemplateName) };


      // ruleGroupUpdateTime Field Functions 
      bool hasRuleGroupUpdateTime() const { return this->ruleGroupUpdateTime_ != nullptr;};
      void deleteRuleGroupUpdateTime() { this->ruleGroupUpdateTime_ = nullptr;};
      inline int64_t getRuleGroupUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(ruleGroupUpdateTime_, 0L) };
      inline RuleGroups& setRuleGroupUpdateTime(int64_t ruleGroupUpdateTime) { DARABONBA_PTR_SET_VALUE(ruleGroupUpdateTime_, ruleGroupUpdateTime) };


      // templatePolicyId Field Functions 
      bool hasTemplatePolicyId() const { return this->templatePolicyId_ != nullptr;};
      void deleteTemplatePolicyId() { this->templatePolicyId_ = nullptr;};
      inline int64_t getTemplatePolicyId() const { DARABONBA_PTR_GET_DEFAULT(templatePolicyId_, 0L) };
      inline RuleGroups& setTemplatePolicyId(int64_t templatePolicyId) { DARABONBA_PTR_SET_VALUE(templatePolicyId_, templatePolicyId) };


      // type Field Functions 
      bool hasType() const { return this->type_ != nullptr;};
      void deleteType() { this->type_ = nullptr;};
      inline int32_t getType() const { DARABONBA_PTR_GET_DEFAULT(type_, 0) };
      inline RuleGroups& setType(int32_t type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      // wafVersion Field Functions 
      bool hasWafVersion() const { return this->wafVersion_ != nullptr;};
      void deleteWafVersion() { this->wafVersion_ = nullptr;};
      inline int64_t getWafVersion() const { DARABONBA_PTR_GET_DEFAULT(wafVersion_, 0L) };
      inline RuleGroups& setWafVersion(int64_t wafVersion) { DARABONBA_PTR_SET_VALUE(wafVersion_, wafVersion) };


    protected:
      // The description of the rule group.
      shared_ptr<string> desc_ {};
      // The list of domain names that reference the current rule group.
      shared_ptr<vector<string>> domainList_ {};
      // The name of the rule group.
      shared_ptr<string> name_ {};
      // The ID of the rule group.
      shared_ptr<int64_t> policyId_ {};
      // The number of rules in the rule group.
      shared_ptr<int32_t> ruleCnt_ {};
      // The name of the rule template.
      shared_ptr<string> ruleGroupTemplateName_ {};
      // The time when the rule group was updated. The value is a UNIX timestamp accurate to seconds.
      shared_ptr<int64_t> ruleGroupUpdateTime_ {};
      // The rule group template.
      shared_ptr<int64_t> templatePolicyId_ {};
      // The type of the rule group. Valid values:
      // - **10**: system rule group
      // - **1**: custom rule group
      shared_ptr<int32_t> type_ {};
      // The version number of the current configuration. This parameter is used to implement optimistic locking.
      shared_ptr<int64_t> wafVersion_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->ruleGroups_ == nullptr && this->taskStatus_ == nullptr && this->total_ == nullptr && this->wafTaskId_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeRuleGroupsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // ruleGroups Field Functions 
    bool hasRuleGroups() const { return this->ruleGroups_ != nullptr;};
    void deleteRuleGroups() { this->ruleGroups_ = nullptr;};
    inline const vector<DescribeRuleGroupsResponseBody::RuleGroups> & getRuleGroups() const { DARABONBA_PTR_GET_CONST(ruleGroups_, vector<DescribeRuleGroupsResponseBody::RuleGroups>) };
    inline vector<DescribeRuleGroupsResponseBody::RuleGroups> getRuleGroups() { DARABONBA_PTR_GET(ruleGroups_, vector<DescribeRuleGroupsResponseBody::RuleGroups>) };
    inline DescribeRuleGroupsResponseBody& setRuleGroups(const vector<DescribeRuleGroupsResponseBody::RuleGroups> & ruleGroups) { DARABONBA_PTR_SET_VALUE(ruleGroups_, ruleGroups) };
    inline DescribeRuleGroupsResponseBody& setRuleGroups(vector<DescribeRuleGroupsResponseBody::RuleGroups> && ruleGroups) { DARABONBA_PTR_SET_RVALUE(ruleGroups_, ruleGroups) };


    // taskStatus Field Functions 
    bool hasTaskStatus() const { return this->taskStatus_ != nullptr;};
    void deleteTaskStatus() { this->taskStatus_ = nullptr;};
    inline int32_t getTaskStatus() const { DARABONBA_PTR_GET_DEFAULT(taskStatus_, 0) };
    inline DescribeRuleGroupsResponseBody& setTaskStatus(int32_t taskStatus) { DARABONBA_PTR_SET_VALUE(taskStatus_, taskStatus) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline DescribeRuleGroupsResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    // wafTaskId Field Functions 
    bool hasWafTaskId() const { return this->wafTaskId_ != nullptr;};
    void deleteWafTaskId() { this->wafTaskId_ = nullptr;};
    inline string getWafTaskId() const { DARABONBA_PTR_GET_DEFAULT(wafTaskId_, "") };
    inline DescribeRuleGroupsResponseBody& setWafTaskId(string wafTaskId) { DARABONBA_PTR_SET_VALUE(wafTaskId_, wafTaskId) };


  protected:
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The list of rule groups.
    shared_ptr<vector<DescribeRuleGroupsResponseBody::RuleGroups>> ruleGroups_ {};
    // The execution status of the current request. Valid values: 
    // - **0**: The task is waiting to be executed.  
    // - **1**: The task is being executed.  
    // - **2**: The task is completed.
    shared_ptr<int32_t> taskStatus_ {};
    // The total number of returned entries.
    shared_ptr<int32_t> total_ {};
    // The ID of the WAF request.
    shared_ptr<string> wafTaskId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
