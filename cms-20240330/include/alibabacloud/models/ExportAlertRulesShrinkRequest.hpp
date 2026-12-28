// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXPORTALERTRULESSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXPORTALERTRULESSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class ExportAlertRulesShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExportAlertRulesShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(alertRuleIds, alertRuleIdsShrink_);
      DARABONBA_PTR_TO_JSON(format, format_);
    };
    friend void from_json(const Darabonba::Json& j, ExportAlertRulesShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(alertRuleIds, alertRuleIdsShrink_);
      DARABONBA_PTR_FROM_JSON(format, format_);
    };
    ExportAlertRulesShrinkRequest() = default ;
    ExportAlertRulesShrinkRequest(const ExportAlertRulesShrinkRequest &) = default ;
    ExportAlertRulesShrinkRequest(ExportAlertRulesShrinkRequest &&) = default ;
    ExportAlertRulesShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExportAlertRulesShrinkRequest() = default ;
    ExportAlertRulesShrinkRequest& operator=(const ExportAlertRulesShrinkRequest &) = default ;
    ExportAlertRulesShrinkRequest& operator=(ExportAlertRulesShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertRuleIdsShrink_ == nullptr
        && this->format_ == nullptr; };
    // alertRuleIdsShrink Field Functions 
    bool hasAlertRuleIdsShrink() const { return this->alertRuleIdsShrink_ != nullptr;};
    void deleteAlertRuleIdsShrink() { this->alertRuleIdsShrink_ = nullptr;};
    inline string getAlertRuleIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(alertRuleIdsShrink_, "") };
    inline ExportAlertRulesShrinkRequest& setAlertRuleIdsShrink(string alertRuleIdsShrink) { DARABONBA_PTR_SET_VALUE(alertRuleIdsShrink_, alertRuleIdsShrink) };


    // format Field Functions 
    bool hasFormat() const { return this->format_ != nullptr;};
    void deleteFormat() { this->format_ = nullptr;};
    inline string getFormat() const { DARABONBA_PTR_GET_DEFAULT(format_, "") };
    inline ExportAlertRulesShrinkRequest& setFormat(string format) { DARABONBA_PTR_SET_VALUE(format_, format) };


  protected:
    // The list of alert rule IDs to be exported. The query parameter uses a JSON array, and each element is a string.
    // 
    // This parameter is required.
    shared_ptr<string> alertRuleIdsShrink_ {};
    // The export format of the alert rules. The value is case-insensitive. By default, `json` is used to export rules. If you set this parameter to `yaml`, an empty list is returned. Other values result in a parameter error.
    shared_ptr<string> format_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
