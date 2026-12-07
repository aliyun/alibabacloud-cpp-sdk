// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYUSERLOGINPOLICYORDERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYUSERLOGINPOLICYORDERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsUser20210308
{
namespace Models
{
  class ModifyUserLoginPolicyOrderRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyUserLoginPolicyOrderRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_TO_JSON(PolicyIds, policyIds_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyUserLoginPolicyOrderRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessChannel, businessChannel_);
      DARABONBA_PTR_FROM_JSON(PolicyIds, policyIds_);
    };
    ModifyUserLoginPolicyOrderRequest() = default ;
    ModifyUserLoginPolicyOrderRequest(const ModifyUserLoginPolicyOrderRequest &) = default ;
    ModifyUserLoginPolicyOrderRequest(ModifyUserLoginPolicyOrderRequest &&) = default ;
    ModifyUserLoginPolicyOrderRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyUserLoginPolicyOrderRequest() = default ;
    ModifyUserLoginPolicyOrderRequest& operator=(const ModifyUserLoginPolicyOrderRequest &) = default ;
    ModifyUserLoginPolicyOrderRequest& operator=(ModifyUserLoginPolicyOrderRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessChannel_ == nullptr
        && this->policyIds_ == nullptr; };
    // businessChannel Field Functions 
    bool hasBusinessChannel() const { return this->businessChannel_ != nullptr;};
    void deleteBusinessChannel() { this->businessChannel_ = nullptr;};
    inline string getBusinessChannel() const { DARABONBA_PTR_GET_DEFAULT(businessChannel_, "") };
    inline ModifyUserLoginPolicyOrderRequest& setBusinessChannel(string businessChannel) { DARABONBA_PTR_SET_VALUE(businessChannel_, businessChannel) };


    // policyIds Field Functions 
    bool hasPolicyIds() const { return this->policyIds_ != nullptr;};
    void deletePolicyIds() { this->policyIds_ = nullptr;};
    inline const vector<string> & getPolicyIds() const { DARABONBA_PTR_GET_CONST(policyIds_, vector<string>) };
    inline vector<string> getPolicyIds() { DARABONBA_PTR_GET(policyIds_, vector<string>) };
    inline ModifyUserLoginPolicyOrderRequest& setPolicyIds(const vector<string> & policyIds) { DARABONBA_PTR_SET_VALUE(policyIds_, policyIds) };
    inline ModifyUserLoginPolicyOrderRequest& setPolicyIds(vector<string> && policyIds) { DARABONBA_PTR_SET_RVALUE(policyIds_, policyIds) };


  protected:
    // The business channel.
    shared_ptr<string> businessChannel_ {};
    // The list of logon policy IDs arranged in the target order.
    shared_ptr<vector<string>> policyIds_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsUser20210308
#endif
