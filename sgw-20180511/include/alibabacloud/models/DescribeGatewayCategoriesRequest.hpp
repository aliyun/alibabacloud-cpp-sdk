// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYCATEGORIESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYCATEGORIESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeGatewayCategoriesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewayCategoriesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayLocation, gatewayLocation_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewayCategoriesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayLocation, gatewayLocation_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DescribeGatewayCategoriesRequest() = default ;
    DescribeGatewayCategoriesRequest(const DescribeGatewayCategoriesRequest &) = default ;
    DescribeGatewayCategoriesRequest(DescribeGatewayCategoriesRequest &&) = default ;
    DescribeGatewayCategoriesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewayCategoriesRequest() = default ;
    DescribeGatewayCategoriesRequest& operator=(const DescribeGatewayCategoriesRequest &) = default ;
    DescribeGatewayCategoriesRequest& operator=(DescribeGatewayCategoriesRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->gatewayLocation_ == nullptr
        && this->securityToken_ == nullptr; };
    // gatewayLocation Field Functions 
    bool hasGatewayLocation() const { return this->gatewayLocation_ != nullptr;};
    void deleteGatewayLocation() { this->gatewayLocation_ = nullptr;};
    inline string getGatewayLocation() const { DARABONBA_PTR_GET_DEFAULT(gatewayLocation_, "") };
    inline DescribeGatewayCategoriesRequest& setGatewayLocation(string gatewayLocation) { DARABONBA_PTR_SET_VALUE(gatewayLocation_, gatewayLocation) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DescribeGatewayCategoriesRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // >Notice: 
    // 
    // - This parameter is required.
    // 
    // </notice>
    // 
    // The location of the gateway. Valid values:
    // 
    // - Cloud: an online gateway.
    // - On_Premise: an on-premises gateway.
    shared_ptr<string> gatewayLocation_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
