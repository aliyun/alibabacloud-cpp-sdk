// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STOPGATEWAYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STOPGATEWAYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class StopGatewayRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StopGatewayRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(GatewayInstanceId, gatewayInstanceId_);
    };
    friend void from_json(const Darabonba::Json& j, StopGatewayRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(GatewayInstanceId, gatewayInstanceId_);
    };
    StopGatewayRequest() = default ;
    StopGatewayRequest(const StopGatewayRequest &) = default ;
    StopGatewayRequest(StopGatewayRequest &&) = default ;
    StopGatewayRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StopGatewayRequest() = default ;
    StopGatewayRequest& operator=(const StopGatewayRequest &) = default ;
    StopGatewayRequest& operator=(StopGatewayRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->gatewayInstanceId_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline StopGatewayRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // gatewayInstanceId Field Functions 
    bool hasGatewayInstanceId() const { return this->gatewayInstanceId_ != nullptr;};
    void deleteGatewayInstanceId() { this->gatewayInstanceId_ = nullptr;};
    inline string getGatewayInstanceId() const { DARABONBA_PTR_GET_DEFAULT(gatewayInstanceId_, "") };
    inline StopGatewayRequest& setGatewayInstanceId(string gatewayInstanceId) { DARABONBA_PTR_SET_VALUE(gatewayInstanceId_, gatewayInstanceId) };


  protected:
    // The ID of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The ID of the gateway node instance.
    shared_ptr<string> gatewayInstanceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
