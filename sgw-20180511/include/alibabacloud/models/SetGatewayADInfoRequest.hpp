// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETGATEWAYADINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETGATEWAYADINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class SetGatewayADInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetGatewayADInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(IsEnabled, isEnabled_);
      DARABONBA_PTR_TO_JSON(Password, password_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(ServerIp, serverIp_);
      DARABONBA_PTR_TO_JSON(Username, username_);
    };
    friend void from_json(const Darabonba::Json& j, SetGatewayADInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(IsEnabled, isEnabled_);
      DARABONBA_PTR_FROM_JSON(Password, password_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(ServerIp, serverIp_);
      DARABONBA_PTR_FROM_JSON(Username, username_);
    };
    SetGatewayADInfoRequest() = default ;
    SetGatewayADInfoRequest(const SetGatewayADInfoRequest &) = default ;
    SetGatewayADInfoRequest(SetGatewayADInfoRequest &&) = default ;
    SetGatewayADInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetGatewayADInfoRequest() = default ;
    SetGatewayADInfoRequest& operator=(const SetGatewayADInfoRequest &) = default ;
    SetGatewayADInfoRequest& operator=(SetGatewayADInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->isEnabled_ == nullptr && this->password_ == nullptr && this->securityToken_ == nullptr && this->serverIp_ == nullptr && this->username_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline SetGatewayADInfoRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // isEnabled Field Functions 
    bool hasIsEnabled() const { return this->isEnabled_ != nullptr;};
    void deleteIsEnabled() { this->isEnabled_ = nullptr;};
    inline bool getIsEnabled() const { DARABONBA_PTR_GET_DEFAULT(isEnabled_, false) };
    inline SetGatewayADInfoRequest& setIsEnabled(bool isEnabled) { DARABONBA_PTR_SET_VALUE(isEnabled_, isEnabled) };


    // password Field Functions 
    bool hasPassword() const { return this->password_ != nullptr;};
    void deletePassword() { this->password_ = nullptr;};
    inline string getPassword() const { DARABONBA_PTR_GET_DEFAULT(password_, "") };
    inline SetGatewayADInfoRequest& setPassword(string password) { DARABONBA_PTR_SET_VALUE(password_, password) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline SetGatewayADInfoRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // serverIp Field Functions 
    bool hasServerIp() const { return this->serverIp_ != nullptr;};
    void deleteServerIp() { this->serverIp_ = nullptr;};
    inline string getServerIp() const { DARABONBA_PTR_GET_DEFAULT(serverIp_, "") };
    inline SetGatewayADInfoRequest& setServerIp(string serverIp) { DARABONBA_PTR_SET_VALUE(serverIp_, serverIp) };


    // username Field Functions 
    bool hasUsername() const { return this->username_ != nullptr;};
    void deleteUsername() { this->username_ = nullptr;};
    inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
    inline SetGatewayADInfoRequest& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


  protected:
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // Specifies whether to enable the AD server. Valid values:
    // 
    // - true: enables the AD server.
    // - false (default): purges the AD server information.
    // 
    // >Notice: 
    // 
    // - If you want to enable the AD server, all parameters are required.
    // - If you want to disable the AD server, you only need to set IsEnabled to false.
    // 
    // </notice>
    shared_ptr<bool> isEnabled_ {};
    // The password that is used to connect to the AD server. Valid values:
    // 
    // - If IsEnabled is set to false, you can leave this parameter empty.
    // - If IsEnabled is set to true, this parameter is required.
    shared_ptr<string> password_ {};
    shared_ptr<string> securityToken_ {};
    // The IP address of the AD server. Valid values:
    // 
    // - If IsEnabled is set to false, you can leave this parameter empty.
    // - If IsEnabled is set to true, this parameter is required. You must enter a valid IP address that consists of digits and periods (.).
    shared_ptr<string> serverIp_ {};
    // The username that is used to connect to the AD server. Valid values:
    // 
    // - If IsEnabled is set to false, you can leave this parameter empty.
    // - If IsEnabled is set to true, this parameter is required.
    shared_ptr<string> username_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
