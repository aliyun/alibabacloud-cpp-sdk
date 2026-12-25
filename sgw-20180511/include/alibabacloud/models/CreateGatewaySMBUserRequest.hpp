// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEGATEWAYSMBUSERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEGATEWAYSMBUSERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class CreateGatewaySMBUserRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateGatewaySMBUserRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(Password, password_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(Username, username_);
    };
    friend void from_json(const Darabonba::Json& j, CreateGatewaySMBUserRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(Password, password_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(Username, username_);
    };
    CreateGatewaySMBUserRequest() = default ;
    CreateGatewaySMBUserRequest(const CreateGatewaySMBUserRequest &) = default ;
    CreateGatewaySMBUserRequest(CreateGatewaySMBUserRequest &&) = default ;
    CreateGatewaySMBUserRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateGatewaySMBUserRequest() = default ;
    CreateGatewaySMBUserRequest& operator=(const CreateGatewaySMBUserRequest &) = default ;
    CreateGatewaySMBUserRequest& operator=(CreateGatewaySMBUserRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->password_ == nullptr && this->securityToken_ == nullptr && this->username_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline CreateGatewaySMBUserRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // password Field Functions 
    bool hasPassword() const { return this->password_ != nullptr;};
    void deletePassword() { this->password_ = nullptr;};
    inline string getPassword() const { DARABONBA_PTR_GET_DEFAULT(password_, "") };
    inline CreateGatewaySMBUserRequest& setPassword(string password) { DARABONBA_PTR_SET_VALUE(password_, password) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline CreateGatewaySMBUserRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // username Field Functions 
    bool hasUsername() const { return this->username_ != nullptr;};
    void deleteUsername() { this->username_ = nullptr;};
    inline string getUsername() const { DARABONBA_PTR_GET_DEFAULT(username_, "") };
    inline CreateGatewaySMBUserRequest& setUsername(string username) { DARABONBA_PTR_SET_VALUE(username_, username) };


  protected:
    // The gateway ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The SMB password. The password cannot be empty, and can contain letters, digits, and the following special characters: !, @, #, $, %, ^, &, and *.
    // 
    // This parameter is required.
    shared_ptr<string> password_ {};
    shared_ptr<string> securityToken_ {};
    // The SMB username. The username must be 1 to 32 characters in length, and can contain letters, digits, hyphens (-), and underscores (_).
    // 
    // This parameter is required.
    shared_ptr<string> username_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
