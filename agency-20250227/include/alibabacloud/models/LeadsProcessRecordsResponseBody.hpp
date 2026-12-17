// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LEADSPROCESSRECORDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LEADSPROCESSRECORDSRESPONSEBODY_HPP_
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
  class LeadsProcessRecordsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const LeadsProcessRecordsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Msg, msg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, LeadsProcessRecordsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Msg, msg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    LeadsProcessRecordsResponseBody() = default ;
    LeadsProcessRecordsResponseBody(const LeadsProcessRecordsResponseBody &) = default ;
    LeadsProcessRecordsResponseBody(LeadsProcessRecordsResponseBody &&) = default ;
    LeadsProcessRecordsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~LeadsProcessRecordsResponseBody() = default ;
    LeadsProcessRecordsResponseBody& operator=(const LeadsProcessRecordsResponseBody &) = default ;
    LeadsProcessRecordsResponseBody& operator=(LeadsProcessRecordsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CallSummary, callSummary_);
        DARABONBA_PTR_TO_JSON(FeedbackInfo, feedbackInfo_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(LeadsStatusAfter, leadsStatusAfter_);
        DARABONBA_PTR_TO_JSON(LeadsStatusBefore, leadsStatusBefore_);
        DARABONBA_PTR_TO_JSON(NoIntentionReason, noIntentionReason_);
        DARABONBA_PTR_TO_JSON(OperatorName, operatorName_);
        DARABONBA_PTR_TO_JSON(RecordType, recordType_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CallSummary, callSummary_);
        DARABONBA_PTR_FROM_JSON(FeedbackInfo, feedbackInfo_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(LeadsStatusAfter, leadsStatusAfter_);
        DARABONBA_PTR_FROM_JSON(LeadsStatusBefore, leadsStatusBefore_);
        DARABONBA_PTR_FROM_JSON(NoIntentionReason, noIntentionReason_);
        DARABONBA_PTR_FROM_JSON(OperatorName, operatorName_);
        DARABONBA_PTR_FROM_JSON(RecordType, recordType_);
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
      virtual bool empty() const override { return this->callSummary_ == nullptr
        && this->feedbackInfo_ == nullptr && this->gmtCreate_ == nullptr && this->leadsStatusAfter_ == nullptr && this->leadsStatusBefore_ == nullptr && this->noIntentionReason_ == nullptr
        && this->operatorName_ == nullptr && this->recordType_ == nullptr; };
      // callSummary Field Functions 
      bool hasCallSummary() const { return this->callSummary_ != nullptr;};
      void deleteCallSummary() { this->callSummary_ = nullptr;};
      inline string getCallSummary() const { DARABONBA_PTR_GET_DEFAULT(callSummary_, "") };
      inline Data& setCallSummary(string callSummary) { DARABONBA_PTR_SET_VALUE(callSummary_, callSummary) };


      // feedbackInfo Field Functions 
      bool hasFeedbackInfo() const { return this->feedbackInfo_ != nullptr;};
      void deleteFeedbackInfo() { this->feedbackInfo_ = nullptr;};
      inline string getFeedbackInfo() const { DARABONBA_PTR_GET_DEFAULT(feedbackInfo_, "") };
      inline Data& setFeedbackInfo(string feedbackInfo) { DARABONBA_PTR_SET_VALUE(feedbackInfo_, feedbackInfo) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline int64_t getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, 0L) };
      inline Data& setGmtCreate(int64_t gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // leadsStatusAfter Field Functions 
      bool hasLeadsStatusAfter() const { return this->leadsStatusAfter_ != nullptr;};
      void deleteLeadsStatusAfter() { this->leadsStatusAfter_ = nullptr;};
      inline int32_t getLeadsStatusAfter() const { DARABONBA_PTR_GET_DEFAULT(leadsStatusAfter_, 0) };
      inline Data& setLeadsStatusAfter(int32_t leadsStatusAfter) { DARABONBA_PTR_SET_VALUE(leadsStatusAfter_, leadsStatusAfter) };


      // leadsStatusBefore Field Functions 
      bool hasLeadsStatusBefore() const { return this->leadsStatusBefore_ != nullptr;};
      void deleteLeadsStatusBefore() { this->leadsStatusBefore_ = nullptr;};
      inline int32_t getLeadsStatusBefore() const { DARABONBA_PTR_GET_DEFAULT(leadsStatusBefore_, 0) };
      inline Data& setLeadsStatusBefore(int32_t leadsStatusBefore) { DARABONBA_PTR_SET_VALUE(leadsStatusBefore_, leadsStatusBefore) };


      // noIntentionReason Field Functions 
      bool hasNoIntentionReason() const { return this->noIntentionReason_ != nullptr;};
      void deleteNoIntentionReason() { this->noIntentionReason_ = nullptr;};
      inline string getNoIntentionReason() const { DARABONBA_PTR_GET_DEFAULT(noIntentionReason_, "") };
      inline Data& setNoIntentionReason(string noIntentionReason) { DARABONBA_PTR_SET_VALUE(noIntentionReason_, noIntentionReason) };


      // operatorName Field Functions 
      bool hasOperatorName() const { return this->operatorName_ != nullptr;};
      void deleteOperatorName() { this->operatorName_ = nullptr;};
      inline string getOperatorName() const { DARABONBA_PTR_GET_DEFAULT(operatorName_, "") };
      inline Data& setOperatorName(string operatorName) { DARABONBA_PTR_SET_VALUE(operatorName_, operatorName) };


      // recordType Field Functions 
      bool hasRecordType() const { return this->recordType_ != nullptr;};
      void deleteRecordType() { this->recordType_ = nullptr;};
      inline string getRecordType() const { DARABONBA_PTR_GET_DEFAULT(recordType_, "") };
      inline Data& setRecordType(string recordType) { DARABONBA_PTR_SET_VALUE(recordType_, recordType) };


    protected:
      // The outbound call summary.
      shared_ptr<string> callSummary_ {};
      // The feedback information.
      shared_ptr<string> feedbackInfo_ {};
      // The creation time. The value is a millisecond timestamp.
      shared_ptr<int64_t> gmtCreate_ {};
      // The status after the change.
      shared_ptr<int32_t> leadsStatusAfter_ {};
      // The status before the change.
      shared_ptr<int32_t> leadsStatusBefore_ {};
      // The reason for no intention. This field is filled when the status is 3. Valid values:
      // - refuse: The customer explicitly refused to be contacted.
      // - competitor: The customer is already using a competitor\"s product.
      // - closed: The customer\"s business is closed.
      // - unreachable: The customer is unreachable.
      // - other: Other reasons.
      shared_ptr<string> noIntentionReason_ {};
      // The name of the operator.
      // - If the operation is performed by the Alibaba Cloud account, the value is the UID of the Alibaba Cloud account.
      // - If the operation is performed by a RAM user, the value is the UID of the RAM user.
      shared_ptr<string> operatorName_ {};
      // The record type. Valid values:
      // - create: The lead is created.
      // - change: The status is changed.
      // - update: The feedback information is updated.
      shared_ptr<string> recordType_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->requestId_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline LeadsProcessRecordsResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline LeadsProcessRecordsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<LeadsProcessRecordsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<LeadsProcessRecordsResponseBody::Data>) };
    inline vector<LeadsProcessRecordsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<LeadsProcessRecordsResponseBody::Data>) };
    inline LeadsProcessRecordsResponseBody& setData(const vector<LeadsProcessRecordsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline LeadsProcessRecordsResponseBody& setData(vector<LeadsProcessRecordsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline LeadsProcessRecordsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline LeadsProcessRecordsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline LeadsProcessRecordsResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline LeadsProcessRecordsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The details of the access denial when the RAM user does not have the required permissions.
    shared_ptr<string> accessDeniedDetail_ {};
    // The status code of the response. A value of 200 indicates success.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<vector<LeadsProcessRecordsResponseBody::Data>> data_ {};
    // The HTTP status code.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The message.
    shared_ptr<string> message_ {};
    shared_ptr<string> msg_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Agency20250227
#endif
