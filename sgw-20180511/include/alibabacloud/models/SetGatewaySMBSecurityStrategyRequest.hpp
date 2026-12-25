// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETGATEWAYSMBSECURITYSTRATEGYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETGATEWAYSMBSECURITYSTRATEGYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class SetGatewaySMBSecurityStrategyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetGatewaySMBSecurityStrategyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(SecurityStrategy, securityStrategy_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(SmbEncryptStrategy, smbEncryptStrategy_);
    };
    friend void from_json(const Darabonba::Json& j, SetGatewaySMBSecurityStrategyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(SecurityStrategy, securityStrategy_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(SmbEncryptStrategy, smbEncryptStrategy_);
    };
    SetGatewaySMBSecurityStrategyRequest() = default ;
    SetGatewaySMBSecurityStrategyRequest(const SetGatewaySMBSecurityStrategyRequest &) = default ;
    SetGatewaySMBSecurityStrategyRequest(SetGatewaySMBSecurityStrategyRequest &&) = default ;
    SetGatewaySMBSecurityStrategyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetGatewaySMBSecurityStrategyRequest() = default ;
    SetGatewaySMBSecurityStrategyRequest& operator=(const SetGatewaySMBSecurityStrategyRequest &) = default ;
    SetGatewaySMBSecurityStrategyRequest& operator=(SetGatewaySMBSecurityStrategyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->securityStrategy_ == nullptr && this->securityToken_ == nullptr && this->smbEncryptStrategy_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline SetGatewaySMBSecurityStrategyRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // securityStrategy Field Functions 
    bool hasSecurityStrategy() const { return this->securityStrategy_ != nullptr;};
    void deleteSecurityStrategy() { this->securityStrategy_ = nullptr;};
    inline string getSecurityStrategy() const { DARABONBA_PTR_GET_DEFAULT(securityStrategy_, "") };
    inline SetGatewaySMBSecurityStrategyRequest& setSecurityStrategy(string securityStrategy) { DARABONBA_PTR_SET_VALUE(securityStrategy_, securityStrategy) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline SetGatewaySMBSecurityStrategyRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // smbEncryptStrategy Field Functions 
    bool hasSmbEncryptStrategy() const { return this->smbEncryptStrategy_ != nullptr;};
    void deleteSmbEncryptStrategy() { this->smbEncryptStrategy_ = nullptr;};
    inline string getSmbEncryptStrategy() const { DARABONBA_PTR_GET_DEFAULT(smbEncryptStrategy_, "") };
    inline SetGatewaySMBSecurityStrategyRequest& setSmbEncryptStrategy(string smbEncryptStrategy) { DARABONBA_PTR_SET_VALUE(smbEncryptStrategy_, smbEncryptStrategy) };


  protected:
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The security level. Valid values:
    // - ClientNegotiated: client negotiation
    // - EnforceSigning: enforced signing
    shared_ptr<string> securityStrategy_ {};
    shared_ptr<string> securityToken_ {};
    // The SMB encryption level. Valid values:
    // 
    // - ClientNegotiated: client negotiation
    // - EnforceEncryption: enforced encryption (AES-128-CCM)
    shared_ptr<string> smbEncryptStrategy_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
