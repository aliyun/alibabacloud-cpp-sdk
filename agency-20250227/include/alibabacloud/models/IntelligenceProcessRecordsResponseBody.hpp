// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_INTELLIGENCEPROCESSRECORDSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_INTELLIGENCEPROCESSRECORDSRESPONSEBODY_HPP_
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
  class IntelligenceProcessRecordsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const IntelligenceProcessRecordsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(Msg, msg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, IntelligenceProcessRecordsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(HttpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(Msg, msg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    IntelligenceProcessRecordsResponseBody() = default ;
    IntelligenceProcessRecordsResponseBody(const IntelligenceProcessRecordsResponseBody &) = default ;
    IntelligenceProcessRecordsResponseBody(IntelligenceProcessRecordsResponseBody &&) = default ;
    IntelligenceProcessRecordsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~IntelligenceProcessRecordsResponseBody() = default ;
    IntelligenceProcessRecordsResponseBody& operator=(const IntelligenceProcessRecordsResponseBody &) = default ;
    IntelligenceProcessRecordsResponseBody& operator=(IntelligenceProcessRecordsResponseBody &&) = default ;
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
        DARABONBA_PTR_TO_JSON(NoIntentionReason, noIntentionReason_);
        DARABONBA_PTR_TO_JSON(OperatorEmpId, operatorEmpId_);
        DARABONBA_PTR_TO_JSON(OperatorName, operatorName_);
        DARABONBA_PTR_TO_JSON(RecordType, recordType_);
        DARABONBA_PTR_TO_JSON(StatusAfter, statusAfter_);
        DARABONBA_PTR_TO_JSON(StatusBefore, statusBefore_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CallSummary, callSummary_);
        DARABONBA_PTR_FROM_JSON(FeedbackInfo, feedbackInfo_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(NoIntentionReason, noIntentionReason_);
        DARABONBA_PTR_FROM_JSON(OperatorEmpId, operatorEmpId_);
        DARABONBA_PTR_FROM_JSON(OperatorName, operatorName_);
        DARABONBA_PTR_FROM_JSON(RecordType, recordType_);
        DARABONBA_PTR_FROM_JSON(StatusAfter, statusAfter_);
        DARABONBA_PTR_FROM_JSON(StatusBefore, statusBefore_);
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
        && this->feedbackInfo_ == nullptr && this->gmtCreate_ == nullptr && this->noIntentionReason_ == nullptr && this->operatorEmpId_ == nullptr && this->operatorName_ == nullptr
        && this->recordType_ == nullptr && this->statusAfter_ == nullptr && this->statusBefore_ == nullptr; };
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
      inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
      inline Data& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // noIntentionReason Field Functions 
      bool hasNoIntentionReason() const { return this->noIntentionReason_ != nullptr;};
      void deleteNoIntentionReason() { this->noIntentionReason_ = nullptr;};
      inline string getNoIntentionReason() const { DARABONBA_PTR_GET_DEFAULT(noIntentionReason_, "") };
      inline Data& setNoIntentionReason(string noIntentionReason) { DARABONBA_PTR_SET_VALUE(noIntentionReason_, noIntentionReason) };


      // operatorEmpId Field Functions 
      bool hasOperatorEmpId() const { return this->operatorEmpId_ != nullptr;};
      void deleteOperatorEmpId() { this->operatorEmpId_ = nullptr;};
      inline string getOperatorEmpId() const { DARABONBA_PTR_GET_DEFAULT(operatorEmpId_, "") };
      inline Data& setOperatorEmpId(string operatorEmpId) { DARABONBA_PTR_SET_VALUE(operatorEmpId_, operatorEmpId) };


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


      // statusAfter Field Functions 
      bool hasStatusAfter() const { return this->statusAfter_ != nullptr;};
      void deleteStatusAfter() { this->statusAfter_ = nullptr;};
      inline int32_t getStatusAfter() const { DARABONBA_PTR_GET_DEFAULT(statusAfter_, 0) };
      inline Data& setStatusAfter(int32_t statusAfter) { DARABONBA_PTR_SET_VALUE(statusAfter_, statusAfter) };


      // statusBefore Field Functions 
      bool hasStatusBefore() const { return this->statusBefore_ != nullptr;};
      void deleteStatusBefore() { this->statusBefore_ = nullptr;};
      inline int32_t getStatusBefore() const { DARABONBA_PTR_GET_DEFAULT(statusBefore_, 0) };
      inline Data& setStatusBefore(int32_t statusBefore) { DARABONBA_PTR_SET_VALUE(statusBefore_, statusBefore) };


    protected:
      // The outbound call summary.
      shared_ptr<string> callSummary_ {};
      // The feedback information.
      shared_ptr<string> feedbackInfo_ {};
      // The creation time.
      shared_ptr<string> gmtCreate_ {};
      // The reason for no interest.
      shared_ptr<string> noIntentionReason_ {};
      // The operator.
      // - If the operation is performed by the Alibaba Cloud account, the value is the UID of the Alibaba Cloud account.
      // - If the operation is performed by an employee account, the value is the UID of the employee account.
      shared_ptr<string> operatorEmpId_ {};
      // The name of the operator.
      // - If the operation is performed by the Alibaba Cloud account, the value is the logon name of the Alibaba Cloud account.
      // - If the operation is performed by an employee account, the value is the logon name of the employee account.
      shared_ptr<string> operatorName_ {};
      // The record type. Valid values:
      // - create: Creation.
      // - update: Update.
      shared_ptr<string> recordType_ {};
      // The status after the change.
      shared_ptr<int32_t> statusAfter_ {};
      // The status before the change.
      shared_ptr<int32_t> statusBefore_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->msg_ == nullptr
        && this->requestId_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline IntelligenceProcessRecordsResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline IntelligenceProcessRecordsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const vector<IntelligenceProcessRecordsResponseBody::Data> & getData() const { DARABONBA_PTR_GET_CONST(data_, vector<IntelligenceProcessRecordsResponseBody::Data>) };
    inline vector<IntelligenceProcessRecordsResponseBody::Data> getData() { DARABONBA_PTR_GET(data_, vector<IntelligenceProcessRecordsResponseBody::Data>) };
    inline IntelligenceProcessRecordsResponseBody& setData(const vector<IntelligenceProcessRecordsResponseBody::Data> & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline IntelligenceProcessRecordsResponseBody& setData(vector<IntelligenceProcessRecordsResponseBody::Data> && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline IntelligenceProcessRecordsResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline IntelligenceProcessRecordsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // msg Field Functions 
    bool hasMsg() const { return this->msg_ != nullptr;};
    void deleteMsg() { this->msg_ = nullptr;};
    inline string getMsg() const { DARABONBA_PTR_GET_DEFAULT(msg_, "") };
    inline IntelligenceProcessRecordsResponseBody& setMsg(string msg) { DARABONBA_PTR_SET_VALUE(msg_, msg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline IntelligenceProcessRecordsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The detailed access denial information returned when the RAM user lacks permissions.
    shared_ptr<string> accessDeniedDetail_ {};
    // The status code.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<vector<IntelligenceProcessRecordsResponseBody::Data>> data_ {};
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
