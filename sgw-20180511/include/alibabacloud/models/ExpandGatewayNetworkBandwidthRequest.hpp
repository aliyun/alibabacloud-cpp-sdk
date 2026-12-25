// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_EXPANDGATEWAYNETWORKBANDWIDTHREQUEST_HPP_
#define ALIBABACLOUD_MODELS_EXPANDGATEWAYNETWORKBANDWIDTHREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class ExpandGatewayNetworkBandwidthRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ExpandGatewayNetworkBandwidthRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(NewNetworkBandwidth, newNetworkBandwidth_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, ExpandGatewayNetworkBandwidthRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(NewNetworkBandwidth, newNetworkBandwidth_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    ExpandGatewayNetworkBandwidthRequest() = default ;
    ExpandGatewayNetworkBandwidthRequest(const ExpandGatewayNetworkBandwidthRequest &) = default ;
    ExpandGatewayNetworkBandwidthRequest(ExpandGatewayNetworkBandwidthRequest &&) = default ;
    ExpandGatewayNetworkBandwidthRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ExpandGatewayNetworkBandwidthRequest() = default ;
    ExpandGatewayNetworkBandwidthRequest& operator=(const ExpandGatewayNetworkBandwidthRequest &) = default ;
    ExpandGatewayNetworkBandwidthRequest& operator=(ExpandGatewayNetworkBandwidthRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->newNetworkBandwidth_ == nullptr && this->securityToken_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline ExpandGatewayNetworkBandwidthRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // newNetworkBandwidth Field Functions 
    bool hasNewNetworkBandwidth() const { return this->newNetworkBandwidth_ != nullptr;};
    void deleteNewNetworkBandwidth() { this->newNetworkBandwidth_ = nullptr;};
    inline int32_t getNewNetworkBandwidth() const { DARABONBA_PTR_GET_DEFAULT(newNetworkBandwidth_, 0) };
    inline ExpandGatewayNetworkBandwidthRequest& setNewNetworkBandwidth(int32_t newNetworkBandwidth) { DARABONBA_PTR_SET_VALUE(newNetworkBandwidth_, newNetworkBandwidth) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline ExpandGatewayNetworkBandwidthRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The new network bandwidth. Unit: Mbit/s. Valid values: a value that is greater than the current bandwidth up to 200.
    // 
    // > - This parameter is required.
    // > - The peak bandwidth is for reference only and does not indicate a service level agreement (SLA). It specifies the upper limit of the bandwidth.
    shared_ptr<int32_t> newNetworkBandwidth_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
