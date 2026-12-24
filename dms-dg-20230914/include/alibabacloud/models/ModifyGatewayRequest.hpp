// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYGATEWAYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYGATEWAYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class ModifyGatewayRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyGatewayRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayDesc, gatewayDesc_);
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(GatewayName, gatewayName_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyGatewayRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayDesc, gatewayDesc_);
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(GatewayName, gatewayName_);
    };
    ModifyGatewayRequest() = default ;
    ModifyGatewayRequest(const ModifyGatewayRequest &) = default ;
    ModifyGatewayRequest(ModifyGatewayRequest &&) = default ;
    ModifyGatewayRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyGatewayRequest() = default ;
    ModifyGatewayRequest& operator=(const ModifyGatewayRequest &) = default ;
    ModifyGatewayRequest& operator=(ModifyGatewayRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayDesc_ == nullptr
        && this->gatewayId_ == nullptr && this->gatewayName_ == nullptr; };
    // gatewayDesc Field Functions 
    bool hasGatewayDesc() const { return this->gatewayDesc_ != nullptr;};
    void deleteGatewayDesc() { this->gatewayDesc_ = nullptr;};
    inline string getGatewayDesc() const { DARABONBA_PTR_GET_DEFAULT(gatewayDesc_, "") };
    inline ModifyGatewayRequest& setGatewayDesc(string gatewayDesc) { DARABONBA_PTR_SET_VALUE(gatewayDesc_, gatewayDesc) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline ModifyGatewayRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // gatewayName Field Functions 
    bool hasGatewayName() const { return this->gatewayName_ != nullptr;};
    void deleteGatewayName() { this->gatewayName_ = nullptr;};
    inline string getGatewayName() const { DARABONBA_PTR_GET_DEFAULT(gatewayName_, "") };
    inline ModifyGatewayRequest& setGatewayName(string gatewayName) { DARABONBA_PTR_SET_VALUE(gatewayName_, gatewayName) };


  protected:
    // The gateway description.
    shared_ptr<string> gatewayDesc_ {};
    // The gateway ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The gateway name.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DmsDg20230914
#endif
