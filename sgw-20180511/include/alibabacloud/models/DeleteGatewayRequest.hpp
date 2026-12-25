// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DELETEGATEWAYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DELETEGATEWAYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DeleteGatewayRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DeleteGatewayRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(ReasonDetail, reasonDetail_);
      DARABONBA_PTR_TO_JSON(ReasonType, reasonType_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DeleteGatewayRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(ReasonDetail, reasonDetail_);
      DARABONBA_PTR_FROM_JSON(ReasonType, reasonType_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DeleteGatewayRequest() = default ;
    DeleteGatewayRequest(const DeleteGatewayRequest &) = default ;
    DeleteGatewayRequest(DeleteGatewayRequest &&) = default ;
    DeleteGatewayRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DeleteGatewayRequest() = default ;
    DeleteGatewayRequest& operator=(const DeleteGatewayRequest &) = default ;
    DeleteGatewayRequest& operator=(DeleteGatewayRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr
        && this->reasonDetail_ == nullptr && this->reasonType_ == nullptr && this->securityToken_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline DeleteGatewayRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // reasonDetail Field Functions 
    bool hasReasonDetail() const { return this->reasonDetail_ != nullptr;};
    void deleteReasonDetail() { this->reasonDetail_ = nullptr;};
    inline string getReasonDetail() const { DARABONBA_PTR_GET_DEFAULT(reasonDetail_, "") };
    inline DeleteGatewayRequest& setReasonDetail(string reasonDetail) { DARABONBA_PTR_SET_VALUE(reasonDetail_, reasonDetail) };


    // reasonType Field Functions 
    bool hasReasonType() const { return this->reasonType_ != nullptr;};
    void deleteReasonType() { this->reasonType_ = nullptr;};
    inline string getReasonType() const { DARABONBA_PTR_GET_DEFAULT(reasonType_, "") };
    inline DeleteGatewayRequest& setReasonType(string reasonType) { DARABONBA_PTR_SET_VALUE(reasonType_, reasonType) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DeleteGatewayRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The gateway ID.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayId_ {};
    // The detailed reason for deleting the gateway.
    shared_ptr<string> reasonDetail_ {};
    // The reason for deleting the gateway. Valid values:
    // - REASON1: The gateway costs are too high.
    // - REASON2: The gateway was used for testing and is no longer needed.
    // - REASON3: The features or performance of the gateway do not meet business requirements.
    // - REASON4: You want to request new features for the gateway.
    shared_ptr<string> reasonType_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
