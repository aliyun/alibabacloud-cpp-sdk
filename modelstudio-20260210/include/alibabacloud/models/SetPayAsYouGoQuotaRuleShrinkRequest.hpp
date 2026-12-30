// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETPAYASYOUGOQUOTARULESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETPAYASYOUGOQUOTARULESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
namespace Models
{
  class SetPayAsYouGoQuotaRuleShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetPayAsYouGoQuotaRuleShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(accSubObjType, accSubObjType_);
      DARABONBA_PTR_TO_JSON(accSubObjValues, accSubObjValuesShrink_);
      DARABONBA_PTR_TO_JSON(alertStatus, alertStatus_);
      DARABONBA_PTR_TO_JSON(alertThresholdAmount, alertThresholdAmount_);
      DARABONBA_PTR_TO_JSON(status, status_);
      DARABONBA_PTR_TO_JSON(thresholdAmount, thresholdAmount_);
    };
    friend void from_json(const Darabonba::Json& j, SetPayAsYouGoQuotaRuleShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(accSubObjType, accSubObjType_);
      DARABONBA_PTR_FROM_JSON(accSubObjValues, accSubObjValuesShrink_);
      DARABONBA_PTR_FROM_JSON(alertStatus, alertStatus_);
      DARABONBA_PTR_FROM_JSON(alertThresholdAmount, alertThresholdAmount_);
      DARABONBA_PTR_FROM_JSON(status, status_);
      DARABONBA_PTR_FROM_JSON(thresholdAmount, thresholdAmount_);
    };
    SetPayAsYouGoQuotaRuleShrinkRequest() = default ;
    SetPayAsYouGoQuotaRuleShrinkRequest(const SetPayAsYouGoQuotaRuleShrinkRequest &) = default ;
    SetPayAsYouGoQuotaRuleShrinkRequest(SetPayAsYouGoQuotaRuleShrinkRequest &&) = default ;
    SetPayAsYouGoQuotaRuleShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetPayAsYouGoQuotaRuleShrinkRequest() = default ;
    SetPayAsYouGoQuotaRuleShrinkRequest& operator=(const SetPayAsYouGoQuotaRuleShrinkRequest &) = default ;
    SetPayAsYouGoQuotaRuleShrinkRequest& operator=(SetPayAsYouGoQuotaRuleShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accSubObjType_ == nullptr
        && this->accSubObjValuesShrink_ == nullptr && this->alertStatus_ == nullptr && this->alertThresholdAmount_ == nullptr && this->status_ == nullptr && this->thresholdAmount_ == nullptr; };
    // accSubObjType Field Functions 
    bool hasAccSubObjType() const { return this->accSubObjType_ != nullptr;};
    void deleteAccSubObjType() { this->accSubObjType_ = nullptr;};
    inline string getAccSubObjType() const { DARABONBA_PTR_GET_DEFAULT(accSubObjType_, "") };
    inline SetPayAsYouGoQuotaRuleShrinkRequest& setAccSubObjType(string accSubObjType) { DARABONBA_PTR_SET_VALUE(accSubObjType_, accSubObjType) };


    // accSubObjValuesShrink Field Functions 
    bool hasAccSubObjValuesShrink() const { return this->accSubObjValuesShrink_ != nullptr;};
    void deleteAccSubObjValuesShrink() { this->accSubObjValuesShrink_ = nullptr;};
    inline string getAccSubObjValuesShrink() const { DARABONBA_PTR_GET_DEFAULT(accSubObjValuesShrink_, "") };
    inline SetPayAsYouGoQuotaRuleShrinkRequest& setAccSubObjValuesShrink(string accSubObjValuesShrink) { DARABONBA_PTR_SET_VALUE(accSubObjValuesShrink_, accSubObjValuesShrink) };


    // alertStatus Field Functions 
    bool hasAlertStatus() const { return this->alertStatus_ != nullptr;};
    void deleteAlertStatus() { this->alertStatus_ = nullptr;};
    inline string getAlertStatus() const { DARABONBA_PTR_GET_DEFAULT(alertStatus_, "") };
    inline SetPayAsYouGoQuotaRuleShrinkRequest& setAlertStatus(string alertStatus) { DARABONBA_PTR_SET_VALUE(alertStatus_, alertStatus) };


    // alertThresholdAmount Field Functions 
    bool hasAlertThresholdAmount() const { return this->alertThresholdAmount_ != nullptr;};
    void deleteAlertThresholdAmount() { this->alertThresholdAmount_ = nullptr;};
    inline double getAlertThresholdAmount() const { DARABONBA_PTR_GET_DEFAULT(alertThresholdAmount_, 0.0) };
    inline SetPayAsYouGoQuotaRuleShrinkRequest& setAlertThresholdAmount(double alertThresholdAmount) { DARABONBA_PTR_SET_VALUE(alertThresholdAmount_, alertThresholdAmount) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline SetPayAsYouGoQuotaRuleShrinkRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // thresholdAmount Field Functions 
    bool hasThresholdAmount() const { return this->thresholdAmount_ != nullptr;};
    void deleteThresholdAmount() { this->thresholdAmount_ = nullptr;};
    inline double getThresholdAmount() const { DARABONBA_PTR_GET_DEFAULT(thresholdAmount_, 0.0) };
    inline SetPayAsYouGoQuotaRuleShrinkRequest& setThresholdAmount(double thresholdAmount) { DARABONBA_PTR_SET_VALUE(thresholdAmount_, thresholdAmount) };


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
    shared_ptr<string> accSubObjValuesShrink_ {};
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
