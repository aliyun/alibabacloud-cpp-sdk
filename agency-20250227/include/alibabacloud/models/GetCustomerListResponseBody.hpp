// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCUSTOMERLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCUSTOMERLISTRESPONSEBODY_HPP_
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
  class GetCustomerListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCustomerListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetCustomerListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetCustomerListResponseBody() = default ;
    GetCustomerListResponseBody(const GetCustomerListResponseBody &) = default ;
    GetCustomerListResponseBody(GetCustomerListResponseBody &&) = default ;
    GetCustomerListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCustomerListResponseBody() = default ;
    GetCustomerListResponseBody& operator=(const GetCustomerListResponseBody &) = default ;
    GetCustomerListResponseBody& operator=(GetCustomerListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(List, list_);
        DARABONBA_PTR_TO_JSON(PageNum, pageNum_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(Total, total_);
        DARABONBA_PTR_TO_JSON(TotalPages, totalPages_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(List, list_);
        DARABONBA_PTR_FROM_JSON(PageNum, pageNum_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
        DARABONBA_PTR_FROM_JSON(TotalPages, totalPages_);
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
      class List : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const List& obj) { 
          DARABONBA_PTR_TO_JSON(AssociationTime, associationTime_);
          DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
          DARABONBA_PTR_TO_JSON(CashBalance, cashBalance_);
          DARABONBA_PTR_TO_JSON(CurrentMonthConsumptionAmount, currentMonthConsumptionAmount_);
          DARABONBA_PTR_TO_JSON(CustomerAccount, customerAccount_);
          DARABONBA_PTR_TO_JSON(CustomerClassification, customerClassification_);
          DARABONBA_PTR_TO_JSON(CustomerPk, customerPk_);
          DARABONBA_PTR_TO_JSON(CustomerRebateType, customerRebateType_);
          DARABONBA_PTR_TO_JSON(FollowUpAccountNames, followUpAccountNames_);
          DARABONBA_PTR_TO_JSON(GlobalConsumptionTag, globalConsumptionTag_);
          DARABONBA_PTR_TO_JSON(IsNewCustomer, isNewCustomer_);
          DARABONBA_PTR_TO_JSON(MaasConsumptionTag, maasConsumptionTag_);
          DARABONBA_PTR_TO_JSON(MaasLibraryType, maasLibraryType_);
          DARABONBA_PTR_TO_JSON(PaymentNotificationStatus, paymentNotificationStatus_);
          DARABONBA_PTR_TO_JSON(PendingInvoiceAmount, pendingInvoiceAmount_);
          DARABONBA_PTR_TO_JSON(PlanReleaseDate, planReleaseDate_);
          DARABONBA_PTR_TO_JSON(PlanReleaseReason, planReleaseReason_);
          DARABONBA_PTR_TO_JSON(PreviousMonthConsumptionAmount, previousMonthConsumptionAmount_);
          DARABONBA_PTR_TO_JSON(RealName, realName_);
          DARABONBA_PTR_TO_JSON(ReportType, reportType_);
        };
        friend void from_json(const Darabonba::Json& j, List& obj) { 
          DARABONBA_PTR_FROM_JSON(AssociationTime, associationTime_);
          DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
          DARABONBA_PTR_FROM_JSON(CashBalance, cashBalance_);
          DARABONBA_PTR_FROM_JSON(CurrentMonthConsumptionAmount, currentMonthConsumptionAmount_);
          DARABONBA_PTR_FROM_JSON(CustomerAccount, customerAccount_);
          DARABONBA_PTR_FROM_JSON(CustomerClassification, customerClassification_);
          DARABONBA_PTR_FROM_JSON(CustomerPk, customerPk_);
          DARABONBA_PTR_FROM_JSON(CustomerRebateType, customerRebateType_);
          DARABONBA_PTR_FROM_JSON(FollowUpAccountNames, followUpAccountNames_);
          DARABONBA_PTR_FROM_JSON(GlobalConsumptionTag, globalConsumptionTag_);
          DARABONBA_PTR_FROM_JSON(IsNewCustomer, isNewCustomer_);
          DARABONBA_PTR_FROM_JSON(MaasConsumptionTag, maasConsumptionTag_);
          DARABONBA_PTR_FROM_JSON(MaasLibraryType, maasLibraryType_);
          DARABONBA_PTR_FROM_JSON(PaymentNotificationStatus, paymentNotificationStatus_);
          DARABONBA_PTR_FROM_JSON(PendingInvoiceAmount, pendingInvoiceAmount_);
          DARABONBA_PTR_FROM_JSON(PlanReleaseDate, planReleaseDate_);
          DARABONBA_PTR_FROM_JSON(PlanReleaseReason, planReleaseReason_);
          DARABONBA_PTR_FROM_JSON(PreviousMonthConsumptionAmount, previousMonthConsumptionAmount_);
          DARABONBA_PTR_FROM_JSON(RealName, realName_);
          DARABONBA_PTR_FROM_JSON(ReportType, reportType_);
        };
        List() = default ;
        List(const List &) = default ;
        List(List &&) = default ;
        List(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~List() = default ;
        List& operator=(const List &) = default ;
        List& operator=(List &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->associationTime_ == nullptr
        && this->businessRelationType_ == nullptr && this->cashBalance_ == nullptr && this->currentMonthConsumptionAmount_ == nullptr && this->customerAccount_ == nullptr && this->customerClassification_ == nullptr
        && this->customerPk_ == nullptr && this->customerRebateType_ == nullptr && this->followUpAccountNames_ == nullptr && this->globalConsumptionTag_ == nullptr && this->isNewCustomer_ == nullptr
        && this->maasConsumptionTag_ == nullptr && this->maasLibraryType_ == nullptr && this->paymentNotificationStatus_ == nullptr && this->pendingInvoiceAmount_ == nullptr && this->planReleaseDate_ == nullptr
        && this->planReleaseReason_ == nullptr && this->previousMonthConsumptionAmount_ == nullptr && this->realName_ == nullptr && this->reportType_ == nullptr; };
        // associationTime Field Functions 
        bool hasAssociationTime() const { return this->associationTime_ != nullptr;};
        void deleteAssociationTime() { this->associationTime_ = nullptr;};
        inline int64_t getAssociationTime() const { DARABONBA_PTR_GET_DEFAULT(associationTime_, 0L) };
        inline List& setAssociationTime(int64_t associationTime) { DARABONBA_PTR_SET_VALUE(associationTime_, associationTime) };


        // businessRelationType Field Functions 
        bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
        void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
        inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
        inline List& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


        // cashBalance Field Functions 
        bool hasCashBalance() const { return this->cashBalance_ != nullptr;};
        void deleteCashBalance() { this->cashBalance_ = nullptr;};
        inline string getCashBalance() const { DARABONBA_PTR_GET_DEFAULT(cashBalance_, "") };
        inline List& setCashBalance(string cashBalance) { DARABONBA_PTR_SET_VALUE(cashBalance_, cashBalance) };


        // currentMonthConsumptionAmount Field Functions 
        bool hasCurrentMonthConsumptionAmount() const { return this->currentMonthConsumptionAmount_ != nullptr;};
        void deleteCurrentMonthConsumptionAmount() { this->currentMonthConsumptionAmount_ = nullptr;};
        inline string getCurrentMonthConsumptionAmount() const { DARABONBA_PTR_GET_DEFAULT(currentMonthConsumptionAmount_, "") };
        inline List& setCurrentMonthConsumptionAmount(string currentMonthConsumptionAmount) { DARABONBA_PTR_SET_VALUE(currentMonthConsumptionAmount_, currentMonthConsumptionAmount) };


        // customerAccount Field Functions 
        bool hasCustomerAccount() const { return this->customerAccount_ != nullptr;};
        void deleteCustomerAccount() { this->customerAccount_ = nullptr;};
        inline string getCustomerAccount() const { DARABONBA_PTR_GET_DEFAULT(customerAccount_, "") };
        inline List& setCustomerAccount(string customerAccount) { DARABONBA_PTR_SET_VALUE(customerAccount_, customerAccount) };


        // customerClassification Field Functions 
        bool hasCustomerClassification() const { return this->customerClassification_ != nullptr;};
        void deleteCustomerClassification() { this->customerClassification_ = nullptr;};
        inline string getCustomerClassification() const { DARABONBA_PTR_GET_DEFAULT(customerClassification_, "") };
        inline List& setCustomerClassification(string customerClassification) { DARABONBA_PTR_SET_VALUE(customerClassification_, customerClassification) };


        // customerPk Field Functions 
        bool hasCustomerPk() const { return this->customerPk_ != nullptr;};
        void deleteCustomerPk() { this->customerPk_ = nullptr;};
        inline int64_t getCustomerPk() const { DARABONBA_PTR_GET_DEFAULT(customerPk_, 0L) };
        inline List& setCustomerPk(int64_t customerPk) { DARABONBA_PTR_SET_VALUE(customerPk_, customerPk) };


        // customerRebateType Field Functions 
        bool hasCustomerRebateType() const { return this->customerRebateType_ != nullptr;};
        void deleteCustomerRebateType() { this->customerRebateType_ = nullptr;};
        inline int32_t getCustomerRebateType() const { DARABONBA_PTR_GET_DEFAULT(customerRebateType_, 0) };
        inline List& setCustomerRebateType(int32_t customerRebateType) { DARABONBA_PTR_SET_VALUE(customerRebateType_, customerRebateType) };


        // followUpAccountNames Field Functions 
        bool hasFollowUpAccountNames() const { return this->followUpAccountNames_ != nullptr;};
        void deleteFollowUpAccountNames() { this->followUpAccountNames_ = nullptr;};
        inline string getFollowUpAccountNames() const { DARABONBA_PTR_GET_DEFAULT(followUpAccountNames_, "") };
        inline List& setFollowUpAccountNames(string followUpAccountNames) { DARABONBA_PTR_SET_VALUE(followUpAccountNames_, followUpAccountNames) };


        // globalConsumptionTag Field Functions 
        bool hasGlobalConsumptionTag() const { return this->globalConsumptionTag_ != nullptr;};
        void deleteGlobalConsumptionTag() { this->globalConsumptionTag_ = nullptr;};
        inline string getGlobalConsumptionTag() const { DARABONBA_PTR_GET_DEFAULT(globalConsumptionTag_, "") };
        inline List& setGlobalConsumptionTag(string globalConsumptionTag) { DARABONBA_PTR_SET_VALUE(globalConsumptionTag_, globalConsumptionTag) };


        // isNewCustomer Field Functions 
        bool hasIsNewCustomer() const { return this->isNewCustomer_ != nullptr;};
        void deleteIsNewCustomer() { this->isNewCustomer_ = nullptr;};
        inline int32_t getIsNewCustomer() const { DARABONBA_PTR_GET_DEFAULT(isNewCustomer_, 0) };
        inline List& setIsNewCustomer(int32_t isNewCustomer) { DARABONBA_PTR_SET_VALUE(isNewCustomer_, isNewCustomer) };


        // maasConsumptionTag Field Functions 
        bool hasMaasConsumptionTag() const { return this->maasConsumptionTag_ != nullptr;};
        void deleteMaasConsumptionTag() { this->maasConsumptionTag_ = nullptr;};
        inline string getMaasConsumptionTag() const { DARABONBA_PTR_GET_DEFAULT(maasConsumptionTag_, "") };
        inline List& setMaasConsumptionTag(string maasConsumptionTag) { DARABONBA_PTR_SET_VALUE(maasConsumptionTag_, maasConsumptionTag) };


        // maasLibraryType Field Functions 
        bool hasMaasLibraryType() const { return this->maasLibraryType_ != nullptr;};
        void deleteMaasLibraryType() { this->maasLibraryType_ = nullptr;};
        inline int32_t getMaasLibraryType() const { DARABONBA_PTR_GET_DEFAULT(maasLibraryType_, 0) };
        inline List& setMaasLibraryType(int32_t maasLibraryType) { DARABONBA_PTR_SET_VALUE(maasLibraryType_, maasLibraryType) };


        // paymentNotificationStatus Field Functions 
        bool hasPaymentNotificationStatus() const { return this->paymentNotificationStatus_ != nullptr;};
        void deletePaymentNotificationStatus() { this->paymentNotificationStatus_ = nullptr;};
        inline int32_t getPaymentNotificationStatus() const { DARABONBA_PTR_GET_DEFAULT(paymentNotificationStatus_, 0) };
        inline List& setPaymentNotificationStatus(int32_t paymentNotificationStatus) { DARABONBA_PTR_SET_VALUE(paymentNotificationStatus_, paymentNotificationStatus) };


        // pendingInvoiceAmount Field Functions 
        bool hasPendingInvoiceAmount() const { return this->pendingInvoiceAmount_ != nullptr;};
        void deletePendingInvoiceAmount() { this->pendingInvoiceAmount_ = nullptr;};
        inline string getPendingInvoiceAmount() const { DARABONBA_PTR_GET_DEFAULT(pendingInvoiceAmount_, "") };
        inline List& setPendingInvoiceAmount(string pendingInvoiceAmount) { DARABONBA_PTR_SET_VALUE(pendingInvoiceAmount_, pendingInvoiceAmount) };


        // planReleaseDate Field Functions 
        bool hasPlanReleaseDate() const { return this->planReleaseDate_ != nullptr;};
        void deletePlanReleaseDate() { this->planReleaseDate_ = nullptr;};
        inline int64_t getPlanReleaseDate() const { DARABONBA_PTR_GET_DEFAULT(planReleaseDate_, 0L) };
        inline List& setPlanReleaseDate(int64_t planReleaseDate) { DARABONBA_PTR_SET_VALUE(planReleaseDate_, planReleaseDate) };


        // planReleaseReason Field Functions 
        bool hasPlanReleaseReason() const { return this->planReleaseReason_ != nullptr;};
        void deletePlanReleaseReason() { this->planReleaseReason_ = nullptr;};
        inline int32_t getPlanReleaseReason() const { DARABONBA_PTR_GET_DEFAULT(planReleaseReason_, 0) };
        inline List& setPlanReleaseReason(int32_t planReleaseReason) { DARABONBA_PTR_SET_VALUE(planReleaseReason_, planReleaseReason) };


        // previousMonthConsumptionAmount Field Functions 
        bool hasPreviousMonthConsumptionAmount() const { return this->previousMonthConsumptionAmount_ != nullptr;};
        void deletePreviousMonthConsumptionAmount() { this->previousMonthConsumptionAmount_ = nullptr;};
        inline string getPreviousMonthConsumptionAmount() const { DARABONBA_PTR_GET_DEFAULT(previousMonthConsumptionAmount_, "") };
        inline List& setPreviousMonthConsumptionAmount(string previousMonthConsumptionAmount) { DARABONBA_PTR_SET_VALUE(previousMonthConsumptionAmount_, previousMonthConsumptionAmount) };


        // realName Field Functions 
        bool hasRealName() const { return this->realName_ != nullptr;};
        void deleteRealName() { this->realName_ = nullptr;};
        inline string getRealName() const { DARABONBA_PTR_GET_DEFAULT(realName_, "") };
        inline List& setRealName(string realName) { DARABONBA_PTR_SET_VALUE(realName_, realName) };


        // reportType Field Functions 
        bool hasReportType() const { return this->reportType_ != nullptr;};
        void deleteReportType() { this->reportType_ = nullptr;};
        inline int32_t getReportType() const { DARABONBA_PTR_GET_DEFAULT(reportType_, 0) };
        inline List& setReportType(int32_t reportType) { DARABONBA_PTR_SET_VALUE(reportType_, reportType) };


      protected:
        // The association time. The value is a millisecond timestamp.
        shared_ptr<int64_t> associationTime_ {};
        // The account association type. Valid values:
        // - 1: Cloud association.
        // - 2: MaaS association.
        // For customers with both associations, two rows with the same UID may be returned.
        shared_ptr<int32_t> businessRelationType_ {};
        // The cash balance of the account. The value is a string with two decimal places.
        shared_ptr<string> cashBalance_ {};
        // The consumption amount in the current month. The value is a string with two decimal places. This parameter is empty for non-cloud associations.
        shared_ptr<string> currentMonthConsumptionAmount_ {};
        // The customer account.
        shared_ptr<string> customerAccount_ {};
        // The customer classification. This is mainly used to determine partner performance and commission calculations. Valid values:
        // - 1: Domestic channel.
        // - 2: Partner customer.
        // - 3: Customer associated after public pool open reporting.
        // - 4: International customer.
        // - 5: Domestic direct sales.
        // - 6: Telesales.
        // - 7: Other.
        // - 8: Public pool.
        shared_ptr<string> customerClassification_ {};
        // The account ID.
        shared_ptr<int64_t> customerPk_ {};
        // The transaction mode. Valid values:
        // - 1: Domestic agency.
        // - 2: Domestic payment on behalf.
        shared_ptr<int32_t> customerRebateType_ {};
        // The accounts of the staff members who follow up with the customer. Multiple accounts are separated by commas.
        shared_ptr<string> followUpAccountNames_ {};
        // The global consumption tag. Valid values: top customer, key customer, mid-tier customer, and other customer. This parameter is empty for non-cloud associations.
        shared_ptr<string> globalConsumptionTag_ {};
        // Specifies whether the customer is a new customer. Valid values:
        // - 0: Not a new customer.
        // - 1: New customer.
        shared_ptr<int32_t> isNewCustomer_ {};
        // The MaaS consumption tag. Valid values: MaaS key customer and MaaS other customer. This parameter has a value only for MaaS associations.
        shared_ptr<string> maasConsumptionTag_ {};
        // The pool type. Valid values:
        // - 1: Dynamic pool. Occupies a quota slot for the job. If the consumption target is met within 30 days after the partner and the customer associate, the customer is transferred to the locked pool and the quota slot is released.
        // - 2: Locked pool. Has no quota limit. If the consumption target is not met for 60 consecutive days, the system will dissociate the customer through Automatic deactivation.
        shared_ptr<int32_t> maasLibraryType_ {};
        // The payment-on-behalf notification status. Valid values:
        // - 0: Not pushed.
        // - 1: Pending to take effect.
        // - 2: In effect.
        // - 3: Voided.
        // This parameter is empty for MaaS associations.
        shared_ptr<int32_t> paymentNotificationStatus_ {};
        // The pending invoice amount. The value is a string with two decimal places.
        shared_ptr<string> pendingInvoiceAmount_ {};
        // The planned release time. The value is a millisecond timestamp.
        shared_ptr<int64_t> planReleaseDate_ {};
        // The reason for the planned release. Valid values:
        // - 2: No consumption for 60 days.
        // - 3: No consumption in the last 12 months.
        // - 4: No consumption for 90 days.
        // - 5: Consumption did not reach 10,000 CNY within 12 months of association.
        // - 6: Distribution relationship unbound through a ticket.
        // - 7: Customer account closed.
        // - 10: MaaS association consumption did not reach the standard within 30 days.
        // - 11: MaaS association consumption did not reach the standard within 60 days.
        shared_ptr<int32_t> planReleaseReason_ {};
        // The consumption amount in the previous month. The value is a string with two decimal places. This parameter is empty for non-cloud associations.
        shared_ptr<string> previousMonthConsumptionAmount_ {};
        // The real name used for identity verification.
        shared_ptr<string> realName_ {};
        // The report type. Valid values:
        // - 1: Purely new.
        // - 2: Public pool without consumption.
        // - 3: Opportunity report.
        // - 4: Public pool with consumption.
        // For MaaS associations, valid values are:
        // - 1: Purely new.
        // - 2: Existing account customer.
        shared_ptr<int32_t> reportType_ {};
      };

      virtual bool empty() const override { return this->list_ == nullptr
        && this->pageNum_ == nullptr && this->pageSize_ == nullptr && this->total_ == nullptr && this->totalPages_ == nullptr; };
      // list Field Functions 
      bool hasList() const { return this->list_ != nullptr;};
      void deleteList() { this->list_ = nullptr;};
      inline const vector<Data::List> & getList() const { DARABONBA_PTR_GET_CONST(list_, vector<Data::List>) };
      inline vector<Data::List> getList() { DARABONBA_PTR_GET(list_, vector<Data::List>) };
      inline Data& setList(const vector<Data::List> & list) { DARABONBA_PTR_SET_VALUE(list_, list) };
      inline Data& setList(vector<Data::List> && list) { DARABONBA_PTR_SET_RVALUE(list_, list) };


      // pageNum Field Functions 
      bool hasPageNum() const { return this->pageNum_ != nullptr;};
      void deletePageNum() { this->pageNum_ = nullptr;};
      inline int32_t getPageNum() const { DARABONBA_PTR_GET_DEFAULT(pageNum_, 0) };
      inline Data& setPageNum(int32_t pageNum) { DARABONBA_PTR_SET_VALUE(pageNum_, pageNum) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
      inline Data& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


      // totalPages Field Functions 
      bool hasTotalPages() const { return this->totalPages_ != nullptr;};
      void deleteTotalPages() { this->totalPages_ = nullptr;};
      inline int32_t getTotalPages() const { DARABONBA_PTR_GET_DEFAULT(totalPages_, 0) };
      inline Data& setTotalPages(int32_t totalPages) { DARABONBA_PTR_SET_VALUE(totalPages_, totalPages) };


    protected:
      // The list of records.
      shared_ptr<vector<Data::List>> list_ {};
      // The page number.
      shared_ptr<int32_t> pageNum_ {};
      // The number of records per page.
      shared_ptr<int32_t> pageSize_ {};
      // The total number of records.
      shared_ptr<int64_t> total_ {};
      // The total number of pages.
      shared_ptr<int32_t> totalPages_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline GetCustomerListResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetCustomerListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetCustomerListResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetCustomerListResponseBody::Data) };
    inline GetCustomerListResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetCustomerListResponseBody::Data) };
    inline GetCustomerListResponseBody& setData(const GetCustomerListResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetCustomerListResponseBody& setData(GetCustomerListResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetCustomerListResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetCustomerListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCustomerListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetCustomerListResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the RAM permission denial.
    shared_ptr<string> accessDeniedDetail_ {};
    // The result code.
    shared_ptr<string> code_ {};
    // The paginated data.
    shared_ptr<GetCustomerListResponseBody::Data> data_ {};
    // The HTTP status code. This parameter is returned when permission verification fails.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
