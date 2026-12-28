// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UNAPPLYALERTRULETEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UNAPPLYALERTRULETEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class UnapplyAlertRuleTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UnapplyAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(async, async_);
      DARABONBA_PTR_TO_JSON(bizType, bizType_);
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(sourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(uuid, uuid_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, UnapplyAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(async, async_);
      DARABONBA_PTR_FROM_JSON(bizType, bizType_);
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(sourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(uuid, uuid_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    UnapplyAlertRuleTemplateRequest() = default ;
    UnapplyAlertRuleTemplateRequest(const UnapplyAlertRuleTemplateRequest &) = default ;
    UnapplyAlertRuleTemplateRequest(UnapplyAlertRuleTemplateRequest &&) = default ;
    UnapplyAlertRuleTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UnapplyAlertRuleTemplateRequest() = default ;
    UnapplyAlertRuleTemplateRequest& operator=(const UnapplyAlertRuleTemplateRequest &) = default ;
    UnapplyAlertRuleTemplateRequest& operator=(UnapplyAlertRuleTemplateRequest &&) = default ;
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
    inline UnapplyAlertRuleTemplateRequest& setAsync(string async) { DARABONBA_PTR_SET_VALUE(async_, async) };


    // bizType Field Functions 
    bool hasBizType() const { return this->bizType_ != nullptr;};
    void deleteBizType() { this->bizType_ = nullptr;};
    inline string getBizType() const { DARABONBA_PTR_GET_DEFAULT(bizType_, "") };
    inline UnapplyAlertRuleTemplateRequest& setBizType(string bizType) { DARABONBA_PTR_SET_VALUE(bizType_, bizType) };


    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline UnapplyAlertRuleTemplateRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline UnapplyAlertRuleTemplateRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline UnapplyAlertRuleTemplateRequest& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline UnapplyAlertRuleTemplateRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline UnapplyAlertRuleTemplateRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // Specifies whether to execute the operation asynchronously. If you set this parameter to `true`, the initial result is returned immediately and the cancellation is executed in the background. If you set this parameter to `false`, the system waits for the processing to complete and returns the result.
    shared_ptr<string> async_ {};
    // The call source identifier. For the health service, pass `health`.
    shared_ptr<string> bizType_ {};
    // The parameters for canceling the application of a Runbook, passed as a JSON object string. runbookSetName is a required key that indicates the Runbook set name. You can use runbookDomain, runbookTemplateName, and runbookRuleName to limit the scope. When specifying multiple rules, omit runbookRuleName and pass a string array of rule names through runbookRuleNameList.
    shared_ptr<string> body_ {};
    // The request language identifier. `zh` indicates Chinese, and `en` indicates English.
    shared_ptr<string> lang_ {};
    // The source type of the alert rule template. When canceling the application by Runbook, pass `Runbook` and leave uuid empty.
    shared_ptr<string> sourceType_ {};
    // The historical identifier of the alert rule template. The method of directly canceling the application by identifier is deprecated. The field example is only used to identify the format of the historical identifier. For current requests, omit uuid, set sourceType to `Runbook`, and specify the scope of the cancellation through body.
    shared_ptr<string> uuid_ {};
    // The name of the CloudMonitor workspace where the alert rules to be deleted are located.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
