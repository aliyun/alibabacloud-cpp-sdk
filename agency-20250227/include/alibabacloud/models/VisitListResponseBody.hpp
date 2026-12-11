// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VISITLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_VISITLISTRESPONSEBODY_HPP_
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
  class VisitListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VisitListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Msg, msg_);
      DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Total, total_);
    };
    friend void from_json(const Darabonba::Json& j, VisitListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Msg, msg_);
      DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Total, total_);
    };
    VisitListResponseBody() = default ;
    VisitListResponseBody(const VisitListResponseBody &) = default ;
    VisitListResponseBody(VisitListResponseBody &&) = default ;
    VisitListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VisitListResponseBody() = default ;
    VisitListResponseBody& operator=(const VisitListResponseBody &) = default ;
    VisitListResponseBody& operator=(VisitListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CheckInTime, checkInTime_);
        DARABONBA_PTR_TO_JSON(CreatorId, creatorId_);
        DARABONBA_PTR_TO_JSON(CreatorName, creatorName_);
        DARABONBA_PTR_TO_JSON(CustomerAccount, customerAccount_);
        DARABONBA_PTR_TO_JSON(CustomerName, customerName_);
        DARABONBA_PTR_TO_JSON(CustomerUid, customerUid_);
        DARABONBA_PTR_TO_JSON(EvolveId, evolveId_);
        DARABONBA_PTR_TO_JSON(EvolveTime, evolveTime_);
        DARABONBA_PTR_TO_JSON(PartnerUid, partnerUid_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(VisitAddress, visitAddress_);
        DARABONBA_PTR_TO_JSON(VisitDate, visitDate_);
        DARABONBA_PTR_TO_JSON(VisitId, visitId_);
        DARABONBA_PTR_TO_JSON(VisitTitle, visitTitle_);
        DARABONBA_PTR_TO_JSON(VisitType, visitType_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CheckInTime, checkInTime_);
        DARABONBA_PTR_FROM_JSON(CreatorId, creatorId_);
        DARABONBA_PTR_FROM_JSON(CreatorName, creatorName_);
        DARABONBA_PTR_FROM_JSON(CustomerAccount, customerAccount_);
        DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
        DARABONBA_PTR_FROM_JSON(CustomerUid, customerUid_);
        DARABONBA_PTR_FROM_JSON(EvolveId, evolveId_);
        DARABONBA_PTR_FROM_JSON(EvolveTime, evolveTime_);
        DARABONBA_PTR_FROM_JSON(PartnerUid, partnerUid_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(VisitAddress, visitAddress_);
        DARABONBA_PTR_FROM_JSON(VisitDate, visitDate_);
        DARABONBA_PTR_FROM_JSON(VisitId, visitId_);
        DARABONBA_PTR_FROM_JSON(VisitTitle, visitTitle_);
        DARABONBA_PTR_FROM_JSON(VisitType, visitType_);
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
      virtual bool empty() const override { return this->checkInTime_ == nullptr
        && this->creatorId_ == nullptr && this->creatorName_ == nullptr && this->customerAccount_ == nullptr && this->customerName_ == nullptr && this->customerUid_ == nullptr
        && this->evolveId_ == nullptr && this->evolveTime_ == nullptr && this->partnerUid_ == nullptr && this->status_ == nullptr && this->visitAddress_ == nullptr
        && this->visitDate_ == nullptr && this->visitId_ == nullptr && this->visitTitle_ == nullptr && this->visitType_ == nullptr; };
      // checkInTime Field Functions 
      bool hasCheckInTime() const { return this->checkInTime_ != nullptr;};
      void deleteCheckInTime() { this->checkInTime_ = nullptr;};
      inline string getCheckInTime() const { DARABONBA_PTR_GET_DEFAULT(checkInTime_, "") };
      inline Data& setCheckInTime(string checkInTime) { DARABONBA_PTR_SET_VALUE(checkInTime_, checkInTime) };


      // creatorId Field Functions 
      bool hasCreatorId() const { return this->creatorId_ != nullptr;};
      void deleteCreatorId() { this->creatorId_ = nullptr;};
      inline int64_t getCreatorId() const { DARABONBA_PTR_GET_DEFAULT(creatorId_, 0L) };
      inline Data& setCreatorId(int64_t creatorId) { DARABONBA_PTR_SET_VALUE(creatorId_, creatorId) };


      // creatorName Field Functions 
      bool hasCreatorName() const { return this->creatorName_ != nullptr;};
      void deleteCreatorName() { this->creatorName_ = nullptr;};
      inline string getCreatorName() const { DARABONBA_PTR_GET_DEFAULT(creatorName_, "") };
      inline Data& setCreatorName(string creatorName) { DARABONBA_PTR_SET_VALUE(creatorName_, creatorName) };


      // customerAccount Field Functions 
      bool hasCustomerAccount() const { return this->customerAccount_ != nullptr;};
      void deleteCustomerAccount() { this->customerAccount_ = nullptr;};
      inline string getCustomerAccount() const { DARABONBA_PTR_GET_DEFAULT(customerAccount_, "") };
      inline Data& setCustomerAccount(string customerAccount) { DARABONBA_PTR_SET_VALUE(customerAccount_, customerAccount) };


      // customerName Field Functions 
      bool hasCustomerName() const { return this->customerName_ != nullptr;};
      void deleteCustomerName() { this->customerName_ = nullptr;};
      inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
      inline Data& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


      // customerUid Field Functions 
      bool hasCustomerUid() const { return this->customerUid_ != nullptr;};
      void deleteCustomerUid() { this->customerUid_ = nullptr;};
      inline int64_t getCustomerUid() const { DARABONBA_PTR_GET_DEFAULT(customerUid_, 0L) };
      inline Data& setCustomerUid(int64_t customerUid) { DARABONBA_PTR_SET_VALUE(customerUid_, customerUid) };


      // evolveId Field Functions 
      bool hasEvolveId() const { return this->evolveId_ != nullptr;};
      void deleteEvolveId() { this->evolveId_ = nullptr;};
      inline int64_t getEvolveId() const { DARABONBA_PTR_GET_DEFAULT(evolveId_, 0L) };
      inline Data& setEvolveId(int64_t evolveId) { DARABONBA_PTR_SET_VALUE(evolveId_, evolveId) };


      // evolveTime Field Functions 
      bool hasEvolveTime() const { return this->evolveTime_ != nullptr;};
      void deleteEvolveTime() { this->evolveTime_ = nullptr;};
      inline string getEvolveTime() const { DARABONBA_PTR_GET_DEFAULT(evolveTime_, "") };
      inline Data& setEvolveTime(string evolveTime) { DARABONBA_PTR_SET_VALUE(evolveTime_, evolveTime) };


      // partnerUid Field Functions 
      bool hasPartnerUid() const { return this->partnerUid_ != nullptr;};
      void deletePartnerUid() { this->partnerUid_ = nullptr;};
      inline int64_t getPartnerUid() const { DARABONBA_PTR_GET_DEFAULT(partnerUid_, 0L) };
      inline Data& setPartnerUid(int64_t partnerUid) { DARABONBA_PTR_SET_VALUE(partnerUid_, partnerUid) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline Data& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // visitAddress Field Functions 
      bool hasVisitAddress() const { return this->visitAddress_ != nullptr;};
      void deleteVisitAddress() { this->visitAddress_ = nullptr;};
      inline string getVisitAddress() const { DARABONBA_PTR_GET_DEFAULT(visitAddress_, "") };
      inline Data& setVisitAddress(string visitAddress) { DARABONBA_PTR_SET_VALUE(visitAddress_, visitAddress) };


      // visitDate Field Functions 
      bool hasVisitDate() const { return this->visitDate_ != nullptr;};
      void deleteVisitDate() { this->visitDate_ = nullptr;};
      inline string getVisitDate() const { DARABONBA_PTR_GET_DEFAULT(visitDate_, "") };
      inline Data& setVisitDate(string visitDate) { DARABONBA_PTR_SET_VALUE(visitDate_, visitDate) };


      // visitId Field Functions 
      bool hasVisitId() const { return this->visitId_ != nullptr;};
      void deleteVisitId() { this->visitId_ = nullptr;};
      inline int64_t getVisitId() const { DARABONBA_PTR_GET_DEFAULT(visitId_, 0L) };
      inline Data& setVisitId(int64_t visitId) { DARABONBA_PTR_SET_VALUE(visitId_, visitId) };


      // visitTitle Field Functions 
      bool hasVisitTitle() const { return this->visitTitle_ != nullptr;};
      void deleteVisitTitle() { this->visitTitle_ = nullptr;};
      inline string getVisitTitle() const { DARABONBA_PTR_GET_DEFAULT(visitTitle_, "") };
      inline Data& setVisitTitle(string visitTitle) { DARABONBA_PTR_SET_VALUE(visitTitle_, visitTitle) };


      // visitType Field Functions 
      bool hasVisitType() const { return this->visitType_ != nullptr;};
      void deleteVisitType() { this->visitType_ = nullptr;};
      inline int32_t getVisitType() const { DARABONBA_PTR_GET_DEFAULT(visitType_, 0) };
      inline Data& setVisitType(int32_t visitType) { DARABONBA_PTR_SET_VALUE(visitType_, visitType) };


    protected:
      // The check-in time.
      shared_ptr<string> checkInTime_ {};
      // The RAM UID of the visitor.
      shared_ptr<int64_t> creatorId_ {};
      // The name of the visitor.
      shared_ptr<string> creatorName_ {};
      // The customer account.
      shared_ptr<string> customerAccount_ {};
      // The customer name.
      shared_ptr<string> customerName_ {};
      // The customer UID.
      shared_ptr<int64_t> customerUid_ {};
      // The ID of the note associated with this visit.
      shared_ptr<int64_t> evolveId_ {};
      // The time when the note is recorded.
      shared_ptr<string> evolveTime_ {};
      // The partner UID.
      shared_ptr<int64_t> partnerUid_ {};
      // The status of the visit note.
      // - 2: No note recorded.
      // - 3: Note recorded.
      shared_ptr<int32_t> status_ {};
      // The visit address.
      shared_ptr<string> visitAddress_ {};
      // The visit date.
      shared_ptr<string> visitDate_ {};
      // The visit ID.
      shared_ptr<int64_t> visitId_ {};
      // The visit title.
      shared_ptr<string> visitTitle_ {};
      // The visit scenario.
      shared_ptr<int32_t> visitType_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->total_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline VisitListResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline VisitListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<VisitListResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<VisitListResponseBody::Data>) };
    inline vector<VisitListResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<VisitListResponseBody::Data>) };
    inline VisitListResponseBody& setData(const vector<VisitListResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline VisitListResponseBody& setData(vector<VisitListResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline VisitListResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline VisitListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline VisitListResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // pageNo Field Functions 
    bool hasPageNo() const { return this->pageNo_ != nullptr;};
    void deletePageNo() { this->pageNo_ = nullptr;};
    inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
    inline VisitListResponseBody& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline VisitListResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline VisitListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // total Field Functions 
    bool hasTotal() const { return this->total_ != nullptr;};
    void deleteTotal() { this->total_ = nullptr;};
    inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
    inline VisitListResponseBody& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


  protected:
    // The details of the access denial. This parameter is returned when the RAM user does not have the required permissions.
    shared_ptr<string> accessDeniedDetail_ {};
    // The status code of the response. A value of 200 indicates success.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<vector<VisitListResponseBody::Data>> data_ {};
    // The HTTP status code returned by the API.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The result message.
    shared_ptr<string> message_ {};
    // The prompt message. This parameter is the same as Message.
    shared_ptr<string> msg_ {};
    // The page number.
    shared_ptr<int32_t> pageNo_ {};
    // The page size.
    shared_ptr<int32_t> pageSize_ {};
    // RequestId
    shared_ptr<string> requestId_ {};
    // The total number of entries.
    shared_ptr<int32_t> total_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
