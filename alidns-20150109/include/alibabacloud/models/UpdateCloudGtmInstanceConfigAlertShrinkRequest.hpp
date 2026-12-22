// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATECLOUDGTMINSTANCECONFIGALERTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATECLOUDGTMINSTANCECONFIGALERTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alidns20150109
{
namespace Models
{
  class UpdateCloudGtmInstanceConfigAlertShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateCloudGtmInstanceConfigAlertShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_TO_JSON(AlertConfig, alertConfigShrink_);
      DARABONBA_PTR_TO_JSON(AlertGroup, alertGroupShrink_);
      DARABONBA_PTR_TO_JSON(AlertMode, alertMode_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ConfigId, configId_);
      DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateCloudGtmInstanceConfigAlertShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AcceptLanguage, acceptLanguage_);
      DARABONBA_PTR_FROM_JSON(AlertConfig, alertConfigShrink_);
      DARABONBA_PTR_FROM_JSON(AlertGroup, alertGroupShrink_);
      DARABONBA_PTR_FROM_JSON(AlertMode, alertMode_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ConfigId, configId_);
      DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
    };
    UpdateCloudGtmInstanceConfigAlertShrinkRequest() = default ;
    UpdateCloudGtmInstanceConfigAlertShrinkRequest(const UpdateCloudGtmInstanceConfigAlertShrinkRequest &) = default ;
    UpdateCloudGtmInstanceConfigAlertShrinkRequest(UpdateCloudGtmInstanceConfigAlertShrinkRequest &&) = default ;
    UpdateCloudGtmInstanceConfigAlertShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateCloudGtmInstanceConfigAlertShrinkRequest() = default ;
    UpdateCloudGtmInstanceConfigAlertShrinkRequest& operator=(const UpdateCloudGtmInstanceConfigAlertShrinkRequest &) = default ;
    UpdateCloudGtmInstanceConfigAlertShrinkRequest& operator=(UpdateCloudGtmInstanceConfigAlertShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->acceptLanguage_ == nullptr
        && this->alertConfigShrink_ == nullptr && this->alertGroupShrink_ == nullptr && this->alertMode_ == nullptr && this->clientToken_ == nullptr && this->configId_ == nullptr
        && this->instanceId_ == nullptr; };
    // acceptLanguage Field Functions 
    bool hasAcceptLanguage() const { return this->acceptLanguage_ != nullptr;};
    void deleteAcceptLanguage() { this->acceptLanguage_ = nullptr;};
    inline string getAcceptLanguage() const { DARABONBA_PTR_GET_DEFAULT(acceptLanguage_, "") };
    inline UpdateCloudGtmInstanceConfigAlertShrinkRequest& setAcceptLanguage(string acceptLanguage) { DARABONBA_PTR_SET_VALUE(acceptLanguage_, acceptLanguage) };


    // alertConfigShrink Field Functions 
    bool hasAlertConfigShrink() const { return this->alertConfigShrink_ != nullptr;};
    void deleteAlertConfigShrink() { this->alertConfigShrink_ = nullptr;};
    inline string getAlertConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(alertConfigShrink_, "") };
    inline UpdateCloudGtmInstanceConfigAlertShrinkRequest& setAlertConfigShrink(string alertConfigShrink) { DARABONBA_PTR_SET_VALUE(alertConfigShrink_, alertConfigShrink) };


    // alertGroupShrink Field Functions 
    bool hasAlertGroupShrink() const { return this->alertGroupShrink_ != nullptr;};
    void deleteAlertGroupShrink() { this->alertGroupShrink_ = nullptr;};
    inline string getAlertGroupShrink() const { DARABONBA_PTR_GET_DEFAULT(alertGroupShrink_, "") };
    inline UpdateCloudGtmInstanceConfigAlertShrinkRequest& setAlertGroupShrink(string alertGroupShrink) { DARABONBA_PTR_SET_VALUE(alertGroupShrink_, alertGroupShrink) };


    // alertMode Field Functions 
    bool hasAlertMode() const { return this->alertMode_ != nullptr;};
    void deleteAlertMode() { this->alertMode_ = nullptr;};
    inline string getAlertMode() const { DARABONBA_PTR_GET_DEFAULT(alertMode_, "") };
    inline UpdateCloudGtmInstanceConfigAlertShrinkRequest& setAlertMode(string alertMode) { DARABONBA_PTR_SET_VALUE(alertMode_, alertMode) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline UpdateCloudGtmInstanceConfigAlertShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // configId Field Functions 
    bool hasConfigId() const { return this->configId_ != nullptr;};
    void deleteConfigId() { this->configId_ = nullptr;};
    inline string getConfigId() const { DARABONBA_PTR_GET_DEFAULT(configId_, "") };
    inline UpdateCloudGtmInstanceConfigAlertShrinkRequest& setConfigId(string configId) { DARABONBA_PTR_SET_VALUE(configId_, configId) };


    // instanceId Field Functions 
    bool hasInstanceId() const { return this->instanceId_ != nullptr;};
    void deleteInstanceId() { this->instanceId_ = nullptr;};
    inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
    inline UpdateCloudGtmInstanceConfigAlertShrinkRequest& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


  protected:
    // The language of the response. Valid values:
    // 
    // - zh-CN: Chinese.
    // - en-US: English.
    shared_ptr<string> acceptLanguage_ {};
    // The list of alert configurations.
    shared_ptr<string> alertConfigShrink_ {};
    // The list of alert notification groups.
    shared_ptr<string> alertGroupShrink_ {};
    // The alert configuration mode of the instance. Valid values:
    // 
    // - global: Inherits the instance alert configuration. The instance uses the instance alert configuration.
    // 
    // - instance_config: Uses a custom alert configuration.
    shared_ptr<string> alertMode_ {};
    // The client token that is used to ensure the idempotence of the request. You can use the client to generate the token. Make sure that the token is unique among different requests. The token can contain a maximum of 64 ASCII characters.
    shared_ptr<string> clientToken_ {};
    // The ID of the domain name instance configuration. You can configure both A and AAAA records for the same access domain name and GTM instance. In this case, two domain name instance configurations are generated for the GTM instance. The ConfigId uniquely identifies a domain name instance configuration.
    shared_ptr<string> configId_ {};
    // The ID of the Global Traffic Manager (GTM) 3.0 instance.
    shared_ptr<string> instanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Alidns20150109
#endif
