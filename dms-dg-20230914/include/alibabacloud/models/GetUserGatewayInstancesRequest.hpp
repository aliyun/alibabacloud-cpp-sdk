// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETUSERGATEWAYINSTANCESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETUSERGATEWAYINSTANCESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class GetUserGatewayInstancesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetUserGatewayInstancesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
    };
    friend void from_json(const Darabonba::Json& j, GetUserGatewayInstancesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
    };
    GetUserGatewayInstancesRequest() = default ;
    GetUserGatewayInstancesRequest(const GetUserGatewayInstancesRequest &) = default ;
    GetUserGatewayInstancesRequest(GetUserGatewayInstancesRequest &&) = default ;
    GetUserGatewayInstancesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetUserGatewayInstancesRequest() = default ;
    GetUserGatewayInstancesRequest& operator=(const GetUserGatewayInstancesRequest &) = default ;
    GetUserGatewayInstancesRequest& operator=(GetUserGatewayInstancesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline GetUserGatewayInstancesRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


  protected:
    // The gateway ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
