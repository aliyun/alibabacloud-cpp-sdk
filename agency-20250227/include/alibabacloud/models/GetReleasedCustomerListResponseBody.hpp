// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETRELEASEDCUSTOMERLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETRELEASEDCUSTOMERLISTRESPONSEBODY_HPP_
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
  class GetReleasedCustomerListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetReleasedCustomerListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetReleasedCustomerListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetReleasedCustomerListResponseBody() = default ;
    GetReleasedCustomerListResponseBody(const GetReleasedCustomerListResponseBody &) = default ;
    GetReleasedCustomerListResponseBody(GetReleasedCustomerListResponseBody &&) = default ;
    GetReleasedCustomerListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetReleasedCustomerListResponseBody() = default ;
    GetReleasedCustomerListResponseBody& operator=(const GetReleasedCustomerListResponseBody &) = default ;
    GetReleasedCustomerListResponseBody& operator=(GetReleasedCustomerListResponseBody &&) = default ;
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
          DARABONBA_PTR_TO_JSON(ActualReleaseDate, actualReleaseDate_);
          DARABONBA_PTR_TO_JSON(ActualReleaseReason, actualReleaseReason_);
          DARABONBA_PTR_TO_JSON(AssociationTime, associationTime_);
          DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
          DARABONBA_PTR_TO_JSON(CashBalance, cashBalance_);
          DARABONBA_PTR_TO_JSON(CustomerAccount, customerAccount_);
          DARABONBA_PTR_TO_JSON(CustomerClassification, customerClassification_);
          DARABONBA_PTR_TO_JSON(CustomerPk, customerPk_);
          DARABONBA_PTR_TO_JSON(CustomerRebateType, customerRebateType_);
          DARABONBA_PTR_TO_JSON(FollowUpAccountNames, followUpAccountNames_);
          DARABONBA_PTR_TO_JSON(PaymentNotificationStatus, paymentNotificationStatus_);
          DARABONBA_PTR_TO_JSON(PendingInvoiceAmount, pendingInvoiceAmount_);
          DARABONBA_PTR_TO_JSON(RealName, realName_);
          DARABONBA_PTR_TO_JSON(ReportType, reportType_);
        };
        friend void from_json(const Darabonba::Json& j, List& obj) { 
          DARABONBA_PTR_FROM_JSON(ActualReleaseDate, actualReleaseDate_);
          DARABONBA_PTR_FROM_JSON(ActualReleaseReason, actualReleaseReason_);
          DARABONBA_PTR_FROM_JSON(AssociationTime, associationTime_);
          DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
          DARABONBA_PTR_FROM_JSON(CashBalance, cashBalance_);
          DARABONBA_PTR_FROM_JSON(CustomerAccount, customerAccount_);
          DARABONBA_PTR_FROM_JSON(CustomerClassification, customerClassification_);
          DARABONBA_PTR_FROM_JSON(CustomerPk, customerPk_);
          DARABONBA_PTR_FROM_JSON(CustomerRebateType, customerRebateType_);
          DARABONBA_PTR_FROM_JSON(FollowUpAccountNames, followUpAccountNames_);
          DARABONBA_PTR_FROM_JSON(PaymentNotificationStatus, paymentNotificationStatus_);
          DARABONBA_PTR_FROM_JSON(PendingInvoiceAmount, pendingInvoiceAmount_);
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
        virtual bool empty() const override { return this->actualReleaseDate_ == nullptr
        && this->actualReleaseReason_ == nullptr && this->associationTime_ == nullptr && this->businessRelationType_ == nullptr && this->cashBalance_ == nullptr && this->customerAccount_ == nullptr
        && this->customerClassification_ == nullptr && this->customerPk_ == nullptr && this->customerRebateType_ == nullptr && this->followUpAccountNames_ == nullptr && this->paymentNotificationStatus_ == nullptr
        && this->pendingInvoiceAmount_ == nullptr && this->realName_ == nullptr && this->reportType_ == nullptr; };
        // actualReleaseDate Field Functions 
        bool hasActualReleaseDate() const { return this->actualReleaseDate_ != nullptr;};
        void deleteActualReleaseDate() { this->actualReleaseDate_ = nullptr;};
        inline int64_t getActualReleaseDate() const { DARABONBA_PTR_GET_DEFAULT(actualReleaseDate_, 0L) };
        inline List& setActualReleaseDate(int64_t actualReleaseDate) { DARABONBA_PTR_SET_VALUE(actualReleaseDate_, actualReleaseDate) };


        // actualReleaseReason Field Functions 
        bool hasActualReleaseReason() const { return this->actualReleaseReason_ != nullptr;};
        void deleteActualReleaseReason() { this->actualReleaseReason_ = nullptr;};
        inline int32_t getActualReleaseReason() const { DARABONBA_PTR_GET_DEFAULT(actualReleaseReason_, 0) };
        inline List& setActualReleaseReason(int32_t actualReleaseReason) { DARABONBA_PTR_SET_VALUE(actualReleaseReason_, actualReleaseReason) };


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
        // The actual release time. The value is a millisecond timestamp.
        shared_ptr<int64_t> actualReleaseDate_ {};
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
        // The association time. The value is a millisecond timestamp.
        shared_ptr<int64_t> associationTime_ {};
        // The account association type. Valid values:
        // - 1: Cloud association.
        // - 2: MaaS association.
        shared_ptr<int32_t> businessRelationType_ {};
        // The cash balance of the account. The value is a string with two decimal places.
        shared_ptr<string> cashBalance_ {};
        // The customer account.
        shared_ptr<string> customerAccount_ {};
        // The customer classification at the time of release. Valid values:
        // - 1: Domestic channel.
        // - 2: Partner customer.
        // - 3: Customer associated after public pool open registration.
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
        // The snapshot of the follow-up employee accounts. Multiple accounts are separated by commas.
        shared_ptr<string> followUpAccountNames_ {};
        // The payment delegation notification status. This parameter is empty for MaaS associations. Valid values:
        // - 0: Not pushed.
        // - 1: Pending effectiveness.
        // - 2: Effective.
        // - 3: Voided.
        shared_ptr<int32_t> paymentNotificationStatus_ {};
        // The pending invoice amount. The value is a string with two decimal places.
        shared_ptr<string> pendingInvoiceAmount_ {};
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
    inline GetReleasedCustomerListResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetReleasedCustomerListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetReleasedCustomerListResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetReleasedCustomerListResponseBody::Data) };
    inline GetReleasedCustomerListResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetReleasedCustomerListResponseBody::Data) };
    inline GetReleasedCustomerListResponseBody& setData(const GetReleasedCustomerListResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetReleasedCustomerListResponseBody& setData(GetReleasedCustomerListResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetReleasedCustomerListResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetReleasedCustomerListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetReleasedCustomerListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetReleasedCustomerListResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the RAM permission denial.
    shared_ptr<string> accessDeniedDetail_ {};
    // The result code.
    shared_ptr<string> code_ {};
    // The paginated data.
    shared_ptr<GetReleasedCustomerListResponseBody::Data> data_ {};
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
