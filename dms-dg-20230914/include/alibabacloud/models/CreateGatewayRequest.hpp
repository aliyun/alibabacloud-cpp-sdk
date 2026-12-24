// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEGATEWAYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEGATEWAYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class CreateGatewayRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateGatewayRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayDesc, gatewayDesc_);
      DARABONBA_PTR_TO_JSON(GatewayName, gatewayName_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateGatewayRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayDesc, gatewayDesc_);
      DARABONBA_PTR_FROM_JSON(GatewayName, gatewayName_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    CreateGatewayRequest() = default ;
    CreateGatewayRequest(const CreateGatewayRequest &) = default ;
    CreateGatewayRequest(CreateGatewayRequest &&) = default ;
    CreateGatewayRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateGatewayRequest() = default ;
    CreateGatewayRequest& operator=(const CreateGatewayRequest &) = default ;
    CreateGatewayRequest& operator=(CreateGatewayRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayDesc_ == nullptr
        && this->gatewayName_ == nullptr && this->regionId_ == nullptr; };
    // gatewayDesc Field Functions 
    bool hasGatewayDesc() const { return this->gatewayDesc_ != nullptr;};
    void deleteGatewayDesc() { this->gatewayDesc_ = nullptr;};
    inline string getGatewayDesc() const { DARABONBA_PTR_GET_DEFAULT(gatewayDesc_, "") };
    inline CreateGatewayRequest& setGatewayDesc(string gatewayDesc) { DARABONBA_PTR_SET_VALUE(gatewayDesc_, gatewayDesc) };


    // gatewayName Field Functions 
    bool hasGatewayName() const { return this->gatewayName_ != nullptr;};
    void deleteGatewayName() { this->gatewayName_ = nullptr;};
    inline string getGatewayName() const { DARABONBA_PTR_GET_DEFAULT(gatewayName_, "") };
    inline CreateGatewayRequest& setGatewayName(string gatewayName) { DARABONBA_PTR_SET_VALUE(gatewayName_, gatewayName) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline CreateGatewayRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The description of the gateway, such as its purpose.
    shared_ptr<string> gatewayDesc_ {};
    // The name of the gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayName_ {};
    // The region where the new gateway is located.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
