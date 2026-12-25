// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDSHARESTOEXPRESSSYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDSHARESTOEXPRESSSYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class AddSharesToExpressSyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddSharesToExpressSyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ExpressSyncId, expressSyncId_);
      DARABONBA_PTR_TO_JSON(GatewayShares, gatewayShares_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, AddSharesToExpressSyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ExpressSyncId, expressSyncId_);
      DARABONBA_PTR_FROM_JSON(GatewayShares, gatewayShares_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    AddSharesToExpressSyncRequest() = default ;
    AddSharesToExpressSyncRequest(const AddSharesToExpressSyncRequest &) = default ;
    AddSharesToExpressSyncRequest(AddSharesToExpressSyncRequest &&) = default ;
    AddSharesToExpressSyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddSharesToExpressSyncRequest() = default ;
    AddSharesToExpressSyncRequest& operator=(const AddSharesToExpressSyncRequest &) = default ;
    AddSharesToExpressSyncRequest& operator=(AddSharesToExpressSyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->expressSyncId_ == nullptr
        && this->gatewayShares_ == nullptr && this->securityToken_ == nullptr; };
    // expressSyncId Field Functions 
    bool hasExpressSyncId() const { return this->expressSyncId_ != nullptr;};
    void deleteExpressSyncId() { this->expressSyncId_ = nullptr;};
    inline string getExpressSyncId() const { DARABONBA_PTR_GET_DEFAULT(expressSyncId_, "") };
    inline AddSharesToExpressSyncRequest& setExpressSyncId(string expressSyncId) { DARABONBA_PTR_SET_VALUE(expressSyncId_, expressSyncId) };


    // gatewayShares Field Functions 
    bool hasGatewayShares() const { return this->gatewayShares_ != nullptr;};
    void deleteGatewayShares() { this->gatewayShares_ = nullptr;};
    inline string getGatewayShares() const { DARABONBA_PTR_GET_DEFAULT(gatewayShares_, "") };
    inline AddSharesToExpressSyncRequest& setGatewayShares(string gatewayShares) { DARABONBA_PTR_SET_VALUE(gatewayShares_, gatewayShares) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline AddSharesToExpressSyncRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The ID of the express synchronization group.
    // 
    // This parameter is required.
    shared_ptr<string> expressSyncId_ {};
    // The names of the gateway shares. You can add multiple shares. The value is in JSON format. Example: {"GatewayId1":"Share1,Share2","GatewayId2":"Share1,Share2"}.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayShares_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
