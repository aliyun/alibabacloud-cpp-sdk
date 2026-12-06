// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYRCSSENDRECORDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYRCSSENDRECORDSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class QueryRCSSendRecordsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryRCSSendRecordsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, QueryRCSSendRecordsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    QueryRCSSendRecordsResponseBody() = default ;
    QueryRCSSendRecordsResponseBody(const QueryRCSSendRecordsResponseBody &) = default ;
    QueryRCSSendRecordsResponseBody(QueryRCSSendRecordsResponseBody &&) = default ;
    QueryRCSSendRecordsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryRCSSendRecordsResponseBody() = default ;
    QueryRCSSendRecordsResponseBody& operator=(const QueryRCSSendRecordsResponseBody &) = default ;
    QueryRCSSendRecordsResponseBody& operator=(QueryRCSSendRecordsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(List, list_);
        DARABONBA_PTR_TO_JSON(PageNo, pageNo_);
        DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
        DARABONBA_PTR_TO_JSON(Total, total_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(List, list_);
        DARABONBA_PTR_FROM_JSON(PageNo, pageNo_);
        DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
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
      class List : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const List& obj) { 
          DARABONBA_PTR_TO_JSON(BizId, bizId_);
          DARABONBA_PTR_TO_JSON(Content, content_);
          DARABONBA_PTR_TO_JSON(ErrCode, errCode_);
          DARABONBA_PTR_TO_JSON(FallbackBizId, fallbackBizId_);
          DARABONBA_PTR_TO_JSON(FallbackStatus, fallbackStatus_);
          DARABONBA_PTR_TO_JSON(FallbackType, fallbackType_);
          DARABONBA_PTR_TO_JSON(InReplyToRcsId, inReplyToRcsId_);
          DARABONBA_PTR_TO_JSON(OutId, outId_);
          DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
          DARABONBA_PTR_TO_JSON(RcsId, rcsId_);
          DARABONBA_PTR_TO_JSON(RcsSize, rcsSize_);
          DARABONBA_PTR_TO_JSON(RcsTemplateCode, rcsTemplateCode_);
          DARABONBA_PTR_TO_JSON(RcsTemplateFormat, rcsTemplateFormat_);
          DARABONBA_PTR_TO_JSON(ReadStatus, readStatus_);
          DARABONBA_PTR_TO_JSON(ReadTime, readTime_);
          DARABONBA_PTR_TO_JSON(ReportTime, reportTime_);
          DARABONBA_PTR_TO_JSON(SendStatus, sendStatus_);
          DARABONBA_PTR_TO_JSON(SendTime, sendTime_);
          DARABONBA_PTR_TO_JSON(SendType, sendType_);
          DARABONBA_PTR_TO_JSON(SignName, signName_);
        };
        friend void from_json(const Darabonba::Json& j, List& obj) { 
          DARABONBA_PTR_FROM_JSON(BizId, bizId_);
          DARABONBA_PTR_FROM_JSON(Content, content_);
          DARABONBA_PTR_FROM_JSON(ErrCode, errCode_);
          DARABONBA_PTR_FROM_JSON(FallbackBizId, fallbackBizId_);
          DARABONBA_PTR_FROM_JSON(FallbackStatus, fallbackStatus_);
          DARABONBA_PTR_FROM_JSON(FallbackType, fallbackType_);
          DARABONBA_PTR_FROM_JSON(InReplyToRcsId, inReplyToRcsId_);
          DARABONBA_PTR_FROM_JSON(OutId, outId_);
          DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
          DARABONBA_PTR_FROM_JSON(RcsId, rcsId_);
          DARABONBA_PTR_FROM_JSON(RcsSize, rcsSize_);
          DARABONBA_PTR_FROM_JSON(RcsTemplateCode, rcsTemplateCode_);
          DARABONBA_PTR_FROM_JSON(RcsTemplateFormat, rcsTemplateFormat_);
          DARABONBA_PTR_FROM_JSON(ReadStatus, readStatus_);
          DARABONBA_PTR_FROM_JSON(ReadTime, readTime_);
          DARABONBA_PTR_FROM_JSON(ReportTime, reportTime_);
          DARABONBA_PTR_FROM_JSON(SendStatus, sendStatus_);
          DARABONBA_PTR_FROM_JSON(SendTime, sendTime_);
          DARABONBA_PTR_FROM_JSON(SendType, sendType_);
          DARABONBA_PTR_FROM_JSON(SignName, signName_);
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
        virtual bool empty() const override { return this->bizId_ == nullptr
        && this->content_ == nullptr && this->errCode_ == nullptr && this->fallbackBizId_ == nullptr && this->fallbackStatus_ == nullptr && this->fallbackType_ == nullptr
        && this->inReplyToRcsId_ == nullptr && this->outId_ == nullptr && this->phoneNumber_ == nullptr && this->rcsId_ == nullptr && this->rcsSize_ == nullptr
        && this->rcsTemplateCode_ == nullptr && this->rcsTemplateFormat_ == nullptr && this->readStatus_ == nullptr && this->readTime_ == nullptr && this->reportTime_ == nullptr
        && this->sendStatus_ == nullptr && this->sendTime_ == nullptr && this->sendType_ == nullptr && this->signName_ == nullptr; };
        // bizId Field Functions 
        bool hasBizId() const { return this->bizId_ != nullptr;};
        void deleteBizId() { this->bizId_ = nullptr;};
        inline int64_t getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, 0L) };
        inline List& setBizId(int64_t bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


        // content Field Functions 
        bool hasContent() const { return this->content_ != nullptr;};
        void deleteContent() { this->content_ = nullptr;};
        inline string getContent() const { DARABONBA_PTR_GET_DEFAULT(content_, "") };
        inline List& setContent(string content) { DARABONBA_PTR_SET_VALUE(content_, content) };


        // errCode Field Functions 
        bool hasErrCode() const { return this->errCode_ != nullptr;};
        void deleteErrCode() { this->errCode_ = nullptr;};
        inline string getErrCode() const { DARABONBA_PTR_GET_DEFAULT(errCode_, "") };
        inline List& setErrCode(string errCode) { DARABONBA_PTR_SET_VALUE(errCode_, errCode) };


        // fallbackBizId Field Functions 
        bool hasFallbackBizId() const { return this->fallbackBizId_ != nullptr;};
        void deleteFallbackBizId() { this->fallbackBizId_ = nullptr;};
        inline string getFallbackBizId() const { DARABONBA_PTR_GET_DEFAULT(fallbackBizId_, "") };
        inline List& setFallbackBizId(string fallbackBizId) { DARABONBA_PTR_SET_VALUE(fallbackBizId_, fallbackBizId) };


        // fallbackStatus Field Functions 
        bool hasFallbackStatus() const { return this->fallbackStatus_ != nullptr;};
        void deleteFallbackStatus() { this->fallbackStatus_ = nullptr;};
        inline string getFallbackStatus() const { DARABONBA_PTR_GET_DEFAULT(fallbackStatus_, "") };
        inline List& setFallbackStatus(string fallbackStatus) { DARABONBA_PTR_SET_VALUE(fallbackStatus_, fallbackStatus) };


        // fallbackType Field Functions 
        bool hasFallbackType() const { return this->fallbackType_ != nullptr;};
        void deleteFallbackType() { this->fallbackType_ = nullptr;};
        inline string getFallbackType() const { DARABONBA_PTR_GET_DEFAULT(fallbackType_, "") };
        inline List& setFallbackType(string fallbackType) { DARABONBA_PTR_SET_VALUE(fallbackType_, fallbackType) };


        // inReplyToRcsId Field Functions 
        bool hasInReplyToRcsId() const { return this->inReplyToRcsId_ != nullptr;};
        void deleteInReplyToRcsId() { this->inReplyToRcsId_ = nullptr;};
        inline string getInReplyToRcsId() const { DARABONBA_PTR_GET_DEFAULT(inReplyToRcsId_, "") };
        inline List& setInReplyToRcsId(string inReplyToRcsId) { DARABONBA_PTR_SET_VALUE(inReplyToRcsId_, inReplyToRcsId) };


        // outId Field Functions 
        bool hasOutId() const { return this->outId_ != nullptr;};
        void deleteOutId() { this->outId_ = nullptr;};
        inline string getOutId() const { DARABONBA_PTR_GET_DEFAULT(outId_, "") };
        inline List& setOutId(string outId) { DARABONBA_PTR_SET_VALUE(outId_, outId) };


        // phoneNumber Field Functions 
        bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
        void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
        inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
        inline List& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


        // rcsId Field Functions 
        bool hasRcsId() const { return this->rcsId_ != nullptr;};
        void deleteRcsId() { this->rcsId_ = nullptr;};
        inline string getRcsId() const { DARABONBA_PTR_GET_DEFAULT(rcsId_, "") };
        inline List& setRcsId(string rcsId) { DARABONBA_PTR_SET_VALUE(rcsId_, rcsId) };


        // rcsSize Field Functions 
        bool hasRcsSize() const { return this->rcsSize_ != nullptr;};
        void deleteRcsSize() { this->rcsSize_ = nullptr;};
        inline int64_t getRcsSize() const { DARABONBA_PTR_GET_DEFAULT(rcsSize_, 0L) };
        inline List& setRcsSize(int64_t rcsSize) { DARABONBA_PTR_SET_VALUE(rcsSize_, rcsSize) };


        // rcsTemplateCode Field Functions 
        bool hasRcsTemplateCode() const { return this->rcsTemplateCode_ != nullptr;};
        void deleteRcsTemplateCode() { this->rcsTemplateCode_ = nullptr;};
        inline string getRcsTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(rcsTemplateCode_, "") };
        inline List& setRcsTemplateCode(string rcsTemplateCode) { DARABONBA_PTR_SET_VALUE(rcsTemplateCode_, rcsTemplateCode) };


        // rcsTemplateFormat Field Functions 
        bool hasRcsTemplateFormat() const { return this->rcsTemplateFormat_ != nullptr;};
        void deleteRcsTemplateFormat() { this->rcsTemplateFormat_ = nullptr;};
        inline string getRcsTemplateFormat() const { DARABONBA_PTR_GET_DEFAULT(rcsTemplateFormat_, "") };
        inline List& setRcsTemplateFormat(string rcsTemplateFormat) { DARABONBA_PTR_SET_VALUE(rcsTemplateFormat_, rcsTemplateFormat) };


        // readStatus Field Functions 
        bool hasReadStatus() const { return this->readStatus_ != nullptr;};
        void deleteReadStatus() { this->readStatus_ = nullptr;};
        inline string getReadStatus() const { DARABONBA_PTR_GET_DEFAULT(readStatus_, "") };
        inline List& setReadStatus(string readStatus) { DARABONBA_PTR_SET_VALUE(readStatus_, readStatus) };


        // readTime Field Functions 
        bool hasReadTime() const { return this->readTime_ != nullptr;};
        void deleteReadTime() { this->readTime_ = nullptr;};
        inline string getReadTime() const { DARABONBA_PTR_GET_DEFAULT(readTime_, "") };
        inline List& setReadTime(string readTime) { DARABONBA_PTR_SET_VALUE(readTime_, readTime) };


        // reportTime Field Functions 
        bool hasReportTime() const { return this->reportTime_ != nullptr;};
        void deleteReportTime() { this->reportTime_ = nullptr;};
        inline string getReportTime() const { DARABONBA_PTR_GET_DEFAULT(reportTime_, "") };
        inline List& setReportTime(string reportTime) { DARABONBA_PTR_SET_VALUE(reportTime_, reportTime) };


        // sendStatus Field Functions 
        bool hasSendStatus() const { return this->sendStatus_ != nullptr;};
        void deleteSendStatus() { this->sendStatus_ = nullptr;};
        inline string getSendStatus() const { DARABONBA_PTR_GET_DEFAULT(sendStatus_, "") };
        inline List& setSendStatus(string sendStatus) { DARABONBA_PTR_SET_VALUE(sendStatus_, sendStatus) };


        // sendTime Field Functions 
        bool hasSendTime() const { return this->sendTime_ != nullptr;};
        void deleteSendTime() { this->sendTime_ = nullptr;};
        inline string getSendTime() const { DARABONBA_PTR_GET_DEFAULT(sendTime_, "") };
        inline List& setSendTime(string sendTime) { DARABONBA_PTR_SET_VALUE(sendTime_, sendTime) };


        // sendType Field Functions 
        bool hasSendType() const { return this->sendType_ != nullptr;};
        void deleteSendType() { this->sendType_ = nullptr;};
        inline string getSendType() const { DARABONBA_PTR_GET_DEFAULT(sendType_, "") };
        inline List& setSendType(string sendType) { DARABONBA_PTR_SET_VALUE(sendType_, sendType) };


        // signName Field Functions 
        bool hasSignName() const { return this->signName_ != nullptr;};
        void deleteSignName() { this->signName_ = nullptr;};
        inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
        inline List& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


      protected:
        // The ID of the send receipt, which is the send serial number.
        shared_ptr<int64_t> bizId_ {};
        // The content of the message.
        shared_ptr<string> content_ {};
        // The error code for send exceptions.
        shared_ptr<string> errCode_ {};
        // The serial number of the fallback SMS product.
        shared_ptr<string> fallbackBizId_ {};
        // The fallback status. Valid values: NOT_SET, NOT_ENTERED, NO_NEED, SPECIFIC_EXCEPTION, TIMEOUT, SUCCESS, FAILED, and IN_PROGRESS.
        shared_ptr<string> fallbackStatus_ {};
        // The type of the fallback SMS product. Valid values: CARD, DIGITAL_SMS, and SMS.
        shared_ptr<string> fallbackType_ {};
        // The ID of the 5G message being replied to. This value is NULL for proactively sent messages.
        shared_ptr<string> inReplyToRcsId_ {};
        // The custom serial number passed during sending.
        shared_ptr<string> outId_ {};
        // The mobile phone number.
        shared_ptr<string> phoneNumber_ {};
        // The globally unique ID of the 5G message.
        shared_ptr<string> rcsId_ {};
        // The number of messages. For text messages, every 210 bytes are counted as one message. For rich media messages, each request is counted as one message regardless of the content size.
        shared_ptr<int64_t> rcsSize_ {};
        // The code of the template used for the message.
        shared_ptr<string> rcsTemplateCode_ {};
        // The format of the template used for the message. Valid values: PLAIN_TEXT and MULTIMEDIA.
        shared_ptr<string> rcsTemplateFormat_ {};
        // The read status. Valid values: UNKNOWN and READ.
        shared_ptr<string> readStatus_ {};
        // The time when the message was read.
        shared_ptr<string> readTime_ {};
        // The time when the delivery report was received.
        shared_ptr<string> reportTime_ {};
        // The send status. Valid values: SENDING, SEND_SUCCESS, and SEND_FAILED.
        shared_ptr<string> sendStatus_ {};
        // The time when the message was sent.
        shared_ptr<string> sendTime_ {};
        // The type of the sent message. Valid values: INPUT and REPLY.
        shared_ptr<string> sendType_ {};
        // The message signature.
        shared_ptr<string> signName_ {};
      };

      virtual bool empty() const override { return this->list_ == nullptr
        && this->pageNo_ == nullptr && this->pageSize_ == nullptr && this->total_ == nullptr; };
      // list Field Functions 
      bool hasList() const { return this->list_ != nullptr;};
      void deleteList() { this->list_ = nullptr;};
      inline const vector<Data::List> & getList() const { DARABONBA_PTR_GET_CONST(list_, vector<Data::List>) };
      inline vector<Data::List> getList() { DARABONBA_PTR_GET(list_, vector<Data::List>) };
      inline Data& setList(const vector<Data::List> & list) { DARABONBA_PTR_SET_VALUE(list_, list) };
      inline Data& setList(vector<Data::List> && list) { DARABONBA_PTR_SET_RVALUE(list_, list) };


      // pageNo Field Functions 
      bool hasPageNo() const { return this->pageNo_ != nullptr;};
      void deletePageNo() { this->pageNo_ = nullptr;};
      inline int64_t getPageNo() const { DARABONBA_PTR_GET_DEFAULT(pageNo_, 0L) };
      inline Data& setPageNo(int64_t pageNo) { DARABONBA_PTR_SET_VALUE(pageNo_, pageNo) };


      // pageSize Field Functions 
      bool hasPageSize() const { return this->pageSize_ != nullptr;};
      void deletePageSize() { this->pageSize_ = nullptr;};
      inline int64_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0L) };
      inline Data& setPageSize(int64_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


      // total Field Functions 
      bool hasTotal() const { return this->total_ != nullptr;};
      void deleteTotal() { this->total_ = nullptr;};
      inline int64_t getTotal() const { DARABONBA_PTR_GET_DEFAULT(total_, 0L) };
      inline Data& setTotal(int64_t total) { DARABONBA_PTR_SET_VALUE(total_, total) };


    protected:
      // The list of records.
      shared_ptr<vector<Data::List>> list_ {};
      // The current page number. Pages start from 1.
      shared_ptr<int64_t> pageNo_ {};
      // The number of entries per page.
      shared_ptr<int64_t> pageSize_ {};
      // The total number of records.
      shared_ptr<int64_t> total_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline QueryRCSSendRecordsResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline QueryRCSSendRecordsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const QueryRCSSendRecordsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, QueryRCSSendRecordsResponseBody::Data) };
    inline QueryRCSSendRecordsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, QueryRCSSendRecordsResponseBody::Data) };
    inline QueryRCSSendRecordsResponseBody& setData(const QueryRCSSendRecordsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline QueryRCSSendRecordsResponseBody& setData(QueryRCSSendRecordsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline QueryRCSSendRecordsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryRCSSendRecordsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline QueryRCSSendRecordsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the access denial. This field is returned only when RAM authentication fails.
    shared_ptr<string> accessDeniedDetail_ {};
    // The response code.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<QueryRCSSendRecordsResponseBody::Data> data_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request was successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
