// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ALERTRULETEMPLATEBODY_HPP_
#define ALIBABACLOUD_MODELS_ALERTRULETEMPLATEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class AlertRuleTemplateBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AlertRuleTemplateBody& obj) { 
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(labels, labels_);
      DARABONBA_PTR_TO_JSON(ruleConfigs, ruleConfigs_);
      DARABONBA_PTR_TO_JSON(scenes, scenes_);
      DARABONBA_PTR_TO_JSON(schemaVersion, schemaVersion_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(templateName, templateName_);
    };
    friend void from_json(const Darabonba::Json& j, AlertRuleTemplateBody& obj) { 
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(labels, labels_);
      DARABONBA_PTR_FROM_JSON(ruleConfigs, ruleConfigs_);
      DARABONBA_PTR_FROM_JSON(scenes, scenes_);
      DARABONBA_PTR_FROM_JSON(schemaVersion, schemaVersion_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(templateName, templateName_);
    };
    AlertRuleTemplateBody() = default ;
    AlertRuleTemplateBody(const AlertRuleTemplateBody &) = default ;
    AlertRuleTemplateBody(AlertRuleTemplateBody &&) = default ;
    AlertRuleTemplateBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AlertRuleTemplateBody() = default ;
    AlertRuleTemplateBody& operator=(const AlertRuleTemplateBody &) = default ;
    AlertRuleTemplateBody& operator=(AlertRuleTemplateBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->labels_ == nullptr && this->ruleConfigs_ == nullptr && this->scenes_ == nullptr && this->schemaVersion_ == nullptr && this->status_ == nullptr
        && this->templateName_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline AlertRuleTemplateBody& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // labels Field Functions 
    bool hasLabels() const { return this->labels_ != nullptr;};
    void deleteLabels() { this->labels_ = nullptr;};
    inline string getLabels() const { DARABONBA_PTR_GET_DEFAULT(labels_, "") };
    inline AlertRuleTemplateBody& setLabels(string labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };


    // ruleConfigs Field Functions 
    bool hasRuleConfigs() const { return this->ruleConfigs_ != nullptr;};
    void deleteRuleConfigs() { this->ruleConfigs_ = nullptr;};
    inline string getRuleConfigs() const { DARABONBA_PTR_GET_DEFAULT(ruleConfigs_, "") };
    inline AlertRuleTemplateBody& setRuleConfigs(string ruleConfigs) { DARABONBA_PTR_SET_VALUE(ruleConfigs_, ruleConfigs) };


    // scenes Field Functions 
    bool hasScenes() const { return this->scenes_ != nullptr;};
    void deleteScenes() { this->scenes_ = nullptr;};
    inline string getScenes() const { DARABONBA_PTR_GET_DEFAULT(scenes_, "") };
    inline AlertRuleTemplateBody& setScenes(string scenes) { DARABONBA_PTR_SET_VALUE(scenes_, scenes) };


    // schemaVersion Field Functions 
    bool hasSchemaVersion() const { return this->schemaVersion_ != nullptr;};
    void deleteSchemaVersion() { this->schemaVersion_ = nullptr;};
    inline string getSchemaVersion() const { DARABONBA_PTR_GET_DEFAULT(schemaVersion_, "") };
    inline AlertRuleTemplateBody& setSchemaVersion(string schemaVersion) { DARABONBA_PTR_SET_VALUE(schemaVersion_, schemaVersion) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
    inline AlertRuleTemplateBody& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // templateName Field Functions 
    bool hasTemplateName() const { return this->templateName_ != nullptr;};
    void deleteTemplateName() { this->templateName_ = nullptr;};
    inline string getTemplateName() const { DARABONBA_PTR_GET_DEFAULT(templateName_, "") };
    inline AlertRuleTemplateBody& setTemplateName(string templateName) { DARABONBA_PTR_SET_VALUE(templateName_, templateName) };


  protected:
    // The template description.
    shared_ptr<string> description_ {};
    // The business-level key-value labels. This is a JSON object string, such as {"env":"prod"}. The default value is an empty object. An empty string is equivalent to not passing this parameter.
    shared_ptr<string> labels_ {};
    // The rule configurations. This is a v2 wire JSON object string, and the top level must include datasourceConfig.
    shared_ptr<string> ruleConfigs_ {};
    // The scenario labels. This is a JSON array string, such as ["Runbook"]. The default value is an empty array. An empty string is equivalent to not passing this parameter.
    shared_ptr<string> scenes_ {};
    // The schema version of the template. The default value is v2. v1 is rejected by the backend.
    shared_ptr<string> schemaVersion_ {};
    // The enabling status of the template. Valid values: 1: Enabled. 0: Disabled. Default value: 1.
    shared_ptr<int32_t> status_ {};
    // The template name.
    shared_ptr<string> templateName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
