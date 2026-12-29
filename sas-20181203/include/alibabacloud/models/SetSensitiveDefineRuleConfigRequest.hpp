// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETSENSITIVEDEFINERULECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETSENSITIVEDEFINERULECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class SetSensitiveDefineRuleConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetSensitiveDefineRuleConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(EnableNewRule, enableNewRule_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Source, source_);
    };
    friend void from_json(const Darabonba::Json& j, SetSensitiveDefineRuleConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(EnableNewRule, enableNewRule_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
    };
    SetSensitiveDefineRuleConfigRequest() = default ;
    SetSensitiveDefineRuleConfigRequest(const SetSensitiveDefineRuleConfigRequest &) = default ;
    SetSensitiveDefineRuleConfigRequest(SetSensitiveDefineRuleConfigRequest &&) = default ;
    SetSensitiveDefineRuleConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetSensitiveDefineRuleConfigRequest() = default ;
    SetSensitiveDefineRuleConfigRequest& operator=(const SetSensitiveDefineRuleConfigRequest &) = default ;
    SetSensitiveDefineRuleConfigRequest& operator=(SetSensitiveDefineRuleConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->config_ == nullptr
        && this->enableNewRule_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->source_ == nullptr; };
    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline string getConfig() const { DARABONBA_PTR_GET_DEFAULT(config_, "") };
    inline SetSensitiveDefineRuleConfigRequest& setConfig(string config) { DARABONBA_PTR_SET_VALUE(config_, config) };


    // enableNewRule Field Functions 
    bool hasEnableNewRule() const { return this->enableNewRule_ != nullptr;};
    void deleteEnableNewRule() { this->enableNewRule_ = nullptr;};
    inline int32_t getEnableNewRule() const { DARABONBA_PTR_GET_DEFAULT(enableNewRule_, 0) };
    inline SetSensitiveDefineRuleConfigRequest& setEnableNewRule(int32_t enableNewRule) { DARABONBA_PTR_SET_VALUE(enableNewRule_, enableNewRule) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline SetSensitiveDefineRuleConfigRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline SetSensitiveDefineRuleConfigRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


  protected:
    // The custom rule configuration. The key can be set to the following values:
    // - **classKey**: the keyword of the check item category.
    // - **ruleList**: the keyword of the rule.
    shared_ptr<string> config_ {};
    // Specifies whether to enable automatic checks for new rules. This parameter takes effect only for agentless checks. Valid values:
    // 
    // - **0**: disabled.
    // 
    // - **1**: enabled.
    shared_ptr<int32_t> enableNewRule_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The source of the sensitive file check item. Valid values:
    // - **image**: image.
    // - **agentless**: agentless.
    shared_ptr<string> source_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
