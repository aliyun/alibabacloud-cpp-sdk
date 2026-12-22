// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUTEVENTSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_PUTEVENTSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Eventbridge20200401
{
namespace Models
{
  class PutEventsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PutEventsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, PutEventsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    PutEventsResponseBody() = default ;
    PutEventsResponseBody(const PutEventsResponseBody &) = default ;
    PutEventsResponseBody(PutEventsResponseBody &&) = default ;
    PutEventsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PutEventsResponseBody() = default ;
    PutEventsResponseBody& operator=(const PutEventsResponseBody &) = default ;
    PutEventsResponseBody& operator=(PutEventsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(EntryList, entryList_);
        DARABONBA_PTR_TO_JSON(FailedEntryCount, failedEntryCount_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(EntryList, entryList_);
        DARABONBA_PTR_FROM_JSON(FailedEntryCount, failedEntryCount_);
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
      class EntryList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const EntryList& obj) { 
          DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_TO_JSON(EventId, eventId_);
          DARABONBA_PTR_TO_JSON(TraceId, traceId_);
        };
        friend void from_json(const Darabonba::Json& j, EntryList& obj) { 
          DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
          DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
          DARABONBA_PTR_FROM_JSON(EventId, eventId_);
          DARABONBA_PTR_FROM_JSON(TraceId, traceId_);
        };
        EntryList() = default ;
        EntryList(const EntryList &) = default ;
        EntryList(EntryList &&) = default ;
        EntryList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~EntryList() = default ;
        EntryList& operator=(const EntryList &) = default ;
        EntryList& operator=(EntryList &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorMessage_ == nullptr && this->eventId_ == nullptr && this->traceId_ == nullptr; };
        // errorCode Field Functions 
        bool hasErrorCode() const { return this->errorCode_ != nullptr;};
        void deleteErrorCode() { this->errorCode_ = nullptr;};
        inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
        inline EntryList& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


        // errorMessage Field Functions 
        bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
        void deleteErrorMessage() { this->errorMessage_ = nullptr;};
        inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
        inline EntryList& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


        // eventId Field Functions 
        bool hasEventId() const { return this->eventId_ != nullptr;};
        void deleteEventId() { this->eventId_ = nullptr;};
        inline string getEventId() const { DARABONBA_PTR_GET_DEFAULT(eventId_, "") };
        inline EntryList& setEventId(string eventId) { DARABONBA_PTR_SET_VALUE(eventId_, eventId) };


        // traceId Field Functions 
        bool hasTraceId() const { return this->traceId_ != nullptr;};
        void deleteTraceId() { this->traceId_ = nullptr;};
        inline string getTraceId() const { DARABONBA_PTR_GET_DEFAULT(traceId_, "") };
        inline EntryList& setTraceId(string traceId) { DARABONBA_PTR_SET_VALUE(traceId_, traceId) };


      protected:
        // The error code.
        shared_ptr<string> errorCode_ {};
        // The detailed error description.
        shared_ptr<string> errorMessage_ {};
        // The event ID.
        shared_ptr<string> eventId_ {};
        // The trace ID, which is used to query the exact call information.
        shared_ptr<string> traceId_ {};
      };

      virtual bool empty() const override { return this->entryList_ == nullptr
        && this->failedEntryCount_ == nullptr; };
      // entryList Field Functions 
      bool hasEntryList() const { return this->entryList_ != nullptr;};
      void deleteEntryList() { this->entryList_ = nullptr;};
      inline const vector<Data::EntryList> & getEntryList() const { DARABONBA_PTR_GET_CONST(entryList_, vector<Data::EntryList>) };
      inline vector<Data::EntryList> getEntryList() { DARABONBA_PTR_GET(entryList_, vector<Data::EntryList>) };
      inline Data& setEntryList(const vector<Data::EntryList> & entryList) { DARABONBA_PTR_SET_VALUE(entryList_, entryList) };
      inline Data& setEntryList(vector<Data::EntryList> && entryList) { DARABONBA_PTR_SET_RVALUE(entryList_, entryList) };


      // failedEntryCount Field Functions 
      bool hasFailedEntryCount() const { return this->failedEntryCount_ != nullptr;};
      void deleteFailedEntryCount() { this->failedEntryCount_ = nullptr;};
      inline int32_t getFailedEntryCount() const { DARABONBA_PTR_GET_DEFAULT(failedEntryCount_, 0) };
      inline Data& setFailedEntryCount(int32_t failedEntryCount) { DARABONBA_PTR_SET_VALUE(failedEntryCount_, failedEntryCount) };


    protected:
      // The collection of event sending results.
      shared_ptr<vector<Data::EntryList>> entryList_ {};
      // The number of events that failed to be sent.
      shared_ptr<int32_t> failedEntryCount_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline PutEventsResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const PutEventsResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, PutEventsResponseBody::Data) };
    inline PutEventsResponseBody::Data getData() { DARABONBA_PTR_GET(data_, PutEventsResponseBody::Data) };
    inline PutEventsResponseBody& setData(const PutEventsResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline PutEventsResponseBody& setData(PutEventsResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline PutEventsResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline PutEventsResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline PutEventsResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The status code. A value of 200 indicates success.
    shared_ptr<string> code_ {};
    // The returned data.
    shared_ptr<PutEventsResponseBody::Data> data_ {};
    // The error message.
    shared_ptr<string> message_ {};
    // The unique identifier that Alibaba Cloud generated for the request.
    shared_ptr<string> requestId_ {};
    // Indicates whether the operation was successful. Valid values: true: The operation was successful. false: The operation failed.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Eventbridge20200401
#endif
