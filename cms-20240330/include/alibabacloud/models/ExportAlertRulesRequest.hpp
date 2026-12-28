// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXPORTALERTRULESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXPORTALERTRULESREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ExportAlertRulesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExportAlertRulesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleIds, alertRuleIds_);
      DARABONBA_PTR_TO_JSON(format, format_);
    };
    friend void from_json(const Darabonba::Json& j, ExportAlertRulesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleIds, alertRuleIds_);
      DARABONBA_PTR_FROM_JSON(format, format_);
    };
    ExportAlertRulesRequest() = default ;
    ExportAlertRulesRequest(const ExportAlertRulesRequest &) = default ;
    ExportAlertRulesRequest(ExportAlertRulesRequest &&) = default ;
    ExportAlertRulesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExportAlertRulesRequest() = default ;
    ExportAlertRulesRequest& operator=(const ExportAlertRulesRequest &) = default ;
    ExportAlertRulesRequest& operator=(ExportAlertRulesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRuleIds_ == nullptr
        && this->format_ == nullptr; };
    // alertRuleIds Field Functions 
    bool hasAlertRuleIds() const { return this->alertRuleIds_ != nullptr;};
    void deleteAlertRuleIds() { this->alertRuleIds_ = nullptr;};
    inline const vector<string> & getAlertRuleIds() const { DARABONBA_PTR_GET_CONST(alertRuleIds_, vector<string>) };
    inline vector<string> getAlertRuleIds() { DARABONBA_PTR_GET(alertRuleIds_, vector<string>) };
    inline ExportAlertRulesRequest& setAlertRuleIds(const vector<string> & alertRuleIds) { DARABONBA_PTR_SET_VALUE(alertRuleIds_, alertRuleIds) };
    inline ExportAlertRulesRequest& setAlertRuleIds(vector<string> && alertRuleIds) { DARABONBA_PTR_SET_RVALUE(alertRuleIds_, alertRuleIds) };


    // format Field Functions 
    bool hasFormat() const { return this->format_ != nullptr;};
    void deleteFormat() { this->format_ = nullptr;};
    inline string getFormat() const { DARABONBA_PTR_GET_DEFAULT(format_, "") };
    inline ExportAlertRulesRequest& setFormat(string format) { DARABONBA_PTR_SET_VALUE(format_, format) };


  protected:
    // The list of alert rule IDs to be exported. The query parameter uses a JSON array, and each element is a string.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> alertRuleIds_ {};
    // The export format of the alert rules. The value is case-insensitive. By default, `json` is used to export rules. If you set this parameter to `yaml`, an empty list is returned. Other values result in a parameter error.
    shared_ptr<string> format_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
