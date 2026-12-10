// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYCONVERSATIONDETAILINFORESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYCONVERSATIONDETAILINFORESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiccs20191015
{
namespace Models
{
  class QueryConversationDetailInfoResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryConversationDetailInfoResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, QueryConversationDetailInfoResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    QueryConversationDetailInfoResponseBody() = default ;
    QueryConversationDetailInfoResponseBody(const QueryConversationDetailInfoResponseBody &) = default ;
    QueryConversationDetailInfoResponseBody(QueryConversationDetailInfoResponseBody &&) = default ;
    QueryConversationDetailInfoResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryConversationDetailInfoResponseBody() = default ;
    QueryConversationDetailInfoResponseBody& operator=(const QueryConversationDetailInfoResponseBody &) = default ;
    QueryConversationDetailInfoResponseBody& operator=(QueryConversationDetailInfoResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(CallId, callId_);
        DARABONBA_PTR_TO_JSON(CallResult, callResult_);
        DARABONBA_PTR_TO_JSON(CalledPhone, calledPhone_);
        DARABONBA_PTR_TO_JSON(CallerPhone, callerPhone_);
        DARABONBA_PTR_TO_JSON(ConversationRecord, conversationRecord_);
        DARABONBA_PTR_TO_JSON(Duration, duration_);
        DARABONBA_PTR_TO_JSON(EncryptionType, encryptionType_);
        DARABONBA_PTR_TO_JSON(FailedReason, failedReason_);
        DARABONBA_PTR_TO_JSON(HangupDirection, hangupDirection_);
        DARABONBA_PTR_TO_JSON(MajorIntent, majorIntent_);
        DARABONBA_PTR_TO_JSON(OutId, outId_);
        DARABONBA_PTR_TO_JSON(OutputTags, outputTags_);
        DARABONBA_PTR_TO_JSON(PickUpTime, pickUpTime_);
        DARABONBA_PTR_TO_JSON(RecordingFileDownloadUrl, recordingFileDownloadUrl_);
        DARABONBA_PTR_TO_JSON(ReleaseTime, releaseTime_);
        DARABONBA_PTR_TO_JSON(StartCallTime, startCallTime_);
        DARABONBA_PTR_TO_JSON(StatusCode, statusCode_);
        DARABONBA_PTR_TO_JSON(StatusMsg, statusMsg_);
        DARABONBA_PTR_TO_JSON(Variables, variables_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(CallId, callId_);
        DARABONBA_PTR_FROM_JSON(CallResult, callResult_);
        DARABONBA_PTR_FROM_JSON(CalledPhone, calledPhone_);
        DARABONBA_PTR_FROM_JSON(CallerPhone, callerPhone_);
        DARABONBA_PTR_FROM_JSON(ConversationRecord, conversationRecord_);
        DARABONBA_PTR_FROM_JSON(Duration, duration_);
        DARABONBA_PTR_FROM_JSON(EncryptionType, encryptionType_);
        DARABONBA_PTR_FROM_JSON(FailedReason, failedReason_);
        DARABONBA_PTR_FROM_JSON(HangupDirection, hangupDirection_);
        DARABONBA_PTR_FROM_JSON(MajorIntent, majorIntent_);
        DARABONBA_PTR_FROM_JSON(OutId, outId_);
        DARABONBA_PTR_FROM_JSON(OutputTags, outputTags_);
        DARABONBA_PTR_FROM_JSON(PickUpTime, pickUpTime_);
        DARABONBA_PTR_FROM_JSON(RecordingFileDownloadUrl, recordingFileDownloadUrl_);
        DARABONBA_PTR_FROM_JSON(ReleaseTime, releaseTime_);
        DARABONBA_PTR_FROM_JSON(StartCallTime, startCallTime_);
        DARABONBA_PTR_FROM_JSON(StatusCode, statusCode_);
        DARABONBA_PTR_FROM_JSON(StatusMsg, statusMsg_);
        DARABONBA_PTR_FROM_JSON(Variables, variables_);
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
      class Variables : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Variables& obj) { 
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(Key, key_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Required, required_);
          DARABONBA_PTR_TO_JSON(Source, source_);
          DARABONBA_PTR_TO_JSON(Value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Variables& obj) { 
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(Key, key_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Required, required_);
          DARABONBA_PTR_FROM_JSON(Source, source_);
          DARABONBA_PTR_FROM_JSON(Value, value_);
        };
        Variables() = default ;
        Variables(const Variables &) = default ;
        Variables(Variables &&) = default ;
        Variables(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Variables() = default ;
        Variables& operator=(const Variables &) = default ;
        Variables& operator=(Variables &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->id_ == nullptr
        && this->key_ == nullptr && this->name_ == nullptr && this->required_ == nullptr && this->source_ == nullptr && this->value_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline Variables& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Variables& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline Variables& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // required Field Functions 
        bool hasRequired() const { return this->required_ != nullptr;};
        void deleteRequired() { this->required_ = nullptr;};
        inline bool getRequired() const { DARABONBA_PTR_GET_DEFAULT(required_, false) };
        inline Variables& setRequired(bool required) { DARABONBA_PTR_SET_VALUE(required_, required) };


        // source Field Functions 
        bool hasSource() const { return this->source_ != nullptr;};
        void deleteSource() { this->source_ = nullptr;};
        inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
        inline Variables& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Variables& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The ID of the variable.
        shared_ptr<string> id_ {};
        // The key of the variable.
        shared_ptr<string> key_ {};
        // The name of the variable.
        shared_ptr<string> name_ {};
        // Specifies whether the variable is required. Valid values:
        // 
        // - true: yes
        // 
        // - false: no
        shared_ptr<bool> required_ {};
        // The source of the variable.
        shared_ptr<string> source_ {};
        // The value of the variable.
        shared_ptr<string> value_ {};
      };

      class OutputTags : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const OutputTags& obj) { 
          DARABONBA_PTR_TO_JSON(Id, id_);
          DARABONBA_PTR_TO_JSON(OutputTagDescription, outputTagDescription_);
          DARABONBA_PTR_TO_JSON(OutputTagName, outputTagName_);
          DARABONBA_PTR_TO_JSON(OutputTagValue, outputTagValue_);
        };
        friend void from_json(const Darabonba::Json& j, OutputTags& obj) { 
          DARABONBA_PTR_FROM_JSON(Id, id_);
          DARABONBA_PTR_FROM_JSON(OutputTagDescription, outputTagDescription_);
          DARABONBA_PTR_FROM_JSON(OutputTagName, outputTagName_);
          DARABONBA_PTR_FROM_JSON(OutputTagValue, outputTagValue_);
        };
        OutputTags() = default ;
        OutputTags(const OutputTags &) = default ;
        OutputTags(OutputTags &&) = default ;
        OutputTags(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~OutputTags() = default ;
        OutputTags& operator=(const OutputTags &) = default ;
        OutputTags& operator=(OutputTags &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->id_ == nullptr
        && this->outputTagDescription_ == nullptr && this->outputTagName_ == nullptr && this->outputTagValue_ == nullptr; };
        // id Field Functions 
        bool hasId() const { return this->id_ != nullptr;};
        void deleteId() { this->id_ = nullptr;};
        inline string getId() const { DARABONBA_PTR_GET_DEFAULT(id_, "") };
        inline OutputTags& setId(string id) { DARABONBA_PTR_SET_VALUE(id_, id) };


        // outputTagDescription Field Functions 
        bool hasOutputTagDescription() const { return this->outputTagDescription_ != nullptr;};
        void deleteOutputTagDescription() { this->outputTagDescription_ = nullptr;};
        inline string getOutputTagDescription() const { DARABONBA_PTR_GET_DEFAULT(outputTagDescription_, "") };
        inline OutputTags& setOutputTagDescription(string outputTagDescription) { DARABONBA_PTR_SET_VALUE(outputTagDescription_, outputTagDescription) };


        // outputTagName Field Functions 
        bool hasOutputTagName() const { return this->outputTagName_ != nullptr;};
        void deleteOutputTagName() { this->outputTagName_ = nullptr;};
        inline string getOutputTagName() const { DARABONBA_PTR_GET_DEFAULT(outputTagName_, "") };
        inline OutputTags& setOutputTagName(string outputTagName) { DARABONBA_PTR_SET_VALUE(outputTagName_, outputTagName) };


        // outputTagValue Field Functions 
        bool hasOutputTagValue() const { return this->outputTagValue_ != nullptr;};
        void deleteOutputTagValue() { this->outputTagValue_ = nullptr;};
        inline string getOutputTagValue() const { DARABONBA_PTR_GET_DEFAULT(outputTagValue_, "") };
        inline OutputTags& setOutputTagValue(string outputTagValue) { DARABONBA_PTR_SET_VALUE(outputTagValue_, outputTagValue) };


      protected:
        // The ID of the tag.
        shared_ptr<string> id_ {};
        // The description of the tag.
        shared_ptr<string> outputTagDescription_ {};
        // The name of the tag.
        shared_ptr<string> outputTagName_ {};
        // The value of the tag.
        shared_ptr<string> outputTagValue_ {};
      };

      virtual bool empty() const override { return this->callId_ == nullptr
        && this->callResult_ == nullptr && this->calledPhone_ == nullptr && this->callerPhone_ == nullptr && this->conversationRecord_ == nullptr && this->duration_ == nullptr
        && this->encryptionType_ == nullptr && this->failedReason_ == nullptr && this->hangupDirection_ == nullptr && this->majorIntent_ == nullptr && this->outId_ == nullptr
        && this->outputTags_ == nullptr && this->pickUpTime_ == nullptr && this->recordingFileDownloadUrl_ == nullptr && this->releaseTime_ == nullptr && this->startCallTime_ == nullptr
        && this->statusCode_ == nullptr && this->statusMsg_ == nullptr && this->variables_ == nullptr; };
      // callId Field Functions 
      bool hasCallId() const { return this->callId_ != nullptr;};
      void deleteCallId() { this->callId_ = nullptr;};
      inline string getCallId() const { DARABONBA_PTR_GET_DEFAULT(callId_, "") };
      inline Data& setCallId(string callId) { DARABONBA_PTR_SET_VALUE(callId_, callId) };


      // callResult Field Functions 
      bool hasCallResult() const { return this->callResult_ != nullptr;};
      void deleteCallResult() { this->callResult_ = nullptr;};
      inline string getCallResult() const { DARABONBA_PTR_GET_DEFAULT(callResult_, "") };
      inline Data& setCallResult(string callResult) { DARABONBA_PTR_SET_VALUE(callResult_, callResult) };


      // calledPhone Field Functions 
      bool hasCalledPhone() const { return this->calledPhone_ != nullptr;};
      void deleteCalledPhone() { this->calledPhone_ = nullptr;};
      inline string getCalledPhone() const { DARABONBA_PTR_GET_DEFAULT(calledPhone_, "") };
      inline Data& setCalledPhone(string calledPhone) { DARABONBA_PTR_SET_VALUE(calledPhone_, calledPhone) };


      // callerPhone Field Functions 
      bool hasCallerPhone() const { return this->callerPhone_ != nullptr;};
      void deleteCallerPhone() { this->callerPhone_ = nullptr;};
      inline string getCallerPhone() const { DARABONBA_PTR_GET_DEFAULT(callerPhone_, "") };
      inline Data& setCallerPhone(string callerPhone) { DARABONBA_PTR_SET_VALUE(callerPhone_, callerPhone) };


      // conversationRecord Field Functions 
      bool hasConversationRecord() const { return this->conversationRecord_ != nullptr;};
      void deleteConversationRecord() { this->conversationRecord_ = nullptr;};
      inline string getConversationRecord() const { DARABONBA_PTR_GET_DEFAULT(conversationRecord_, "") };
      inline Data& setConversationRecord(string conversationRecord) { DARABONBA_PTR_SET_VALUE(conversationRecord_, conversationRecord) };


      // duration Field Functions 
      bool hasDuration() const { return this->duration_ != nullptr;};
      void deleteDuration() { this->duration_ = nullptr;};
      inline int64_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0L) };
      inline Data& setDuration(int64_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


      // encryptionType Field Functions 
      bool hasEncryptionType() const { return this->encryptionType_ != nullptr;};
      void deleteEncryptionType() { this->encryptionType_ = nullptr;};
      inline string getEncryptionType() const { DARABONBA_PTR_GET_DEFAULT(encryptionType_, "") };
      inline Data& setEncryptionType(string encryptionType) { DARABONBA_PTR_SET_VALUE(encryptionType_, encryptionType) };


      // failedReason Field Functions 
      bool hasFailedReason() const { return this->failedReason_ != nullptr;};
      void deleteFailedReason() { this->failedReason_ = nullptr;};
      inline string getFailedReason() const { DARABONBA_PTR_GET_DEFAULT(failedReason_, "") };
      inline Data& setFailedReason(string failedReason) { DARABONBA_PTR_SET_VALUE(failedReason_, failedReason) };


      // hangupDirection Field Functions 
      bool hasHangupDirection() const { return this->hangupDirection_ != nullptr;};
      void deleteHangupDirection() { this->hangupDirection_ = nullptr;};
      inline string getHangupDirection() const { DARABONBA_PTR_GET_DEFAULT(hangupDirection_, "") };
      inline Data& setHangupDirection(string hangupDirection) { DARABONBA_PTR_SET_VALUE(hangupDirection_, hangupDirection) };


      // majorIntent Field Functions 
      bool hasMajorIntent() const { return this->majorIntent_ != nullptr;};
      void deleteMajorIntent() { this->majorIntent_ = nullptr;};
      inline string getMajorIntent() const { DARABONBA_PTR_GET_DEFAULT(majorIntent_, "") };
      inline Data& setMajorIntent(string majorIntent) { DARABONBA_PTR_SET_VALUE(majorIntent_, majorIntent) };


      // outId Field Functions 
      bool hasOutId() const { return this->outId_ != nullptr;};
      void deleteOutId() { this->outId_ = nullptr;};
      inline string getOutId() const { DARABONBA_PTR_GET_DEFAULT(outId_, "") };
      inline Data& setOutId(string outId) { DARABONBA_PTR_SET_VALUE(outId_, outId) };


      // outputTags Field Functions 
      bool hasOutputTags() const { return this->outputTags_ != nullptr;};
      void deleteOutputTags() { this->outputTags_ = nullptr;};
      inline const vector<Data::OutputTags> & getOutputTags() const { DARABONBA_PTR_GET_CONST(outputTags_, vector<Data::OutputTags>) };
      inline vector<Data::OutputTags> getOutputTags() { DARABONBA_PTR_GET(outputTags_, vector<Data::OutputTags>) };
      inline Data& setOutputTags(const vector<Data::OutputTags> & outputTags) { DARABONBA_PTR_SET_VALUE(outputTags_, outputTags) };
      inline Data& setOutputTags(vector<Data::OutputTags> && outputTags) { DARABONBA_PTR_SET_RVALUE(outputTags_, outputTags) };


      // pickUpTime Field Functions 
      bool hasPickUpTime() const { return this->pickUpTime_ != nullptr;};
      void deletePickUpTime() { this->pickUpTime_ = nullptr;};
      inline int64_t getPickUpTime() const { DARABONBA_PTR_GET_DEFAULT(pickUpTime_, 0L) };
      inline Data& setPickUpTime(int64_t pickUpTime) { DARABONBA_PTR_SET_VALUE(pickUpTime_, pickUpTime) };


      // recordingFileDownloadUrl Field Functions 
      bool hasRecordingFileDownloadUrl() const { return this->recordingFileDownloadUrl_ != nullptr;};
      void deleteRecordingFileDownloadUrl() { this->recordingFileDownloadUrl_ = nullptr;};
      inline string getRecordingFileDownloadUrl() const { DARABONBA_PTR_GET_DEFAULT(recordingFileDownloadUrl_, "") };
      inline Data& setRecordingFileDownloadUrl(string recordingFileDownloadUrl) { DARABONBA_PTR_SET_VALUE(recordingFileDownloadUrl_, recordingFileDownloadUrl) };


      // releaseTime Field Functions 
      bool hasReleaseTime() const { return this->releaseTime_ != nullptr;};
      void deleteReleaseTime() { this->releaseTime_ = nullptr;};
      inline int64_t getReleaseTime() const { DARABONBA_PTR_GET_DEFAULT(releaseTime_, 0L) };
      inline Data& setReleaseTime(int64_t releaseTime) { DARABONBA_PTR_SET_VALUE(releaseTime_, releaseTime) };


      // startCallTime Field Functions 
      bool hasStartCallTime() const { return this->startCallTime_ != nullptr;};
      void deleteStartCallTime() { this->startCallTime_ = nullptr;};
      inline int64_t getStartCallTime() const { DARABONBA_PTR_GET_DEFAULT(startCallTime_, 0L) };
      inline Data& setStartCallTime(int64_t startCallTime) { DARABONBA_PTR_SET_VALUE(startCallTime_, startCallTime) };


      // statusCode Field Functions 
      bool hasStatusCode() const { return this->statusCode_ != nullptr;};
      void deleteStatusCode() { this->statusCode_ = nullptr;};
      inline string getStatusCode() const { DARABONBA_PTR_GET_DEFAULT(statusCode_, "") };
      inline Data& setStatusCode(string statusCode) { DARABONBA_PTR_SET_VALUE(statusCode_, statusCode) };


      // statusMsg Field Functions 
      bool hasStatusMsg() const { return this->statusMsg_ != nullptr;};
      void deleteStatusMsg() { this->statusMsg_ = nullptr;};
      inline string getStatusMsg() const { DARABONBA_PTR_GET_DEFAULT(statusMsg_, "") };
      inline Data& setStatusMsg(string statusMsg) { DARABONBA_PTR_SET_VALUE(statusMsg_, statusMsg) };


      // variables Field Functions 
      bool hasVariables() const { return this->variables_ != nullptr;};
      void deleteVariables() { this->variables_ = nullptr;};
      inline const vector<Data::Variables> & getVariables() const { DARABONBA_PTR_GET_CONST(variables_, vector<Data::Variables>) };
      inline vector<Data::Variables> getVariables() { DARABONBA_PTR_GET(variables_, vector<Data::Variables>) };
      inline Data& setVariables(const vector<Data::Variables> & variables) { DARABONBA_PTR_SET_VALUE(variables_, variables) };
      inline Data& setVariables(vector<Data::Variables> && variables) { DARABONBA_PTR_SET_RVALUE(variables_, variables) };


    protected:
      // The unique ID of the call.
      shared_ptr<string> callId_ {};
      // The call result. Valid values:
      // - CALL_FORWARDING: call forwarding
      // - INCOMING_CALL_BARRED: incoming calls barred
      // - CALL_REJECTED: call rejected
      // - ANSWERED: answered
      // - USER_BUSY: user busy
      // - POWERED_OFF: powered off
      // - NO_USER_RESPONSE: no user response
      // - OPERATOR_BLOCK: blocked by the carrier
      // - OTHERS: other statuses
      // - SUSPEND: suspended
      // - CANCEL: canceled by the caller
      // - INVALID_NUMBER: invalid number
      // - UNAVAILABLE: temporarily unavailable
      // - NETWORK_BUSY: network busy
      // - NO_ANSWER: no answer
      shared_ptr<string> callResult_ {};
      // The called number.
      shared_ptr<string> calledPhone_ {};
      // The caller number.
      shared_ptr<string> callerPhone_ {};
      // The chat record information. The structure is a JSON array. The chat records are sorted in chronological order. Details:
      // ```json
      // [
      //     {
      //         "content":"Chat content",
      //         "role":"Role",//Valid values: user (user), assistant (chatbot)
      //     }
      // ]
      // ```
      shared_ptr<string> conversationRecord_ {};
      // The duration of the call. The value is 0 if the call is not connected. Unit: seconds.
      shared_ptr<int64_t> duration_ {};
      // The encryption method. Valid values:
      // - 0: no encryption
      // - 1: MD5
      // - 2: SHA256
      // - 3: SM3
      shared_ptr<string> encryptionType_ {};
      // The reason for the failure.
      shared_ptr<string> failedReason_ {};
      // The party that hung up. Valid values:
      // 
      // - **0**: user
      // - **1**: chatbot
      shared_ptr<string> hangupDirection_ {};
      // The primary intent.
      shared_ptr<string> majorIntent_ {};
      // The external business transaction ID. You can use a unique ID to associate business data.
      shared_ptr<string> outId_ {};
      // The list of output tags.
      shared_ptr<vector<Data::OutputTags>> outputTags_ {};
      // The time when the call was answered. The value is a timestamp in milliseconds.
      shared_ptr<int64_t> pickUpTime_ {};
      // The download URL of the recording file. This field is returned only after the recording file is generated.
      shared_ptr<string> recordingFileDownloadUrl_ {};
      // The time when the call ended. The value is a timestamp in milliseconds.
      shared_ptr<int64_t> releaseTime_ {};
      // The time when the call started. The value is a timestamp in milliseconds.
      shared_ptr<int64_t> startCallTime_ {};
      // The call status code. For more information, see [Call status codes](https://help.aliyun.com/document_detail/112804.html) of Voice Messaging.
      shared_ptr<string> statusCode_ {};
      // The call status message returned by the carrier.
      shared_ptr<string> statusMsg_ {};
      // The list of call variables. These are the call variables associated with the call task that you created.
      shared_ptr<vector<Data::Variables>> variables_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->code_ == nullptr && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline QueryConversationDetailInfoResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline QueryConversationDetailInfoResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const QueryConversationDetailInfoResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, QueryConversationDetailInfoResponseBody::Data) };
    inline QueryConversationDetailInfoResponseBody::Data getData() { DARABONBA_PTR_GET(data_, QueryConversationDetailInfoResponseBody::Data) };
    inline QueryConversationDetailInfoResponseBody& setData(const QueryConversationDetailInfoResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline QueryConversationDetailInfoResponseBody& setData(QueryConversationDetailInfoResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline QueryConversationDetailInfoResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryConversationDetailInfoResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline QueryConversationDetailInfoResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The details of the access denial.
    shared_ptr<string> accessDeniedDetail_ {};
    // The status code.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<QueryConversationDetailInfoResponseBody::Data> data_ {};
    // The description of the status code.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the operation was successful. Valid values:
    // - **true**: yes
    // - **false**: no
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiccs20191015
#endif
