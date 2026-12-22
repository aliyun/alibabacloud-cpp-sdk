// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBERULESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBERULESRESPONSEBODY_HPP_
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
  class DescribeRulesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeRulesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(IsSubscribe, isSubscribe_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RuleGroupName, ruleGroupName_);
      DARABONBA_PTR_TO_JSON(RuleGroupTemplateId, ruleGroupTemplateId_);
      DARABONBA_PTR_TO_JSON(RuleGroupTemplateName, ruleGroupTemplateName_);
      DARABONBA_PTR_TO_JSON(Rules, rules_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeRulesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(IsSubscribe, isSubscribe_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RuleGroupName, ruleGroupName_);
      DARABONBA_PTR_FROM_JSON(RuleGroupTemplateId, ruleGroupTemplateId_);
      DARABONBA_PTR_FROM_JSON(RuleGroupTemplateName, ruleGroupTemplateName_);
      DARABONBA_PTR_FROM_JSON(Rules, rules_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeRulesResponseBody() = default ;
    DescribeRulesResponseBody(const DescribeRulesResponseBody &) = default ;
    DescribeRulesResponseBody(DescribeRulesResponseBody &&) = default ;
    DescribeRulesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeRulesResponseBody() = default ;
    DescribeRulesResponseBody& operator=(const DescribeRulesResponseBody &) = default ;
    DescribeRulesResponseBody& operator=(DescribeRulesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Rules : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Rules& obj) { 
        DARABONBA_PTR_TO_JSON(ApplicationType, applicationType_);
        DARABONBA_PTR_TO_JSON(CveId, cveId_);
        DARABONBA_PTR_TO_JSON(CveUrl, cveUrl_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(ProtectionType, protectionType_);
        DARABONBA_PTR_TO_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_TO_JSON(RuleId, ruleId_);
        DARABONBA_PTR_TO_JSON(RuleName, ruleName_);
        DARABONBA_PTR_TO_JSON(UpdateTime, updateTime_);
      };
      friend void from_json(const Darabonba::Json& j, Rules& obj) { 
        DARABONBA_PTR_FROM_JSON(ApplicationType, applicationType_);
        DARABONBA_PTR_FROM_JSON(CveId, cveId_);
        DARABONBA_PTR_FROM_JSON(CveUrl, cveUrl_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(ProtectionType, protectionType_);
        DARABONBA_PTR_FROM_JSON(RiskLevel, riskLevel_);
        DARABONBA_PTR_FROM_JSON(RuleId, ruleId_);
        DARABONBA_PTR_FROM_JSON(RuleName, ruleName_);
        DARABONBA_PTR_FROM_JSON(UpdateTime, updateTime_);
      };
      Rules() = default ;
      Rules(const Rules &) = default ;
      Rules(Rules &&) = default ;
      Rules(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Rules() = default ;
      Rules& operator=(const Rules &) = default ;
      Rules& operator=(Rules &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->applicationType_ == nullptr
        && this->cveId_ == nullptr && this->cveUrl_ == nullptr && this->description_ == nullptr && this->protectionType_ == nullptr && this->riskLevel_ == nullptr
        && this->ruleId_ == nullptr && this->ruleName_ == nullptr && this->updateTime_ == nullptr; };
      // applicationType Field Functions 
      bool hasApplicationType() const { return this->applicationType_ != nullptr;};
      void deleteApplicationType() { this->applicationType_ = nullptr;};
      inline int32_t getApplicationType() const { DARABONBA_PTR_GET_DEFAULT(applicationType_, 0) };
      inline Rules& setApplicationType(int32_t applicationType) { DARABONBA_PTR_SET_VALUE(applicationType_, applicationType) };


      // cveId Field Functions 
      bool hasCveId() const { return this->cveId_ != nullptr;};
      void deleteCveId() { this->cveId_ = nullptr;};
      inline string getCveId() const { DARABONBA_PTR_GET_DEFAULT(cveId_, "") };
      inline Rules& setCveId(string cveId) { DARABONBA_PTR_SET_VALUE(cveId_, cveId) };


      // cveUrl Field Functions 
      bool hasCveUrl() const { return this->cveUrl_ != nullptr;};
      void deleteCveUrl() { this->cveUrl_ = nullptr;};
      inline string getCveUrl() const { DARABONBA_PTR_GET_DEFAULT(cveUrl_, "") };
      inline Rules& setCveUrl(string cveUrl) { DARABONBA_PTR_SET_VALUE(cveUrl_, cveUrl) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Rules& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // protectionType Field Functions 
      bool hasProtectionType() const { return this->protectionType_ != nullptr;};
      void deleteProtectionType() { this->protectionType_ = nullptr;};
      inline int32_t getProtectionType() const { DARABONBA_PTR_GET_DEFAULT(protectionType_, 0) };
      inline Rules& setProtectionType(int32_t protectionType) { DARABONBA_PTR_SET_VALUE(protectionType_, protectionType) };


      // riskLevel Field Functions 
      bool hasRiskLevel() const { return this->riskLevel_ != nullptr;};
      void deleteRiskLevel() { this->riskLevel_ = nullptr;};
      inline int32_t getRiskLevel() const { DARABONBA_PTR_GET_DEFAULT(riskLevel_, 0) };
      inline Rules& setRiskLevel(int32_t riskLevel) { DARABONBA_PTR_SET_VALUE(riskLevel_, riskLevel) };


      // ruleId Field Functions 
      bool hasRuleId() const { return this->ruleId_ != nullptr;};
      void deleteRuleId() { this->ruleId_ = nullptr;};
      inline int64_t getRuleId() const { DARABONBA_PTR_GET_DEFAULT(ruleId_, 0L) };
      inline Rules& setRuleId(int64_t ruleId) { DARABONBA_PTR_SET_VALUE(ruleId_, ruleId) };


      // ruleName Field Functions 
      bool hasRuleName() const { return this->ruleName_ != nullptr;};
      void deleteRuleName() { this->ruleName_ = nullptr;};
      inline string getRuleName() const { DARABONBA_PTR_GET_DEFAULT(ruleName_, "") };
      inline Rules& setRuleName(string ruleName) { DARABONBA_PTR_SET_VALUE(ruleName_, ruleName) };


      // updateTime Field Functions 
      bool hasUpdateTime() const { return this->updateTime_ != nullptr;};
      void deleteUpdateTime() { this->updateTime_ = nullptr;};
      inline int64_t getUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(updateTime_, 0L) };
      inline Rules& setUpdateTime(int64_t updateTime) { DARABONBA_PTR_SET_VALUE(updateTime_, updateTime) };


    protected:
      // The application type. Valid values:
      // -  **0**: general
      // -  **1**: WordPress
      // -  **2**: DedeCMS
      // -  **3**: Discuz
      // -  **4**: phpCMS
      // -  **5**: ECShop
      // -  **6**: ShopEx
      // -  **7**: Drupal
      // -  **8**: Joomla
      // -  **9**: MetInfo
      // -  **10**: Struts2
      // -  **11**: SpringBoot
      // -  **12**: JBoss
      // -  **13**: WebLogic
      // -  **14**: WebSphere
      // -  **15**: Tomcat
      // -  **16**: ES
      // -  **17**: ThinkPHP
      // -  **18**: Fastjson
      // -  **19**: ImageMagick
      // -  **20**: PHPWind
      // -  **21**: PHPAdmin
      // -  **99**: other
      shared_ptr<int32_t> applicationType_ {};
      // The CVE ID.
      shared_ptr<string> cveId_ {};
      // The CVE link.
      shared_ptr<string> cveUrl_ {};
      // The description of the rule.
      shared_ptr<string> description_ {};
      // The protection type. Valid values:
      // -  **11**: SQL injection      
      // -  **12**: cross-site scripting (XSS)              
      // -  **13**: code execute    
      // -  **14**: CRLF      
      // -  **15**: local file inclusion (LFI) 
      // -  **16**: remote file inclusion (RFI)
      // -  **17**: webshell             
      // -  **19**: cross-site request forgery            
      // -  **20**: other               
      // -  **21**: SEMA
      shared_ptr<int32_t> protectionType_ {};
      // The risk level of the rule. Valid values:
      // 
      // - **0**: high risk
      // - **1**: medium risk
      // - **2**: low risk
      shared_ptr<int32_t> riskLevel_ {};
      // The ID of the rule.
      shared_ptr<int64_t> ruleId_ {};
      // The name of the rule.
      shared_ptr<string> ruleName_ {};
      // The time when the rule was updated.
      shared_ptr<int64_t> updateTime_ {};
    };

    virtual bool empty() const override { return this->isSubscribe_ == nullptr
        && this->requestId_ == nullptr && this->ruleGroupName_ == nullptr && this->ruleGroupTemplateId_ == nullptr && this->ruleGroupTemplateName_ == nullptr && this->rules_ == nullptr
        && this->totalCount_ == nullptr; };
    // isSubscribe Field Functions 
    bool hasIsSubscribe() const { return this->isSubscribe_ != nullptr;};
    void deleteIsSubscribe() { this->isSubscribe_ = nullptr;};
    inline int64_t getIsSubscribe() const { DARABONBA_PTR_GET_DEFAULT(isSubscribe_, 0L) };
    inline DescribeRulesResponseBody& setIsSubscribe(int64_t isSubscribe) { DARABONBA_PTR_SET_VALUE(isSubscribe_, isSubscribe) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeRulesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // ruleGroupName Field Functions 
    bool hasRuleGroupName() const { return this->ruleGroupName_ != nullptr;};
    void deleteRuleGroupName() { this->ruleGroupName_ = nullptr;};
    inline string getRuleGroupName() const { DARABONBA_PTR_GET_DEFAULT(ruleGroupName_, "") };
    inline DescribeRulesResponseBody& setRuleGroupName(string ruleGroupName) { DARABONBA_PTR_SET_VALUE(ruleGroupName_, ruleGroupName) };


    // ruleGroupTemplateId Field Functions 
    bool hasRuleGroupTemplateId() const { return this->ruleGroupTemplateId_ != nullptr;};
    void deleteRuleGroupTemplateId() { this->ruleGroupTemplateId_ = nullptr;};
    inline string getRuleGroupTemplateId() const { DARABONBA_PTR_GET_DEFAULT(ruleGroupTemplateId_, "") };
    inline DescribeRulesResponseBody& setRuleGroupTemplateId(string ruleGroupTemplateId) { DARABONBA_PTR_SET_VALUE(ruleGroupTemplateId_, ruleGroupTemplateId) };


    // ruleGroupTemplateName Field Functions 
    bool hasRuleGroupTemplateName() const { return this->ruleGroupTemplateName_ != nullptr;};
    void deleteRuleGroupTemplateName() { this->ruleGroupTemplateName_ = nullptr;};
    inline string getRuleGroupTemplateName() const { DARABONBA_PTR_GET_DEFAULT(ruleGroupTemplateName_, "") };
    inline DescribeRulesResponseBody& setRuleGroupTemplateName(string ruleGroupTemplateName) { DARABONBA_PTR_SET_VALUE(ruleGroupTemplateName_, ruleGroupTemplateName) };


    // rules Field Functions 
    bool hasRules() const { return this->rules_ != nullptr;};
    void deleteRules() { this->rules_ = nullptr;};
    inline const vector<DescribeRulesResponseBody::Rules> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, vector<DescribeRulesResponseBody::Rules>) };
    inline vector<DescribeRulesResponseBody::Rules> getRules() { DARABONBA_PTR_GET(rules_, vector<DescribeRulesResponseBody::Rules>) };
    inline DescribeRulesResponseBody& setRules(const vector<DescribeRulesResponseBody::Rules> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
    inline DescribeRulesResponseBody& setRules(vector<DescribeRulesResponseBody::Rules> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeRulesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The automatic update status of the rule group. Valid values:
    // 
    // - 1: automatic update
    // 
    // - 2: no automatic update
    shared_ptr<int64_t> isSubscribe_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The name of the regular expression rule group.
    shared_ptr<string> ruleGroupName_ {};
    // The ID of the regular expression rule group.
    shared_ptr<string> ruleGroupTemplateId_ {};
    // The name of the rule group.
    shared_ptr<string> ruleGroupTemplateName_ {};
    // The list of rules.
    shared_ptr<vector<DescribeRulesResponseBody::Rules>> rules_ {};
    // The total number of rules returned.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
