// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEGATEWAYVERIFYCODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEGATEWAYVERIFYCODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DmsDg20230914
{
namespace Models
{
  class CreateGatewayVerifyCodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateGatewayVerifyCodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayId, gatewayId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateGatewayVerifyCodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayId, gatewayId_);
    };
    CreateGatewayVerifyCodeRequest() = default ;
    CreateGatewayVerifyCodeRequest(const CreateGatewayVerifyCodeRequest &) = default ;
    CreateGatewayVerifyCodeRequest(CreateGatewayVerifyCodeRequest &&) = default ;
    CreateGatewayVerifyCodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateGatewayVerifyCodeRequest() = default ;
    CreateGatewayVerifyCodeRequest& operator=(const CreateGatewayVerifyCodeRequest &) = default ;
    CreateGatewayVerifyCodeRequest& operator=(CreateGatewayVerifyCodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayId_ == nullptr; };
    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline CreateGatewayVerifyCodeRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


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
