// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETGATEWAYDNSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETGATEWAYDNSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class SetGatewayDNSRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetGatewayDNSRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DnsServer, dnsServer_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, SetGatewayDNSRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DnsServer, dnsServer_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    SetGatewayDNSRequest() = default ;
    SetGatewayDNSRequest(const SetGatewayDNSRequest &) = default ;
    SetGatewayDNSRequest(SetGatewayDNSRequest &&) = default ;
    SetGatewayDNSRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetGatewayDNSRequest() = default ;
    SetGatewayDNSRequest& operator=(const SetGatewayDNSRequest &) = default ;
    SetGatewayDNSRequest& operator=(SetGatewayDNSRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->dnsServer_ == nullptr
        && this->gatewayId_ == nullptr && this->securityToken_ == nullptr; };
    // dnsServer Field Functions 
    bool hasDnsServer() const { return this->dnsServer_ != nullptr;};
    void deleteDnsServer() { this->dnsServer_ = nullptr;};
    inline string getDnsServer() const { DARABONBA_PTR_GET_DEFAULT(dnsServer_, "") };
    inline SetGatewayDNSRequest& setDnsServer(string dnsServer) { DARABONBA_PTR_SET_VALUE(dnsServer_, dnsServer) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline SetGatewayDNSRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline SetGatewayDNSRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The IP addresses of the DNS servers. If you specify multiple IP addresses, separate them with commas.
    // 
    // This parameter is required.
    shared_ptr<string> dnsServer_ {};
    // The gateway ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
