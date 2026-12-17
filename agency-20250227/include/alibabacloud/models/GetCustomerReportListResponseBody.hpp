// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCUSTOMERREPORTLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETCUSTOMERREPORTLISTRESPONSEBODY_HPP_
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
  class GetCustomerReportListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetCustomerReportListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetCustomerReportListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetCustomerReportListResponseBody() = default ;
    GetCustomerReportListResponseBody(const GetCustomerReportListResponseBody &) = default ;
    GetCustomerReportListResponseBody(GetCustomerReportListResponseBody &&) = default ;
    GetCustomerReportListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetCustomerReportListResponseBody() = default ;
    GetCustomerReportListResponseBody& operator=(const GetCustomerReportListResponseBody &) = default ;
    GetCustomerReportListResponseBody& operator=(GetCustomerReportListResponseBody &&) = default ;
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
          DARABONBA_PTR_TO_JSON(ApplyType, applyType_);
          DARABONBA_PTR_TO_JSON(AssociationTime, associationTime_);
          DARABONBA_PTR_TO_JSON(BusinessRelationType, businessRelationType_);
          DARABONBA_PTR_TO_JSON(CustomerAccount, customerAccount_);
          DARABONBA_PTR_TO_JSON(CustomerPk, customerPk_);
          DARABONBA_PTR_TO_JSON(Phone, phone_);
          DARABONBA_PTR_TO_JSON(RealName, realName_);
          DARABONBA_PTR_TO_JSON(RecordId, recordId_);
          DARABONBA_PTR_TO_JSON(RegistrationTime, registrationTime_);
          DARABONBA_PTR_TO_JSON(ReportInvalidTime, reportInvalidTime_);
          DARABONBA_PTR_TO_JSON(ReportName, reportName_);
          DARABONBA_PTR_TO_JSON(ReportStatus, reportStatus_);
          DARABONBA_PTR_TO_JSON(ReportTime, reportTime_);
          DARABONBA_PTR_TO_JSON(SceneType, sceneType_);
          DARABONBA_PTR_TO_JSON(SubmittedByAccount, submittedByAccount_);
          DARABONBA_PTR_TO_JSON(SubmittedByName, submittedByName_);
        };
        friend void from_json(const Darabonba::Json& j, List& obj) { 
          DARABONBA_PTR_FROM_JSON(ApplyType, applyType_);
          DARABONBA_PTR_FROM_JSON(AssociationTime, associationTime_);
          DARABONBA_PTR_FROM_JSON(BusinessRelationType, businessRelationType_);
          DARABONBA_PTR_FROM_JSON(CustomerAccount, customerAccount_);
          DARABONBA_PTR_FROM_JSON(CustomerPk, customerPk_);
          DARABONBA_PTR_FROM_JSON(Phone, phone_);
          DARABONBA_PTR_FROM_JSON(RealName, realName_);
          DARABONBA_PTR_FROM_JSON(RecordId, recordId_);
          DARABONBA_PTR_FROM_JSON(RegistrationTime, registrationTime_);
          DARABONBA_PTR_FROM_JSON(ReportInvalidTime, reportInvalidTime_);
          DARABONBA_PTR_FROM_JSON(ReportName, reportName_);
          DARABONBA_PTR_FROM_JSON(ReportStatus, reportStatus_);
          DARABONBA_PTR_FROM_JSON(ReportTime, reportTime_);
          DARABONBA_PTR_FROM_JSON(SceneType, sceneType_);
          DARABONBA_PTR_FROM_JSON(SubmittedByAccount, submittedByAccount_);
          DARABONBA_PTR_FROM_JSON(SubmittedByName, submittedByName_);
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
        virtual bool empty() const override { return this->applyType_ == nullptr
        && this->associationTime_ == nullptr && this->businessRelationType_ == nullptr && this->customerAccount_ == nullptr && this->customerPk_ == nullptr && this->phone_ == nullptr
        && this->realName_ == nullptr && this->recordId_ == nullptr && this->registrationTime_ == nullptr && this->reportInvalidTime_ == nullptr && this->reportName_ == nullptr
        && this->reportStatus_ == nullptr && this->reportTime_ == nullptr && this->sceneType_ == nullptr && this->submittedByAccount_ == nullptr && this->submittedByName_ == nullptr; };
        // applyType Field Functions 
        bool hasApplyType() const { return this->applyType_ != nullptr;};
        void deleteApplyType() { this->applyType_ = nullptr;};
        inline int32_t getApplyType() const { DARABONBA_PTR_GET_DEFAULT(applyType_, 0) };
        inline List& setApplyType(int32_t applyType) { DARABONBA_PTR_SET_VALUE(applyType_, applyType) };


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


        // customerAccount Field Functions 
        bool hasCustomerAccount() const { return this->customerAccount_ != nullptr;};
        void deleteCustomerAccount() { this->customerAccount_ = nullptr;};
        inline string getCustomerAccount() const { DARABONBA_PTR_GET_DEFAULT(customerAccount_, "") };
        inline List& setCustomerAccount(string customerAccount) { DARABONBA_PTR_SET_VALUE(customerAccount_, customerAccount) };


        // customerPk Field Functions 
        bool hasCustomerPk() const { return this->customerPk_ != nullptr;};
        void deleteCustomerPk() { this->customerPk_ = nullptr;};
        inline int64_t getCustomerPk() const { DARABONBA_PTR_GET_DEFAULT(customerPk_, 0L) };
        inline List& setCustomerPk(int64_t customerPk) { DARABONBA_PTR_SET_VALUE(customerPk_, customerPk) };


        // phone Field Functions 
        bool hasPhone() const { return this->phone_ != nullptr;};
        void deletePhone() { this->phone_ = nullptr;};
        inline string getPhone() const { DARABONBA_PTR_GET_DEFAULT(phone_, "") };
        inline List& setPhone(string phone) { DARABONBA_PTR_SET_VALUE(phone_, phone) };


        // realName Field Functions 
        bool hasRealName() const { return this->realName_ != nullptr;};
        void deleteRealName() { this->realName_ = nullptr;};
        inline string getRealName() const { DARABONBA_PTR_GET_DEFAULT(realName_, "") };
        inline List& setRealName(string realName) { DARABONBA_PTR_SET_VALUE(realName_, realName) };


        // recordId Field Functions 
        bool hasRecordId() const { return this->recordId_ != nullptr;};
        void deleteRecordId() { this->recordId_ = nullptr;};
        inline int64_t getRecordId() const { DARABONBA_PTR_GET_DEFAULT(recordId_, 0L) };
        inline List& setRecordId(int64_t recordId) { DARABONBA_PTR_SET_VALUE(recordId_, recordId) };


        // registrationTime Field Functions 
        bool hasRegistrationTime() const { return this->registrationTime_ != nullptr;};
        void deleteRegistrationTime() { this->registrationTime_ = nullptr;};
        inline int64_t getRegistrationTime() const { DARABONBA_PTR_GET_DEFAULT(registrationTime_, 0L) };
        inline List& setRegistrationTime(int64_t registrationTime) { DARABONBA_PTR_SET_VALUE(registrationTime_, registrationTime) };


        // reportInvalidTime Field Functions 
        bool hasReportInvalidTime() const { return this->reportInvalidTime_ != nullptr;};
        void deleteReportInvalidTime() { this->reportInvalidTime_ = nullptr;};
        inline int64_t getReportInvalidTime() const { DARABONBA_PTR_GET_DEFAULT(reportInvalidTime_, 0L) };
        inline List& setReportInvalidTime(int64_t reportInvalidTime) { DARABONBA_PTR_SET_VALUE(reportInvalidTime_, reportInvalidTime) };


        // reportName Field Functions 
        bool hasReportName() const { return this->reportName_ != nullptr;};
        void deleteReportName() { this->reportName_ = nullptr;};
        inline string getReportName() const { DARABONBA_PTR_GET_DEFAULT(reportName_, "") };
        inline List& setReportName(string reportName) { DARABONBA_PTR_SET_VALUE(reportName_, reportName) };


        // reportStatus Field Functions 
        bool hasReportStatus() const { return this->reportStatus_ != nullptr;};
        void deleteReportStatus() { this->reportStatus_ = nullptr;};
        inline int32_t getReportStatus() const { DARABONBA_PTR_GET_DEFAULT(reportStatus_, 0) };
        inline List& setReportStatus(int32_t reportStatus) { DARABONBA_PTR_SET_VALUE(reportStatus_, reportStatus) };


        // reportTime Field Functions 
        bool hasReportTime() const { return this->reportTime_ != nullptr;};
        void deleteReportTime() { this->reportTime_ = nullptr;};
        inline int64_t getReportTime() const { DARABONBA_PTR_GET_DEFAULT(reportTime_, 0L) };
        inline List& setReportTime(int64_t reportTime) { DARABONBA_PTR_SET_VALUE(reportTime_, reportTime) };


        // sceneType Field Functions 
        bool hasSceneType() const { return this->sceneType_ != nullptr;};
        void deleteSceneType() { this->sceneType_ = nullptr;};
        inline int32_t getSceneType() const { DARABONBA_PTR_GET_DEFAULT(sceneType_, 0) };
        inline List& setSceneType(int32_t sceneType) { DARABONBA_PTR_SET_VALUE(sceneType_, sceneType) };


        // submittedByAccount Field Functions 
        bool hasSubmittedByAccount() const { return this->submittedByAccount_ != nullptr;};
        void deleteSubmittedByAccount() { this->submittedByAccount_ = nullptr;};
        inline string getSubmittedByAccount() const { DARABONBA_PTR_GET_DEFAULT(submittedByAccount_, "") };
        inline List& setSubmittedByAccount(string submittedByAccount) { DARABONBA_PTR_SET_VALUE(submittedByAccount_, submittedByAccount) };


        // submittedByName Field Functions 
        bool hasSubmittedByName() const { return this->submittedByName_ != nullptr;};
        void deleteSubmittedByName() { this->submittedByName_ = nullptr;};
        inline string getSubmittedByName() const { DARABONBA_PTR_GET_DEFAULT(submittedByName_, "") };
        inline List& setSubmittedByName(string submittedByName) { DARABONBA_PTR_SET_VALUE(submittedByName_, submittedByName) };


      protected:
        // The application type. Valid values:
        // - 1: Customer registration.
        // - 2: Multi-account association.
        // - 3: QR code registration.
        shared_ptr<int32_t> applyType_ {};
        // The association time. The value is a millisecond timestamp.
        shared_ptr<int64_t> associationTime_ {};
        // The account association type. Valid values:
        // - 1: Cloud association.
        // - 2: MaaS association.
        // - 3: Cloud and MaaS association.
        shared_ptr<int32_t> businessRelationType_ {};
        // The customer account.
        shared_ptr<string> customerAccount_ {};
        // The account ID.
        shared_ptr<int64_t> customerPk_ {};
        // The phone number used for filing.
        shared_ptr<string> phone_ {};
        // The name used for real-name verification.
        shared_ptr<string> realName_ {};
        // The ID of the filing record.
        shared_ptr<int64_t> recordId_ {};
        // The registration time. The value is a millisecond timestamp.
        shared_ptr<int64_t> registrationTime_ {};
        // The expiration time of the filing. The value is a millisecond timestamp. This parameter is empty for associated records.
        shared_ptr<int64_t> reportInvalidTime_ {};
        // The name of the registration.
        shared_ptr<string> reportName_ {};
        // The registration status. Valid values:
        // - 1: Applied.
        // - 2: Invalidated.
        // - 3: Associated.
        // - 4: Registered.
        shared_ptr<int32_t> reportStatus_ {};
        // The filing time. The value is a millisecond timestamp.
        shared_ptr<int64_t> reportTime_ {};
        // The registration type. Valid values:
        // - 1: Purely new (for cloud association or MaaS association).
        // - 2: Public pool without consumption (for cloud association) or customer with an existing account (for MaaS association).
        // - 3: Public pool with consumption (for cloud association).
        shared_ptr<int32_t> sceneType_ {};
        // The account of the submitter. This is the logon name of the Alibaba Cloud account or the RAM user account.
        shared_ptr<string> submittedByAccount_ {};
        // The name of the submitter. This is the name of the RAM user. This parameter is empty if the submission is made by using the partner\"s Alibaba Cloud account.
        shared_ptr<string> submittedByName_ {};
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
    inline GetCustomerReportListResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetCustomerReportListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetCustomerReportListResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetCustomerReportListResponseBody::Data) };
    inline GetCustomerReportListResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetCustomerReportListResponseBody::Data) };
    inline GetCustomerReportListResponseBody& setData(const GetCustomerReportListResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetCustomerReportListResponseBody& setData(GetCustomerReportListResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetCustomerReportListResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetCustomerReportListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetCustomerReportListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetCustomerReportListResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the RAM permission denial.
    shared_ptr<string> accessDeniedDetail_ {};
    // The result code.
    shared_ptr<string> code_ {};
    // The paginated data.
    shared_ptr<GetCustomerReportListResponseBody::Data> data_ {};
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
