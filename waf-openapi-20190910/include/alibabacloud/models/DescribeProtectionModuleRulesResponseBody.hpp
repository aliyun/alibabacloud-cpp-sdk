// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULERULESRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEPROTECTIONMODULERULESRESPONSEBODY_HPP_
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
  class DescribeProtectionModuleRulesResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeProtectionModuleRulesResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Rules, rules_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeProtectionModuleRulesResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Rules, rules_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    DescribeProtectionModuleRulesResponseBody() = default ;
    DescribeProtectionModuleRulesResponseBody(const DescribeProtectionModuleRulesResponseBody &) = default ;
    DescribeProtectionModuleRulesResponseBody(DescribeProtectionModuleRulesResponseBody &&) = default ;
    DescribeProtectionModuleRulesResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeProtectionModuleRulesResponseBody() = default ;
    DescribeProtectionModuleRulesResponseBody& operator=(const DescribeProtectionModuleRulesResponseBody &) = default ;
    DescribeProtectionModuleRulesResponseBody& operator=(DescribeProtectionModuleRulesResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Rules : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Rules& obj) { 
        DARABONBA_ANY_TO_JSON(Content, content_);
        DARABONBA_PTR_TO_JSON(RuleId, ruleId_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(Time, time_);
        DARABONBA_PTR_TO_JSON(Version, version_);
      };
      friend void from_json(const Darabonba::Json& j, Rules& obj) { 
        DARABONBA_ANY_FROM_JSON(Content, content_);
        DARABONBA_PTR_FROM_JSON(RuleId, ruleId_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(Time, time_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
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
      virtual bool empty() const override { return this->content_ == nullptr
        && this->ruleId_ == nullptr && this->status_ == nullptr && this->time_ == nullptr && this->version_ == nullptr; };
      // content Field Functions 
      bool hasContent() const { return this->content_ != nullptr;};
      void deleteContent() { this->content_ = nullptr;};
      inline       const Darabonba::Json & getContent() const { DARABONBA_GET(content_) };
      Darabonba::Json & getContent() { DARABONBA_GET(content_) };
      inline Rules& setContent(const Darabonba::Json & content) { DARABONBA_SET_VALUE(content_, content) };
      inline Rules& setContent(Darabonba::Json && content) { DARABONBA_SET_RVALUE(content_, content) };


      // ruleId Field Functions 
      bool hasRuleId() const { return this->ruleId_ != nullptr;};
      void deleteRuleId() { this->ruleId_ = nullptr;};
      inline int64_t getRuleId() const { DARABONBA_PTR_GET_DEFAULT(ruleId_, 0L) };
      inline Rules& setRuleId(int64_t ruleId) { DARABONBA_PTR_SET_VALUE(ruleId_, ruleId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int64_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0L) };
      inline Rules& setStatus(int64_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // time Field Functions 
      bool hasTime() const { return this->time_ != nullptr;};
      void deleteTime() { this->time_ = nullptr;};
      inline int64_t getTime() const { DARABONBA_PTR_GET_DEFAULT(time_, 0L) };
      inline Rules& setTime(int64_t time) { DARABONBA_PTR_SET_VALUE(time_, time) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline int64_t getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, 0L) };
      inline Rules& setVersion(int64_t version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // The configuration content of the rule, which is converted into a JSON string constructed by a series of parameters.
      // 
      // > The specific parameters involved vary based on the specified protection feature module configuration (**DefenseType**). For more information, see the specific description of the **Content** parameter.
      Darabonba::Json content_ {};
      // The ID of the rule.
      shared_ptr<int64_t> ruleId_ {};
      // The status of the rule. Valid values:
      // 
      // - **0**: disabled.
      // 
      // - **1**: enabled.
      shared_ptr<int64_t> status_ {};
      // The time when the rule was created. The value is a UNIX timestamp. Unit: seconds.
      shared_ptr<int64_t> time_ {};
      // The version number of the current rule configuration.
      shared_ptr<int64_t> version_ {};
    };

    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->rules_ == nullptr && this->totalCount_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeProtectionModuleRulesResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rules Field Functions 
    bool hasRules() const { return this->rules_ != nullptr;};
    void deleteRules() { this->rules_ = nullptr;};
    inline const vector<DescribeProtectionModuleRulesResponseBody::Rules> & getRules() const { DARABONBA_PTR_GET_CONST(rules_, vector<DescribeProtectionModuleRulesResponseBody::Rules>) };
    inline vector<DescribeProtectionModuleRulesResponseBody::Rules> getRules() { DARABONBA_PTR_GET(rules_, vector<DescribeProtectionModuleRulesResponseBody::Rules>) };
    inline DescribeProtectionModuleRulesResponseBody& setRules(const vector<DescribeProtectionModuleRulesResponseBody::Rules> & rules) { DARABONBA_PTR_SET_VALUE(rules_, rules) };
    inline DescribeProtectionModuleRulesResponseBody& setRules(vector<DescribeProtectionModuleRulesResponseBody::Rules> && rules) { DARABONBA_PTR_SET_RVALUE(rules_, rules) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline DescribeProtectionModuleRulesResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    // The ID of the request.
    shared_ptr<string> requestId_ {};
    // The rule configuration information, including the rule ID, creation time, and status.
    shared_ptr<vector<DescribeProtectionModuleRulesResponseBody::Rules>> rules_ {};
    // The total number of queried rule configurations.
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
