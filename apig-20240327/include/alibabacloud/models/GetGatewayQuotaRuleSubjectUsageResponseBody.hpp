// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGATEWAYQUOTARULESUBJECTUSAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETGATEWAYQUOTARULESUBJECTUSAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class GetGatewayQuotaRuleSubjectUsageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGatewayQuotaRuleSubjectUsageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, GetGatewayQuotaRuleSubjectUsageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
    };
    GetGatewayQuotaRuleSubjectUsageResponseBody() = default ;
    GetGatewayQuotaRuleSubjectUsageResponseBody(const GetGatewayQuotaRuleSubjectUsageResponseBody &) = default ;
    GetGatewayQuotaRuleSubjectUsageResponseBody(GetGatewayQuotaRuleSubjectUsageResponseBody &&) = default ;
    GetGatewayQuotaRuleSubjectUsageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGatewayQuotaRuleSubjectUsageResponseBody() = default ;
    GetGatewayQuotaRuleSubjectUsageResponseBody& operator=(const GetGatewayQuotaRuleSubjectUsageResponseBody &) = default ;
    GetGatewayQuotaRuleSubjectUsageResponseBody& operator=(GetGatewayQuotaRuleSubjectUsageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(cachedAmount, cachedAmount_);
        DARABONBA_PTR_TO_JSON(cachedAmountDecimal, cachedAmountDecimal_);
        DARABONBA_PTR_TO_JSON(details, details_);
        DARABONBA_PTR_TO_JSON(inputAmount, inputAmount_);
        DARABONBA_PTR_TO_JSON(inputAmountDecimal, inputAmountDecimal_);
        DARABONBA_PTR_TO_JSON(outputAmount, outputAmount_);
        DARABONBA_PTR_TO_JSON(outputAmountDecimal, outputAmountDecimal_);
        DARABONBA_PTR_TO_JSON(overLimit, overLimit_);
        DARABONBA_PTR_TO_JSON(periodCredit, periodCredit_);
        DARABONBA_PTR_TO_JSON(quotaDimension, quotaDimension_);
        DARABONBA_PTR_TO_JSON(subjectType, subjectType_);
        DARABONBA_PTR_TO_JSON(totalQuota, totalQuota_);
        DARABONBA_PTR_TO_JSON(usedAmount, usedAmount_);
        DARABONBA_PTR_TO_JSON(usedAmountDecimal, usedAmountDecimal_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(cachedAmount, cachedAmount_);
        DARABONBA_PTR_FROM_JSON(cachedAmountDecimal, cachedAmountDecimal_);
        DARABONBA_PTR_FROM_JSON(details, details_);
        DARABONBA_PTR_FROM_JSON(inputAmount, inputAmount_);
        DARABONBA_PTR_FROM_JSON(inputAmountDecimal, inputAmountDecimal_);
        DARABONBA_PTR_FROM_JSON(outputAmount, outputAmount_);
        DARABONBA_PTR_FROM_JSON(outputAmountDecimal, outputAmountDecimal_);
        DARABONBA_PTR_FROM_JSON(overLimit, overLimit_);
        DARABONBA_PTR_FROM_JSON(periodCredit, periodCredit_);
        DARABONBA_PTR_FROM_JSON(quotaDimension, quotaDimension_);
        DARABONBA_PTR_FROM_JSON(subjectType, subjectType_);
        DARABONBA_PTR_FROM_JSON(totalQuota, totalQuota_);
        DARABONBA_PTR_FROM_JSON(usedAmount, usedAmount_);
        DARABONBA_PTR_FROM_JSON(usedAmountDecimal, usedAmountDecimal_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class PeriodCredit : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PeriodCredit& obj) { 
          DARABONBA_PTR_TO_JSON(available, available_);
          DARABONBA_PTR_TO_JSON(base, base_);
          DARABONBA_PTR_TO_JSON(canRecharge, canRecharge_);
          DARABONBA_PTR_TO_JSON(packageBalance, packageBalance_);
          DARABONBA_PTR_TO_JSON(pendingRecharge, pendingRecharge_);
          DARABONBA_PTR_TO_JSON(periodType, periodType_);
          DARABONBA_PTR_TO_JSON(rechargeContext, rechargeContext_);
          DARABONBA_PTR_TO_JSON(timezone, timezone_);
          DARABONBA_PTR_TO_JSON(totalUsed, totalUsed_);
          DARABONBA_PTR_TO_JSON(usageStatus, usageStatus_);
          DARABONBA_PTR_TO_JSON(windowAlignment, windowAlignment_);
          DARABONBA_PTR_TO_JSON(windowEnd, windowEnd_);
          DARABONBA_PTR_TO_JSON(windowStart, windowStart_);
        };
        friend void from_json(const Darabonba::Json& j, PeriodCredit& obj) { 
          DARABONBA_PTR_FROM_JSON(available, available_);
          DARABONBA_PTR_FROM_JSON(base, base_);
          DARABONBA_PTR_FROM_JSON(canRecharge, canRecharge_);
          DARABONBA_PTR_FROM_JSON(packageBalance, packageBalance_);
          DARABONBA_PTR_FROM_JSON(pendingRecharge, pendingRecharge_);
          DARABONBA_PTR_FROM_JSON(periodType, periodType_);
          DARABONBA_PTR_FROM_JSON(rechargeContext, rechargeContext_);
          DARABONBA_PTR_FROM_JSON(timezone, timezone_);
          DARABONBA_PTR_FROM_JSON(totalUsed, totalUsed_);
          DARABONBA_PTR_FROM_JSON(usageStatus, usageStatus_);
          DARABONBA_PTR_FROM_JSON(windowAlignment, windowAlignment_);
          DARABONBA_PTR_FROM_JSON(windowEnd, windowEnd_);
          DARABONBA_PTR_FROM_JSON(windowStart, windowStart_);
        };
        PeriodCredit() = default ;
        PeriodCredit(const PeriodCredit &) = default ;
        PeriodCredit(PeriodCredit &&) = default ;
        PeriodCredit(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PeriodCredit() = default ;
        PeriodCredit& operator=(const PeriodCredit &) = default ;
        PeriodCredit& operator=(PeriodCredit &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class PackageBalance : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const PackageBalance& obj) { 
            DARABONBA_PTR_TO_JSON(configuredQuota, configuredQuota_);
            DARABONBA_PTR_TO_JSON(overage, overage_);
            DARABONBA_PTR_TO_JSON(quota, quota_);
            DARABONBA_PTR_TO_JSON(remaining, remaining_);
            DARABONBA_PTR_TO_JSON(startTime, startTime_);
            DARABONBA_PTR_TO_JSON(status, status_);
            DARABONBA_PTR_TO_JSON(used, used_);
          };
          friend void from_json(const Darabonba::Json& j, PackageBalance& obj) { 
            DARABONBA_PTR_FROM_JSON(configuredQuota, configuredQuota_);
            DARABONBA_PTR_FROM_JSON(overage, overage_);
            DARABONBA_PTR_FROM_JSON(quota, quota_);
            DARABONBA_PTR_FROM_JSON(remaining, remaining_);
            DARABONBA_PTR_FROM_JSON(startTime, startTime_);
            DARABONBA_PTR_FROM_JSON(status, status_);
            DARABONBA_PTR_FROM_JSON(used, used_);
          };
          PackageBalance() = default ;
          PackageBalance(const PackageBalance &) = default ;
          PackageBalance(PackageBalance &&) = default ;
          PackageBalance(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~PackageBalance() = default ;
          PackageBalance& operator=(const PackageBalance &) = default ;
          PackageBalance& operator=(PackageBalance &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->configuredQuota_ == nullptr
        && this->overage_ == nullptr && this->quota_ == nullptr && this->remaining_ == nullptr && this->startTime_ == nullptr && this->status_ == nullptr
        && this->used_ == nullptr; };
          // configuredQuota Field Functions 
          bool hasConfiguredQuota() const { return this->configuredQuota_ != nullptr;};
          void deleteConfiguredQuota() { this->configuredQuota_ = nullptr;};
          inline string getConfiguredQuota() const { DARABONBA_PTR_GET_DEFAULT(configuredQuota_, "") };
          inline PackageBalance& setConfiguredQuota(string configuredQuota) { DARABONBA_PTR_SET_VALUE(configuredQuota_, configuredQuota) };


          // overage Field Functions 
          bool hasOverage() const { return this->overage_ != nullptr;};
          void deleteOverage() { this->overage_ = nullptr;};
          inline string getOverage() const { DARABONBA_PTR_GET_DEFAULT(overage_, "") };
          inline PackageBalance& setOverage(string overage) { DARABONBA_PTR_SET_VALUE(overage_, overage) };


          // quota Field Functions 
          bool hasQuota() const { return this->quota_ != nullptr;};
          void deleteQuota() { this->quota_ = nullptr;};
          inline string getQuota() const { DARABONBA_PTR_GET_DEFAULT(quota_, "") };
          inline PackageBalance& setQuota(string quota) { DARABONBA_PTR_SET_VALUE(quota_, quota) };


          // remaining Field Functions 
          bool hasRemaining() const { return this->remaining_ != nullptr;};
          void deleteRemaining() { this->remaining_ = nullptr;};
          inline string getRemaining() const { DARABONBA_PTR_GET_DEFAULT(remaining_, "") };
          inline PackageBalance& setRemaining(string remaining) { DARABONBA_PTR_SET_VALUE(remaining_, remaining) };


          // startTime Field Functions 
          bool hasStartTime() const { return this->startTime_ != nullptr;};
          void deleteStartTime() { this->startTime_ = nullptr;};
          inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
          inline PackageBalance& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline PackageBalance& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


          // used Field Functions 
          bool hasUsed() const { return this->used_ != nullptr;};
          void deleteUsed() { this->used_ = nullptr;};
          inline string getUsed() const { DARABONBA_PTR_GET_DEFAULT(used_, "") };
          inline PackageBalance& setUsed(string used) { DARABONBA_PTR_SET_VALUE(used_, used) };


        protected:
          // The cumulative configured quota of the top-up package that has been accepted, which may include top-ups that have not yet been confirmed and delivered.
          shared_ptr<string> configuredQuota_ {};
          // The amount by which the top-up package usage exceeds the confirmed quota, in credits. The value is 0 if there is no overage.
          shared_ptr<string> overage_ {};
          // The confirmed and delivered quota of the top-up package, in credits. When a renewal top-up is pending confirmation, the previously confirmed quota is still displayed. This field may not be returned if the initial top-up or reset has not been confirmed.
          shared_ptr<string> quota_ {};
          // The remaining quota of the top-up package, in credits. The value is 0 if the quota is exhausted or exceeded.
          shared_ptr<string> remaining_ {};
          // The start time of the top-up package. It is a UNIX timestamp in seconds. It is recorded during the initial top-up, remains unchanged during renewal top-ups, and is updated to the reset time when the period is reset and switched.
          shared_ptr<int64_t> startTime_ {};
          // The delivery status of the top-up package configuration. Pending indicates to be delivered, Unknown indicates the result is to be verified, and Effective indicates confirmed and delivered.
          shared_ptr<string> status_ {};
          // The actual credit usage covered by the top-up package in the current period, including the amount that exceeds the top-up package quota.
          shared_ptr<string> used_ {};
        };

        class Base : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Base& obj) { 
            DARABONBA_PTR_TO_JSON(overage, overage_);
            DARABONBA_PTR_TO_JSON(quota, quota_);
            DARABONBA_PTR_TO_JSON(remaining, remaining_);
            DARABONBA_PTR_TO_JSON(used, used_);
          };
          friend void from_json(const Darabonba::Json& j, Base& obj) { 
            DARABONBA_PTR_FROM_JSON(overage, overage_);
            DARABONBA_PTR_FROM_JSON(quota, quota_);
            DARABONBA_PTR_FROM_JSON(remaining, remaining_);
            DARABONBA_PTR_FROM_JSON(used, used_);
          };
          Base() = default ;
          Base(const Base &) = default ;
          Base(Base &&) = default ;
          Base(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Base() = default ;
          Base& operator=(const Base &) = default ;
          Base& operator=(Base &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->overage_ == nullptr
        && this->quota_ == nullptr && this->remaining_ == nullptr && this->used_ == nullptr; };
          // overage Field Functions 
          bool hasOverage() const { return this->overage_ != nullptr;};
          void deleteOverage() { this->overage_ = nullptr;};
          inline string getOverage() const { DARABONBA_PTR_GET_DEFAULT(overage_, "") };
          inline Base& setOverage(string overage) { DARABONBA_PTR_SET_VALUE(overage_, overage) };


          // quota Field Functions 
          bool hasQuota() const { return this->quota_ != nullptr;};
          void deleteQuota() { this->quota_ = nullptr;};
          inline string getQuota() const { DARABONBA_PTR_GET_DEFAULT(quota_, "") };
          inline Base& setQuota(string quota) { DARABONBA_PTR_SET_VALUE(quota_, quota) };


          // remaining Field Functions 
          bool hasRemaining() const { return this->remaining_ != nullptr;};
          void deleteRemaining() { this->remaining_ = nullptr;};
          inline string getRemaining() const { DARABONBA_PTR_GET_DEFAULT(remaining_, "") };
          inline Base& setRemaining(string remaining) { DARABONBA_PTR_SET_VALUE(remaining_, remaining) };


          // used Field Functions 
          bool hasUsed() const { return this->used_ != nullptr;};
          void deleteUsed() { this->used_ = nullptr;};
          inline string getUsed() const { DARABONBA_PTR_GET_DEFAULT(used_, "") };
          inline Base& setUsed(string used) { DARABONBA_PTR_SET_VALUE(used_, used) };


        protected:
          // The amount by which the base usage exceeds the base quota, in credits. The value is 0 if there is no overage.
          shared_ptr<string> overage_ {};
          // The base quota configured for the period rule, in credits, excluding the top-up package quota.
          shared_ptr<string> quota_ {};
          // The remaining amount of the base quota, in credits. The value is 0 if the quota is exhausted or exceeded.
          shared_ptr<string> remaining_ {};
          // The actual credit usage covered by the base quota in the current period, including the overage of the base quota.
          shared_ptr<string> used_ {};
        };

        virtual bool empty() const override { return this->available_ == nullptr
        && this->base_ == nullptr && this->canRecharge_ == nullptr && this->packageBalance_ == nullptr && this->pendingRecharge_ == nullptr && this->periodType_ == nullptr
        && this->rechargeContext_ == nullptr && this->timezone_ == nullptr && this->totalUsed_ == nullptr && this->usageStatus_ == nullptr && this->windowAlignment_ == nullptr
        && this->windowEnd_ == nullptr && this->windowStart_ == nullptr; };
        // available Field Functions 
        bool hasAvailable() const { return this->available_ != nullptr;};
        void deleteAvailable() { this->available_ = nullptr;};
        inline string getAvailable() const { DARABONBA_PTR_GET_DEFAULT(available_, "") };
        inline PeriodCredit& setAvailable(string available) { DARABONBA_PTR_SET_VALUE(available_, available) };


        // base Field Functions 
        bool hasBase() const { return this->base_ != nullptr;};
        void deleteBase() { this->base_ = nullptr;};
        inline const PeriodCredit::Base & getBase() const { DARABONBA_PTR_GET_CONST(base_, PeriodCredit::Base) };
        inline PeriodCredit::Base getBase() { DARABONBA_PTR_GET(base_, PeriodCredit::Base) };
        inline PeriodCredit& setBase(const PeriodCredit::Base & base) { DARABONBA_PTR_SET_VALUE(base_, base) };
        inline PeriodCredit& setBase(PeriodCredit::Base && base) { DARABONBA_PTR_SET_RVALUE(base_, base) };


        // canRecharge Field Functions 
        bool hasCanRecharge() const { return this->canRecharge_ != nullptr;};
        void deleteCanRecharge() { this->canRecharge_ = nullptr;};
        inline bool getCanRecharge() const { DARABONBA_PTR_GET_DEFAULT(canRecharge_, false) };
        inline PeriodCredit& setCanRecharge(bool canRecharge) { DARABONBA_PTR_SET_VALUE(canRecharge_, canRecharge) };


        // packageBalance Field Functions 
        bool hasPackageBalance() const { return this->packageBalance_ != nullptr;};
        void deletePackageBalance() { this->packageBalance_ = nullptr;};
        inline const PeriodCredit::PackageBalance & getPackageBalance() const { DARABONBA_PTR_GET_CONST(packageBalance_, PeriodCredit::PackageBalance) };
        inline PeriodCredit::PackageBalance getPackageBalance() { DARABONBA_PTR_GET(packageBalance_, PeriodCredit::PackageBalance) };
        inline PeriodCredit& setPackageBalance(const PeriodCredit::PackageBalance & packageBalance) { DARABONBA_PTR_SET_VALUE(packageBalance_, packageBalance) };
        inline PeriodCredit& setPackageBalance(PeriodCredit::PackageBalance && packageBalance) { DARABONBA_PTR_SET_RVALUE(packageBalance_, packageBalance) };


        // pendingRecharge Field Functions 
        bool hasPendingRecharge() const { return this->pendingRecharge_ != nullptr;};
        void deletePendingRecharge() { this->pendingRecharge_ = nullptr;};
        inline bool getPendingRecharge() const { DARABONBA_PTR_GET_DEFAULT(pendingRecharge_, false) };
        inline PeriodCredit& setPendingRecharge(bool pendingRecharge) { DARABONBA_PTR_SET_VALUE(pendingRecharge_, pendingRecharge) };


        // periodType Field Functions 
        bool hasPeriodType() const { return this->periodType_ != nullptr;};
        void deletePeriodType() { this->periodType_ = nullptr;};
        inline string getPeriodType() const { DARABONBA_PTR_GET_DEFAULT(periodType_, "") };
        inline PeriodCredit& setPeriodType(string periodType) { DARABONBA_PTR_SET_VALUE(periodType_, periodType) };


        // rechargeContext Field Functions 
        bool hasRechargeContext() const { return this->rechargeContext_ != nullptr;};
        void deleteRechargeContext() { this->rechargeContext_ = nullptr;};
        inline string getRechargeContext() const { DARABONBA_PTR_GET_DEFAULT(rechargeContext_, "") };
        inline PeriodCredit& setRechargeContext(string rechargeContext) { DARABONBA_PTR_SET_VALUE(rechargeContext_, rechargeContext) };


        // timezone Field Functions 
        bool hasTimezone() const { return this->timezone_ != nullptr;};
        void deleteTimezone() { this->timezone_ = nullptr;};
        inline string getTimezone() const { DARABONBA_PTR_GET_DEFAULT(timezone_, "") };
        inline PeriodCredit& setTimezone(string timezone) { DARABONBA_PTR_SET_VALUE(timezone_, timezone) };


        // totalUsed Field Functions 
        bool hasTotalUsed() const { return this->totalUsed_ != nullptr;};
        void deleteTotalUsed() { this->totalUsed_ = nullptr;};
        inline string getTotalUsed() const { DARABONBA_PTR_GET_DEFAULT(totalUsed_, "") };
        inline PeriodCredit& setTotalUsed(string totalUsed) { DARABONBA_PTR_SET_VALUE(totalUsed_, totalUsed) };


        // usageStatus Field Functions 
        bool hasUsageStatus() const { return this->usageStatus_ != nullptr;};
        void deleteUsageStatus() { this->usageStatus_ = nullptr;};
        inline string getUsageStatus() const { DARABONBA_PTR_GET_DEFAULT(usageStatus_, "") };
        inline PeriodCredit& setUsageStatus(string usageStatus) { DARABONBA_PTR_SET_VALUE(usageStatus_, usageStatus) };


        // windowAlignment Field Functions 
        bool hasWindowAlignment() const { return this->windowAlignment_ != nullptr;};
        void deleteWindowAlignment() { this->windowAlignment_ = nullptr;};
        inline string getWindowAlignment() const { DARABONBA_PTR_GET_DEFAULT(windowAlignment_, "") };
        inline PeriodCredit& setWindowAlignment(string windowAlignment) { DARABONBA_PTR_SET_VALUE(windowAlignment_, windowAlignment) };


        // windowEnd Field Functions 
        bool hasWindowEnd() const { return this->windowEnd_ != nullptr;};
        void deleteWindowEnd() { this->windowEnd_ = nullptr;};
        inline int64_t getWindowEnd() const { DARABONBA_PTR_GET_DEFAULT(windowEnd_, 0L) };
        inline PeriodCredit& setWindowEnd(int64_t windowEnd) { DARABONBA_PTR_SET_VALUE(windowEnd_, windowEnd) };


        // windowStart Field Functions 
        bool hasWindowStart() const { return this->windowStart_ != nullptr;};
        void deleteWindowStart() { this->windowStart_ = nullptr;};
        inline int64_t getWindowStart() const { DARABONBA_PTR_GET_DEFAULT(windowStart_, 0L) };
        inline PeriodCredit& setWindowStart(int64_t windowStart) { DARABONBA_PTR_SET_VALUE(windowStart_, windowStart) };


      protected:
        // The sum of the remaining base quota and the remaining top-up package quota for this rule, in credits. This field is not returned when it cannot be confirmed. A missing value does not indicate 0.
        shared_ptr<string> available_ {};
        // The base quota and its usage for the current period, excluding the usage covered by the top-up package.
        shared_ptr<PeriodCredit::Base> base_ {};
        // Indicates whether the current gateway and binding are eligible for a top-up.
        shared_ptr<bool> canRecharge_ {};
        // The configuration and usage of the top-up package for the current period. This field is not returned when there is no active package.
        shared_ptr<PeriodCredit::PackageBalance> packageBalance_ {};
        // Indicates whether the current top-up package has an accepted but unconfirmed top-up operation.
        shared_ptr<bool> pendingRecharge_ {};
        // The period type. Valid values: day, week, and month.
        shared_ptr<string> periodType_ {};
        // The verification value that identifies the current binding and metering period. Pass this value as is in the top-up request to lock the top-up target.
        shared_ptr<string> rechargeContext_ {};
        // The time zone used by the rule.
        shared_ptr<string> timezone_ {};
        // The total amount of credits actually consumed in the current period, including the usage covered by the base quota and the top-up package, as well as the overage.
        shared_ptr<string> totalUsed_ {};
        // The usage status. If the usage data is abnormal, such as a format error, Invalid is returned. In this case, available is not returned, and canRecharge is false. This field is not returned when the usage is normal.
        shared_ptr<string> usageStatus_ {};
        // The window alignment method. Valid values: calendar (natural period), epoch (custom period).
        shared_ptr<string> windowAlignment_ {};
        // The end time of the metering period. It is a UNIX timestamp in seconds. The top-up package expires at this time.
        shared_ptr<int64_t> windowEnd_ {};
        // The start time of the metering period. It is a UNIX timestamp in seconds.
        shared_ptr<int64_t> windowStart_ {};
      };

      class Details : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Details& obj) { 
          DARABONBA_PTR_TO_JSON(items, items_);
          DARABONBA_PTR_TO_JSON(pageNumber, pageNumber_);
          DARABONBA_PTR_TO_JSON(pageSize, pageSize_);
          DARABONBA_PTR_TO_JSON(totalSize, totalSize_);
        };
        friend void from_json(const Darabonba::Json& j, Details& obj) { 
          DARABONBA_PTR_FROM_JSON(items, items_);
          DARABONBA_PTR_FROM_JSON(pageNumber, pageNumber_);
          DARABONBA_PTR_FROM_JSON(pageSize, pageSize_);
          DARABONBA_PTR_FROM_JSON(totalSize, totalSize_);
        };
        Details() = default ;
        Details(const Details &) = default ;
        Details(Details &&) = default ;
        Details(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Details() = default ;
        Details& operator=(const Details &) = default ;
        Details& operator=(Details &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Items : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Items& obj) { 
            DARABONBA_PTR_TO_JSON(cachedAmount, cachedAmount_);
            DARABONBA_PTR_TO_JSON(cachedAmountDecimal, cachedAmountDecimal_);
            DARABONBA_PTR_TO_JSON(consumer, consumer_);
            DARABONBA_PTR_TO_JSON(inputAmount, inputAmount_);
            DARABONBA_PTR_TO_JSON(inputAmountDecimal, inputAmountDecimal_);
            DARABONBA_PTR_TO_JSON(model, model_);
            DARABONBA_PTR_TO_JSON(modelCardId, modelCardId_);
            DARABONBA_PTR_TO_JSON(modelSourceId, modelSourceId_);
            DARABONBA_PTR_TO_JSON(modelSourceName, modelSourceName_);
            DARABONBA_PTR_TO_JSON(outputAmount, outputAmount_);
            DARABONBA_PTR_TO_JSON(outputAmountDecimal, outputAmountDecimal_);
            DARABONBA_PTR_TO_JSON(requestId, requestId_);
            DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
            DARABONBA_PTR_TO_JSON(startTime, startTime_);
            DARABONBA_PTR_TO_JSON(usedAmount, usedAmount_);
            DARABONBA_PTR_TO_JSON(usedAmountDecimal, usedAmountDecimal_);
          };
          friend void from_json(const Darabonba::Json& j, Items& obj) { 
            DARABONBA_PTR_FROM_JSON(cachedAmount, cachedAmount_);
            DARABONBA_PTR_FROM_JSON(cachedAmountDecimal, cachedAmountDecimal_);
            DARABONBA_PTR_FROM_JSON(consumer, consumer_);
            DARABONBA_PTR_FROM_JSON(inputAmount, inputAmount_);
            DARABONBA_PTR_FROM_JSON(inputAmountDecimal, inputAmountDecimal_);
            DARABONBA_PTR_FROM_JSON(model, model_);
            DARABONBA_PTR_FROM_JSON(modelCardId, modelCardId_);
            DARABONBA_PTR_FROM_JSON(modelSourceId, modelSourceId_);
            DARABONBA_PTR_FROM_JSON(modelSourceName, modelSourceName_);
            DARABONBA_PTR_FROM_JSON(outputAmount, outputAmount_);
            DARABONBA_PTR_FROM_JSON(outputAmountDecimal, outputAmountDecimal_);
            DARABONBA_PTR_FROM_JSON(requestId, requestId_);
            DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
            DARABONBA_PTR_FROM_JSON(startTime, startTime_);
            DARABONBA_PTR_FROM_JSON(usedAmount, usedAmount_);
            DARABONBA_PTR_FROM_JSON(usedAmountDecimal, usedAmountDecimal_);
          };
          Items() = default ;
          Items(const Items &) = default ;
          Items(Items &&) = default ;
          Items(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Items() = default ;
          Items& operator=(const Items &) = default ;
          Items& operator=(Items &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->cachedAmount_ == nullptr
        && this->cachedAmountDecimal_ == nullptr && this->consumer_ == nullptr && this->inputAmount_ == nullptr && this->inputAmountDecimal_ == nullptr && this->model_ == nullptr
        && this->modelCardId_ == nullptr && this->modelSourceId_ == nullptr && this->modelSourceName_ == nullptr && this->outputAmount_ == nullptr && this->outputAmountDecimal_ == nullptr
        && this->requestId_ == nullptr && this->serviceId_ == nullptr && this->startTime_ == nullptr && this->usedAmount_ == nullptr && this->usedAmountDecimal_ == nullptr; };
          // cachedAmount Field Functions 
          bool hasCachedAmount() const { return this->cachedAmount_ != nullptr;};
          void deleteCachedAmount() { this->cachedAmount_ = nullptr;};
          inline int64_t getCachedAmount() const { DARABONBA_PTR_GET_DEFAULT(cachedAmount_, 0L) };
          inline Items& setCachedAmount(int64_t cachedAmount) { DARABONBA_PTR_SET_VALUE(cachedAmount_, cachedAmount) };


          // cachedAmountDecimal Field Functions 
          bool hasCachedAmountDecimal() const { return this->cachedAmountDecimal_ != nullptr;};
          void deleteCachedAmountDecimal() { this->cachedAmountDecimal_ = nullptr;};
          inline double getCachedAmountDecimal() const { DARABONBA_PTR_GET_DEFAULT(cachedAmountDecimal_, 0.0) };
          inline Items& setCachedAmountDecimal(double cachedAmountDecimal) { DARABONBA_PTR_SET_VALUE(cachedAmountDecimal_, cachedAmountDecimal) };


          // consumer Field Functions 
          bool hasConsumer() const { return this->consumer_ != nullptr;};
          void deleteConsumer() { this->consumer_ = nullptr;};
          inline string getConsumer() const { DARABONBA_PTR_GET_DEFAULT(consumer_, "") };
          inline Items& setConsumer(string consumer) { DARABONBA_PTR_SET_VALUE(consumer_, consumer) };


          // inputAmount Field Functions 
          bool hasInputAmount() const { return this->inputAmount_ != nullptr;};
          void deleteInputAmount() { this->inputAmount_ = nullptr;};
          inline int64_t getInputAmount() const { DARABONBA_PTR_GET_DEFAULT(inputAmount_, 0L) };
          inline Items& setInputAmount(int64_t inputAmount) { DARABONBA_PTR_SET_VALUE(inputAmount_, inputAmount) };


          // inputAmountDecimal Field Functions 
          bool hasInputAmountDecimal() const { return this->inputAmountDecimal_ != nullptr;};
          void deleteInputAmountDecimal() { this->inputAmountDecimal_ = nullptr;};
          inline double getInputAmountDecimal() const { DARABONBA_PTR_GET_DEFAULT(inputAmountDecimal_, 0.0) };
          inline Items& setInputAmountDecimal(double inputAmountDecimal) { DARABONBA_PTR_SET_VALUE(inputAmountDecimal_, inputAmountDecimal) };


          // model Field Functions 
          bool hasModel() const { return this->model_ != nullptr;};
          void deleteModel() { this->model_ = nullptr;};
          inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
          inline Items& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


          // modelCardId Field Functions 
          bool hasModelCardId() const { return this->modelCardId_ != nullptr;};
          void deleteModelCardId() { this->modelCardId_ = nullptr;};
          inline string getModelCardId() const { DARABONBA_PTR_GET_DEFAULT(modelCardId_, "") };
          inline Items& setModelCardId(string modelCardId) { DARABONBA_PTR_SET_VALUE(modelCardId_, modelCardId) };


          // modelSourceId Field Functions 
          bool hasModelSourceId() const { return this->modelSourceId_ != nullptr;};
          void deleteModelSourceId() { this->modelSourceId_ = nullptr;};
          inline string getModelSourceId() const { DARABONBA_PTR_GET_DEFAULT(modelSourceId_, "") };
          inline Items& setModelSourceId(string modelSourceId) { DARABONBA_PTR_SET_VALUE(modelSourceId_, modelSourceId) };


          // modelSourceName Field Functions 
          bool hasModelSourceName() const { return this->modelSourceName_ != nullptr;};
          void deleteModelSourceName() { this->modelSourceName_ = nullptr;};
          inline string getModelSourceName() const { DARABONBA_PTR_GET_DEFAULT(modelSourceName_, "") };
          inline Items& setModelSourceName(string modelSourceName) { DARABONBA_PTR_SET_VALUE(modelSourceName_, modelSourceName) };


          // outputAmount Field Functions 
          bool hasOutputAmount() const { return this->outputAmount_ != nullptr;};
          void deleteOutputAmount() { this->outputAmount_ = nullptr;};
          inline int64_t getOutputAmount() const { DARABONBA_PTR_GET_DEFAULT(outputAmount_, 0L) };
          inline Items& setOutputAmount(int64_t outputAmount) { DARABONBA_PTR_SET_VALUE(outputAmount_, outputAmount) };


          // outputAmountDecimal Field Functions 
          bool hasOutputAmountDecimal() const { return this->outputAmountDecimal_ != nullptr;};
          void deleteOutputAmountDecimal() { this->outputAmountDecimal_ = nullptr;};
          inline double getOutputAmountDecimal() const { DARABONBA_PTR_GET_DEFAULT(outputAmountDecimal_, 0.0) };
          inline Items& setOutputAmountDecimal(double outputAmountDecimal) { DARABONBA_PTR_SET_VALUE(outputAmountDecimal_, outputAmountDecimal) };


          // requestId Field Functions 
          bool hasRequestId() const { return this->requestId_ != nullptr;};
          void deleteRequestId() { this->requestId_ = nullptr;};
          inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
          inline Items& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


          // serviceId Field Functions 
          bool hasServiceId() const { return this->serviceId_ != nullptr;};
          void deleteServiceId() { this->serviceId_ = nullptr;};
          inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
          inline Items& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


          // startTime Field Functions 
          bool hasStartTime() const { return this->startTime_ != nullptr;};
          void deleteStartTime() { this->startTime_ = nullptr;};
          inline string getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, "") };
          inline Items& setStartTime(string startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


          // usedAmount Field Functions 
          bool hasUsedAmount() const { return this->usedAmount_ != nullptr;};
          void deleteUsedAmount() { this->usedAmount_ = nullptr;};
          inline int64_t getUsedAmount() const { DARABONBA_PTR_GET_DEFAULT(usedAmount_, 0L) };
          inline Items& setUsedAmount(int64_t usedAmount) { DARABONBA_PTR_SET_VALUE(usedAmount_, usedAmount) };


          // usedAmountDecimal Field Functions 
          bool hasUsedAmountDecimal() const { return this->usedAmountDecimal_ != nullptr;};
          void deleteUsedAmountDecimal() { this->usedAmountDecimal_ = nullptr;};
          inline double getUsedAmountDecimal() const { DARABONBA_PTR_GET_DEFAULT(usedAmountDecimal_, 0.0) };
          inline Items& setUsedAmountDecimal(double usedAmountDecimal) { DARABONBA_PTR_SET_VALUE(usedAmountDecimal_, usedAmountDecimal) };


        protected:
          // The consumption of cached tokens.
          shared_ptr<int64_t> cachedAmount_ {};
          // The exact consumption of cached tokens. Decimals are supported in credit scenarios.
          shared_ptr<double> cachedAmountDecimal_ {};
          // The name of the consumer.
          shared_ptr<string> consumer_ {};
          // The consumption of input tokens.
          shared_ptr<int64_t> inputAmount_ {};
          // The exact consumption of input tokens. Decimals are supported in credit scenarios.
          shared_ptr<double> inputAmountDecimal_ {};
          // The name of the model.
          shared_ptr<string> model_ {};
          // The ID of the executed model card.
          shared_ptr<string> modelCardId_ {};
          // The ID of the model source during execution. This field is empty for legacy records.
          shared_ptr<string> modelSourceId_ {};
          // The snapshot of the model source name during execution.
          shared_ptr<string> modelSourceName_ {};
          // The consumption of output tokens.
          shared_ptr<int64_t> outputAmount_ {};
          // The exact consumption of output tokens. Decimals are supported in credit scenarios.
          shared_ptr<double> outputAmountDecimal_ {};
          // The request ID.
          shared_ptr<string> requestId_ {};
          // The ID of the executed service.
          shared_ptr<string> serviceId_ {};
          // The consumption or request time in YYYY-MM-DD format.
          shared_ptr<string> startTime_ {};
          // The total consumption.
          shared_ptr<int64_t> usedAmount_ {};
          // The exact total consumption. Decimals are supported in credit scenarios.
          shared_ptr<double> usedAmountDecimal_ {};
        };

        virtual bool empty() const override { return this->items_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->totalSize_ == nullptr; };
        // items Field Functions 
        bool hasItems() const { return this->items_ != nullptr;};
        void deleteItems() { this->items_ = nullptr;};
        inline const vector<Details::Items> & getItems() const { DARABONBA_PTR_GET_CONST(items_, vector<Details::Items>) };
        inline vector<Details::Items> getItems() { DARABONBA_PTR_GET(items_, vector<Details::Items>) };
        inline Details& setItems(const vector<Details::Items> & items) { DARABONBA_PTR_SET_VALUE(items_, items) };
        inline Details& setItems(vector<Details::Items> && items) { DARABONBA_PTR_SET_RVALUE(items_, items) };


        // pageNumber Field Functions 
        bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
        void deletePageNumber() { this->pageNumber_ = nullptr;};
        inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
        inline Details& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


        // pageSize Field Functions 
        bool hasPageSize() const { return this->pageSize_ != nullptr;};
        void deletePageSize() { this->pageSize_ = nullptr;};
        inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
        inline Details& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


        // totalSize Field Functions 
        bool hasTotalSize() const { return this->totalSize_ != nullptr;};
        void deleteTotalSize() { this->totalSize_ = nullptr;};
        inline int32_t getTotalSize() const { DARABONBA_PTR_GET_DEFAULT(totalSize_, 0) };
        inline Details& setTotalSize(int32_t totalSize) { DARABONBA_PTR_SET_VALUE(totalSize_, totalSize) };


      protected:
        // The list of usage details.
        shared_ptr<vector<Details::Items>> items_ {};
        // The current page number.
        shared_ptr<int32_t> pageNumber_ {};
        // The current page size.
        shared_ptr<int32_t> pageSize_ {};
        // The total number of entries.
        shared_ptr<int32_t> totalSize_ {};
      };

      virtual bool empty() const override { return this->cachedAmount_ == nullptr
        && this->cachedAmountDecimal_ == nullptr && this->details_ == nullptr && this->inputAmount_ == nullptr && this->inputAmountDecimal_ == nullptr && this->outputAmount_ == nullptr
        && this->outputAmountDecimal_ == nullptr && this->overLimit_ == nullptr && this->periodCredit_ == nullptr && this->quotaDimension_ == nullptr && this->subjectType_ == nullptr
        && this->totalQuota_ == nullptr && this->usedAmount_ == nullptr && this->usedAmountDecimal_ == nullptr; };
      // cachedAmount Field Functions 
      bool hasCachedAmount() const { return this->cachedAmount_ != nullptr;};
      void deleteCachedAmount() { this->cachedAmount_ = nullptr;};
      inline int64_t getCachedAmount() const { DARABONBA_PTR_GET_DEFAULT(cachedAmount_, 0L) };
      inline Data& setCachedAmount(int64_t cachedAmount) { DARABONBA_PTR_SET_VALUE(cachedAmount_, cachedAmount) };


      // cachedAmountDecimal Field Functions 
      bool hasCachedAmountDecimal() const { return this->cachedAmountDecimal_ != nullptr;};
      void deleteCachedAmountDecimal() { this->cachedAmountDecimal_ = nullptr;};
      inline double getCachedAmountDecimal() const { DARABONBA_PTR_GET_DEFAULT(cachedAmountDecimal_, 0.0) };
      inline Data& setCachedAmountDecimal(double cachedAmountDecimal) { DARABONBA_PTR_SET_VALUE(cachedAmountDecimal_, cachedAmountDecimal) };


      // details Field Functions 
      bool hasDetails() const { return this->details_ != nullptr;};
      void deleteDetails() { this->details_ = nullptr;};
      inline const Data::Details & getDetails() const { DARABONBA_PTR_GET_CONST(details_, Data::Details) };
      inline Data::Details getDetails() { DARABONBA_PTR_GET(details_, Data::Details) };
      inline Data& setDetails(const Data::Details & details) { DARABONBA_PTR_SET_VALUE(details_, details) };
      inline Data& setDetails(Data::Details && details) { DARABONBA_PTR_SET_RVALUE(details_, details) };


      // inputAmount Field Functions 
      bool hasInputAmount() const { return this->inputAmount_ != nullptr;};
      void deleteInputAmount() { this->inputAmount_ = nullptr;};
      inline int64_t getInputAmount() const { DARABONBA_PTR_GET_DEFAULT(inputAmount_, 0L) };
      inline Data& setInputAmount(int64_t inputAmount) { DARABONBA_PTR_SET_VALUE(inputAmount_, inputAmount) };


      // inputAmountDecimal Field Functions 
      bool hasInputAmountDecimal() const { return this->inputAmountDecimal_ != nullptr;};
      void deleteInputAmountDecimal() { this->inputAmountDecimal_ = nullptr;};
      inline double getInputAmountDecimal() const { DARABONBA_PTR_GET_DEFAULT(inputAmountDecimal_, 0.0) };
      inline Data& setInputAmountDecimal(double inputAmountDecimal) { DARABONBA_PTR_SET_VALUE(inputAmountDecimal_, inputAmountDecimal) };


      // outputAmount Field Functions 
      bool hasOutputAmount() const { return this->outputAmount_ != nullptr;};
      void deleteOutputAmount() { this->outputAmount_ = nullptr;};
      inline int64_t getOutputAmount() const { DARABONBA_PTR_GET_DEFAULT(outputAmount_, 0L) };
      inline Data& setOutputAmount(int64_t outputAmount) { DARABONBA_PTR_SET_VALUE(outputAmount_, outputAmount) };


      // outputAmountDecimal Field Functions 
      bool hasOutputAmountDecimal() const { return this->outputAmountDecimal_ != nullptr;};
      void deleteOutputAmountDecimal() { this->outputAmountDecimal_ = nullptr;};
      inline double getOutputAmountDecimal() const { DARABONBA_PTR_GET_DEFAULT(outputAmountDecimal_, 0.0) };
      inline Data& setOutputAmountDecimal(double outputAmountDecimal) { DARABONBA_PTR_SET_VALUE(outputAmountDecimal_, outputAmountDecimal) };


      // overLimit Field Functions 
      bool hasOverLimit() const { return this->overLimit_ != nullptr;};
      void deleteOverLimit() { this->overLimit_ = nullptr;};
      inline bool getOverLimit() const { DARABONBA_PTR_GET_DEFAULT(overLimit_, false) };
      inline Data& setOverLimit(bool overLimit) { DARABONBA_PTR_SET_VALUE(overLimit_, overLimit) };


      // periodCredit Field Functions 
      bool hasPeriodCredit() const { return this->periodCredit_ != nullptr;};
      void deletePeriodCredit() { this->periodCredit_ = nullptr;};
      inline const Data::PeriodCredit & getPeriodCredit() const { DARABONBA_PTR_GET_CONST(periodCredit_, Data::PeriodCredit) };
      inline Data::PeriodCredit getPeriodCredit() { DARABONBA_PTR_GET(periodCredit_, Data::PeriodCredit) };
      inline Data& setPeriodCredit(const Data::PeriodCredit & periodCredit) { DARABONBA_PTR_SET_VALUE(periodCredit_, periodCredit) };
      inline Data& setPeriodCredit(Data::PeriodCredit && periodCredit) { DARABONBA_PTR_SET_RVALUE(periodCredit_, periodCredit) };


      // quotaDimension Field Functions 
      bool hasQuotaDimension() const { return this->quotaDimension_ != nullptr;};
      void deleteQuotaDimension() { this->quotaDimension_ = nullptr;};
      inline string getQuotaDimension() const { DARABONBA_PTR_GET_DEFAULT(quotaDimension_, "") };
      inline Data& setQuotaDimension(string quotaDimension) { DARABONBA_PTR_SET_VALUE(quotaDimension_, quotaDimension) };


      // subjectType Field Functions 
      bool hasSubjectType() const { return this->subjectType_ != nullptr;};
      void deleteSubjectType() { this->subjectType_ = nullptr;};
      inline string getSubjectType() const { DARABONBA_PTR_GET_DEFAULT(subjectType_, "") };
      inline Data& setSubjectType(string subjectType) { DARABONBA_PTR_SET_VALUE(subjectType_, subjectType) };


      // totalQuota Field Functions 
      bool hasTotalQuota() const { return this->totalQuota_ != nullptr;};
      void deleteTotalQuota() { this->totalQuota_ = nullptr;};
      inline int64_t getTotalQuota() const { DARABONBA_PTR_GET_DEFAULT(totalQuota_, 0L) };
      inline Data& setTotalQuota(int64_t totalQuota) { DARABONBA_PTR_SET_VALUE(totalQuota_, totalQuota) };


      // usedAmount Field Functions 
      bool hasUsedAmount() const { return this->usedAmount_ != nullptr;};
      void deleteUsedAmount() { this->usedAmount_ = nullptr;};
      inline int64_t getUsedAmount() const { DARABONBA_PTR_GET_DEFAULT(usedAmount_, 0L) };
      inline Data& setUsedAmount(int64_t usedAmount) { DARABONBA_PTR_SET_VALUE(usedAmount_, usedAmount) };


      // usedAmountDecimal Field Functions 
      bool hasUsedAmountDecimal() const { return this->usedAmountDecimal_ != nullptr;};
      void deleteUsedAmountDecimal() { this->usedAmountDecimal_ = nullptr;};
      inline double getUsedAmountDecimal() const { DARABONBA_PTR_GET_DEFAULT(usedAmountDecimal_, 0.0) };
      inline Data& setUsedAmountDecimal(double usedAmountDecimal) { DARABONBA_PTR_SET_VALUE(usedAmountDecimal_, usedAmountDecimal) };


    protected:
      // The total consumption of cached tokens.
      shared_ptr<int64_t> cachedAmount_ {};
      // The exact total consumption of cached tokens. Decimals are supported in credit scenarios.
      shared_ptr<double> cachedAmountDecimal_ {};
      // The pagination of usage details.
      shared_ptr<Data::Details> details_ {};
      // The total consumption of input tokens.
      shared_ptr<int64_t> inputAmount_ {};
      // The exact total consumption of input tokens. Decimals are supported in credit scenarios.
      shared_ptr<double> inputAmountDecimal_ {};
      // The total consumption of output tokens.
      shared_ptr<int64_t> outputAmount_ {};
      // The exact total consumption of output tokens. Decimals are supported in credit scenarios.
      shared_ptr<double> outputAmountDecimal_ {};
      // Indicates whether the limit is exceeded.
      shared_ptr<bool> overLimit_ {};
      // The current bound period credit usage and one-time top-up conditions. This field is not returned for token rules.
      shared_ptr<Data::PeriodCredit> periodCredit_ {};
      // The quota dimension. Valid values: token, credit.
      shared_ptr<string> quotaDimension_ {};
      // The subject type. Valid values: consumer, consumer_group.
      shared_ptr<string> subjectType_ {};
      // The total quota of the subject.
      shared_ptr<int64_t> totalQuota_ {};
      // The total used quota of the subject.
      shared_ptr<int64_t> usedAmount_ {};
      // The exact total used quota of the subject. Decimals are supported in credit scenarios.
      shared_ptr<double> usedAmountDecimal_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetGatewayQuotaRuleSubjectUsageResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetGatewayQuotaRuleSubjectUsageResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetGatewayQuotaRuleSubjectUsageResponseBody::Data) };
    inline GetGatewayQuotaRuleSubjectUsageResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetGatewayQuotaRuleSubjectUsageResponseBody::Data) };
    inline GetGatewayQuotaRuleSubjectUsageResponseBody& setData(const GetGatewayQuotaRuleSubjectUsageResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetGatewayQuotaRuleSubjectUsageResponseBody& setData(GetGatewayQuotaRuleSubjectUsageResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetGatewayQuotaRuleSubjectUsageResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetGatewayQuotaRuleSubjectUsageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The status code.
    shared_ptr<string> code_ {};
    // The response data.
    shared_ptr<GetGatewayQuotaRuleSubjectUsageResponseBody::Data> data_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
