// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CONFIGWEBCCRULEV2REQUEST_HPP_
#define ALIBABACLOUD_MODELS_CONFIGWEBCCRULEV2REQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ddoscoo20200101
{
namespace Models
{
  class ConfigWebCCRuleV2Request : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ConfigWebCCRuleV2Request& obj) { 
      DARABONBA_PTR_TO_JSON(Domain, domain_);
      DARABONBA_PTR_TO_JSON(Expires, expires_);
      DARABONBA_PTR_TO_JSON(RuleList, ruleList_);
    };
    friend void from_json(const Darabonba::Json& j, ConfigWebCCRuleV2Request& obj) { 
      DARABONBA_PTR_FROM_JSON(Domain, domain_);
      DARABONBA_PTR_FROM_JSON(Expires, expires_);
      DARABONBA_PTR_FROM_JSON(RuleList, ruleList_);
    };
    ConfigWebCCRuleV2Request() = default ;
    ConfigWebCCRuleV2Request(const ConfigWebCCRuleV2Request &) = default ;
    ConfigWebCCRuleV2Request(ConfigWebCCRuleV2Request &&) = default ;
    ConfigWebCCRuleV2Request(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ConfigWebCCRuleV2Request() = default ;
    ConfigWebCCRuleV2Request& operator=(const ConfigWebCCRuleV2Request &) = default ;
    ConfigWebCCRuleV2Request& operator=(ConfigWebCCRuleV2Request &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->domain_ == nullptr
        && this->expires_ == nullptr && this->ruleList_ == nullptr; };
    // domain Field Functions 
    bool hasDomain() const { return this->domain_ != nullptr;};
    void deleteDomain() { this->domain_ = nullptr;};
    inline string getDomain() const { DARABONBA_PTR_GET_DEFAULT(domain_, "") };
    inline ConfigWebCCRuleV2Request& setDomain(string domain) { DARABONBA_PTR_SET_VALUE(domain_, domain) };


    // expires Field Functions 
    bool hasExpires() const { return this->expires_ != nullptr;};
    void deleteExpires() { this->expires_ = nullptr;};
    inline int64_t getExpires() const { DARABONBA_PTR_GET_DEFAULT(expires_, 0L) };
    inline ConfigWebCCRuleV2Request& setExpires(int64_t expires) { DARABONBA_PTR_SET_VALUE(expires_, expires) };


    // ruleList Field Functions 
    bool hasRuleList() const { return this->ruleList_ != nullptr;};
    void deleteRuleList() { this->ruleList_ = nullptr;};
    inline string getRuleList() const { DARABONBA_PTR_GET_DEFAULT(ruleList_, "") };
    inline ConfigWebCCRuleV2Request& setRuleList(string ruleList) { DARABONBA_PTR_SET_VALUE(ruleList_, ruleList) };


  protected:
    // The domain name of the website service.
    // > The domain name must have a traffic forwarding rule configured for website services. You can call [DescribeDomains](https://help.aliyun.com/document_detail/91724.html) to query all domain names.
    // 
    // This parameter is required.
    shared_ptr<string> domain_ {};
    // The validity period of the rule. Unit: seconds. Default value: 0, which indicates that the rule permanently takes effect.
    shared_ptr<int64_t> expires_ {};
    // The configuration of the frequency control rule, expressed as a JSON-formatted string. The structure is as follows:
    // - **action**: String type, required. The action to perform when a match occurs. Valid values:
    //     - **block**: Blocks the request.
    //     - **challenge**: JavaScript Challenge.
    //     - **watch**: Monitors the request.
    // - **name**: String type, required. The name of the rule.
    // - **condition**: Map type, required. The match conditions. The structure is as follows:
    // 
    //     > If multiple match conditions are specified, they are evaluated using the AND logical operator.
    // 
    //     - **field**: String type, required. The match field.
    //     - **match_method**: String type, required. The match method.
    //  
    //         > For more information about the valid values of **field** and **match_method**, see the supplementary description below the request parameter table.
    // 
    //     - **header_name**: String type, optional. The name of the custom HTTP header field.
    // 
    //         > This parameter is valid only when **field** is set to **header**.
    // 
    //     - **content**: String type, required. The match content.
    // - **ratelimit**: String type, required. The rate limiting field. You can collect frequency statistics based on IP addresses or custom headers. The structure is as follows:
    //   - **interval**: Integer type, required. The statistical period. Unit: seconds.
    //   - **ttl**: Integer type, required. The duration of the action. Unit: seconds.
    //   - **threshold**: Integer type, required. The threshold.
    //   - **subkey**: String type, optional. The name of the field. This parameter is required only when the statistical source is a header.
    //   - **target**: String type, required. The statistical source. Valid values: **ip** and **header**.
    // - **status_code**: String type, optional. Enabling status code field. You can collect statistics based on the number or frequency of status codes. The structure is as follows:
    //   - **enabled**: Boolean type, required. Specifies whether to enable status code statistics.
    //   - **code**: Integer type, required. Enabling status code. Valid values: **100** to **599**.
    //   - **use_ratio**: Boolean type, required. Specifies whether to use a ratio.
    //   - **ratio_threshold**: Integer type, optional. The ratio of enabling status code. When a ratio is used, the action is triggered only when the ratio of the corresponding status code reaches the **ratio_threshold**. Valid values: **1** to **100**.
    //   - **count_threshold**: Integer type, optional. The number of times enabling status code appears. When a ratio is not used, the action is triggered only when the number of times the corresponding status code appears reaches the **count_threshold**. Valid values: **2** to **50000**.
    // - **statistics**: String type, optional. The deduplication statistics. This parameter can be left empty. If it is left empty, deduplication is not performed. The structure is as follows:
    //   - **mode**: String type, required. Specifies whether to enable deduplication for statistics. Valid values:
    //     - **count**: no deduplication
    //     - **distinct**: deduplication
    //   - **field**: String type, required. The statistical source for deduplication. Valid values: **ip**, **header**, and **uri**.
    //   - **header_name**: String type, optional. The name of the field. This parameter is required only when the statistical source is **header**.
    // 
    // This parameter is required.
    shared_ptr<string> ruleList_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ddoscoo20200101
#endif
