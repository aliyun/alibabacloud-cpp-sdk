// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDMESSAGEWITHTEMPLATERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_SENDMESSAGEWITHTEMPLATERESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20180501
{
namespace Models
{
  class SendMessageWithTemplateResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendMessageWithTemplateResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(MessageId, messageId_);
      DARABONBA_PTR_TO_JSON(NumberDetail, numberDetail_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(ResponseCode, responseCode_);
      DARABONBA_PTR_TO_JSON(ResponseDescription, responseDescription_);
      DARABONBA_PTR_TO_JSON(Segments, segments_);
      DARABONBA_PTR_TO_JSON(To, to_);
    };
    friend void from_json(const Darabonba::Json& j, SendMessageWithTemplateResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(MessageId, messageId_);
      DARABONBA_PTR_FROM_JSON(NumberDetail, numberDetail_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(ResponseCode, responseCode_);
      DARABONBA_PTR_FROM_JSON(ResponseDescription, responseDescription_);
      DARABONBA_PTR_FROM_JSON(Segments, segments_);
      DARABONBA_PTR_FROM_JSON(To, to_);
    };
    SendMessageWithTemplateResponseBody() = default ;
    SendMessageWithTemplateResponseBody(const SendMessageWithTemplateResponseBody &) = default ;
    SendMessageWithTemplateResponseBody(SendMessageWithTemplateResponseBody &&) = default ;
    SendMessageWithTemplateResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendMessageWithTemplateResponseBody() = default ;
    SendMessageWithTemplateResponseBody& operator=(const SendMessageWithTemplateResponseBody &) = default ;
    SendMessageWithTemplateResponseBody& operator=(SendMessageWithTemplateResponseBody &&) = default ;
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
      // The carrier network to which the phone number belongs.
      shared_ptr<string> carrier_ {};
      // The country to which the phone number belongs.
      shared_ptr<string> country_ {};
      // The region to which the phone number belongs.
      shared_ptr<string> region_ {};
    };

    virtual bool empty() const override { return this->messageId_ == nullptr
        && this->numberDetail_ == nullptr && this->requestId_ == nullptr && this->responseCode_ == nullptr && this->responseDescription_ == nullptr && this->segments_ == nullptr
        && this->to_ == nullptr; };
    // messageId Field Functions 
    bool hasMessageId() const { return this->messageId_ != nullptr;};
    void deleteMessageId() { this->messageId_ = nullptr;};
    inline string getMessageId() const { DARABONBA_PTR_GET_DEFAULT(messageId_, "") };
    inline SendMessageWithTemplateResponseBody& setMessageId(string messageId) { DARABONBA_PTR_SET_VALUE(messageId_, messageId) };


    // numberDetail Field Functions 
    bool hasNumberDetail() const { return this->numberDetail_ != nullptr;};
    void deleteNumberDetail() { this->numberDetail_ = nullptr;};
    inline const SendMessageWithTemplateResponseBody::NumberDetail & getNumberDetail() const { DARABONBA_PTR_GET_CONST(numberDetail_, SendMessageWithTemplateResponseBody::NumberDetail) };
    inline SendMessageWithTemplateResponseBody::NumberDetail getNumberDetail() { DARABONBA_PTR_GET(numberDetail_, SendMessageWithTemplateResponseBody::NumberDetail) };
    inline SendMessageWithTemplateResponseBody& setNumberDetail(const SendMessageWithTemplateResponseBody::NumberDetail & numberDetail) { DARABONBA_PTR_SET_VALUE(numberDetail_, numberDetail) };
    inline SendMessageWithTemplateResponseBody& setNumberDetail(SendMessageWithTemplateResponseBody::NumberDetail && numberDetail) { DARABONBA_PTR_SET_RVALUE(numberDetail_, numberDetail) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline SendMessageWithTemplateResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // responseCode Field Functions 
    bool hasResponseCode() const { return this->responseCode_ != nullptr;};
    void deleteResponseCode() { this->responseCode_ = nullptr;};
    inline string getResponseCode() const { DARABONBA_PTR_GET_DEFAULT(responseCode_, "") };
    inline SendMessageWithTemplateResponseBody& setResponseCode(string responseCode) { DARABONBA_PTR_SET_VALUE(responseCode_, responseCode) };


    // responseDescription Field Functions 
    bool hasResponseDescription() const { return this->responseDescription_ != nullptr;};
    void deleteResponseDescription() { this->responseDescription_ = nullptr;};
    inline string getResponseDescription() const { DARABONBA_PTR_GET_DEFAULT(responseDescription_, "") };
    inline SendMessageWithTemplateResponseBody& setResponseDescription(string responseDescription) { DARABONBA_PTR_SET_VALUE(responseDescription_, responseDescription) };


    // segments Field Functions 
    bool hasSegments() const { return this->segments_ != nullptr;};
    void deleteSegments() { this->segments_ = nullptr;};
    inline string getSegments() const { DARABONBA_PTR_GET_DEFAULT(segments_, "") };
    inline SendMessageWithTemplateResponseBody& setSegments(string segments) { DARABONBA_PTR_SET_VALUE(segments_, segments) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline string getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, "") };
    inline SendMessageWithTemplateResponseBody& setTo(string to) { DARABONBA_PTR_SET_VALUE(to_, to) };


  protected:
    // The message ID.
    shared_ptr<string> messageId_ {};
    // The details of the phone number.
    shared_ptr<SendMessageWithTemplateResponseBody::NumberDetail> numberDetail_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // The submission status of the text message.
    shared_ptr<string> responseCode_ {};
    // The detailed description of the text message submission status.
    shared_ptr<string> responseDescription_ {};
    // The number of billed text message segments.
    shared_ptr<string> segments_ {};
    // The phone number of the recipient. Format: country code + phone number. Example: 861503871\*\*\*\*.
    shared_ptr<string> to_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20180501
#endif
