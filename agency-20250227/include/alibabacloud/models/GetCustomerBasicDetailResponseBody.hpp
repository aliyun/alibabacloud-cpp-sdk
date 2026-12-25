// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCUSTOMERBASICDETAILRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCUSTOMERBASICDETAILRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Agency20250227
{
namespace Models
{
  class GetCustomerBasicDetailResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCustomerBasicDetailResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetCustomerBasicDetailResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetCustomerBasicDetailResponseBody() = default ;
    GetCustomerBasicDetailResponseBody(const GetCustomerBasicDetailResponseBody &) = default ;
    GetCustomerBasicDetailResponseBody(GetCustomerBasicDetailResponseBody &&) = default ;
    GetCustomerBasicDetailResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCustomerBasicDetailResponseBody() = default ;
    GetCustomerBasicDetailResponseBody& operator=(const GetCustomerBasicDetailResponseBody &) = default ;
    GetCustomerBasicDetailResponseBody& operator=(GetCustomerBasicDetailResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AssociationTime, associationTime_);
        DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
        DARABONBA_PTR_TO_JSON(CustomerAccount, customerAccount_);
        DARABONBA_PTR_TO_JSON(CustomerClassification, customerClassification_);
        DARABONBA_PTR_TO_JSON(CustomerPk, customerPk_);
        DARABONBA_PTR_TO_JSON(CustomerRebateType, customerRebateType_);
        DARABONBA_PTR_TO_JSON(Email, email_);
        DARABONBA_PTR_TO_JSON(GlobalConsumptionTag, globalConsumptionTag_);
        DARABONBA_PTR_TO_JSON(MaasConsumptionTag, maasConsumptionTag_);
        DARABONBA_PTR_TO_JSON(PaymentNotificationStatus, paymentNotificationStatus_);
        DARABONBA_PTR_TO_JSON(Phone, phone_);
        DARABONBA_PTR_TO_JSON(RealName, realName_);
        DARABONBA_PTR_TO_JSON(Remark, remark_);
        DARABONBA_PTR_TO_JSON(ReportType, reportType_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AssociationTime, associationTime_);
        DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
        DARABONBA_PTR_FROM_JSON(CustomerAccount, customerAccount_);
        DARABONBA_PTR_FROM_JSON(CustomerClassification, customerClassification_);
        DARABONBA_PTR_FROM_JSON(CustomerPk, customerPk_);
        DARABONBA_PTR_FROM_JSON(CustomerRebateType, customerRebateType_);
        DARABONBA_PTR_FROM_JSON(Email, email_);
        DARABONBA_PTR_FROM_JSON(GlobalConsumptionTag, globalConsumptionTag_);
        DARABONBA_PTR_FROM_JSON(MaasConsumptionTag, maasConsumptionTag_);
        DARABONBA_PTR_FROM_JSON(PaymentNotificationStatus, paymentNotificationStatus_);
        DARABONBA_PTR_FROM_JSON(Phone, phone_);
        DARABONBA_PTR_FROM_JSON(RealName, realName_);
        DARABONBA_PTR_FROM_JSON(Remark, remark_);
        DARABONBA_PTR_FROM_JSON(ReportType, reportType_);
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
      virtual bool empty() const override { return this->associationTime_ == nullptr
        && this->businessRelationType_ == nullptr && this->customerAccount_ == nullptr && this->customerClassification_ == nullptr && this->customerPk_ == nullptr && this->customerRebateType_ == nullptr
        && this->email_ == nullptr && this->globalConsumptionTag_ == nullptr && this->maasConsumptionTag_ == nullptr && this->paymentNotificationStatus_ == nullptr && this->phone_ == nullptr
        && this->realName_ == nullptr && this->remark_ == nullptr && this->reportType_ == nullptr; };
      // associationTime Field Functions 
      bool hasAssociationTime() const { return this->associationTime_ != nullptr;};
      void deleteAssociationTime() { this->associationTime_ = nullptr;};
      inline int64_t getAssociationTime() const { DARABONBA_PTR_GET_DEFAULT(associationTime_, 0L) };
      inline Data& setAssociationTime(int64_t associationTime) { DARABONBA_PTR_SET_VALUE(associationTime_, associationTime) };


      // businessRelationType Field Functions 
      bool hasBusinessRelationType() const { return this->businessRelationType_ != nullptr;};
      void deleteBusinessRelationType() { this->businessRelationType_ = nullptr;};
      inline int32_t getBusinessRelationType() const { DARABONBA_PTR_GET_DEFAULT(businessRelationType_, 0) };
      inline Data& setBusinessRelationType(int32_t businessRelationType) { DARABONBA_PTR_SET_VALUE(businessRelationType_, businessRelationType) };


      // customerAccount Field Functions 
      bool hasCustomerAccount() const { return this->customerAccount_ != nullptr;};
      void deleteCustomerAccount() { this->customerAccount_ = nullptr;};
      inline string getCustomerAccount() const { DARABONBA_PTR_GET_DEFAULT(customerAccount_, "") };
      inline Data& setCustomerAccount(string customerAccount) { DARABONBA_PTR_SET_VALUE(customerAccount_, customerAccount) };


      // customerClassification Field Functions 
      bool hasCustomerClassification() const { return this->customerClassification_ != nullptr;};
      void deleteCustomerClassification() { this->customerClassification_ = nullptr;};
      inline string getCustomerClassification() const { DARABONBA_PTR_GET_DEFAULT(customerClassification_, "") };
      inline Data& setCustomerClassification(string customerClassification) { DARABONBA_PTR_SET_VALUE(customerClassification_, customerClassification) };


      // customerPk Field Functions 
      bool hasCustomerPk() const { return this->customerPk_ != nullptr;};
      void deleteCustomerPk() { this->customerPk_ = nullptr;};
      inline int64_t getCustomerPk() const { DARABONBA_PTR_GET_DEFAULT(customerPk_, 0L) };
      inline Data& setCustomerPk(int64_t customerPk) { DARABONBA_PTR_SET_VALUE(customerPk_, customerPk) };


      // customerRebateType Field Functions 
      bool hasCustomerRebateType() const { return this->customerRebateType_ != nullptr;};
      void deleteCustomerRebateType() { this->customerRebateType_ = nullptr;};
      inline int32_t getCustomerRebateType() const { DARABONBA_PTR_GET_DEFAULT(customerRebateType_, 0) };
      inline Data& setCustomerRebateType(int32_t customerRebateType) { DARABONBA_PTR_SET_VALUE(customerRebateType_, customerRebateType) };


      // email Field Functions 
      bool hasEmail() const { return this->email_ != nullptr;};
      void deleteEmail() { this->email_ = nullptr;};
      inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
      inline Data& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


      // globalConsumptionTag Field Functions 
      bool hasGlobalConsumptionTag() const { return this->globalConsumptionTag_ != nullptr;};
      void deleteGlobalConsumptionTag() { this->globalConsumptionTag_ = nullptr;};
      inline string getGlobalConsumptionTag() const { DARABONBA_PTR_GET_DEFAULT(globalConsumptionTag_, "") };
      inline Data& setGlobalConsumptionTag(string globalConsumptionTag) { DARABONBA_PTR_SET_VALUE(globalConsumptionTag_, globalConsumptionTag) };


      // maasConsumptionTag Field Functions 
      bool hasMaasConsumptionTag() const { return this->maasConsumptionTag_ != nullptr;};
      void deleteMaasConsumptionTag() { this->maasConsumptionTag_ = nullptr;};
      inline string getMaasConsumptionTag() const { DARABONBA_PTR_GET_DEFAULT(maasConsumptionTag_, "") };
      inline Data& setMaasConsumptionTag(string maasConsumptionTag) { DARABONBA_PTR_SET_VALUE(maasConsumptionTag_, maasConsumptionTag) };


      // paymentNotificationStatus Field Functions 
      bool hasPaymentNotificationStatus() const { return this->paymentNotificationStatus_ != nullptr;};
      void deletePaymentNotificationStatus() { this->paymentNotificationStatus_ = nullptr;};
      inline int32_t getPaymentNotificationStatus() const { DARABONBA_PTR_GET_DEFAULT(paymentNotificationStatus_, 0) };
      inline Data& setPaymentNotificationStatus(int32_t paymentNotificationStatus) { DARABONBA_PTR_SET_VALUE(paymentNotificationStatus_, paymentNotificationStatus) };


      // phone Field Functions 
      bool hasPhone() const { return this->phone_ != nullptr;};
      void deletePhone() { this->phone_ = nullptr;};
      inline string getPhone() const { DARABONBA_PTR_GET_DEFAULT(phone_, "") };
      inline Data& setPhone(string phone) { DARABONBA_PTR_SET_VALUE(phone_, phone) };


      // realName Field Functions 
      bool hasRealName() const { return this->realName_ != nullptr;};
      void deleteRealName() { this->realName_ = nullptr;};
      inline string getRealName() const { DARABONBA_PTR_GET_DEFAULT(realName_, "") };
      inline Data& setRealName(string realName) { DARABONBA_PTR_SET_VALUE(realName_, realName) };


      // remark Field Functions 
      bool hasRemark() const { return this->remark_ != nullptr;};
      void deleteRemark() { this->remark_ = nullptr;};
      inline string getRemark() const { DARABONBA_PTR_GET_DEFAULT(remark_, "") };
      inline Data& setRemark(string remark) { DARABONBA_PTR_SET_VALUE(remark_, remark) };


      // reportType Field Functions 
      bool hasReportType() const { return this->reportType_ != nullptr;};
      void deleteReportType() { this->reportType_ = nullptr;};
      inline int32_t getReportType() const { DARABONBA_PTR_GET_DEFAULT(reportType_, 0) };
      inline Data& setReportType(int32_t reportType) { DARABONBA_PTR_SET_VALUE(reportType_, reportType) };


    protected:
      // The association date. The value is a millisecond timestamp and is returned only for strong associations.
      shared_ptr<int64_t> associationTime_ {};
      // The account association type. Valid values: 1: Cloud association. 2: MaaS association.
      shared_ptr<int32_t> businessRelationType_ {};
      // The logon name.
      shared_ptr<string> customerAccount_ {};
      // The customer classification. Valid values: 1: Domestic channel. 2: Partner customer. 3: Customer associated after public pool open reporting. 4: International customer. 5: Domestic direct sales. 6: Telesales. 7: Other. 8: Public pool.
      shared_ptr<string> customerClassification_ {};
      // The account ID (customer UID).
      shared_ptr<int64_t> customerPk_ {};
      // The transaction mode. Valid values: 1: Domestic agency. 2: Domestic payment delegation. This parameter is returned only for strong associations.
      shared_ptr<int32_t> customerRebateType_ {};
      // The email address. This parameter is returned only when the association is strong and the account has a value.
      shared_ptr<string> email_ {};
      // The global consumption tag. Valid values: Top customer, Key customer, Mid-tier customer, and Other customer. This parameter is returned only for cloud associations.
      shared_ptr<string> globalConsumptionTag_ {};
      // The MaaS consumption tag. Valid values: MaaS key customer and MaaS other customer. This parameter is returned only for MaaS associations.
      shared_ptr<string> maasConsumptionTag_ {};
      // The payment delegation notification status. Valid values: 0: Not pushed. 1: Pending effectiveness. 2: Effective. 3: Voided. This parameter is returned only for cloud associations.
      shared_ptr<int32_t> paymentNotificationStatus_ {};
      // The secure phone number. This parameter is returned only when the association is strong and the account has a value.
      shared_ptr<string> phone_ {};
      // The real-name verification name.
      shared_ptr<string> realName_ {};
      // The remark. This field is not exposed externally.
      shared_ptr<string> remark_ {};
      // The report type. Valid values for cloud association: 1: Purely new. 2: Public pool without consumption. 3: Opportunity report. 4: Public pool with consumption. Valid values for MaaS association: 1: Purely new. 2: Existing account customer.
      shared_ptr<int32_t> reportType_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr
        && this->success_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline GetCustomerBasicDetailResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetCustomerBasicDetailResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetCustomerBasicDetailResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetCustomerBasicDetailResponseBody::Data) };
    inline GetCustomerBasicDetailResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetCustomerBasicDetailResponseBody::Data) };
    inline GetCustomerBasicDetailResponseBody& setData(const GetCustomerBasicDetailResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetCustomerBasicDetailResponseBody& setData(GetCustomerBasicDetailResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetCustomerBasicDetailResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetCustomerBasicDetailResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCustomerBasicDetailResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetCustomerBasicDetailResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the RAM permission denial.
    shared_ptr<string> accessDeniedDetail_ {};
    // The result code.
    shared_ptr<string> code_ {};
    // The basic details of the customer.
    shared_ptr<GetCustomerBasicDetailResponseBody::Data> data_ {};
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
