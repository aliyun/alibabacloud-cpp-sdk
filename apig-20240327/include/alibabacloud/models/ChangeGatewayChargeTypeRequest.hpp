// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHANGEGATEWAYCHARGETYPEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHANGEGATEWAYCHARGETYPEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class ChangeGatewayChargeTypeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ChangeGatewayChargeTypeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(chargeType, chargeType_);
    };
    friend void from_json(const Darabonba::Json& j, ChangeGatewayChargeTypeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(chargeType, chargeType_);
    };
    ChangeGatewayChargeTypeRequest() = default ;
    ChangeGatewayChargeTypeRequest(const ChangeGatewayChargeTypeRequest &) = default ;
    ChangeGatewayChargeTypeRequest(ChangeGatewayChargeTypeRequest &&) = default ;
    ChangeGatewayChargeTypeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ChangeGatewayChargeTypeRequest() = default ;
    ChangeGatewayChargeTypeRequest& operator=(const ChangeGatewayChargeTypeRequest &) = default ;
    ChangeGatewayChargeTypeRequest& operator=(ChangeGatewayChargeTypeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->chargeType_ == nullptr; };
    // chargeType Field Functions 
    bool hasChargeType() const { return this->chargeType_ != nullptr;};
    void deleteChargeType() { this->chargeType_ = nullptr;};
    inline string getChargeType() const { DARABONBA_PTR_GET_DEFAULT(chargeType_, "") };
    inline ChangeGatewayChargeTypeRequest& setChargeType(string chargeType) { DARABONBA_PTR_SET_VALUE(chargeType_, chargeType) };


  protected:
    // The target billing method. Only PREPAY is supported. The subscription period is fixed at one month and auto-renewal is disabled.
    // 
    // This parameter is required.
    shared_ptr<string> chargeType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
