// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAISSUECHECKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAISSUECHECKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{
namespace Models
{
  class TravelokaIssueCheckResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaIssueCheckResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaIssueCheckResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
    };
    TravelokaIssueCheckResponseBody() = default ;
    TravelokaIssueCheckResponseBody(const TravelokaIssueCheckResponseBody &) = default ;
    TravelokaIssueCheckResponseBody(TravelokaIssueCheckResponseBody &&) = default ;
    TravelokaIssueCheckResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaIssueCheckResponseBody() = default ;
    TravelokaIssueCheckResponseBody& operator=(const TravelokaIssueCheckResponseBody &) = default ;
    TravelokaIssueCheckResponseBody& operator=(TravelokaIssueCheckResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
        DARABONBA_PTR_TO_JSON(booking, booking_);
        DARABONBA_PTR_TO_JSON(status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
        DARABONBA_PTR_FROM_JSON(booking, booking_);
        DARABONBA_PTR_FROM_JSON(status, status_);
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
      class Booking : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Booking& obj) { 
          DARABONBA_PTR_TO_JSON(issuanceId, issuanceId_);
          DARABONBA_PTR_TO_JSON(status, status_);
          DARABONBA_PTR_TO_JSON(uniqueId, uniqueId_);
        };
        friend void from_json(const Darabonba::Json& j, Booking& obj) { 
          DARABONBA_PTR_FROM_JSON(issuanceId, issuanceId_);
          DARABONBA_PTR_FROM_JSON(status, status_);
          DARABONBA_PTR_FROM_JSON(uniqueId, uniqueId_);
        };
        Booking() = default ;
        Booking(const Booking &) = default ;
        Booking(Booking &&) = default ;
        Booking(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Booking() = default ;
        Booking& operator=(const Booking &) = default ;
        Booking& operator=(Booking &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->issuanceId_ == nullptr
        && this->status_ == nullptr && this->uniqueId_ == nullptr; };
        // issuanceId Field Functions 
        bool hasIssuanceId() const { return this->issuanceId_ != nullptr;};
        void deleteIssuanceId() { this->issuanceId_ = nullptr;};
        inline string getIssuanceId() const { DARABONBA_PTR_GET_DEFAULT(issuanceId_, "") };
        inline Booking& setIssuanceId(string issuanceId) { DARABONBA_PTR_SET_VALUE(issuanceId_, issuanceId) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline Booking& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        // uniqueId Field Functions 
        bool hasUniqueId() const { return this->uniqueId_ != nullptr;};
        void deleteUniqueId() { this->uniqueId_ = nullptr;};
        inline string getUniqueId() const { DARABONBA_PTR_GET_DEFAULT(uniqueId_, "") };
        inline Booking& setUniqueId(string uniqueId) { DARABONBA_PTR_SET_VALUE(uniqueId_, uniqueId) };


      protected:
        shared_ptr<string> issuanceId_ {};
        shared_ptr<string> status_ {};
        shared_ptr<string> uniqueId_ {};
      };

      virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->booking_ == nullptr && this->status_ == nullptr; };
      // tracerId Field Functions 
      bool hasTracerId() const { return this->tracerId_ != nullptr;};
      void deleteTracerId() { this->tracerId_ = nullptr;};
      inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
      inline Data& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


      // booking Field Functions 
      bool hasBooking() const { return this->booking_ != nullptr;};
      void deleteBooking() { this->booking_ = nullptr;};
      inline const Data::Booking & getBooking() const { DARABONBA_PTR_GET_CONST(booking_, Data::Booking) };
      inline Data::Booking getBooking() { DARABONBA_PTR_GET(booking_, Data::Booking) };
      inline Data& setBooking(const Data::Booking & booking) { DARABONBA_PTR_SET_VALUE(booking_, booking) };
      inline Data& setBooking(Data::Booking && booking) { DARABONBA_PTR_SET_RVALUE(booking_, booking) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      shared_ptr<string> tracerId_ {};
      shared_ptr<Data::Booking> booking_ {};
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->tracerId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const TravelokaIssueCheckResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, TravelokaIssueCheckResponseBody::Data) };
    inline TravelokaIssueCheckResponseBody::Data getData() { DARABONBA_PTR_GET(data_, TravelokaIssueCheckResponseBody::Data) };
    inline TravelokaIssueCheckResponseBody& setData(const TravelokaIssueCheckResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline TravelokaIssueCheckResponseBody& setData(TravelokaIssueCheckResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline TravelokaIssueCheckResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline TravelokaIssueCheckResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline TravelokaIssueCheckResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline TravelokaIssueCheckResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // tracerId Field Functions 
    bool hasTracerId() const { return this->tracerId_ != nullptr;};
    void deleteTracerId() { this->tracerId_ = nullptr;};
    inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
    inline TravelokaIssueCheckResponseBody& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


  protected:
    shared_ptr<TravelokaIssueCheckResponseBody::Data> data_ {};
    shared_ptr<string> errorCode_ {};
    shared_ptr<string> errorMsg_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<bool> success_ {};
    shared_ptr<string> tracerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
