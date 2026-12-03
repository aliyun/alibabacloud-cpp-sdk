// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATERCSTEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATERCSTEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class CreateRCSTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateRCSTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(RelatedSignNames, relatedSignNames_);
      DARABONBA_PTR_TO_JSON(TemplateContent, templateContent_);
      DARABONBA_PTR_TO_JSON(TemplateFormat, templateFormat_);
      DARABONBA_PTR_TO_JSON(TemplateMenu, templateMenu_);
      DARABONBA_PTR_TO_JSON(TemplateName, templateName_);
      DARABONBA_PTR_TO_JSON(TemplateRule, templateRule_);
      DARABONBA_PTR_TO_JSON(TemplateType, templateType_);
    };
    friend void from_json(const Darabonba::Json& j, CreateRCSTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(RelatedSignNames, relatedSignNames_);
      DARABONBA_PTR_FROM_JSON(TemplateContent, templateContent_);
      DARABONBA_PTR_FROM_JSON(TemplateFormat, templateFormat_);
      DARABONBA_PTR_FROM_JSON(TemplateMenu, templateMenu_);
      DARABONBA_PTR_FROM_JSON(TemplateName, templateName_);
      DARABONBA_PTR_FROM_JSON(TemplateRule, templateRule_);
      DARABONBA_PTR_FROM_JSON(TemplateType, templateType_);
    };
    CreateRCSTemplateRequest() = default ;
    CreateRCSTemplateRequest(const CreateRCSTemplateRequest &) = default ;
    CreateRCSTemplateRequest(CreateRCSTemplateRequest &&) = default ;
    CreateRCSTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateRCSTemplateRequest() = default ;
    CreateRCSTemplateRequest& operator=(const CreateRCSTemplateRequest &) = default ;
    CreateRCSTemplateRequest& operator=(CreateRCSTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->relatedSignNames_ == nullptr
        && this->templateContent_ == nullptr && this->templateFormat_ == nullptr && this->templateMenu_ == nullptr && this->templateName_ == nullptr && this->templateRule_ == nullptr
        && this->templateType_ == nullptr; };
    // relatedSignNames Field Functions 
    bool hasRelatedSignNames() const { return this->relatedSignNames_ != nullptr;};
    void deleteRelatedSignNames() { this->relatedSignNames_ = nullptr;};
    inline string getRelatedSignNames() const { DARABONBA_PTR_GET_DEFAULT(relatedSignNames_, "") };
    inline CreateRCSTemplateRequest& setRelatedSignNames(string relatedSignNames) { DARABONBA_PTR_SET_VALUE(relatedSignNames_, relatedSignNames) };


    // templateContent Field Functions 
    bool hasTemplateContent() const { return this->templateContent_ != nullptr;};
    void deleteTemplateContent() { this->templateContent_ = nullptr;};
    inline string getTemplateContent() const { DARABONBA_PTR_GET_DEFAULT(templateContent_, "") };
    inline CreateRCSTemplateRequest& setTemplateContent(string templateContent) { DARABONBA_PTR_SET_VALUE(templateContent_, templateContent) };


    // templateFormat Field Functions 
    bool hasTemplateFormat() const { return this->templateFormat_ != nullptr;};
    void deleteTemplateFormat() { this->templateFormat_ = nullptr;};
    inline string getTemplateFormat() const { DARABONBA_PTR_GET_DEFAULT(templateFormat_, "") };
    inline CreateRCSTemplateRequest& setTemplateFormat(string templateFormat) { DARABONBA_PTR_SET_VALUE(templateFormat_, templateFormat) };


    // templateMenu Field Functions 
    bool hasTemplateMenu() const { return this->templateMenu_ != nullptr;};
    void deleteTemplateMenu() { this->templateMenu_ = nullptr;};
    inline string getTemplateMenu() const { DARABONBA_PTR_GET_DEFAULT(templateMenu_, "") };
    inline CreateRCSTemplateRequest& setTemplateMenu(string templateMenu) { DARABONBA_PTR_SET_VALUE(templateMenu_, templateMenu) };


    // templateName Field Functions 
    bool hasTemplateName() const { return this->templateName_ != nullptr;};
    void deleteTemplateName() { this->templateName_ = nullptr;};
    inline string getTemplateName() const { DARABONBA_PTR_GET_DEFAULT(templateName_, "") };
    inline CreateRCSTemplateRequest& setTemplateName(string templateName) { DARABONBA_PTR_SET_VALUE(templateName_, templateName) };


    // templateRule Field Functions 
    bool hasTemplateRule() const { return this->templateRule_ != nullptr;};
    void deleteTemplateRule() { this->templateRule_ = nullptr;};
    inline string getTemplateRule() const { DARABONBA_PTR_GET_DEFAULT(templateRule_, "") };
    inline CreateRCSTemplateRequest& setTemplateRule(string templateRule) { DARABONBA_PTR_SET_VALUE(templateRule_, templateRule) };


    // templateType Field Functions 
    bool hasTemplateType() const { return this->templateType_ != nullptr;};
    void deleteTemplateType() { this->templateType_ = nullptr;};
    inline int64_t getTemplateType() const { DARABONBA_PTR_GET_DEFAULT(templateType_, 0L) };
    inline CreateRCSTemplateRequest& setTemplateType(int64_t templateType) { DARABONBA_PTR_SET_VALUE(templateType_, templateType) };


  protected:
    // The message signature name.
    // 
    // - Text template: You can specify multiple signatures. Separate multiple signatures with commas (,).
    // 
    // - Rich media template: You can specify only one signature.
    // 
    // This parameter is required.
    shared_ptr<string> relatedSignNames_ {};
    // The template content.
    // 
    // - For a plain text template, the value is a string.
    // 
    // - For a rich media template, the value is in JSON format or the full variable mode ${Content}. The rich media JSON structure includes a Cards array and a Layout object. For more information, see the TemplateContent rich media template JSON structure below.
    // 
    // This parameter is required.
    shared_ptr<string> templateContent_ {};
    // The templatetype. Valid values:
    // 
    // - **PLAIN_TEXT**: plain text template.
    // - **RICH_MEDIA**: rich media template.
    // 
    // This parameter is required.
    shared_ptr<string> templateFormat_ {};
    // The floating menu in JSON format. You must pass the complete floating menu JSON with suggestions as the root field, such as {"suggestions":[...]}. For the specific structure and field constraints, see the TemplateMenu floating menu syntax description in the supplementary description of request parameters.
    // 
    // - The full variable mode is supported. That is, TemplateMenu is set to ${param_key}. The variable type must be MENU_ANY, and the variable must exclusively occupy the entire value of TemplateMenu. Concatenation is not allowed.
    // - The embedded menu Cards[].CardMenu within a card also supports the MENU_ANY full variable.
    shared_ptr<string> templateMenu_ {};
    // The template name.
    // 
    // This parameter is required.
    shared_ptr<string> templateName_ {};
    // The template variable rules in JSON format. The rules must correspond one-to-one with the variables in the template content. The format is {"Variable name 1":"Variable type 1","Variable name 2":"Variable type 2"}. Valid values for the variable type:
    // 
    // - **ANY**: any text variable. Used for Card.Title, Card.Description, or plain text template content. It can be concatenated with constants or other variables.
    // - **MEDIA**: asset code variable. It must exclusively occupy the entire value of the MediaCode field and cannot be concatenated. The value is the asset code (assetCode).
    // - **MENU_ANY**: floating menu full variable. It must exclusively occupy the entire value of TemplateMenu or CardMenu within a card. For example, if TemplateMenu is set to ${menu}, it cannot be concatenated. You must pass the complete menu JSON when sending the message.
    // - **RCS_ANY**: rich media full variable. It must exclusively occupy the entire TemplateContent. That is, TemplateContent is set to ${Content} and cannot be concatenated.
    shared_ptr<string> templateRule_ {};
    // The message type. Valid values:
    // 
    // - **0**: verification code.
    // - **1**: notification message.
    // - **2**: promotional message.
    // 
    // This parameter is required.
    shared_ptr<int64_t> templateType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
