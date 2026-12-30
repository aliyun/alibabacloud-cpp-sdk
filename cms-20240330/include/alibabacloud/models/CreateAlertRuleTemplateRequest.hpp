// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEALERTRULETEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEALERTRULETEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/AlertRuleTemplateBody.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateAlertRuleTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(templateBody, templateBody_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(templateBody, templateBody_);
    };
    CreateAlertRuleTemplateRequest() = default ;
    CreateAlertRuleTemplateRequest(const CreateAlertRuleTemplateRequest &) = default ;
    CreateAlertRuleTemplateRequest(CreateAlertRuleTemplateRequest &&) = default ;
    CreateAlertRuleTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAlertRuleTemplateRequest() = default ;
    CreateAlertRuleTemplateRequest& operator=(const CreateAlertRuleTemplateRequest &) = default ;
    CreateAlertRuleTemplateRequest& operator=(CreateAlertRuleTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->lang_ == nullptr && this->templateBody_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline CreateAlertRuleTemplateRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline CreateAlertRuleTemplateRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // templateBody Field Functions 
    bool hasTemplateBody() const { return this->templateBody_ != nullptr;};
    void deleteTemplateBody() { this->templateBody_ = nullptr;};
    inline const AlertRuleTemplateBody & getTemplateBody() const { DARABONBA_PTR_GET_CONST(templateBody_, AlertRuleTemplateBody) };
    inline AlertRuleTemplateBody getTemplateBody() { DARABONBA_PTR_GET(templateBody_, AlertRuleTemplateBody) };
    inline CreateAlertRuleTemplateRequest& setTemplateBody(const AlertRuleTemplateBody & templateBody) { DARABONBA_PTR_SET_VALUE(templateBody_, templateBody) };
    inline CreateAlertRuleTemplateRequest& setTemplateBody(AlertRuleTemplateBody && templateBody) { DARABONBA_PTR_SET_RVALUE(templateBody_, templateBody) };


  protected:
    // The flat request body.
    shared_ptr<string> body_ {};
    // The business source (monitoring type). Valid values:
    // - CI: CloudInsight.
    // - CMS_ENT: Hybrid Cloud Monitoring.
    shared_ptr<string> lang_ {};
    // The structured request body.
    shared_ptr<AlertRuleTemplateBody> templateBody_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
