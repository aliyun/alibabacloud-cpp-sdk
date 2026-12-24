// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEGATEWAYINSTANCEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEGATEWAYINSTANCEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class DeleteGatewayInstanceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteGatewayInstanceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(GatewayInstanceId, gatewayInstanceId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteGatewayInstanceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(GatewayInstanceId, gatewayInstanceId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    DeleteGatewayInstanceRequest() = default ;
    DeleteGatewayInstanceRequest(const DeleteGatewayInstanceRequest &) = default ;
    DeleteGatewayInstanceRequest(DeleteGatewayInstanceRequest &&) = default ;
    DeleteGatewayInstanceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteGatewayInstanceRequest() = default ;
    DeleteGatewayInstanceRequest& operator=(const DeleteGatewayInstanceRequest &) = default ;
    DeleteGatewayInstanceRequest& operator=(DeleteGatewayInstanceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->gatewayInstanceId_ == nullptr && this->regionId_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline DeleteGatewayInstanceRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // gatewayInstanceId Field Functions 
    bool hasGatewayInstanceId() const { return this->gatewayInstanceId_ != nullptr;};
    void deleteGatewayInstanceId() { this->gatewayInstanceId_ = nullptr;};
    inline string getGatewayInstanceId() const { DARABONBA_PTR_GET_DEFAULT(gatewayInstanceId_, "") };
    inline DeleteGatewayInstanceRequest& setGatewayInstanceId(string gatewayInstanceId) { DARABONBA_PTR_SET_VALUE(gatewayInstanceId_, gatewayInstanceId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline DeleteGatewayInstanceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The gateway ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The gateway node ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayInstanceId_ {};
    // The region where the gateway is located.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
