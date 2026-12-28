// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_IMPORTALERTRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_IMPORTALERTRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ImportAlertRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ImportAlertRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(format, format_);
      DARABONBA_PTR_TO_JSON(importMode, importMode_);
      DARABONBA_PTR_TO_JSON(ruleConfig, ruleConfig_);
      DARABONBA_PTR_TO_JSON(workspace, workspace_);
    };
    friend void from_json(const Darabonba::Json& j, ImportAlertRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(format, format_);
      DARABONBA_PTR_FROM_JSON(importMode, importMode_);
      DARABONBA_PTR_FROM_JSON(ruleConfig, ruleConfig_);
      DARABONBA_PTR_FROM_JSON(workspace, workspace_);
    };
    ImportAlertRulesRequest() = default ;
    ImportAlertRulesRequest(const ImportAlertRulesRequest &) = default ;
    ImportAlertRulesRequest(ImportAlertRulesRequest &&) = default ;
    ImportAlertRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ImportAlertRulesRequest() = default ;
    ImportAlertRulesRequest& operator=(const ImportAlertRulesRequest &) = default ;
    ImportAlertRulesRequest& operator=(ImportAlertRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->body_ == nullptr
        && this->format_ == nullptr && this->importMode_ == nullptr && this->ruleConfig_ == nullptr && this->workspace_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline string getBody() const { DARABONBA_PTR_GET_DEFAULT(body_, "") };
    inline ImportAlertRulesRequest& setBody(string body) { DARABONBA_PTR_SET_VALUE(body_, body) };


    // format Field Functions 
    bool hasFormat() const { return this->format_ != nullptr;};
    void deleteFormat() { this->format_ = nullptr;};
    inline string getFormat() const { DARABONBA_PTR_GET_DEFAULT(format_, "") };
    inline ImportAlertRulesRequest& setFormat(string format) { DARABONBA_PTR_SET_VALUE(format_, format) };


    // importMode Field Functions 
    bool hasImportMode() const { return this->importMode_ != nullptr;};
    void deleteImportMode() { this->importMode_ = nullptr;};
    inline string getImportMode() const { DARABONBA_PTR_GET_DEFAULT(importMode_, "") };
    inline ImportAlertRulesRequest& setImportMode(string importMode) { DARABONBA_PTR_SET_VALUE(importMode_, importMode) };


    // ruleConfig Field Functions 
    bool hasRuleConfig() const { return this->ruleConfig_ != nullptr;};
    void deleteRuleConfig() { this->ruleConfig_ = nullptr;};
    inline string getRuleConfig() const { DARABONBA_PTR_GET_DEFAULT(ruleConfig_, "") };
    inline ImportAlertRulesRequest& setRuleConfig(string ruleConfig) { DARABONBA_PTR_SET_VALUE(ruleConfig_, ruleConfig) };


    // workspace Field Functions 
    bool hasWorkspace() const { return this->workspace_ != nullptr;};
    void deleteWorkspace() { this->workspace_ = nullptr;};
    inline string getWorkspace() const { DARABONBA_PTR_GET_DEFAULT(workspace_, "") };
    inline ImportAlertRulesRequest& setWorkspace(string workspace) { DARABONBA_PTR_SET_VALUE(workspace_, workspace) };


  protected:
    // The text of the alert rules to be imported. When format is set to json, pass the JSON array text of rules in the CloudMonitor 2.0 export format. When format is set to prometheusYaml, pass the PrometheusRule YAML text to import the alert rules within it.
    shared_ptr<string> body_ {};
    // The format of the import rules text. json indicates a CloudMonitor 2.0 rule JSON array, and prometheusYaml indicates PrometheusRule YAML. Default value: json.
    shared_ptr<string> format_ {};
    // The processing method for alert rules with the same name in the destination workspace. The default value append creates new rules and allows duplicate names. When sync is used, a new rule is created if no rule with the same name exists. If only one rule with the same name exists, it is overwritten and the original notification configuration is retained. If multiple rules with the same name exist, the import is skipped and a prompt is returned.
    shared_ptr<string> importMode_ {};
    // The common configuration JSON text used only when format is set to prometheusYaml. All imported rules share this configuration. datasource specifies the Prometheus data source, where type is PROMETHEUS_DS and instanceId is the instance ID. bizSource specifies the business source of the rules.
    shared_ptr<string> ruleConfig_ {};
    // The identifier of the destination workspace. If omitted, the default workspace of the current account in the requested region is used.
    shared_ptr<string> workspace_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
