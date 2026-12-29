// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_RECHARGEGATEWAYQUOTARULESUBJECTPACKAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_RECHARGEGATEWAYQUOTARULESUBJECTPACKAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class RechargeGatewayQuotaRuleSubjectPackageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RechargeGatewayQuotaRuleSubjectPackageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(amount, amount_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(rechargeContext, rechargeContext_);
      DARABONBA_PTR_TO_JSON(remark, remark_);
    };
    friend void from_json(const Darabonba::Json& j, RechargeGatewayQuotaRuleSubjectPackageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(amount, amount_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(rechargeContext, rechargeContext_);
      DARABONBA_PTR_FROM_JSON(remark, remark_);
    };
    RechargeGatewayQuotaRuleSubjectPackageRequest() = default ;
    RechargeGatewayQuotaRuleSubjectPackageRequest(const RechargeGatewayQuotaRuleSubjectPackageRequest &) = default ;
    RechargeGatewayQuotaRuleSubjectPackageRequest(RechargeGatewayQuotaRuleSubjectPackageRequest &&) = default ;
    RechargeGatewayQuotaRuleSubjectPackageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RechargeGatewayQuotaRuleSubjectPackageRequest() = default ;
    RechargeGatewayQuotaRuleSubjectPackageRequest& operator=(const RechargeGatewayQuotaRuleSubjectPackageRequest &) = default ;
    RechargeGatewayQuotaRuleSubjectPackageRequest& operator=(RechargeGatewayQuotaRuleSubjectPackageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->amount_ == nullptr
        && this->clientToken_ == nullptr && this->rechargeContext_ == nullptr && this->remark_ == nullptr; };
    // amount Field Functions 
    bool hasAmount() const { return this->amount_ != nullptr;};
    void deleteAmount() { this->amount_ = nullptr;};
    inline string getAmount() const { DARABONBA_PTR_GET_DEFAULT(amount_, "") };
    inline RechargeGatewayQuotaRuleSubjectPackageRequest& setAmount(string amount) { DARABONBA_PTR_SET_VALUE(amount_, amount) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline RechargeGatewayQuotaRuleSubjectPackageRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // rechargeContext Field Functions 
    bool hasRechargeContext() const { return this->rechargeContext_ != nullptr;};
    void deleteRechargeContext() { this->rechargeContext_ = nullptr;};
    inline string getRechargeContext() const { DARABONBA_PTR_GET_DEFAULT(rechargeContext_, "") };
    inline RechargeGatewayQuotaRuleSubjectPackageRequest& setRechargeContext(string rechargeContext) { DARABONBA_PTR_SET_VALUE(rechargeContext_, rechargeContext) };


    // remark Field Functions 
    bool hasRemark() const { return this->remark_ != nullptr;};
    void deleteRemark() { this->remark_ = nullptr;};
    inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
    inline RechargeGatewayQuotaRuleSubjectPackageRequest& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


  protected:
    // The number of credits added to the supplemental package. Use a string representing a positive decimal integer.
    // 
    // This parameter is required.
    shared_ptr<string> amount_ {};
    // The idempotency token that is unique within the tenant. The token is case-sensitive, cannot be empty or contain only whitespace, and can be up to 128 UTF-8 bytes in length. Use a new token for different recharges. Retain the original token and parameters for timeout retries.
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // The optional validation value for the recharge target. You can obtain this value by querying the usage details under the quota rule. If this value is provided, the system verifies whether the binding relationship and the associated quota period have changed. If they have changed, the recharge is rejected. If this value is not provided, the system performs the recharge based on the valid binding relationship and the current quota period at the time the request is first accepted. This parameter does not support empty strings or null values.
    shared_ptr<string> rechargeContext_ {};
    // The remark for this recharge. The remark can be up to 100 characters in length.
    shared_ptr<string> remark_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
