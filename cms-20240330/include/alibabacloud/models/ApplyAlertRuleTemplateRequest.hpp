// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_APPLYALERTRULETEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_APPLYALERTRULETEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ApplyAlertRuleTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ApplyAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(async, async_);
      DARABONBA_PTR_TO_JSON(bizType, bizType_);
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(sourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(uuid, uuid_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ApplyAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(async, async_);
      DARABONBA_PTR_FROM_JSON(bizType, bizType_);
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(sourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(uuid, uuid_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ApplyAlertRuleTemplateRequest() = default ;
    ApplyAlertRuleTemplateRequest(const ApplyAlertRuleTemplateRequest &) = default ;
    ApplyAlertRuleTemplateRequest(ApplyAlertRuleTemplateRequest &&) = default ;
    ApplyAlertRuleTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ApplyAlertRuleTemplateRequest() = default ;
    ApplyAlertRuleTemplateRequest& operator=(const ApplyAlertRuleTemplateRequest &) = default ;
    ApplyAlertRuleTemplateRequest& operator=(ApplyAlertRuleTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->async_ == nullptr
        && this->bizType_ == nullptr && this->body_ == nullptr && this->lang_ == nullptr && this->sourceType_ == nullptr && this->uuid_ == nullptr
        && this->workspace_ == nullptr; };
    // async Field Functions 
    bool hasAsync() const { return this->async_ != nullptr;};
    void deleteAsync() { this->async_ = nullptr;};
    inline string getAsync() const { DARABONBA_PTR_GET_DEFAULT(async_, "") };
    inline ApplyAlertRuleTemplateRequest& setAsync(string async) { DARABONBA_PTR_SET_VALUE(async_, async) };


    // bizType Field Functions 
    bool hasBizType() const { return this->bizType_ != nullptr;};
    void deleteBizType() { this->bizType_ = nullptr;};
    inline string getBizType() const { DARABONBA_PTR_GET_DEFAULT(bizType_, "") };
    inline ApplyAlertRuleTemplateRequest& setBizType(string bizType) { DARABONBA_PTR_SET_VALUE(bizType_, bizType) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline ApplyAlertRuleTemplateRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline ApplyAlertRuleTemplateRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline ApplyAlertRuleTemplateRequest& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline ApplyAlertRuleTemplateRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ApplyAlertRuleTemplateRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // Specifies whether to execute the operation in the background. A value of `true` indicates that the operation is submitted for background execution and the initial processing result is immediately returned. A value of `false` indicates synchronous execution and returns the processing result of the current operation. Default value: `false`.
    shared_ptr<string> async_ {};
    // The call source for delivering the alert rule. For example, `health` indicates the health business.
    shared_ptr<string> bizType_ {};
    // The positioning and filtering conditions for the Runbook template, specified as a JSON string. `runbookSetName` is the required name of the rule set, and `runbookDomain` is the domain to which the rule set belongs. You can use `runbookTemplateName` and `runbookRuleName` to filter templates or rules. When specifying multiple rules, you can use `runbookRuleNameList`, but a single rule name takes precedence.
    shared_ptr<string> body_ {};
    // Specifies the language for the display name, summary, and description of the alert rule. A value of `zh` indicates Chinese, and a value of `en` indicates English. Default value: `zh`.
    shared_ptr<string> lang_ {};
    // The source type of the alert rule template. Set this parameter to `Runbook` when applying a Runbook template.
    shared_ptr<string> sourceType_ {};
    // The UUID of the alert rule template. Omit this parameter when applying a template through Runbook.
    shared_ptr<string> uuid_ {};
    // The target workspace to which the alert rule template is applied.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
