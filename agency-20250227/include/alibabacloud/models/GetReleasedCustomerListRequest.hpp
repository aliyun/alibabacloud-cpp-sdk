// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRELEASEDCUSTOMERLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETRELEASEDCUSTOMERLISTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class GetReleasedCustomerListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetReleasedCustomerListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ActualReleaseDateEnd, actualReleaseDateEnd_);
      DARABONBA_PTR_TO_JSON(ActualReleaseDateStart, actualReleaseDateStart_);
      DARABONBA_PTR_TO_JSON(ActualReleaseReason, actualReleaseReason_);
      DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_TO_JSON(CashBalanceMax, cashBalanceMax_);
      DARABONBA_PTR_TO_JSON(CashBalanceMin, cashBalanceMin_);
      DARABONBA_PTR_TO_JSON(CustomerAccount, customerAccount_);
      DARABONBA_PTR_TO_JSON(CustomerClassification, customerClassification_);
      DARABONBA_PTR_TO_JSON(CustomerPk, customerPk_);
      DARABONBA_PTR_TO_JSON(CustomerRebateType, customerRebateType_);
      DARABONBA_PTR_TO_JSON(PageNum, pageNum_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(PaymentNotificationStatus, paymentNotificationStatus_);
      DARABONBA_PTR_TO_JSON(PendingInvoiceAmountMax, pendingInvoiceAmountMax_);
      DARABONBA_PTR_TO_JSON(PendingInvoiceAmountMin, pendingInvoiceAmountMin_);
      DARABONBA_PTR_TO_JSON(RealName, realName_);
      DARABONBA_PTR_TO_JSON(ReportType, reportType_);
    };
    friend void from_json(const Darabonba::Json& j, GetReleasedCustomerListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ActualReleaseDateEnd, actualReleaseDateEnd_);
      DARABONBA_PTR_FROM_JSON(ActualReleaseDateStart, actualReleaseDateStart_);
      DARABONBA_PTR_FROM_JSON(ActualReleaseReason, actualReleaseReason_);
      DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
      DARABONBA_PTR_FROM_JSON(CashBalanceMax, cashBalanceMax_);
      DARABONBA_PTR_FROM_JSON(CashBalanceMin, cashBalanceMin_);
      DARABONBA_PTR_FROM_JSON(CustomerAccount, customerAccount_);
      DARABONBA_PTR_FROM_JSON(CustomerClassification, customerClassification_);
      DARABONBA_PTR_FROM_JSON(CustomerPk, customerPk_);
      DARABONBA_PTR_FROM_JSON(CustomerRebateType, customerRebateType_);
      DARABONBA_PTR_FROM_JSON(PageNum, pageNum_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(PaymentNotificationStatus, paymentNotificationStatus_);
      DARABONBA_PTR_FROM_JSON(PendingInvoiceAmountMax, pendingInvoiceAmountMax_);
      DARABONBA_PTR_FROM_JSON(PendingInvoiceAmountMin, pendingInvoiceAmountMin_);
      DARABONBA_PTR_FROM_JSON(RealName, realName_);
      DARABONBA_PTR_FROM_JSON(ReportType, reportType_);
    };
    GetReleasedCustomerListRequest() = default ;
    GetReleasedCustomerListRequest(const GetReleasedCustomerListRequest &) = default ;
    GetReleasedCustomerListRequest(GetReleasedCustomerListRequest &&) = default ;
    GetReleasedCustomerListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetReleasedCustomerListRequest() = default ;
    GetReleasedCustomerListRequest& operator=(const GetReleasedCustomerListRequest &) = default ;
    GetReleasedCustomerListRequest& operator=(GetReleasedCustomerListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->actualReleaseDateEnd_ == nullptr
        && this->actualReleaseDateStart_ == nullptr && this->actualReleaseReason_ == nullptr && this->businessRelationType_ == nullptr && this->cashBalanceMax_ == nullptr && this->cashBalanceMin_ == nullptr
        && this->customerAccount_ == nullptr && this->customerClassification_ == nullptr && this->customerPk_ == nullptr && this->customerRebateType_ == nullptr && this->pageNum_ == nullptr
        && this->pageSize_ == nullptr && this->paymentNotificationStatus_ == nullptr && this->pendingInvoiceAmountMax_ == nullptr && this->pendingInvoiceAmountMin_ == nullptr && this->realName_ == nullptr
        && this->reportType_ == nullptr; };
    // actualReleaseDateEnd Field Functions 
    bool hasActualReleaseDateEnd() const { return this->actualReleaseDateEnd_ != nullptr;};
    void deleteActualReleaseDateEnd() { this->actualReleaseDateEnd_ = nullptr;};
    inline int64_t getActualReleaseDateEnd() const { DARABONBA_PTR_GET_DEFAULT(actualReleaseDateEnd_, 0L) };
    inline GetReleasedCustomerListRequest& setActualReleaseDateEnd(int64_t actualReleaseDateEnd) { DARABONBA_PTR_SET_VALUE(actualReleaseDateEnd_, actualReleaseDateEnd) };


    // actualReleaseDateStart Field Functions 
    bool hasActualReleaseDateStart() const { return this->actualReleaseDateStart_ != nullptr;};
    void deleteActualReleaseDateStart() { this->actualReleaseDateStart_ = nullptr;};
    inline int64_t getActualReleaseDateStart() const { DARABONBA_PTR_GET_DEFAULT(actualReleaseDateStart_, 0L) };
    inline GetReleasedCustomerListRequest& setActualReleaseDateStart(int64_t actualReleaseDateStart) { DARABONBA_PTR_SET_VALUE(actualReleaseDateStart_, actualReleaseDateStart) };


    // actualReleaseReason Field Functions 
    bool hasActualReleaseReason() const { return this->actualReleaseReason_ != nullptr;};
    void deleteActualReleaseReason() { this->actualReleaseReason_ = nullptr;};
    inline int32_t getActualReleaseReason() const { DARABONBA_PTR_GET_DEFAULT(actualReleaseReason_, 0) };
    inline GetReleasedCustomerListRequest& setActualReleaseReason(int32_t actualReleaseReason) { DARABONBA_PTR_SET_VALUE(actualReleaseReason_, actualReleaseReason) };


    // businessRelationType Field Functions 
    bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
    void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
    inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
    inline GetReleasedCustomerListRequest& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


    // cashBalanceMax Field Functions 
    bool hasCashBalanceMax() const { return this->cashBalanceMax_ != nullptr;};
    void deleteCashBalanceMax() { this->cashBalanceMax_ = nullptr;};
    inline double getCashBalanceMax() const { DARABONBA_PTR_GET_DEFAULT(cashBalanceMax_, 0.0) };
    inline GetReleasedCustomerListRequest& setCashBalanceMax(double cashBalanceMax) { DARABONBA_PTR_SET_VALUE(cashBalanceMax_, cashBalanceMax) };


    // cashBalanceMin Field Functions 
    bool hasCashBalanceMin() const { return this->cashBalanceMin_ != nullptr;};
    void deleteCashBalanceMin() { this->cashBalanceMin_ = nullptr;};
    inline double getCashBalanceMin() const { DARABONBA_PTR_GET_DEFAULT(cashBalanceMin_, 0.0) };
    inline GetReleasedCustomerListRequest& setCashBalanceMin(double cashBalanceMin) { DARABONBA_PTR_SET_VALUE(cashBalanceMin_, cashBalanceMin) };


    // customerAccount Field Functions 
    bool hasCustomerAccount() const { return this->customerAccount_ != nullptr;};
    void deleteCustomerAccount() { this->customerAccount_ = nullptr;};
    inline string getCustomerAccount() const { DARABONBA_PTR_GET_DEFAULT(customerAccount_, "") };
    inline GetReleasedCustomerListRequest& setCustomerAccount(string customerAccount) { DARABONBA_PTR_SET_VALUE(customerAccount_, customerAccount) };


    // customerClassification Field Functions 
    bool hasCustomerClassification() const { return this->customerClassification_ != nullptr;};
    void deleteCustomerClassification() { this->customerClassification_ = nullptr;};
    inline string getCustomerClassification() const { DARABONBA_PTR_GET_DEFAULT(customerClassification_, "") };
    inline GetReleasedCustomerListRequest& setCustomerClassification(string customerClassification) { DARABONBA_PTR_SET_VALUE(customerClassification_, customerClassification) };


    // customerPk Field Functions 
    bool hasCustomerPk() const { return this->customerPk_ != nullptr;};
    void deleteCustomerPk() { this->customerPk_ = nullptr;};
    inline int64_t getCustomerPk() const { DARABONBA_PTR_GET_DEFAULT(customerPk_, 0L) };
    inline GetReleasedCustomerListRequest& setCustomerPk(int64_t customerPk) { DARABONBA_PTR_SET_VALUE(customerPk_, customerPk) };


    // customerRebateType Field Functions 
    bool hasCustomerRebateType() const { return this->customerRebateType_ != nullptr;};
    void deleteCustomerRebateType() { this->customerRebateType_ = nullptr;};
    inline int32_t getCustomerRebateType() const { DARABONBA_PTR_GET_DEFAULT(customerRebateType_, 0) };
    inline GetReleasedCustomerListRequest& setCustomerRebateType(int32_t customerRebateType) { DARABONBA_PTR_SET_VALUE(customerRebateType_, customerRebateType) };


    // pageNum Field Functions 
    bool hasPageNum() const { return this->pageNum_ != nullptr;};
    void deletePageNum() { this->pageNum_ = nullptr;};
    inline int32_t getPageNum() const { DARABONBA_PTR_GET_DEFAULT(pageNum_, 0) };
    inline GetReleasedCustomerListRequest& setPageNum(int32_t pageNum) { DARABONBA_PTR_SET_VALUE(pageNum_, pageNum) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline GetReleasedCustomerListRequest& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // paymentNotificationStatus Field Functions 
    bool hasPaymentNotificationStatus() const { return this->paymentNotificationStatus_ != nullptr;};
    void deletePaymentNotificationStatus() { this->paymentNotificationStatus_ = nullptr;};
    inline int32_t getPaymentNotificationStatus() const { DARABONBA_PTR_GET_DEFAULT(paymentNotificationStatus_, 0) };
    inline GetReleasedCustomerListRequest& setPaymentNotificationStatus(int32_t paymentNotificationStatus) { DARABONBA_PTR_SET_VALUE(paymentNotificationStatus_, paymentNotificationStatus) };


    // pendingInvoiceAmountMax Field Functions 
    bool hasPendingInvoiceAmountMax() const { return this->pendingInvoiceAmountMax_ != nullptr;};
    void deletePendingInvoiceAmountMax() { this->pendingInvoiceAmountMax_ = nullptr;};
    inline double getPendingInvoiceAmountMax() const { DARABONBA_PTR_GET_DEFAULT(pendingInvoiceAmountMax_, 0.0) };
    inline GetReleasedCustomerListRequest& setPendingInvoiceAmountMax(double pendingInvoiceAmountMax) { DARABONBA_PTR_SET_VALUE(pendingInvoiceAmountMax_, pendingInvoiceAmountMax) };


    // pendingInvoiceAmountMin Field Functions 
    bool hasPendingInvoiceAmountMin() const { return this->pendingInvoiceAmountMin_ != nullptr;};
    void deletePendingInvoiceAmountMin() { this->pendingInvoiceAmountMin_ = nullptr;};
    inline double getPendingInvoiceAmountMin() const { DARABONBA_PTR_GET_DEFAULT(pendingInvoiceAmountMin_, 0.0) };
    inline GetReleasedCustomerListRequest& setPendingInvoiceAmountMin(double pendingInvoiceAmountMin) { DARABONBA_PTR_SET_VALUE(pendingInvoiceAmountMin_, pendingInvoiceAmountMin) };


    // realName Field Functions 
    bool hasRealName() const { return this->realName_ != nullptr;};
    void deleteRealName() { this->realName_ = nullptr;};
    inline string getRealName() const { DARABONBA_PTR_GET_DEFAULT(realName_, "") };
    inline GetReleasedCustomerListRequest& setRealName(string realName) { DARABONBA_PTR_SET_VALUE(realName_, realName) };


    // reportType Field Functions 
    bool hasReportType() const { return this->reportType_ != nullptr;};
    void deleteReportType() { this->reportType_ = nullptr;};
    inline int32_t getReportType() const { DARABONBA_PTR_GET_DEFAULT(reportType_, 0) };
    inline GetReleasedCustomerListRequest& setReportType(int32_t reportType) { DARABONBA_PTR_SET_VALUE(reportType_, reportType) };


  protected:
    // The end time of the actual release. The value is a millisecond timestamp.
    shared_ptr<int64_t> actualReleaseDateEnd_ {};
    // The start time of the actual release. The value is a millisecond timestamp and cannot be later than the end time.
    shared_ptr<int64_t> actualReleaseDateStart_ {};
    // The actual release reason. Valid values:
    // - 2: No consumption in 60 days.
    // - 3: No consumption in the last 12 months.
    // - 4: No consumption in 90 days.
    // - 5: Consumption did not reach 10,000 CNY within 12 months after association.
    // - 6: Distribution relationship unbound through a ticket.
    // - 7: Customer account closed.
    // - 10: MaaS association consumption did not meet the standard within 30 days.
    // - 11: MaaS association consumption did not meet the standard within 60 days.
    shared_ptr<int32_t> actualReleaseReason_ {};
    // The account association type. Valid values:
    // - 1: Cloud association.
    // - 2: MaaS association.
    shared_ptr<int32_t> businessRelationType_ {};
    // The maximum cash balance of the account.
    shared_ptr<double> cashBalanceMax_ {};
    // The minimum cash balance of the account.
    shared_ptr<double> cashBalanceMin_ {};
    // The customer account.
    shared_ptr<string> customerAccount_ {};
    // The customer classification. Valid values:
    // - 1: Domestic channel.
    // - 2: Partner customer.
    // - 3: Associated customer after public pool open report.
    // - 4: International customer.
    // - 5: Domestic direct sales.
    // - 6: Telesales.
    // - 7: Other.
    // - 8: Public pool.
    shared_ptr<string> customerClassification_ {};
    // The account ID, which is the customer UID.
    shared_ptr<int64_t> customerPk_ {};
    // The transaction mode. Valid values:
    // - 1: Domestic agency.
    // - 2: Domestic payment on behalf.
    shared_ptr<int32_t> customerRebateType_ {};
    // The page number. Pages start from 1. Default value: 1.
    // 
    // This parameter is required.
    shared_ptr<int32_t> pageNum_ {};
    // The number of entries per page. Default value: 50. Maximum value: 100.
    // 
    // This parameter is required.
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
    // The real-name verification name.
    shared_ptr<string> realName_ {};
    // The report type. Valid values:
    // - 1: Purely new customer.
    // - 2: Public pool without consumption.
    // - 3: Opportunity report.
    // - 4: Public pool with consumption.
    // For MaaS associations, valid values are 1 (Purely new customer) and 2 (Existing account customer).
    shared_ptr<int32_t> reportType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
