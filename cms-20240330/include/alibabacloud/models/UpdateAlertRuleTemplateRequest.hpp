// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEALERTRULETEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEALERTRULETEMPLATEREQUEST_HPP_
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
  class UpdateAlertRuleTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(lang, lang_);
      DARABONBA_PTR_TO_JSON(templateBody, templateBody_);
      DARABONBA_PTR_TO_JSON(uuid, uuid_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAlertRuleTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(lang, lang_);
      DARABONBA_PTR_FROM_JSON(templateBody, templateBody_);
      DARABONBA_PTR_FROM_JSON(uuid, uuid_);
    };
    UpdateAlertRuleTemplateRequest() = default ;
    UpdateAlertRuleTemplateRequest(const UpdateAlertRuleTemplateRequest &) = default ;
    UpdateAlertRuleTemplateRequest(UpdateAlertRuleTemplateRequest &&) = default ;
    UpdateAlertRuleTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAlertRuleTemplateRequest() = default ;
    UpdateAlertRuleTemplateRequest& operator=(const UpdateAlertRuleTemplateRequest &) = default ;
    UpdateAlertRuleTemplateRequest& operator=(UpdateAlertRuleTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->lang_ == nullptr && this->templateBody_ == nullptr && this->uuid_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline UpdateAlertRuleTemplateRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline UpdateAlertRuleTemplateRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // templateBody Field Functions 
    bool hasTemplateBody() const { return this->templateBody_ != nullptr;};
    void deleteTemplateBody() { this->templateBody_ = nullptr;};
    inline const AlertRuleTemplateBody & getTemplateBody() const { DARABONBA_PTR_GET_CONST(templateBody_, AlertRuleTemplateBody) };
    inline AlertRuleTemplateBody getTemplateBody() { DARABONBA_PTR_GET(templateBody_, AlertRuleTemplateBody) };
    inline UpdateAlertRuleTemplateRequest& setTemplateBody(const AlertRuleTemplateBody & templateBody) { DARABONBA_PTR_SET_VALUE(templateBody_, templateBody) };
    inline UpdateAlertRuleTemplateRequest& setTemplateBody(AlertRuleTemplateBody && templateBody) { DARABONBA_PTR_SET_RVALUE(templateBody_, templateBody) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline UpdateAlertRuleTemplateRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


  protected:
    // The flat request body.
    shared_ptr<string> body_ {};
    // The business source (monitoring type). Valid values:
    // - CI: CloudInsight.
    // - CMS_ENT: Hybrid Cloud Monitoring.
    shared_ptr<string> lang_ {};
    // The structured request body.
    shared_ptr<AlertRuleTemplateBody> templateBody_ {};
    // The unique identifier of the custom alert rule template to update. If uuid is also provided in the request body, the value of this query parameter takes precedence.
    shared_ptr<string> uuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
