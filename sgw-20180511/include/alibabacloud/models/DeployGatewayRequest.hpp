// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DEPLOYGATEWAYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DEPLOYGATEWAYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DeployGatewayRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeployGatewayRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayClass, gatewayClass_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DeployGatewayRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayClass, gatewayClass_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DeployGatewayRequest() = default ;
    DeployGatewayRequest(const DeployGatewayRequest &) = default ;
    DeployGatewayRequest(DeployGatewayRequest &&) = default ;
    DeployGatewayRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeployGatewayRequest() = default ;
    DeployGatewayRequest& operator=(const DeployGatewayRequest &) = default ;
    DeployGatewayRequest& operator=(DeployGatewayRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayClass_ == nullptr
        && this->gatewayId_ == nullptr && this->securityToken_ == nullptr; };
    // gatewayClass Field Functions 
    bool hasGatewayClass() const { return this->gatewayClass_ != nullptr;};
    void deleteGatewayClass() { this->gatewayClass_ = nullptr;};
    inline string getGatewayClass() const { DARABONBA_PTR_GET_DEFAULT(gatewayClass_, "") };
    inline DeployGatewayRequest& setGatewayClass(string gatewayClass) { DARABONBA_PTR_SET_VALUE(gatewayClass_, gatewayClass) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline DeployGatewayRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DeployGatewayRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The gateway class. Valid values:
    // 
    // - Basic
    // - Standard
    // - Enhanced
    // - Advanced
    shared_ptr<string> gatewayClass_ {};
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
