// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OUTBOUNDQUERYRECORDLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_OUTBOUNDQUERYRECORDLISTRESPONSEBODY_HPP_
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
  class OutboundQueryRecordListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OutboundQueryRecordListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Msg, msg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, OutboundQueryRecordListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Msg, msg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    OutboundQueryRecordListResponseBody() = default ;
    OutboundQueryRecordListResponseBody(const OutboundQueryRecordListResponseBody &) = default ;
    OutboundQueryRecordListResponseBody(OutboundQueryRecordListResponseBody &&) = default ;
    OutboundQueryRecordListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OutboundQueryRecordListResponseBody() = default ;
    OutboundQueryRecordListResponseBody& operator=(const OutboundQueryRecordListResponseBody &) = default ;
    OutboundQueryRecordListResponseBody& operator=(OutboundQueryRecordListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
        DARABONBA_PTR_TO_JSON(Code, code_);
        DARABONBA_PTR_TO_JSON(Data, data_);
        DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
        DARABONBA_PTR_TO_JSON(Message, message_);
        DARABONBA_PTR_TO_JSON(Msg, msg_);
        DARABONBA_PTR_TO_JSON(PageInfo, pageInfo_);
        DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(RequestId, requestId_);
        DARABONBA_PTR_TO_JSON(Total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
        DARABONBA_PTR_FROM_JSON(Code, code_);
        DARABONBA_PTR_FROM_JSON(Data, data_);
        DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
        DARABONBA_PTR_FROM_JSON(Message, message_);
        DARABONBA_PTR_FROM_JSON(Msg, msg_);
        DARABONBA_PTR_FROM_JSON(PageInfo, pageInfo_);
        DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
        DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
        DARABONBA_PTR_FROM_JSON(Total, total_);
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
      class PageInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const PageInfo& obj) { 
          DARABONBA_PTR_TO_JSON(Page, page_);
          DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
          DARABONBA_PTR_TO_JSON(Total, total_);
        };
        friend void from_json(const Darabonba::Json& j, PageInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(Page, page_);
          DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
          DARABONBA_PTR_FROM_JSON(Total, total_);
        };
        PageInfo() = default ;
        PageInfo(const PageInfo &) = default ;
        PageInfo(PageInfo &&) = default ;
        PageInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~PageInfo() = default ;
        PageInfo& operator=(const PageInfo &) = default ;
        PageInfo& operator=(PageInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->page_ == nullptr
        && this->pageSize_ == nullptr && this->total_ == nullptr; };
        // page Field Functions 
        bool hasPage() const { return this->page_ != nullptr;};
        void deletePage() { this->page_ = nullptr;};
        inline int32_t getPage() const { DARABONBA_PTR_GET_DEFAULT(page_, 0) };
        inline PageInfo& setPage(int32_t page) { DARABONBA_PTR_SET_VALUE(page_, page) };


        // pageSize Field Functions 
        bool hasPageSize() const { return this->pageSize_ != nullptr;};
        void deletePageSize() { this->pageSize_ = nullptr;};
        inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
        inline PageInfo& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


        // total Field Functions 
        bool hasTotal() const { return this->total_ != nullptr;};
        void deleteTotal() { this->total_ = nullptr;};
        inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
        inline PageInfo& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


      protected:
        // The current page number.
        shared_ptr<int32_t> page_ {};
        // The number of entries per page.
        shared_ptr<int32_t> pageSize_ {};
        // The total number of entries.
        shared_ptr<int32_t> total_ {};
      };

      class DataItem : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const DataItem& obj) { 
          DARABONBA_PTR_TO_JSON(AsrText, asrText_);
          DARABONBA_PTR_TO_JSON(AsrTextShow, asrTextShow_);
          DARABONBA_PTR_TO_JSON(CallDuration, callDuration_);
          DARABONBA_PTR_TO_JSON(CallEndTime, callEndTime_);
          DARABONBA_PTR_TO_JSON(CallStartTime, callStartTime_);
          DARABONBA_PTR_TO_JSON(CallStatus, callStatus_);
          DARABONBA_PTR_TO_JSON(CallStatusName, callStatusName_);
          DARABONBA_PTR_TO_JSON(CallerName, callerName_);
          DARABONBA_PTR_TO_JSON(ContactName, contactName_);
          DARABONBA_PTR_TO_JSON(ContactPhone, contactPhone_);
          DARABONBA_PTR_TO_JSON(CtiId, ctiId_);
          DARABONBA_PTR_TO_JSON(CustomerAccountName, customerAccountName_);
          DARABONBA_PTR_TO_JSON(CustomerName, customerName_);
          DARABONBA_PTR_TO_JSON(CustomerUid, customerUid_);
          DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_TO_JSON(HasAsrText, hasAsrText_);
          DARABONBA_PTR_TO_JSON(HasRecording, hasRecording_);
          DARABONBA_PTR_TO_JSON(LeadName, leadName_);
          DARABONBA_PTR_TO_JSON(RecordingUrl, recordingUrl_);
          DARABONBA_PTR_TO_JSON(Summary, summary_);
        };
        friend void from_json(const Darabonba::Json& j, DataItem& obj) { 
          DARABONBA_PTR_FROM_JSON(AsrText, asrText_);
          DARABONBA_PTR_FROM_JSON(AsrTextShow, asrTextShow_);
          DARABONBA_PTR_FROM_JSON(CallDuration, callDuration_);
          DARABONBA_PTR_FROM_JSON(CallEndTime, callEndTime_);
          DARABONBA_PTR_FROM_JSON(CallStartTime, callStartTime_);
          DARABONBA_PTR_FROM_JSON(CallStatus, callStatus_);
          DARABONBA_PTR_FROM_JSON(CallStatusName, callStatusName_);
          DARABONBA_PTR_FROM_JSON(CallerName, callerName_);
          DARABONBA_PTR_FROM_JSON(ContactName, contactName_);
          DARABONBA_PTR_FROM_JSON(ContactPhone, contactPhone_);
          DARABONBA_PTR_FROM_JSON(CtiId, ctiId_);
          DARABONBA_PTR_FROM_JSON(CustomerAccountName, customerAccountName_);
          DARABONBA_PTR_FROM_JSON(CustomerName, customerName_);
          DARABONBA_PTR_FROM_JSON(CustomerUid, customerUid_);
          DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
          DARABONBA_PTR_FROM_JSON(HasAsrText, hasAsrText_);
          DARABONBA_PTR_FROM_JSON(HasRecording, hasRecording_);
          DARABONBA_PTR_FROM_JSON(LeadName, leadName_);
          DARABONBA_PTR_FROM_JSON(RecordingUrl, recordingUrl_);
          DARABONBA_PTR_FROM_JSON(Summary, summary_);
        };
        DataItem() = default ;
        DataItem(const DataItem &) = default ;
        DataItem(DataItem &&) = default ;
        DataItem(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~DataItem() = default ;
        DataItem& operator=(const DataItem &) = default ;
        DataItem& operator=(DataItem &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->asrText_ == nullptr
        && this->asrTextShow_ == nullptr && this->callDuration_ == nullptr && this->callEndTime_ == nullptr && this->callStartTime_ == nullptr && this->callStatus_ == nullptr
        && this->callStatusName_ == nullptr && this->callerName_ == nullptr && this->contactName_ == nullptr && this->contactPhone_ == nullptr && this->ctiId_ == nullptr
        && this->customerAccountName_ == nullptr && this->customerName_ == nullptr && this->customerUid_ == nullptr && this->gmtCreate_ == nullptr && this->hasAsrText_ == nullptr
        && this->hasRecording_ == nullptr && this->leadName_ == nullptr && this->recordingUrl_ == nullptr && this->summary_ == nullptr; };
        // asrText Field Functions 
        bool hasAsrText() const { return this->asrText_ != nullptr;};
        void deleteAsrText() { this->asrText_ = nullptr;};
        inline string getAsrText() const { DARABONBA_PTR_GET_DEFAULT(asrText_, "") };
        inline DataItem& setAsrText(string asrText) { DARABONBA_PTR_SET_VALUE(asrText_, asrText) };


        // asrTextShow Field Functions 
        bool hasAsrTextShow() const { return this->asrTextShow_ != nullptr;};
        void deleteAsrTextShow() { this->asrTextShow_ = nullptr;};
        inline string getAsrTextShow() const { DARABONBA_PTR_GET_DEFAULT(asrTextShow_, "") };
        inline DataItem& setAsrTextShow(string asrTextShow) { DARABONBA_PTR_SET_VALUE(asrTextShow_, asrTextShow) };


        // callDuration Field Functions 
        bool hasCallDuration() const { return this->callDuration_ != nullptr;};
        void deleteCallDuration() { this->callDuration_ = nullptr;};
        inline int64_t getCallDuration() const { DARABONBA_PTR_GET_DEFAULT(callDuration_, 0L) };
        inline DataItem& setCallDuration(int64_t callDuration) { DARABONBA_PTR_SET_VALUE(callDuration_, callDuration) };


        // callEndTime Field Functions 
        bool hasCallEndTime() const { return this->callEndTime_ != nullptr;};
        void deleteCallEndTime() { this->callEndTime_ = nullptr;};
        inline string getCallEndTime() const { DARABONBA_PTR_GET_DEFAULT(callEndTime_, "") };
        inline DataItem& setCallEndTime(string callEndTime) { DARABONBA_PTR_SET_VALUE(callEndTime_, callEndTime) };


        // callStartTime Field Functions 
        bool hasCallStartTime() const { return this->callStartTime_ != nullptr;};
        void deleteCallStartTime() { this->callStartTime_ = nullptr;};
        inline string getCallStartTime() const { DARABONBA_PTR_GET_DEFAULT(callStartTime_, "") };
        inline DataItem& setCallStartTime(string callStartTime) { DARABONBA_PTR_SET_VALUE(callStartTime_, callStartTime) };


        // callStatus Field Functions 
        bool hasCallStatus() const { return this->callStatus_ != nullptr;};
        void deleteCallStatus() { this->callStatus_ = nullptr;};
        inline int32_t getCallStatus() const { DARABONBA_PTR_GET_DEFAULT(callStatus_, 0) };
        inline DataItem& setCallStatus(int32_t callStatus) { DARABONBA_PTR_SET_VALUE(callStatus_, callStatus) };


        // callStatusName Field Functions 
        bool hasCallStatusName() const { return this->callStatusName_ != nullptr;};
        void deleteCallStatusName() { this->callStatusName_ = nullptr;};
        inline string getCallStatusName() const { DARABONBA_PTR_GET_DEFAULT(callStatusName_, "") };
        inline DataItem& setCallStatusName(string callStatusName) { DARABONBA_PTR_SET_VALUE(callStatusName_, callStatusName) };


        // callerName Field Functions 
        bool hasCallerName() const { return this->callerName_ != nullptr;};
        void deleteCallerName() { this->callerName_ = nullptr;};
        inline string getCallerName() const { DARABONBA_PTR_GET_DEFAULT(callerName_, "") };
        inline DataItem& setCallerName(string callerName) { DARABONBA_PTR_SET_VALUE(callerName_, callerName) };


        // contactName Field Functions 
        bool hasContactName() const { return this->contactName_ != nullptr;};
        void deleteContactName() { this->contactName_ = nullptr;};
        inline string getContactName() const { DARABONBA_PTR_GET_DEFAULT(contactName_, "") };
        inline DataItem& setContactName(string contactName) { DARABONBA_PTR_SET_VALUE(contactName_, contactName) };


        // contactPhone Field Functions 
        bool hasContactPhone() const { return this->contactPhone_ != nullptr;};
        void deleteContactPhone() { this->contactPhone_ = nullptr;};
        inline string getContactPhone() const { DARABONBA_PTR_GET_DEFAULT(contactPhone_, "") };
        inline DataItem& setContactPhone(string contactPhone) { DARABONBA_PTR_SET_VALUE(contactPhone_, contactPhone) };


        // ctiId Field Functions 
        bool hasCtiId() const { return this->ctiId_ != nullptr;};
        void deleteCtiId() { this->ctiId_ = nullptr;};
        inline string getCtiId() const { DARABONBA_PTR_GET_DEFAULT(ctiId_, "") };
        inline DataItem& setCtiId(string ctiId) { DARABONBA_PTR_SET_VALUE(ctiId_, ctiId) };


        // customerAccountName Field Functions 
        bool hasCustomerAccountName() const { return this->customerAccountName_ != nullptr;};
        void deleteCustomerAccountName() { this->customerAccountName_ = nullptr;};
        inline string getCustomerAccountName() const { DARABONBA_PTR_GET_DEFAULT(customerAccountName_, "") };
        inline DataItem& setCustomerAccountName(string customerAccountName) { DARABONBA_PTR_SET_VALUE(customerAccountName_, customerAccountName) };


        // customerName Field Functions 
        bool hasCustomerName() const { return this->customerName_ != nullptr;};
        void deleteCustomerName() { this->customerName_ = nullptr;};
        inline string getCustomerName() const { DARABONBA_PTR_GET_DEFAULT(customerName_, "") };
        inline DataItem& setCustomerName(string customerName) { DARABONBA_PTR_SET_VALUE(customerName_, customerName) };


        // customerUid Field Functions 
        bool hasCustomerUid() const { return this->customerUid_ != nullptr;};
        void deleteCustomerUid() { this->customerUid_ = nullptr;};
        inline string getCustomerUid() const { DARABONBA_PTR_GET_DEFAULT(customerUid_, "") };
        inline DataItem& setCustomerUid(string customerUid) { DARABONBA_PTR_SET_VALUE(customerUid_, customerUid) };


        // gmtCreate Field Functions 
        bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
        void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
        inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
        inline DataItem& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


        // hasAsrText Field Functions 
        bool hasHasAsrText() const { return this->hasAsrText_ != nullptr;};
        void deleteHasAsrText() { this->hasAsrText_ = nullptr;};
        inline bool getHasAsrText() const { DARABONBA_PTR_GET_DEFAULT(hasAsrText_, false) };
        inline DataItem& setHasAsrText(bool hasAsrText) { DARABONBA_PTR_SET_VALUE(hasAsrText_, hasAsrText) };


        // hasRecording Field Functions 
        bool hasHasRecording() const { return this->hasRecording_ != nullptr;};
        void deleteHasRecording() { this->hasRecording_ = nullptr;};
        inline bool getHasRecording() const { DARABONBA_PTR_GET_DEFAULT(hasRecording_, false) };
        inline DataItem& setHasRecording(bool hasRecording) { DARABONBA_PTR_SET_VALUE(hasRecording_, hasRecording) };


        // leadName Field Functions 
        bool hasLeadName() const { return this->leadName_ != nullptr;};
        void deleteLeadName() { this->leadName_ = nullptr;};
        inline string getLeadName() const { DARABONBA_PTR_GET_DEFAULT(leadName_, "") };
        inline DataItem& setLeadName(string leadName) { DARABONBA_PTR_SET_VALUE(leadName_, leadName) };


        // recordingUrl Field Functions 
        bool hasRecordingUrl() const { return this->recordingUrl_ != nullptr;};
        void deleteRecordingUrl() { this->recordingUrl_ = nullptr;};
        inline string getRecordingUrl() const { DARABONBA_PTR_GET_DEFAULT(recordingUrl_, "") };
        inline DataItem& setRecordingUrl(string recordingUrl) { DARABONBA_PTR_SET_VALUE(recordingUrl_, recordingUrl) };


        // summary Field Functions 
        bool hasSummary() const { return this->summary_ != nullptr;};
        void deleteSummary() { this->summary_ = nullptr;};
        inline string getSummary() const { DARABONBA_PTR_GET_DEFAULT(summary_, "") };
        inline DataItem& setSummary(string summary) { DARABONBA_PTR_SET_VALUE(summary_, summary) };


      protected:
        // The content of the ASR transcript.
        shared_ptr<string> asrText_ {};
        // The display content of the ASR transcript. It is a JSON array string concatenated sentence by sentence according to the speaker, such as ["Partner: xxx", "Customer: yyy"].
        shared_ptr<string> asrTextShow_ {};
        // The duration of the call, in seconds.
        shared_ptr<int64_t> callDuration_ {};
        // The end time of the call. Format: yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> callEndTime_ {};
        // The start time of the call. Format: yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> callStartTime_ {};
        // The call status. Valid values:
        // - 1: Waiting for answer.
        // - 2: Connecting.
        // - 3: Call completed.
        // - 4: No answer.
        // - 5: Rejected.
        // - 6: Call failed.
        // - 7: Canceled by agent.
        shared_ptr<int32_t> callStatus_ {};
        // The Chinese name of the call status.
        shared_ptr<string> callStatusName_ {};
        // The name of the caller.
        shared_ptr<string> callerName_ {};
        // The name of the contact. The name is masked by retaining the first character and replacing the remaining characters with asterisks (*).
        shared_ptr<string> contactName_ {};
        // The contact phone number. The phone number is masked by retaining only the last four digits.
        shared_ptr<string> contactPhone_ {};
        // The unique identifier of the CTI call.
        shared_ptr<string> ctiId_ {};
        // The name of the customer account. The name is masked by retaining only the last four characters.
        shared_ptr<string> customerAccountName_ {};
        // The name of the customer.
        shared_ptr<string> customerName_ {};
        // The UID of the customer. The UID is masked by retaining only the last four digits.
        shared_ptr<string> customerUid_ {};
        // The time when the record was created. Format: yyyy-MM-dd HH:mm:ss.
        shared_ptr<string> gmtCreate_ {};
        // Indicates whether an ASR transcript is available.
        shared_ptr<bool> hasAsrText_ {};
        // Indicates whether a recording is available.
        shared_ptr<bool> hasRecording_ {};
        // The name of the lead.
        shared_ptr<string> leadName_ {};
        // The signed URL for recording playback. The URL is valid for 2 hours.
        shared_ptr<string> recordingUrl_ {};
        // The summary of the call.
        shared_ptr<string> summary_ {};
      };

      virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->pageInfo_ == nullptr && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->total_ == nullptr; };
      // accessDeniedDetail Field Functions 
      bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
      void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
      inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
      inline Data& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


      // code Field Functions 
      bool hasCode() const { return this->code_ != nullptr;};
      void deleteCode() { this->code_ = nullptr;};
      inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
      inline Data& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


      // data Field Functions 
      bool hasData() const { return this->data_ != nullptr;};
      void deleteData() { this->data_ = nullptr;};
      inline const vector<Data::DataItem> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<Data::DataItem>) };
      inline vector<Data::DataItem> getData() { DARABONBA_PTR_GET(data_, vector<Data::DataItem>) };
      inline Data& setData(const vector<Data::DataItem> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
      inline Data& setData(vector<Data::DataItem> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


      // httpStatusCode Field Functions 
      bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
      void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
      inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
      inline Data& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


      // message Field Functions 
      bool hasMessage() const { return this->message_ != nullptr;};
      void deleteMessage() { this->message_ = nullptr;};
      inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
      inline Data& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


      // msg Field Functions 
      bool hasMsg() const { return this->msg_ != nullptr;};
      void deleteMsg() { this->msg_ = nullptr;};
      inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
      inline Data& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


      // pageInfo Field Functions 
      bool hasPageInfo() const { return this->pageInfo_ != nullptr;};
      void deletePageInfo() { this->pageInfo_ = nullptr;};
      inline const Data::PageInfo & getPageInfo() const { DARABONBA_PTR_GET_CONST(pageInfo_, Data::PageInfo) };
      inline Data::PageInfo getPageInfo() { DARABONBA_PTR_GET(pageInfo_, Data::PageInfo) };
      inline Data& setPageInfo(const Data::PageInfo & pageInfo) { DARABONBA_PTR_SET_VALUE(pageInfo_, pageInfo) };
      inline Data& setPageInfo(Data::PageInfo && pageInfo) { DARABONBA_PTR_SET_RVALUE(pageInfo_, pageInfo) };


      // pageNo Field Functions 
      bool hasPageNo() const { return this->pageNo_ != nullptr;};
      void deletePageNo() { this->pageNo_ = nullptr;};
      inline int32_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0) };
      inline Data& setPageNo(int32_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
      inline Data& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // requestId Field Functions 
      bool hasRequestId() const { return this->requestId_ != nullptr;};
      void deleteRequestId() { this->requestId_ = nullptr;};
      inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
      inline Data& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int32_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0) };
      inline Data& setTotal(int32_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // The detailed information about access denial returned when the RAM user does not have the required permissions in the POP API response.
      shared_ptr<string> accessDeniedDetail_ {};
      // The return code. A value of 200 indicates success.
      shared_ptr<string> code_ {};
      // The list of outbound call records.
      shared_ptr<vector<Data::DataItem>> data_ {};
      // The HTTP status code used in the response of the POP API.
      shared_ptr<int32_t> httpStatusCode_ {};
      // The message. This is a compatibility field.
      shared_ptr<string> message_ {};
      // The message.
      shared_ptr<string> msg_ {};
      // The pagination information compatible with the legacy fenxiao-service API.
      shared_ptr<Data::PageInfo> pageInfo_ {};
      // The current page number.
      shared_ptr<int32_t> pageNo_ {};
      // The number of entries per page.
      shared_ptr<int32_t> pageSize_ {};
      // The request ID.
      shared_ptr<string> requestId_ {};
      // The total number of records.
      shared_ptr<int32_t> total_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->requestId_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline OutboundQueryRecordListResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline OutboundQueryRecordListResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const OutboundQueryRecordListResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, OutboundQueryRecordListResponseBody::Data) };
    inline OutboundQueryRecordListResponseBody::Data getData() { DARABONBA_PTR_GET(data_, OutboundQueryRecordListResponseBody::Data) };
    inline OutboundQueryRecordListResponseBody& setData(const OutboundQueryRecordListResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline OutboundQueryRecordListResponseBody& setData(OutboundQueryRecordListResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline OutboundQueryRecordListResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline OutboundQueryRecordListResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline OutboundQueryRecordListResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline OutboundQueryRecordListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The detailed information about access denial returned when the RAM user does not have the required permissions in the POP API response.
    shared_ptr<string> accessDeniedDetail_ {};
    // The return code. A value of 200 indicates success.
    shared_ptr<string> code_ {};
    // The paginated result of outbound call records.
    shared_ptr<OutboundQueryRecordListResponseBody::Data> data_ {};
    // The HTTP status code used in the response of the POP API.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The message. This is a compatibility field.
    shared_ptr<string> message_ {};
    // The message.
    shared_ptr<string> msg_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
