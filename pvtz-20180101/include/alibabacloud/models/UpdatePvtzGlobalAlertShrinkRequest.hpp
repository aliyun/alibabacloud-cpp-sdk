// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPVTZGLOBALALERTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPVTZGLOBALALERTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Pvtz20180101
{
namespace Models
{
  class UpdatePvtzGlobalAlertShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdatePvtzGlobalAlertShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_TO_JSON(AlertConfig, alertConfigShrink_);
      DARABONBA_PTR_TO_JSON(AlertGroup, alertGroupShrink_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, UpdatePvtzGlobalAlertShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_FROM_JSON(AlertConfig, alertConfigShrink_);
      DARABONBA_PTR_FROM_JSON(AlertGroup, alertGroupShrink_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
    };
    UpdatePvtzGlobalAlertShrinkRequest() = default ;
    UpdatePvtzGlobalAlertShrinkRequest(const UpdatePvtzGlobalAlertShrinkRequest &) = default ;
    UpdatePvtzGlobalAlertShrinkRequest(UpdatePvtzGlobalAlertShrinkRequest &&) = default ;
    UpdatePvtzGlobalAlertShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdatePvtzGlobalAlertShrinkRequest() = default ;
    UpdatePvtzGlobalAlertShrinkRequest& operator=(const UpdatePvtzGlobalAlertShrinkRequest &) = default ;
    UpdatePvtzGlobalAlertShrinkRequest& operator=(UpdatePvtzGlobalAlertShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->acceptLanguage_ == nullptr
        && this->alertConfigShrink_ == nullptr && this->alertGroupShrink_ == nullptr && this->clientToken_ == nullptr; };
    // acceptLanguage Field Functions 
    bool hasAcceptLanguage() const { return this->acceptLanguage_ != nullptr;};
    void deleteAcceptLanguage() { this->acceptLanguage_ = nullptr;};
    inline string getAcceptLanguage() const { DARABONBA_PTR_GET_DEFAULT(acceptLanguage_, "") };
    inline UpdatePvtzGlobalAlertShrinkRequest& setAcceptLanguage(string acceptLanguage) { DARABONBA_PTR_SET_VALUE(acceptLanguage_, acceptLanguage) };


    // alertConfigShrink Field Functions 
    bool hasAlertConfigShrink() const { return this->alertConfigShrink_ != nullptr;};
    void deleteAlertConfigShrink() { this->alertConfigShrink_ = nullptr;};
    inline string getAlertConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(alertConfigShrink_, "") };
    inline UpdatePvtzGlobalAlertShrinkRequest& setAlertConfigShrink(string alertConfigShrink) { DARABONBA_PTR_SET_VALUE(alertConfigShrink_, alertConfigShrink) };


    // alertGroupShrink Field Functions 
    bool hasAlertGroupShrink() const { return this->alertGroupShrink_ != nullptr;};
    void deleteAlertGroupShrink() { this->alertGroupShrink_ = nullptr;};
    inline string getAlertGroupShrink() const { DARABONBA_PTR_GET_DEFAULT(alertGroupShrink_, "") };
    inline UpdatePvtzGlobalAlertShrinkRequest& setAlertGroupShrink(string alertGroupShrink) { DARABONBA_PTR_SET_VALUE(alertGroupShrink_, alertGroupShrink) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdatePvtzGlobalAlertShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The supported language. Valid values:
    // - zh-CN: Chinese.
    // - en-US: English.
    // - ja: Japanese.
    shared_ptr<string> acceptLanguage_ {};
    // The list of global alert notification configurations.
    shared_ptr<string> alertConfigShrink_ {};
    // The list of contact groups that receive alert notifications.
    shared_ptr<string> alertGroupShrink_ {};
    // The client token used for backend request tracking.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Pvtz20180101
#endif
