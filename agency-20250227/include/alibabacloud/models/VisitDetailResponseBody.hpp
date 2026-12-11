// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VISITDETAILRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_VISITDETAILRESPONSEBODY_HPP_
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
  class VisitDetailResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VisitDetailResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Msg, msg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, VisitDetailResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Msg, msg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    VisitDetailResponseBody() = default ;
    VisitDetailResponseBody(const VisitDetailResponseBody &) = default ;
    VisitDetailResponseBody(VisitDetailResponseBody &&) = default ;
    VisitDetailResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VisitDetailResponseBody() = default ;
    VisitDetailResponseBody& operator=(const VisitDetailResponseBody &) = default ;
    VisitDetailResponseBody& operator=(VisitDetailResponseBody &&) = default ;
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
        DARABONBA_PTR_TO_JSON(NoteList, noteList_);
        DARABONBA_PTR_TO_JSON(PartnerUid, partnerUid_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(VisitAddress, visitAddress_);
        DARABONBA_PTR_TO_JSON(VisitDate, visitDate_);
        DARABONBA_PTR_TO_JSON(VisitId, visitId_);
        DARABONBA_PTR_TO_JSON(VisitTitle, visitTitle_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CheckInTime, checkInTime_);
        DARABONBA_PTR_FROM_JSON(CreatorId, creatorId_);
        DARABONBA_PTR_FROM_JSON(CreatorName, creatorName_);
        DARABONBA_PTR_FROM_JSON(CustomerAccount, customerAccount_);
        DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
        DARABONBA_PTR_FROM_JSON(CustomerUid, customerUid_);
        DARABONBA_PTR_FROM_JSON(NoteList, noteList_);
        DARABONBA_PTR_FROM_JSON(PartnerUid, partnerUid_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(VisitAddress, visitAddress_);
        DARABONBA_PTR_FROM_JSON(VisitDate, visitDate_);
        DARABONBA_PTR_FROM_JSON(VisitId, visitId_);
        DARABONBA_PTR_FROM_JSON(VisitTitle, visitTitle_);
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
      class NoteList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const NoteList& obj) { 
          DARABONBA_PTR_TO_JSON(BizProgress, bizProgress_);
          DARABONBA_PTR_TO_JSON(Contacts, contacts_);
          DARABONBA_PTR_TO_JSON(NoteId, noteId_);
          DARABONBA_PTR_TO_JSON(NoteTime, noteTime_);
          DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
          DARABONBA_PTR_TO_JSON(PushPlan, pushPlan_);
        };
        friend void from_json(const Darabonba::Json& j, NoteList& obj) { 
          DARABONBA_PTR_FROM_JSON(BizProgress, bizProgress_);
          DARABONBA_PTR_FROM_JSON(Contacts, contacts_);
          DARABONBA_PTR_FROM_JSON(NoteId, noteId_);
          DARABONBA_PTR_FROM_JSON(NoteTime, noteTime_);
          DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
          DARABONBA_PTR_FROM_JSON(PushPlan, pushPlan_);
        };
        NoteList() = default ;
        NoteList(const NoteList &) = default ;
        NoteList(NoteList &&) = default ;
        NoteList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~NoteList() = default ;
        NoteList& operator=(const NoteList &) = default ;
        NoteList& operator=(NoteList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->bizProgress_ == nullptr
        && this->contacts_ == nullptr && this->noteId_ == nullptr && this->noteTime_ == nullptr && this->phoneNumber_ == nullptr && this->pushPlan_ == nullptr; };
        // bizProgress Field Functions 
        bool hasBizProgress() const { return this->bizProgress_ != nullptr;};
        void deleteBizProgress() { this->bizProgress_ = nullptr;};
        inline string getBizProgress() const { DARABONBA_PTR_GET_DEFAULT(bizProgress_, "") };
        inline NoteList& setBizProgress(string bizProgress) { DARABONBA_PTR_SET_VALUE(bizProgress_, bizProgress) };


        // contacts Field Functions 
        bool hasContacts() const { return this->contacts_ != nullptr;};
        void deleteContacts() { this->contacts_ = nullptr;};
        inline string getContacts() const { DARABONBA_PTR_GET_DEFAULT(contacts_, "") };
        inline NoteList& setContacts(string contacts) { DARABONBA_PTR_SET_VALUE(contacts_, contacts) };


        // noteId Field Functions 
        bool hasNoteId() const { return this->noteId_ != nullptr;};
        void deleteNoteId() { this->noteId_ = nullptr;};
        inline string getNoteId() const { DARABONBA_PTR_GET_DEFAULT(noteId_, "") };
        inline NoteList& setNoteId(string noteId) { DARABONBA_PTR_SET_VALUE(noteId_, noteId) };


        // noteTime Field Functions 
        bool hasNoteTime() const { return this->noteTime_ != nullptr;};
        void deleteNoteTime() { this->noteTime_ = nullptr;};
        inline string getNoteTime() const { DARABONBA_PTR_GET_DEFAULT(noteTime_, "") };
        inline NoteList& setNoteTime(string noteTime) { DARABONBA_PTR_SET_VALUE(noteTime_, noteTime) };


        // phoneNumber Field Functions 
        bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
        void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
        inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
        inline NoteList& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


        // pushPlan Field Functions 
        bool hasPushPlan() const { return this->pushPlan_ != nullptr;};
        void deletePushPlan() { this->pushPlan_ = nullptr;};
        inline string getPushPlan() const { DARABONBA_PTR_GET_DEFAULT(pushPlan_, "") };
        inline NoteList& setPushPlan(string pushPlan) { DARABONBA_PTR_SET_VALUE(pushPlan_, pushPlan) };


      protected:
        // The business progress.
        shared_ptr<string> bizProgress_ {};
        // The contact.
        shared_ptr<string> contacts_ {};
        // The ID of the note.
        shared_ptr<string> noteId_ {};
        // The time when the note was created.
        shared_ptr<string> noteTime_ {};
        // The phone number.
        shared_ptr<string> phoneNumber_ {};
        // The plan for the next step.
        shared_ptr<string> pushPlan_ {};
      };

      virtual bool empty() const override { return this->checkInTime_ == nullptr
        && this->creatorId_ == nullptr && this->creatorName_ == nullptr && this->customerAccount_ == nullptr && this->customerName_ == nullptr && this->customerUid_ == nullptr
        && this->noteList_ == nullptr && this->partnerUid_ == nullptr && this->status_ == nullptr && this->visitAddress_ == nullptr && this->visitDate_ == nullptr
        && this->visitId_ == nullptr && this->visitTitle_ == nullptr; };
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


      // noteList Field Functions 
      bool hasNoteList() const { return this->noteList_ != nullptr;};
      void deleteNoteList() { this->noteList_ = nullptr;};
      inline const vector<Data::NoteList> & getNoteList() const { DARABONBA_PTR_GET_CONST(noteList_, vector<Data::NoteList>) };
      inline vector<Data::NoteList> getNoteList() { DARABONBA_PTR_GET(noteList_, vector<Data::NoteList>) };
      inline Data& setNoteList(const vector<Data::NoteList> & noteList) { DARABONBA_PTR_SET_VALUE(noteList_, noteList) };
      inline Data& setNoteList(vector<Data::NoteList> && noteList) { DARABONBA_PTR_SET_RVALUE(noteList_, noteList) };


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


    protected:
      // The check-in time.
      shared_ptr<string> checkInTime_ {};
      // The RAM UID of the visitor.
      shared_ptr<int64_t> creatorId_ {};
      // The name of the visitor.
      shared_ptr<string> creatorName_ {};
      // The account of the customer.
      shared_ptr<string> customerAccount_ {};
      // The name of the customer.
      shared_ptr<string> customerName_ {};
      // The UID of the customer.
      shared_ptr<int64_t> customerUid_ {};
      // The list of visit notes. This list is retrieved from the Devata visit basic service and is empty if the query fails.
      shared_ptr<vector<Data::NoteList>> noteList_ {};
      // The UID of the primary account of the partner to which the customer belongs.
      shared_ptr<int64_t> partnerUid_ {};
      // The status of the visit note. Valid values:
      // - 2: Pending recording.
      // - 3: Recorded.
      shared_ptr<int32_t> status_ {};
      // The address of the visit.
      shared_ptr<string> visitAddress_ {};
      // The date of the visit.
      shared_ptr<string> visitDate_ {};
      // The visit ID.
      shared_ptr<int64_t> visitId_ {};
      // The title of the visit.
      shared_ptr<string> visitTitle_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->requestId_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline VisitDetailResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline VisitDetailResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const VisitDetailResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, VisitDetailResponseBody::Data) };
    inline VisitDetailResponseBody::Data getData() { DARABONBA_PTR_GET(data_, VisitDetailResponseBody::Data) };
    inline VisitDetailResponseBody& setData(const VisitDetailResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline VisitDetailResponseBody& setData(VisitDetailResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline VisitDetailResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline VisitDetailResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline VisitDetailResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline VisitDetailResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of the access denial. This parameter is returned by the POP API when the RAM user does not have the required permissions.
    shared_ptr<string> accessDeniedDetail_ {};
    // The status code.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<VisitDetailResponseBody::Data> data_ {};
    // The HTTP status code returned by the POP API.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The prompt message.
    shared_ptr<string> message_ {};
    // The prompt message. This parameter is the same as Message.
    shared_ptr<string> msg_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
