// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEGATEWAYTYPESREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEGATEWAYTYPESREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeGatewayTypesRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeGatewayTypesRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GatewayLocation, gatewayLocation_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeGatewayTypesRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GatewayLocation, gatewayLocation_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DescribeGatewayTypesRequest() = default ;
    DescribeGatewayTypesRequest(const DescribeGatewayTypesRequest &) = default ;
    DescribeGatewayTypesRequest(DescribeGatewayTypesRequest &&) = default ;
    DescribeGatewayTypesRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeGatewayTypesRequest() = default ;
    DescribeGatewayTypesRequest& operator=(const DescribeGatewayTypesRequest &) = default ;
    DescribeGatewayTypesRequest& operator=(DescribeGatewayTypesRequest &&) = default ;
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
    inline DescribeGatewayTypesRequest& setGatewayLocation(string gatewayLocation) { DARABONBA_PTR_SET_VALUE(gatewayLocation_, gatewayLocation) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DescribeGatewayTypesRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The location of the gateway. Valid values:
    // 
    // - Cloud: a cloud gateway.
    // - On_Premise: an on-premises gateway.
    // 
    // This parameter is required.
    shared_ptr<string> gatewayLocation_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
