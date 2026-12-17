// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_QUERYMESSAGERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_QUERYMESSAGERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20180501
{
namespace Models
{
  class QueryMessageResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const QueryMessageResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorDescription, errorDescription_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(MessageId, messageId_);
      DARABONBA_PTR_TO_JSON(NumberDetail, numberDetail_);
      DARABONBA_PTR_TO_JSON(ReceiveDate, receiveDate_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResponseCode, responseCode_);
      DARABONBA_PTR_TO_JSON(ResponseDescription, responseDescription_);
      DARABONBA_PTR_TO_JSON(SendDate, sendDate_);
      DARABONBA_PTR_TO_JSON(Status, status_);
      DARABONBA_PTR_TO_JSON(To, to_);
    };
    friend void from_json(const Darabonba::Json& j, QueryMessageResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorDescription, errorDescription_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
      DARABONBA_PTR_FROM_JSON(NumberDetail, numberDetail_);
      DARABONBA_PTR_FROM_JSON(ReceiveDate, receiveDate_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResponseCode, responseCode_);
      DARABONBA_PTR_FROM_JSON(ResponseDescription, responseDescription_);
      DARABONBA_PTR_FROM_JSON(SendDate, sendDate_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
      DARABONBA_PTR_FROM_JSON(To, to_);
    };
    QueryMessageResponseBody() = default ;
    QueryMessageResponseBody(const QueryMessageResponseBody &) = default ;
    QueryMessageResponseBody(QueryMessageResponseBody &&) = default ;
    QueryMessageResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~QueryMessageResponseBody() = default ;
    QueryMessageResponseBody& operator=(const QueryMessageResponseBody &) = default ;
    QueryMessageResponseBody& operator=(QueryMessageResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class NumberDetail : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const NumberDetail& obj) { 
        DARABONBA_PTR_TO_JSON(Carrier, carrier_);
        DARABONBA_PTR_TO_JSON(Country, country_);
        DARABONBA_PTR_TO_JSON(Region, region_);
      };
      friend void from_json(const Darabonba::Json& j, NumberDetail& obj) { 
        DARABONBA_PTR_FROM_JSON(Carrier, carrier_);
        DARABONBA_PTR_FROM_JSON(Country, country_);
        DARABONBA_PTR_FROM_JSON(Region, region_);
      };
      NumberDetail() = default ;
      NumberDetail(const NumberDetail &) = default ;
      NumberDetail(NumberDetail &&) = default ;
      NumberDetail(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~NumberDetail() = default ;
      NumberDetail& operator=(const NumberDetail &) = default ;
      NumberDetail& operator=(NumberDetail &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->carrier_ == nullptr
        && this->country_ == nullptr && this->region_ == nullptr; };
      // carrier Field Functions 
      bool hasCarrier() const { return this->carrier_ != nullptr;};
      void deleteCarrier() { this->carrier_ = nullptr;};
      inline string getCarrier() const { DARABONBA_PTR_GET_DEFAULT(carrier_, "") };
      inline NumberDetail& setCarrier(string carrier) { DARABONBA_PTR_SET_VALUE(carrier_, carrier) };


      // country Field Functions 
      bool hasCountry() const { return this->country_ != nullptr;};
      void deleteCountry() { this->country_ = nullptr;};
      inline string getCountry() const { DARABONBA_PTR_GET_DEFAULT(country_, "") };
      inline NumberDetail& setCountry(string country) { DARABONBA_PTR_SET_VALUE(country_, country) };


      // region Field Functions 
      bool hasRegion() const { return this->region_ != nullptr;};
      void deleteRegion() { this->region_ = nullptr;};
      inline string getRegion() const { DARABONBA_PTR_GET_DEFAULT(region_, "") };
      inline NumberDetail& setRegion(string region) { DARABONBA_PTR_SET_VALUE(region_, region) };


    protected:
      // The carrier network to which the number belongs.
      shared_ptr<string> carrier_ {};
      // The country to which the number belongs.
      shared_ptr<string> country_ {};
      // The region to which the number belongs.
      shared_ptr<string> region_ {};
    };

    virtual bool empty() const override { return this->errorCode_ == nullptr
        && this->errorDescription_ == nullptr && this->message_ == nullptr && this->messageId_ == nullptr && this->numberDetail_ == nullptr && this->receiveDate_ == nullptr
        && this->requestId_ == nullptr && this->responseCode_ == nullptr && this->responseDescription_ == nullptr && this->sendDate_ == nullptr && this->status_ == nullptr
        && this->to_ == nullptr; };
    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline QueryMessageResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorDescription Field Functions 
    bool hasErrorDescription() const { return this->errorDescription_ != nullptr;};
    void deleteErrorDescription() { this->errorDescription_ = nullptr;};
    inline string getErrorDescription() const { DARABONBA_PTR_GET_DEFAULT(errorDescription_, "") };
    inline QueryMessageResponseBody& setErrorDescription(string errorDescription) { DARABONBA_PTR_SET_VALUE(errorDescription_, errorDescription) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline QueryMessageResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // messageId Field Functions 
    bool hasMessageId() const { return this->messageId_ != nullptr;};
    void deleteMessageId() { this->messageId_ = nullptr;};
    inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
    inline QueryMessageResponseBody& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


    // numberDetail Field Functions 
    bool hasNumberDetail() const { return this->numberDetail_ != nullptr;};
    void deleteNumberDetail() { this->numberDetail_ = nullptr;};
    inline const QueryMessageResponseBody::NumberDetail & getNumberDetail() const { DARABONBA_PTR_GET_CONST(numberDetail_, QueryMessageResponseBody::NumberDetail) };
    inline QueryMessageResponseBody::NumberDetail getNumberDetail() { DARABONBA_PTR_GET(numberDetail_, QueryMessageResponseBody::NumberDetail) };
    inline QueryMessageResponseBody& setNumberDetail(const QueryMessageResponseBody::NumberDetail & numberDetail) { DARABONBA_PTR_SET_VALUE(numberDetail_, numberDetail) };
    inline QueryMessageResponseBody& setNumberDetail(QueryMessageResponseBody::NumberDetail && numberDetail) { DARABONBA_PTR_SET_RVALUE(numberDetail_, numberDetail) };


    // receiveDate Field Functions 
    bool hasReceiveDate() const { return this->receiveDate_ != nullptr;};
    void deleteReceiveDate() { this->receiveDate_ = nullptr;};
    inline string getReceiveDate() const { DARABONBA_PTR_GET_DEFAULT(receiveDate_, "") };
    inline QueryMessageResponseBody& setReceiveDate(string receiveDate) { DARABONBA_PTR_SET_VALUE(receiveDate_, receiveDate) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline QueryMessageResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // responseCode Field Functions 
    bool hasResponseCode() const { return this->responseCode_ != nullptr;};
    void deleteResponseCode() { this->responseCode_ = nullptr;};
    inline string getResponseCode() const { DARABONBA_PTR_GET_DEFAULT(responseCode_, "") };
    inline QueryMessageResponseBody& setResponseCode(string responseCode) { DARABONBA_PTR_SET_VALUE(responseCode_, responseCode) };


    // responseDescription Field Functions 
    bool hasResponseDescription() const { return this->responseDescription_ != nullptr;};
    void deleteResponseDescription() { this->responseDescription_ = nullptr;};
    inline string getResponseDescription() const { DARABONBA_PTR_GET_DEFAULT(responseDescription_, "") };
    inline QueryMessageResponseBody& setResponseDescription(string responseDescription) { DARABONBA_PTR_SET_VALUE(responseDescription_, responseDescription) };


    // sendDate Field Functions 
    bool hasSendDate() const { return this->sendDate_ != nullptr;};
    void deleteSendDate() { this->sendDate_ = nullptr;};
    inline string getSendDate() const { DARABONBA_PTR_GET_DEFAULT(sendDate_, "") };
    inline QueryMessageResponseBody& setSendDate(string sendDate) { DARABONBA_PTR_SET_VALUE(sendDate_, sendDate) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline QueryMessageResponseBody& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline string getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, "") };
    inline QueryMessageResponseBody& setTo(string to) { DARABONBA_PTR_SET_VALUE(to_, to) };


  protected:
    // The delivery status code of the SMS message.
    shared_ptr<string> errorCode_ {};
    // The description of the SMS delivery status code.
    shared_ptr<string> errorDescription_ {};
    // The content of the SMS message.
    shared_ptr<string> message_ {};
    // The message ID.
    shared_ptr<string> messageId_ {};
    // The number details.
    shared_ptr<QueryMessageResponseBody::NumberDetail> numberDetail_ {};
    // The time when the carrier receipt is received for the sent SMS message.
    shared_ptr<string> receiveDate_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The submission status of the SMS message.
    shared_ptr<string> responseCode_ {};
    // The detailed description of the SMS submission status.
    shared_ptr<string> responseDescription_ {};
    // The time when the SMS message is forwarded to the carrier.
    shared_ptr<string> sendDate_ {};
    // The delivery status of the SMS message. Valid values:
    // - 1: Delivered.
    // - 2: Delivery failed. 
    // - 3: Delivering.
    shared_ptr<string> status_ {};
    // The recipient number.
    shared_ptr<string> to_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20180501
#endif
