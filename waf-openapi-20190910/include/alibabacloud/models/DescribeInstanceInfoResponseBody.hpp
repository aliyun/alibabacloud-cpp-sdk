// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEINSTANCEINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEINSTANCEINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
namespace Models
{
  class DescribeInstanceInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeInstanceInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(InstanceInfo, instanceInfo_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeInstanceInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(InstanceInfo, instanceInfo_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    DescribeInstanceInfoResponseBody() = default ;
    DescribeInstanceInfoResponseBody(const DescribeInstanceInfoResponseBody &) = default ;
    DescribeInstanceInfoResponseBody(DescribeInstanceInfoResponseBody &&) = default ;
    DescribeInstanceInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeInstanceInfoResponseBody() = default ;
    DescribeInstanceInfoResponseBody& operator=(const DescribeInstanceInfoResponseBody &) = default ;
    DescribeInstanceInfoResponseBody& operator=(DescribeInstanceInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class InstanceInfo : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const InstanceInfo& obj) { 
        DARABONBA_PTR_TO_JSON(EndDate, endDate_);
        DARABONBA_PTR_TO_JSON(InDebt, inDebt_);
        DARABONBA_PTR_TO_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_TO_JSON(PayType, payType_);
        DARABONBA_PTR_TO_JSON(Region, region_);
        DARABONBA_PTR_TO_JSON(RemainDay, remainDay_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(SubscriptionType, subscriptionType_);
        DARABONBA_PTR_TO_JSON(Trial, trial_);
        DARABONBA_PTR_TO_JSON(Version, version_);
      };
      friend void from_json(const Darabonba::Json& j, InstanceInfo& obj) { 
        DARABONBA_PTR_FROM_JSON(EndDate, endDate_);
        DARABONBA_PTR_FROM_JSON(InDebt, inDebt_);
        DARABONBA_PTR_FROM_JSON(InstanceId, instanceId_);
        DARABONBA_PTR_FROM_JSON(PayType, payType_);
        DARABONBA_PTR_FROM_JSON(Region, region_);
        DARABONBA_PTR_FROM_JSON(RemainDay, remainDay_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(SubscriptionType, subscriptionType_);
        DARABONBA_PTR_FROM_JSON(Trial, trial_);
        DARABONBA_PTR_FROM_JSON(Version, version_);
      };
      InstanceInfo() = default ;
      InstanceInfo(const InstanceInfo &) = default ;
      InstanceInfo(InstanceInfo &&) = default ;
      InstanceInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~InstanceInfo() = default ;
      InstanceInfo& operator=(const InstanceInfo &) = default ;
      InstanceInfo& operator=(InstanceInfo &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->endDate_ == nullptr
        && this->inDebt_ == nullptr && this->instanceId_ == nullptr && this->payType_ == nullptr && this->region_ == nullptr && this->remainDay_ == nullptr
        && this->status_ == nullptr && this->subscriptionType_ == nullptr && this->trial_ == nullptr && this->version_ == nullptr; };
      // endDate Field Functions 
      bool hasEndDate() const { return this->endDate_ != nullptr;};
      void deleteEndDate() { this->endDate_ = nullptr;};
      inline int64_t getEndDate() const { DARABONBA_PTR_GET_DEFAULT(endDate_, 0L) };
      inline InstanceInfo& setEndDate(int64_t endDate) { DARABONBA_PTR_SET_VALUE(endDate_, endDate) };


      // inDebt Field Functions 
      bool hasInDebt() const { return this->inDebt_ != nullptr;};
      void deleteInDebt() { this->inDebt_ = nullptr;};
      inline int32_t getInDebt() const { DARABONBA_PTR_GET_DEFAULT(inDebt_, 0) };
      inline InstanceInfo& setInDebt(int32_t inDebt) { DARABONBA_PTR_SET_VALUE(inDebt_, inDebt) };


      // instanceId Field Functions 
      bool hasInstanceId() const { return this->instanceId_ != nullptr;};
      void deleteInstanceId() { this->instanceId_ = nullptr;};
      inline string getInstanceId() const { DARABONBA_PTR_GET_DEFAULT(instanceId_, "") };
      inline InstanceInfo& setInstanceId(string instanceId) { DARABONBA_PTR_SET_VALUE(instanceId_, instanceId) };


      // payType Field Functions 
      bool hasPayType() const { return this->payType_ != nullptr;};
      void deletePayType() { this->payType_ = nullptr;};
      inline int32_t getPayType() const { DARABONBA_PTR_GET_DEFAULT(payType_, 0) };
      inline InstanceInfo& setPayType(int32_t payType) { DARABONBA_PTR_SET_VALUE(payType_, payType) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline InstanceInfo& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


      // remainDay Field Functions 
      bool hasRemainDay() const { return this->remainDay_ != nullptr;};
      void deleteRemainDay() { this->remainDay_ = nullptr;};
      inline int32_t getRemainDay() const { DARABONBA_PTR_GET_DEFAULT(remainDay_, 0) };
      inline InstanceInfo& setRemainDay(int32_t remainDay) { DARABONBA_PTR_SET_VALUE(remainDay_, remainDay) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline InstanceInfo& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // subscriptionType Field Functions 
      bool hasSubscriptionType() const { return this->subscriptionType_ != nullptr;};
      void deleteSubscriptionType() { this->subscriptionType_ = nullptr;};
      inline string getSubscriptionType() const { DARABONBA_PTR_GET_DEFAULT(subscriptionType_, "") };
      inline InstanceInfo& setSubscriptionType(string subscriptionType) { DARABONBA_PTR_SET_VALUE(subscriptionType_, subscriptionType) };


      // trial Field Functions 
      bool hasTrial() const { return this->trial_ != nullptr;};
      void deleteTrial() { this->trial_ = nullptr;};
      inline int32_t getTrial() const { DARABONBA_PTR_GET_DEFAULT(trial_, 0) };
      inline InstanceInfo& setTrial(int32_t trial) { DARABONBA_PTR_SET_VALUE(trial_, trial) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline InstanceInfo& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


    protected:
      // The expiration time of the WAF instance. The value is a UNIX timestamp. Unit: seconds.
      // 
      // > This parameter is not returned when **PayType** is set to **0**, which indicates that no WAF instance is activated.
      shared_ptr<int64_t> endDate_ {};
      // Indicates whether the WAF instance has an overdue payment. Valid values:
      // 
      // - **0**: The instance has an overdue payment.
      // - **1**: The instance does not have an overdue payment.
      // 
      // > This parameter is not returned when **PayType** is set to **0**, which indicates that no WAF instance is activated.
      shared_ptr<int32_t> inDebt_ {};
      // The ID of the WAF instance.
      // 
      // > This parameter is not returned when **PayType** is set to **0**, which indicates that no WAF instance is activated.
      shared_ptr<string> instanceId_ {};
      // The activation status of the WAF instance. Valid values:
      // 
      // - **0**: No WAF instance is activated within the current Alibaba Cloud account.
      // - **1**: A WAF subscription instance is active within the current Alibaba Cloud account.
      // <props="china">- **2**: A WAF instance that uses the pay-as-you-go billing method is active within the current Alibaba Cloud account.
      shared_ptr<int32_t> payType_ {};
      // The region of the WAF instance. Valid values:
      // 
      // - **cn**: the Chinese mainland.
      // - **cn-hongkong**: outside the Chinese mainland.
      // 
      // > This parameter is not returned when **PayType** is set to **0**, which indicates that no WAF instance is activated.
      shared_ptr<string> region_ {};
      // The available days of the trial WAF instance.
      // 
      // > This parameter is returned only when **Trial** is set to **1**, which indicates that a trial WAF instance is active.
      shared_ptr<int32_t> remainDay_ {};
      // Indicates whether the WAF instance has expired. Valid values:
      // - **0**: The instance has expired.
      // - **1**: The instance has not expired.
      // 
      // > This parameter is not returned when **PayType** is set to **0**, which indicates that no WAF instance is activated.
      shared_ptr<int32_t> status_ {};
      // <props="china">The billing method of the WAF instance. Valid values:
      // <props="china">- **Subscription**: subscription.
      // <props="china">- **PayAsYouGo**: pay-as-you-go billing method.
      // 
      // <props="intl">The billing method of the WAF instance. The value is fixed to **Subscription**, which indicates the subscription billing method.
      // 
      // > This parameter is not returned when **PayType** is set to **0**, which indicates that no WAF instance is activated.
      shared_ptr<string> subscriptionType_ {};
      // Indicates whether a trial WAF instance is activated within the current Alibaba Cloud account. Valid values:
      // 
      // - **0**: No.
      // - **1**: Yes.
      // 
      // > This parameter is returned only when a trial WAF instance is activated within the current Alibaba Cloud account.
      shared_ptr<int32_t> trial_ {};
      // The edition of the WAF instance. Valid values:
      // 
      // <props="china">- **version_3**: Premium Edition in the Chinese mainland.
      // <props="china">- **version_4**: Business Edition in the Chinese mainland.
      // <props="china">- **version_5**: Ultimate Edition in the Chinese mainland.
      // <props="china">- **version_exclusive_cluster**: Virtual Exclusive Cluster Edition in the Chinese mainland.
      // <props="china">- **version_hybrid_cloud_standard**: Hybrid Cloud WAF in the Chinese mainland.
      // <props="china">- **version_pro_asia**: Premium Edition outside the Chinese mainland.
      // <props="china">- **version_business_asia**: Business Edition outside the Chinese mainland.
      // <props="china">- **version_enterprise_asia**: Ultimate Edition outside the Chinese mainland.
      // <props="china">- **version_exclusive_cluster_asia**: Virtual Exclusive Cluster Edition outside the Chinese mainland.
      // <props="china">- **version_hybrid_cloud_standard_asia**: Hybrid Cloud WAF outside the Chinese mainland.
      // <props="china">- **version_elastic_bill**: pay-as-you-go billing method edition.
      // <props="china">- **version_elastic_bill_new**: pay-as-you-go billing method 2.0 edition.
      // 
      // <props="china">If the returned value of the version parameter is not in the preceding list, confirm that you are using an Alibaba Cloud account on the Alibaba Cloud China site. 
      // 
      // <props="intl">- **version_pro_china**: Premium Edition in the Chinese mainland.
      // <props="intl">- **version_business_china**: Business Edition in the Chinese mainland.
      // <props="intl">- **version_enterprise_china**: Ultimate Edition in the Chinese mainland.
      // <props="intl">- **version_exclusive_china**: Virtual Exclusive Cluster Edition in the Chinese mainland.
      // <props="intl">- **version_hybrid_cloud_standard_china**: Hybrid Cloud WAF in the Chinese mainland.
      // <props="intl">- **version_pro**: Premium Edition outside the Chinese mainland.
      // <props="intl">- **version_business**: Business Edition outside the Chinese mainland.
      // <props="intl">- **version_enterprise**: Ultimate Edition outside the Chinese mainland.
      // <props="intl">- **version_exclusive**: Virtual Exclusive Cluster Edition outside the Chinese mainland.
      // <props="intl">- **version_hybrid_cloud_standard**: Hybrid Cloud WAF outside the Chinese mainland.
      // 
      // <props="intl">If the returned value of the version parameter is not in the preceding list, confirm that you are using an Alibaba Cloud account on the Alibaba Cloud International site.
      // 
      // > This parameter is not returned when **PayType** is set to **0**, which indicates that no WAF instance is activated.
      shared_ptr<string> version_ {};
    };

    virtual bool empty() const override { return this->instanceInfo_ == nullptr
        && this->requestId_ == nullptr; };
    // instanceInfo Field Functions 
    bool hasInstanceInfo() const { return this->instanceInfo_ != nullptr;};
    void deleteInstanceInfo() { this->instanceInfo_ = nullptr;};
    inline const DescribeInstanceInfoResponseBody::InstanceInfo & getInstanceInfo() const { DARABONBA_PTR_GET_CONST(instanceInfo_, DescribeInstanceInfoResponseBody::InstanceInfo) };
    inline DescribeInstanceInfoResponseBody::InstanceInfo getInstanceInfo() { DARABONBA_PTR_GET(instanceInfo_, DescribeInstanceInfoResponseBody::InstanceInfo) };
    inline DescribeInstanceInfoResponseBody& setInstanceInfo(const DescribeInstanceInfoResponseBody::InstanceInfo & instanceInfo) { DARABONBA_PTR_SET_VALUE(instanceInfo_, instanceInfo) };
    inline DescribeInstanceInfoResponseBody& setInstanceInfo(DescribeInstanceInfoResponseBody::InstanceInfo && instanceInfo) { DARABONBA_PTR_SET_RVALUE(instanceInfo_, instanceInfo) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline DescribeInstanceInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of the WAF instance.
    shared_ptr<DescribeInstanceInfoResponseBody::InstanceInfo> instanceInfo_ {};
    // The ID of the request.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
