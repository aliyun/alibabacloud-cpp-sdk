// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMOBILEAGENTPACKAGESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEMOBILEAGENTPACKAGESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EdsAic20230930
{
namespace Models
{
  class CreateMobileAgentPackageShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateMobileAgentPackageShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Amount, amount_);
      DARABONBA_PTR_TO_JSON(AutoPay, autoPay_);
      DARABONBA_PTR_TO_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_TO_JSON(BandwidthPackageId, bandwidthPackageId_);
      DARABONBA_PTR_TO_JSON(BizRegionId, bizRegionId_);
      DARABONBA_PTR_TO_JSON(ChannelCookie, channelCookie_);
      DARABONBA_PTR_TO_JSON(CloudPhoneType, cloudPhoneType_);
      DARABONBA_PTR_TO_JSON(CreditAmount, creditAmount_);
      DARABONBA_PTR_TO_JSON(CreditConfig, creditConfig_);
      DARABONBA_PTR_TO_JSON(DisplayConfig, displayConfigShrink_);
      DARABONBA_PTR_TO_JSON(ImageId, imageId_);
      DARABONBA_PTR_TO_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_TO_JSON(MobileAgentPackageSpec, mobileAgentPackageSpec_);
      DARABONBA_PTR_TO_JSON(PackageSpecId, packageSpecId_);
      DARABONBA_PTR_TO_JSON(PaidCallbackUrl, paidCallbackUrl_);
      DARABONBA_PTR_TO_JSON(Period, period_);
      DARABONBA_PTR_TO_JSON(PeriodUnit, periodUnit_);
      DARABONBA_PTR_TO_JSON(PromotionId, promotionId_);
      DARABONBA_PTR_TO_JSON(Tag, tag_);
      DARABONBA_PTR_TO_JSON(ZoneId, zoneId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateMobileAgentPackageShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Amount, amount_);
      DARABONBA_PTR_FROM_JSON(AutoPay, autoPay_);
      DARABONBA_PTR_FROM_JSON(AutoRenew, autoRenew_);
      DARABONBA_PTR_FROM_JSON(BandwidthPackageId, bandwidthPackageId_);
      DARABONBA_PTR_FROM_JSON(BizRegionId, bizRegionId_);
      DARABONBA_PTR_FROM_JSON(ChannelCookie, channelCookie_);
      DARABONBA_PTR_FROM_JSON(CloudPhoneType, cloudPhoneType_);
      DARABONBA_PTR_FROM_JSON(CreditAmount, creditAmount_);
      DARABONBA_PTR_FROM_JSON(CreditConfig, creditConfig_);
      DARABONBA_PTR_FROM_JSON(DisplayConfig, displayConfigShrink_);
      DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
      DARABONBA_PTR_FROM_JSON(InstanceName, instanceName_);
      DARABONBA_PTR_FROM_JSON(MobileAgentPackageSpec, mobileAgentPackageSpec_);
      DARABONBA_PTR_FROM_JSON(PackageSpecId, packageSpecId_);
      DARABONBA_PTR_FROM_JSON(PaidCallbackUrl, paidCallbackUrl_);
      DARABONBA_PTR_FROM_JSON(Period, period_);
      DARABONBA_PTR_FROM_JSON(PeriodUnit, periodUnit_);
      DARABONBA_PTR_FROM_JSON(PromotionId, promotionId_);
      DARABONBA_PTR_FROM_JSON(Tag, tag_);
      DARABONBA_PTR_FROM_JSON(ZoneId, zoneId_);
    };
    CreateMobileAgentPackageShrinkRequest() = default ;
    CreateMobileAgentPackageShrinkRequest(const CreateMobileAgentPackageShrinkRequest &) = default ;
    CreateMobileAgentPackageShrinkRequest(CreateMobileAgentPackageShrinkRequest &&) = default ;
    CreateMobileAgentPackageShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateMobileAgentPackageShrinkRequest() = default ;
    CreateMobileAgentPackageShrinkRequest& operator=(const CreateMobileAgentPackageShrinkRequest &) = default ;
    CreateMobileAgentPackageShrinkRequest& operator=(CreateMobileAgentPackageShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Tag : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Tag& obj) { 
        DARABONBA_PTR_TO_JSON(Key, key_);
        DARABONBA_PTR_TO_JSON(Value, value_);
      };
      friend void from_json(const Darabonba::Json& j, Tag& obj) { 
        DARABONBA_PTR_FROM_JSON(Key, key_);
        DARABONBA_PTR_FROM_JSON(Value, value_);
      };
      Tag() = default ;
      Tag(const Tag &) = default ;
      Tag(Tag &&) = default ;
      Tag(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Tag() = default ;
      Tag& operator=(const Tag &) = default ;
      Tag& operator=(Tag &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
      // key Field Functions 
      bool hasKey() const { return this->key_ != nullptr;};
      void deleteKey() { this->key_ = nullptr;};
      inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
      inline Tag& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


      // value Field Functions 
      bool hasValue() const { return this->value_ != nullptr;};
      void deleteValue() { this->value_ = nullptr;};
      inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
      inline Tag& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


    protected:
      // The tag key. This parameter cannot be empty.
      shared_ptr<string> key_ {};
      // The tag value.
      shared_ptr<string> value_ {};
    };

    virtual bool empty() const override { return this->amount_ == nullptr
        && this->autoPay_ == nullptr && this->autoRenew_ == nullptr && this->bandwidthPackageId_ == nullptr && this->bizRegionId_ == nullptr && this->channelCookie_ == nullptr
        && this->cloudPhoneType_ == nullptr && this->creditAmount_ == nullptr && this->creditConfig_ == nullptr && this->displayConfigShrink_ == nullptr && this->imageId_ == nullptr
        && this->instanceName_ == nullptr && this->mobileAgentPackageSpec_ == nullptr && this->packageSpecId_ == nullptr && this->paidCallbackUrl_ == nullptr && this->period_ == nullptr
        && this->periodUnit_ == nullptr && this->promotionId_ == nullptr && this->tag_ == nullptr && this->zoneId_ == nullptr; };
    // amount Field Functions 
    bool hasAmount() const { return this->amount_ != nullptr;};
    void deleteAmount() { this->amount_ = nullptr;};
    inline string getAmount() const { DARABONBA_PTR_GET_DEFAULT(amount_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setAmount(string amount) { DARABONBA_PTR_SET_VALUE(amount_, amount) };


    // autoPay Field Functions 
    bool hasAutoPay() const { return this->autoPay_ != nullptr;};
    void deleteAutoPay() { this->autoPay_ = nullptr;};
    inline bool getAutoPay() const { DARABONBA_PTR_GET_DEFAULT(autoPay_, false) };
    inline CreateMobileAgentPackageShrinkRequest& setAutoPay(bool autoPay) { DARABONBA_PTR_SET_VALUE(autoPay_, autoPay) };


    // autoRenew Field Functions 
    bool hasAutoRenew() const { return this->autoRenew_ != nullptr;};
    void deleteAutoRenew() { this->autoRenew_ = nullptr;};
    inline bool getAutoRenew() const { DARABONBA_PTR_GET_DEFAULT(autoRenew_, false) };
    inline CreateMobileAgentPackageShrinkRequest& setAutoRenew(bool autoRenew) { DARABONBA_PTR_SET_VALUE(autoRenew_, autoRenew) };


    // bandwidthPackageId Field Functions 
    bool hasBandwidthPackageId() const { return this->bandwidthPackageId_ != nullptr;};
    void deleteBandwidthPackageId() { this->bandwidthPackageId_ = nullptr;};
    inline string getBandwidthPackageId() const { DARABONBA_PTR_GET_DEFAULT(bandwidthPackageId_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setBandwidthPackageId(string bandwidthPackageId) { DARABONBA_PTR_SET_VALUE(bandwidthPackageId_, bandwidthPackageId) };


    // bizRegionId Field Functions 
    bool hasBizRegionId() const { return this->bizRegionId_ != nullptr;};
    void deleteBizRegionId() { this->bizRegionId_ = nullptr;};
    inline string getBizRegionId() const { DARABONBA_PTR_GET_DEFAULT(bizRegionId_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setBizRegionId(string bizRegionId) { DARABONBA_PTR_SET_VALUE(bizRegionId_, bizRegionId) };


    // channelCookie Field Functions 
    bool hasChannelCookie() const { return this->channelCookie_ != nullptr;};
    void deleteChannelCookie() { this->channelCookie_ = nullptr;};
    inline string getChannelCookie() const { DARABONBA_PTR_GET_DEFAULT(channelCookie_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setChannelCookie(string channelCookie) { DARABONBA_PTR_SET_VALUE(channelCookie_, channelCookie) };


    // cloudPhoneType Field Functions 
    bool hasCloudPhoneType() const { return this->cloudPhoneType_ != nullptr;};
    void deleteCloudPhoneType() { this->cloudPhoneType_ = nullptr;};
    inline string getCloudPhoneType() const { DARABONBA_PTR_GET_DEFAULT(cloudPhoneType_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setCloudPhoneType(string cloudPhoneType) { DARABONBA_PTR_SET_VALUE(cloudPhoneType_, cloudPhoneType) };


    // creditAmount Field Functions 
    bool hasCreditAmount() const { return this->creditAmount_ != nullptr;};
    void deleteCreditAmount() { this->creditAmount_ = nullptr;};
    inline string getCreditAmount() const { DARABONBA_PTR_GET_DEFAULT(creditAmount_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setCreditAmount(string creditAmount) { DARABONBA_PTR_SET_VALUE(creditAmount_, creditAmount) };


    // creditConfig Field Functions 
    bool hasCreditConfig() const { return this->creditConfig_ != nullptr;};
    void deleteCreditConfig() { this->creditConfig_ = nullptr;};
    inline string getCreditConfig() const { DARABONBA_PTR_GET_DEFAULT(creditConfig_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setCreditConfig(string creditConfig) { DARABONBA_PTR_SET_VALUE(creditConfig_, creditConfig) };


    // displayConfigShrink Field Functions 
    bool hasDisplayConfigShrink() const { return this->displayConfigShrink_ != nullptr;};
    void deleteDisplayConfigShrink() { this->displayConfigShrink_ = nullptr;};
    inline string getDisplayConfigShrink() const { DARABONBA_PTR_GET_DEFAULT(displayConfigShrink_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setDisplayConfigShrink(string displayConfigShrink) { DARABONBA_PTR_SET_VALUE(displayConfigShrink_, displayConfigShrink) };


    // imageId Field Functions 
    bool hasImageId() const { return this->imageId_ != nullptr;};
    void deleteImageId() { this->imageId_ = nullptr;};
    inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


    // instanceName Field Functions 
    bool hasInstanceName() const { return this->instanceName_ != nullptr;};
    void deleteInstanceName() { this->instanceName_ = nullptr;};
    inline string getInstanceName() const { DARABONBA_PTR_GET_DEFAULT(instanceName_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setInstanceName(string instanceName) { DARABONBA_PTR_SET_VALUE(instanceName_, instanceName) };


    // mobileAgentPackageSpec Field Functions 
    bool hasMobileAgentPackageSpec() const { return this->mobileAgentPackageSpec_ != nullptr;};
    void deleteMobileAgentPackageSpec() { this->mobileAgentPackageSpec_ = nullptr;};
    inline string getMobileAgentPackageSpec() const { DARABONBA_PTR_GET_DEFAULT(mobileAgentPackageSpec_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setMobileAgentPackageSpec(string mobileAgentPackageSpec) { DARABONBA_PTR_SET_VALUE(mobileAgentPackageSpec_, mobileAgentPackageSpec) };


    // packageSpecId Field Functions 
    bool hasPackageSpecId() const { return this->packageSpecId_ != nullptr;};
    void deletePackageSpecId() { this->packageSpecId_ = nullptr;};
    inline int64_t getPackageSpecId() const { DARABONBA_PTR_GET_DEFAULT(packageSpecId_, 0L) };
    inline CreateMobileAgentPackageShrinkRequest& setPackageSpecId(int64_t packageSpecId) { DARABONBA_PTR_SET_VALUE(packageSpecId_, packageSpecId) };


    // paidCallbackUrl Field Functions 
    bool hasPaidCallbackUrl() const { return this->paidCallbackUrl_ != nullptr;};
    void deletePaidCallbackUrl() { this->paidCallbackUrl_ = nullptr;};
    inline string getPaidCallbackUrl() const { DARABONBA_PTR_GET_DEFAULT(paidCallbackUrl_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setPaidCallbackUrl(string paidCallbackUrl) { DARABONBA_PTR_SET_VALUE(paidCallbackUrl_, paidCallbackUrl) };


    // period Field Functions 
    bool hasPeriod() const { return this->period_ != nullptr;};
    void deletePeriod() { this->period_ = nullptr;};
    inline int32_t getPeriod() const { DARABONBA_PTR_GET_DEFAULT(period_, 0) };
    inline CreateMobileAgentPackageShrinkRequest& setPeriod(int32_t period) { DARABONBA_PTR_SET_VALUE(period_, period) };


    // periodUnit Field Functions 
    bool hasPeriodUnit() const { return this->periodUnit_ != nullptr;};
    void deletePeriodUnit() { this->periodUnit_ = nullptr;};
    inline string getPeriodUnit() const { DARABONBA_PTR_GET_DEFAULT(periodUnit_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setPeriodUnit(string periodUnit) { DARABONBA_PTR_SET_VALUE(periodUnit_, periodUnit) };


    // promotionId Field Functions 
    bool hasPromotionId() const { return this->promotionId_ != nullptr;};
    void deletePromotionId() { this->promotionId_ = nullptr;};
    inline string getPromotionId() const { DARABONBA_PTR_GET_DEFAULT(promotionId_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setPromotionId(string promotionId) { DARABONBA_PTR_SET_VALUE(promotionId_, promotionId) };


    // tag Field Functions 
    bool hasTag() const { return this->tag_ != nullptr;};
    void deleteTag() { this->tag_ = nullptr;};
    inline const vector<CreateMobileAgentPackageShrinkRequest::Tag> & getTag() const { DARABONBA_PTR_GET_CONST(tag_, vector<CreateMobileAgentPackageShrinkRequest::Tag>) };
    inline vector<CreateMobileAgentPackageShrinkRequest::Tag> getTag() { DARABONBA_PTR_GET(tag_, vector<CreateMobileAgentPackageShrinkRequest::Tag>) };
    inline CreateMobileAgentPackageShrinkRequest& setTag(const vector<CreateMobileAgentPackageShrinkRequest::Tag> & tag) { DARABONBA_PTR_SET_VALUE(tag_, tag) };
    inline CreateMobileAgentPackageShrinkRequest& setTag(vector<CreateMobileAgentPackageShrinkRequest::Tag> && tag) { DARABONBA_PTR_SET_RVALUE(tag_, tag) };


    // zoneId Field Functions 
    bool hasZoneId() const { return this->zoneId_ != nullptr;};
    void deleteZoneId() { this->zoneId_ = nullptr;};
    inline string getZoneId() const { DARABONBA_PTR_GET_DEFAULT(zoneId_, "") };
    inline CreateMobileAgentPackageShrinkRequest& setZoneId(string zoneId) { DARABONBA_PTR_SET_VALUE(zoneId_, zoneId) };


  protected:
    // The number of packages.
    shared_ptr<string> amount_ {};
    // Specifies whether to enable automatic payment. Valid values:
    // 
    // - **true**: enables automatic payment. Make sure that your account balance is sufficient.
    // - **false** (default): generates an order without deducting the fee.
    // 
    // > If your payment method has an insufficient balance, you can set this parameter to false. An unpaid order is generated, and you can log on to the WUYING Cloud Phone console to complete the payment.
    // >
    shared_ptr<bool> autoPay_ {};
    // Specifies whether to enable auto-renewal for the instance. Valid values:
    // 
    // - **true**: yes.
    // - **false** (default): no.
    shared_ptr<bool> autoRenew_ {};
    // The bandwidth plan ID.
    shared_ptr<string> bandwidthPackageId_ {};
    // The region where the instance is deployed. Only cn-hangzhou is supported.
    shared_ptr<string> bizRegionId_ {};
    shared_ptr<string> channelCookie_ {};
    // The order channel type, which is used to identify the actual product purchased in this package. The value is case-sensitive. Valid values: MobileAgent (default, uses the original order pipeline for MobileAgent packages) and CloudPhone (uses the traditional cloud phone instance group order pipeline, where aic-manager completes the order and provisioning). If an empty string or any other value is passed, a parameter error is returned instead of silently falling back to the default value.
    shared_ptr<string> cloudPhoneType_ {};
    // The credit amount.
    shared_ptr<string> creditAmount_ {};
    // The credit limit configuration.
    shared_ptr<string> creditConfig_ {};
    // The custom display configuration. This parameter is optional. If this parameter is not specified, the existing default display configuration is used. ResolutionWidth and ResolutionHeight must be specified in pairs. If only one of them is specified, InvalidDisplayConfig is returned. Dpi is supported only for the matrix (CPS) form. The instance group (VM) form does not support display density. If Dpi is specified for the VM form, InvalidDpi is returned, and the display density for this form is derived from the resolution.
    shared_ptr<string> displayConfigShrink_ {};
    // The image ID.
    shared_ptr<string> imageId_ {};
    // The name of the node instance.
    shared_ptr<string> instanceName_ {};
    // The specification of the package.
    shared_ptr<string> mobileAgentPackageSpec_ {};
    shared_ptr<int64_t> packageSpecId_ {};
    // The redirect URL for the payment success page.
    shared_ptr<string> paidCallbackUrl_ {};
    // The subscription duration of the resource. The unit is specified by PeriodUnit.
    shared_ptr<int32_t> period_ {};
    // The unit of the subscription duration. Valid values:
    // - **Month**: month.
    // - **Year**: year.
    shared_ptr<string> periodUnit_ {};
    // The ID of the promotion.
    shared_ptr<string> promotionId_ {};
    // The tag.
    shared_ptr<vector<CreateMobileAgentPackageShrinkRequest::Tag>> tag_ {};
    // The zone ID.
    shared_ptr<string> zoneId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace EdsAic20230930
#endif
