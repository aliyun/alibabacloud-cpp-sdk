// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DOWNLOADCONTROLHINTTEXT_HPP_
#define ALIBABACLOUD_MODELS_DOWNLOADCONTROLHINTTEXT_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class DownloadControlHintText : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DownloadControlHintText& obj) { 
      DARABONBA_PTR_TO_JSON(AlertContent, alertContent_);
      DARABONBA_PTR_TO_JSON(AlertTitle, alertTitle_);
    };
    friend void from_json(const Darabonba::Json& j, DownloadControlHintText& obj) { 
      DARABONBA_PTR_FROM_JSON(AlertContent, alertContent_);
      DARABONBA_PTR_FROM_JSON(AlertTitle, alertTitle_);
    };
    DownloadControlHintText() = default ;
    DownloadControlHintText(const DownloadControlHintText &) = default ;
    DownloadControlHintText(DownloadControlHintText &&) = default ;
    DownloadControlHintText(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DownloadControlHintText() = default ;
    DownloadControlHintText& operator=(const DownloadControlHintText &) = default ;
    DownloadControlHintText& operator=(DownloadControlHintText &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->alertContent_ == nullptr
        && this->alertTitle_ == nullptr; };
    // alertContent Field Functions 
    bool hasAlertContent() const { return this->alertContent_ != nullptr;};
    void deleteAlertContent() { this->alertContent_ = nullptr;};
    inline string getAlertContent() const { DARABONBA_PTR_GET_DEFAULT(alertContent_, "") };
    inline DownloadControlHintText& setAlertContent(string alertContent) { DARABONBA_PTR_SET_VALUE(alertContent_, alertContent) };


    // alertTitle Field Functions 
    bool hasAlertTitle() const { return this->alertTitle_ != nullptr;};
    void deleteAlertTitle() { this->alertTitle_ = nullptr;};
    inline string getAlertTitle() const { DARABONBA_PTR_GET_DEFAULT(alertTitle_, "") };
    inline DownloadControlHintText& setAlertTitle(string alertTitle) { DARABONBA_PTR_SET_VALUE(alertTitle_, alertTitle) };


  protected:
    shared_ptr<string> alertContent_ {};
    shared_ptr<string> alertTitle_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
