// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCUSTOMERLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCUSTOMERLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class GetCustomerListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCustomerListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_TO_JSON(CashBalanceMax, cashBalanceMax_);
      DARABONBA_PTR_TO_JSON(CashBalanceMin, cashBalanceMin_);
      DARABONBA_PTR_TO_JSON(CustomerAccount, customerAccount_);
      DARABONBA_PTR_TO_JSON(CustomerClassification, customerClassification_);
      DARABONBA_PTR_TO_JSON(CustomerPk, customerPk_);
      DARABONBA_PTR_TO_JSON(CustomerRebateType, customerRebateType_);
      DARABONBA_PTR_TO_JSON(GlobalConsumptionTag, globalConsumptionTag_);
      DARABONBA_PTR_TO_JSON(IsNewCustomer, isNewCustomer_);
      DARABONBA_PTR_TO_JSON(MaasConsumptionTag, maasConsumptionTag_);
      DARABONBA_PTR_TO_JSON(MaasLibraryType, maasLibraryType_);
      DARABONBA_PTR_TO_JSON(PageNum, pageNum_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PaymentNotificationStatus, paymentNotificationStatus_);
      DARABONBA_PTR_TO_JSON(PendingInvoiceAmountMax, pendingInvoiceAmountMax_);
      DARABONBA_PTR_TO_JSON(PendingInvoiceAmountMin, pendingInvoiceAmountMin_);
      DARABONBA_PTR_TO_JSON(PlanReleaseDateEnd, planReleaseDateEnd_);
      DARABONBA_PTR_TO_JSON(PlanReleaseDateStart, planReleaseDateStart_);
      DARABONBA_PTR_TO_JSON(PlanReleaseReason, planReleaseReason_);
      DARABONBA_PTR_TO_JSON(RealName, realName_);
      DARABONBA_PTR_TO_JSON(ReportType, reportType_);
    };
    friend void from_json(const Darabonba::Json& j, GetCustomerListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_FROM_JSON(CashBalanceMax, cashBalanceMax_);
      DARABONBA_PTR_FROM_JSON(CashBalanceMin, cashBalanceMin_);
      DARABONBA_PTR_FROM_JSON(CustomerAccount, customerAccount_);
      DARABONBA_PTR_FROM_JSON(CustomerClassification, customerClassification_);
      DARABONBA_PTR_FROM_JSON(CustomerPk, customerPk_);
      DARABONBA_PTR_FROM_JSON(CustomerRebateType, customerRebateType_);
      DARABONBA_PTR_FROM_JSON(GlobalConsumptionTag, globalConsumptionTag_);
      DARABONBA_PTR_FROM_JSON(IsNewCustomer, isNewCustomer_);
      DARABONBA_PTR_FROM_JSON(MaasConsumptionTag, maasConsumptionTag_);
      DARABONBA_PTR_FROM_JSON(MaasLibraryType, maasLibraryType_);
      DARABONBA_PTR_FROM_JSON(PageNum, pageNum_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PaymentNotificationStatus, paymentNotificationStatus_);
      DARABONBA_PTR_FROM_JSON(PendingInvoiceAmountMax, pendingInvoiceAmountMax_);
      DARABONBA_PTR_FROM_JSON(PendingInvoiceAmountMin, pendingInvoiceAmountMin_);
      DARABONBA_PTR_FROM_JSON(PlanReleaseDateEnd, planReleaseDateEnd_);
      DARABONBA_PTR_FROM_JSON(PlanReleaseDateStart, planReleaseDateStart_);
      DARABONBA_PTR_FROM_JSON(PlanReleaseReason, planReleaseReason_);
      DARABONBA_PTR_FROM_JSON(RealName, realName_);
      DARABONBA_PTR_FROM_JSON(ReportType, reportType_);
    };
    GetCustomerListRequest() = default ;
    GetCustomerListRequest(const GetCustomerListRequest &) = default ;
    GetCustomerListRequest(GetCustomerListRequest &&) = default ;
    GetCustomerListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCustomerListRequest() = default ;
    GetCustomerListRequest& operator=(const GetCustomerListRequest &) = default ;
    GetCustomerListRequest& operator=(GetCustomerListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->businessRelationType_ == nullptr
        && this->cashBalanceMax_ == nullptr && this->cashBalanceMin_ == nullptr && this->customerAccount_ == nullptr && this->customerClassification_ == nullptr && this->customerPk_ == nullptr
        && this->customerRebateType_ == nullptr && this->globalConsumptionTag_ == nullptr && this->isNewCustomer_ == nullptr && this->maasConsumptionTag_ == nullptr && this->maasLibraryType_ == nullptr
        && this->pageNum_ == nullptr && this->pageSize_ == nullptr && this->paymentNotificationStatus_ == nullptr && this->pendingInvoiceAmountMax_ == nullptr && this->pendingInvoiceAmountMin_ == nullptr
        && this->planReleaseDateEnd_ == nullptr && this->planReleaseDateStart_ == nullptr && this->planReleaseReason_ == nullptr && this->realName_ == nullptr && this->reportType_ == nullptr; };
    // businessRelationType Field Functions 
    bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
    void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
    inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
    inline GetCustomerListRequest& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


    // cashBalanceMax Field Functions 
    bool hasCashBalanceMax() const { return this->cashBalanceMax_ != nullptr;};
    void deleteCashBalanceMax() { this->cashBalanceMax_ = nullptr;};
    inline double getCashBalanceMax() const { DARABONBA_PTR_GET_DEFAULT(cashBalanceMax_, 0.0) };
    inline GetCustomerListRequest& setCashBalanceMax(double cashBalanceMax) { DARABONBA_PTR_SET_VALUE(cashBalanceMax_, cashBalanceMax) };


    // cashBalanceMin Field Functions 
    bool hasCashBalanceMin() const { return this->cashBalanceMin_ != nullptr;};
    void deleteCashBalanceMin() { this->cashBalanceMin_ = nullptr;};
    inline double getCashBalanceMin() const { DARABONBA_PTR_GET_DEFAULT(cashBalanceMin_, 0.0) };
    inline GetCustomerListRequest& setCashBalanceMin(double cashBalanceMin) { DARABONBA_PTR_SET_VALUE(cashBalanceMin_, cashBalanceMin) };


    // customerAccount Field Functions 
    bool hasCustomerAccount() const { return this->customerAccount_ != nullptr;};
    void deleteCustomerAccount() { this->customerAccount_ = nullptr;};
    inline string getCustomerAccount() const { DARABONBA_PTR_GET_DEFAULT(customerAccount_, "") };
    inline GetCustomerListRequest& setCustomerAccount(string customerAccount) { DARABONBA_PTR_SET_VALUE(customerAccount_, customerAccount) };


    // customerClassification Field Functions 
    bool hasCustomerClassification() const { return this->customerClassification_ != nullptr;};
    void deleteCustomerClassification() { this->customerClassification_ = nullptr;};
    inline string getCustomerClassification() const { DARABONBA_PTR_GET_DEFAULT(customerClassification_, "") };
    inline GetCustomerListRequest& setCustomerClassification(string customerClassification) { DARABONBA_PTR_SET_VALUE(customerClassification_, customerClassification) };


    // customerPk Field Functions 
    bool hasCustomerPk() const { return this->customerPk_ != nullptr;};
    void deleteCustomerPk() { this->customerPk_ = nullptr;};
    inline int64_t getCustomerPk() const { DARABONBA_PTR_GET_DEFAULT(customerPk_, 0L) };
    inline GetCustomerListRequest& setCustomerPk(int64_t customerPk) { DARABONBA_PTR_SET_VALUE(customerPk_, customerPk) };


    // customerRebateType Field Functions 
    bool hasCustomerRebateType() const { return this->customerRebateType_ != nullptr;};
    void deleteCustomerRebateType() { this->customerRebateType_ = nullptr;};
    inline int32_t getCustomerRebateType() const { DARABONBA_PTR_GET_DEFAULT(customerRebateType_, 0) };
    inline GetCustomerListRequest& setCustomerRebateType(int32_t customerRebateType) { DARABONBA_PTR_SET_VALUE(customerRebateType_, customerRebateType) };


    // globalConsumptionTag Field Functions 
    bool hasGlobalConsumptionTag() const { return this->globalConsumptionTag_ != nullptr;};
    void deleteGlobalConsumptionTag() { this->globalConsumptionTag_ = nullptr;};
    inline const vector<string> & getGlobalConsumptionTag() const { DARABONBA_PTR_GET_CONST(globalConsumptionTag_, vector<string>) };
    inline vector<string> getGlobalConsumptionTag() { DARABONBA_PTR_GET(globalConsumptionTag_, vector<string>) };
    inline GetCustomerListRequest& setGlobalConsumptionTag(const vector<string> & globalConsumptionTag) { DARABONBA_PTR_SET_VALUE(globalConsumptionTag_, globalConsumptionTag) };
    inline GetCustomerListRequest& setGlobalConsumptionTag(vector<string> && globalConsumptionTag) { DARABONBA_PTR_SET_RVALUE(globalConsumptionTag_, globalConsumptionTag) };


    // isNewCustomer Field Functions 
    bool hasIsNewCustomer() const { return this->isNewCustomer_ != nullptr;};
    void deleteIsNewCustomer() { this->isNewCustomer_ = nullptr;};
    inline int32_t getIsNewCustomer() const { DARABONBA_PTR_GET_DEFAULT(isNewCustomer_, 0) };
    inline GetCustomerListRequest& setIsNewCustomer(int32_t isNewCustomer) { DARABONBA_PTR_SET_VALUE(isNewCustomer_, isNewCustomer) };


    // maasConsumptionTag Field Functions 
    bool hasMaasConsumptionTag() const { return this->maasConsumptionTag_ != nullptr;};
    void deleteMaasConsumptionTag() { this->maasConsumptionTag_ = nullptr;};
    inline const vector<string> & getMaasConsumptionTag() const { DARABONBA_PTR_GET_CONST(maasConsumptionTag_, vector<string>) };
    inline vector<string> getMaasConsumptionTag() { DARABONBA_PTR_GET(maasConsumptionTag_, vector<string>) };
    inline GetCustomerListRequest& setMaasConsumptionTag(const vector<string> & maasConsumptionTag) { DARABONBA_PTR_SET_VALUE(maasConsumptionTag_, maasConsumptionTag) };
    inline GetCustomerListRequest& setMaasConsumptionTag(vector<string> && maasConsumptionTag) { DARABONBA_PTR_SET_RVALUE(maasConsumptionTag_, maasConsumptionTag) };


    // maasLibraryType Field Functions 
    bool hasMaasLibraryType() const { return this->maasLibraryType_ != nullptr;};
    void deleteMaasLibraryType() { this->maasLibraryType_ = nullptr;};
    inline int32_t getMaasLibraryType() const { DARABONBA_PTR_GET_DEFAULT(maasLibraryType_, 0) };
    inline GetCustomerListRequest& setMaasLibraryType(int32_t maasLibraryType) { DARABONBA_PTR_SET_VALUE(maasLibraryType_, maasLibraryType) };


    // pageNum Field Functions 
    bool hasPageNum() const { return this->pageNum_ != nullptr;};
    void deletePageNum() { this->pageNum_ = nullptr;};
    inline int32_t getPageNum() const { DARABONBA_PTR_GET_DEFAULT(pageNum_, 0) };
    inline GetCustomerListRequest& setPageNum(int32_t pageNum) { DARABONBA_PTR_SET_VALUE(pageNum_, pageNum) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline GetCustomerListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // paymentNotificationStatus Field Functions 
    bool hasPaymentNotificationStatus() const { return this->paymentNotificationStatus_ != nullptr;};
    void deletePaymentNotificationStatus() { this->paymentNotificationStatus_ = nullptr;};
    inline int32_t getPaymentNotificationStatus() const { DARABONBA_PTR_GET_DEFAULT(paymentNotificationStatus_, 0) };
    inline GetCustomerListRequest& setPaymentNotificationStatus(int32_t paymentNotificationStatus) { DARABONBA_PTR_SET_VALUE(paymentNotificationStatus_, paymentNotificationStatus) };


    // pendingInvoiceAmountMax Field Functions 
    bool hasPendingInvoiceAmountMax() const { return this->pendingInvoiceAmountMax_ != nullptr;};
    void deletePendingInvoiceAmountMax() { this->pendingInvoiceAmountMax_ = nullptr;};
    inline double getPendingInvoiceAmountMax() const { DARABONBA_PTR_GET_DEFAULT(pendingInvoiceAmountMax_, 0.0) };
    inline GetCustomerListRequest& setPendingInvoiceAmountMax(double pendingInvoiceAmountMax) { DARABONBA_PTR_SET_VALUE(pendingInvoiceAmountMax_, pendingInvoiceAmountMax) };


    // pendingInvoiceAmountMin Field Functions 
    bool hasPendingInvoiceAmountMin() const { return this->pendingInvoiceAmountMin_ != nullptr;};
    void deletePendingInvoiceAmountMin() { this->pendingInvoiceAmountMin_ = nullptr;};
    inline double getPendingInvoiceAmountMin() const { DARABONBA_PTR_GET_DEFAULT(pendingInvoiceAmountMin_, 0.0) };
    inline GetCustomerListRequest& setPendingInvoiceAmountMin(double pendingInvoiceAmountMin) { DARABONBA_PTR_SET_VALUE(pendingInvoiceAmountMin_, pendingInvoiceAmountMin) };


    // planReleaseDateEnd Field Functions 
    bool hasPlanReleaseDateEnd() const { return this->planReleaseDateEnd_ != nullptr;};
    void deletePlanReleaseDateEnd() { this->planReleaseDateEnd_ = nullptr;};
    inline int64_t getPlanReleaseDateEnd() const { DARABONBA_PTR_GET_DEFAULT(planReleaseDateEnd_, 0L) };
    inline GetCustomerListRequest& setPlanReleaseDateEnd(int64_t planReleaseDateEnd) { DARABONBA_PTR_SET_VALUE(planReleaseDateEnd_, planReleaseDateEnd) };


    // planReleaseDateStart Field Functions 
    bool hasPlanReleaseDateStart() const { return this->planReleaseDateStart_ != nullptr;};
    void deletePlanReleaseDateStart() { this->planReleaseDateStart_ = nullptr;};
    inline int64_t getPlanReleaseDateStart() const { DARABONBA_PTR_GET_DEFAULT(planReleaseDateStart_, 0L) };
    inline GetCustomerListRequest& setPlanReleaseDateStart(int64_t planReleaseDateStart) { DARABONBA_PTR_SET_VALUE(planReleaseDateStart_, planReleaseDateStart) };


    // planReleaseReason Field Functions 
    bool hasPlanReleaseReason() const { return this->planReleaseReason_ != nullptr;};
    void deletePlanReleaseReason() { this->planReleaseReason_ = nullptr;};
    inline int32_t getPlanReleaseReason() const { DARABONBA_PTR_GET_DEFAULT(planReleaseReason_, 0) };
    inline GetCustomerListRequest& setPlanReleaseReason(int32_t planReleaseReason) { DARABONBA_PTR_SET_VALUE(planReleaseReason_, planReleaseReason) };


    // realName Field Functions 
    bool hasRealName() const { return this->realName_ != nullptr;};
    void deleteRealName() { this->realName_ = nullptr;};
    inline string getRealName() const { DARABONBA_PTR_GET_DEFAULT(realName_, "") };
    inline GetCustomerListRequest& setRealName(string realName) { DARABONBA_PTR_SET_VALUE(realName_, realName) };


    // reportType Field Functions 
    bool hasReportType() const { return this->reportType_ != nullptr;};
    void deleteReportType() { this->reportType_ = nullptr;};
    inline int32_t getReportType() const { DARABONBA_PTR_GET_DEFAULT(reportType_, 0) };
    inline GetCustomerListRequest& setReportType(int32_t reportType) { DARABONBA_PTR_SET_VALUE(reportType_, reportType) };


  protected:
    // The account association type. Valid values:
    // - 3: Cloud association only.
    // - 4: MaaS association only.
    // - 5: Dual association.
    shared_ptr<int32_t> businessRelationType_ {};
    // The maximum cash balance of the account.
    shared_ptr<double> cashBalanceMax_ {};
    // The minimum cash balance of the account.
    shared_ptr<double> cashBalanceMin_ {};
    // The customer account.
    shared_ptr<string> customerAccount_ {};
    // The customer classification. This is mainly used to determine partner performance and commission calculations. Valid values:
    // - 1: Domestic channel.
    // - 2: Partner customer.
    // - 3: Customer associated after public pool open report.
    // - 4: International customer.
    // - 5: Domestic direct sales.
    // - 6: Telesales.
    // - 7: Other.
    // - 8: Public pool.
    shared_ptr<string> customerClassification_ {};
    // The account ID of the customer.
    shared_ptr<int64_t> customerPk_ {};
    // The transaction mode. Valid values:
    // - 1: Domestic agency.
    // - 2: Domestic payment on behalf.
    shared_ptr<int32_t> customerRebateType_ {};
    // The global consumption tags. Multiple values are supported. Pass the Chinese tags. Valid values: 头部客户, 重点客户, 腰部客户, and 其他客户.
    shared_ptr<vector<string>> globalConsumptionTag_ {};
    // Specifies whether the customer is a new customer. Valid values:
    // - 0: Not a new customer.
    // - 1: New customer.
    shared_ptr<int32_t> isNewCustomer_ {};
    // The MaaS consumption tags. Multiple values are supported. Pass the Chinese tags. Valid values: MaaS重点 and MaaS其他.
    shared_ptr<vector<string>> maasConsumptionTag_ {};
    // The library to which you associate the MaaS customer. Valid values:
    // - 1: Dynamic library. Occupies a capacity slot for job personnel. If the consumption reaches the standard within 30 days after you associate the customer, the customer is transferred to the locked library and the capacity slot is released.
    // - 2: Locked library. Has no capacity limit. If the consumption fails to reach the standard for 60 consecutive days, the customer is automatically dissociated.
    shared_ptr<int32_t> maasLibraryType_ {};
    // The page number. Pages start from 1. Default value: 1.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNum_ {};
    // The number of entries per page. Default value: 10. Maximum value: 20.
    shared_ptr<int32_t> pageSize_ {};
    // The notification status for payment on behalf. Valid values:
    // - 0: Not pushed.
    // - 1: Pending to take effect.
    // - 2: In effect.
    // - 3: Voided.
    shared_ptr<int32_t> paymentNotificationStatus_ {};
    // The maximum pending invoice amount.
    shared_ptr<double> pendingInvoiceAmountMax_ {};
    // The minimum pending invoice amount.
    shared_ptr<double> pendingInvoiceAmountMin_ {};
    // The end time of the planned release. The value is a millisecond timestamp.
    shared_ptr<int64_t> planReleaseDateEnd_ {};
    // The start time of the planned release. The value is a millisecond timestamp and cannot be later than the end time.
    shared_ptr<int64_t> planReleaseDateStart_ {};
    // The planned release reason. Valid values:
    // - 2: No consumption for 60 days.
    // - 3: No consumption in the last 12 months.
    // - 4: No consumption for 90 days.
    // - 5: Consumption did not reach 10,000 CNY within 12 months of association.
    // - 6: Distribution relationship unbound through a ticket.
    // - 7: Customer account closed.
    // - 10: MaaS association consumption did not reach the standard within 30 days.
    // - 11: MaaS association consumption did not reach the standard within 60 days.
    shared_ptr<int32_t> planReleaseReason_ {};
    // The real-name authentication name.
    shared_ptr<string> realName_ {};
    // The report type. Valid values:
    // - 1: Purely new.
    // - 2: Public pool without consumption.
    // - 3: Opportunity report.
    // - 4: Public pool with consumption.
    // For MaaS associations, the valid values are:
    // - 1: Purely new.
    // - 2: Existing account customer.
    shared_ptr<int32_t> reportType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
