// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETPAYASYOUGOQUOTARULEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETPAYASYOUGOQUOTARULEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
namespace Models
{
  class SetPayAsYouGoQuotaRuleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetPayAsYouGoQuotaRuleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(accSubObjType, accSubObjType_);
      DARABONBA_PTR_TO_JSON(accSubObjValues, accSubObjValues_);
      DARABONBA_PTR_TO_JSON(alertStatus, alertStatus_);
      DARABONBA_PTR_TO_JSON(alertThresholdAmount, alertThresholdAmount_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(thresholdAmount, thresholdAmount_);
    };
    friend void from_json(const Darabonba::Json& j, SetPayAsYouGoQuotaRuleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(accSubObjType, accSubObjType_);
      DARABONBA_PTR_FROM_JSON(accSubObjValues, accSubObjValues_);
      DARABONBA_PTR_FROM_JSON(alertStatus, alertStatus_);
      DARABONBA_PTR_FROM_JSON(alertThresholdAmount, alertThresholdAmount_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(thresholdAmount, thresholdAmount_);
    };
    SetPayAsYouGoQuotaRuleRequest() = default ;
    SetPayAsYouGoQuotaRuleRequest(const SetPayAsYouGoQuotaRuleRequest &) = default ;
    SetPayAsYouGoQuotaRuleRequest(SetPayAsYouGoQuotaRuleRequest &&) = default ;
    SetPayAsYouGoQuotaRuleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetPayAsYouGoQuotaRuleRequest() = default ;
    SetPayAsYouGoQuotaRuleRequest& operator=(const SetPayAsYouGoQuotaRuleRequest &) = default ;
    SetPayAsYouGoQuotaRuleRequest& operator=(SetPayAsYouGoQuotaRuleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accSubObjType_ == nullptr
        && this->accSubObjValues_ == nullptr && this->alertStatus_ == nullptr && this->alertThresholdAmount_ == nullptr && this->status_ == nullptr && this->thresholdAmount_ == nullptr; };
    // accSubObjType Field Functions 
    bool hasAccSubObjType() const { return this->accSubObjType_ != nullptr;};
    void deleteAccSubObjType() { this->accSubObjType_ = nullptr;};
    inline string getAccSubObjType() const { DARABONBA_PTR_GET_DEFAULT(accSubObjType_, "") };
    inline SetPayAsYouGoQuotaRuleRequest& setAccSubObjType(string accSubObjType) { DARABONBA_PTR_SET_VALUE(accSubObjType_, accSubObjType) };


    // accSubObjValues Field Functions 
    bool hasAccSubObjValues() const { return this->accSubObjValues_ != nullptr;};
    void deleteAccSubObjValues() { this->accSubObjValues_ = nullptr;};
    inline const vector<string> & getAccSubObjValues() const { DARABONBA_PTR_GET_CONST(accSubObjValues_, vector<string>) };
    inline vector<string> getAccSubObjValues() { DARABONBA_PTR_GET(accSubObjValues_, vector<string>) };
    inline SetPayAsYouGoQuotaRuleRequest& setAccSubObjValues(const vector<string> & accSubObjValues) { DARABONBA_PTR_SET_VALUE(accSubObjValues_, accSubObjValues) };
    inline SetPayAsYouGoQuotaRuleRequest& setAccSubObjValues(vector<string> && accSubObjValues) { DARABONBA_PTR_SET_RVALUE(accSubObjValues_, accSubObjValues) };


    // alertStatus Field Functions 
    bool hasAlertStatus() const { return this->alertStatus_ != nullptr;};
    void deleteAlertStatus() { this->alertStatus_ = nullptr;};
    inline string getAlertStatus() const { DARABONBA_PTR_GET_DEFAULT(alertStatus_, "") };
    inline SetPayAsYouGoQuotaRuleRequest& setAlertStatus(string alertStatus) { DARABONBA_PTR_SET_VALUE(alertStatus_, alertStatus) };


    // alertThresholdAmount Field Functions 
    bool hasAlertThresholdAmount() const { return this->alertThresholdAmount_ != nullptr;};
    void deleteAlertThresholdAmount() { this->alertThresholdAmount_ = nullptr;};
    inline double getAlertThresholdAmount() const { DARABONBA_PTR_GET_DEFAULT(alertThresholdAmount_, 0.0) };
    inline SetPayAsYouGoQuotaRuleRequest& setAlertThresholdAmount(double alertThresholdAmount) { DARABONBA_PTR_SET_VALUE(alertThresholdAmount_, alertThresholdAmount) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline SetPayAsYouGoQuotaRuleRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // thresholdAmount Field Functions 
    bool hasThresholdAmount() const { return this->thresholdAmount_ != nullptr;};
    void deleteThresholdAmount() { this->thresholdAmount_ = nullptr;};
    inline double getThresholdAmount() const { DARABONBA_PTR_GET_DEFAULT(thresholdAmount_, 0.0) };
    inline SetPayAsYouGoQuotaRuleRequest& setThresholdAmount(double thresholdAmount) { DARABONBA_PTR_SET_VALUE(thresholdAmount_, thresholdAmount) };


  protected:
    // The budget object type. Valid values:
    // 
    // - uid
    // 
    // - workSpaceId
    // 
    // - apiKeyId
    // 
    // This parameter is required.
    shared_ptr<string> accSubObjType_ {};
    // The list of budget objects.
    // 
    // - If accSubObjType is set to uid, specify the UID of the Alibaba Cloud account that initiates the request.
    // 
    // - If accSubObjType is set to workSpaceId, specify the workspace ID.
    // 
    // - If accSubObjType is set to apiKeyId, specify the API key ID.
    shared_ptr<vector<string>> accSubObjValues_ {};
    // The status of the alert rule. Valid values:
    // 
    // - active: Valid.
    // 
    // - disabled: Disabled.
    // 
    // This parameter is required.
    shared_ptr<string> alertStatus_ {};
    // The budget alert threshold. Specify a percentage value. For example, to set the alert threshold to 80%, enter 80.
    // 
    // This parameter is required.
    shared_ptr<double> alertThresholdAmount_ {};
    // Specifies whether to immediately stop services when the budget is reached. Valid values:
    // 
    // - active: Enabled.
    // 
    // - disabled: Disabled.
    // >Notice: If AlertStatus is set to disabled, the server forcibly sets this parameter to disabled. If alerting is disabled, the start and stop feature is also disabled.
    // 
    // This parameter is required.
    shared_ptr<string> status_ {};
    // The upper limit threshold of the budget. Unit: CNY or USD, depending on the currency of the customer.
    // 
    // This parameter is required.
    shared_ptr<double> thresholdAmount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ModelStudio20260210
#endif
