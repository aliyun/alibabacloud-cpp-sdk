// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKABOOKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKABOOKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{
namespace Models
{
  class TravelokaBookResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaBookResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaBookResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
    };
    TravelokaBookResponseBody() = default ;
    TravelokaBookResponseBody(const TravelokaBookResponseBody &) = default ;
    TravelokaBookResponseBody(TravelokaBookResponseBody &&) = default ;
    TravelokaBookResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaBookResponseBody() = default ;
    TravelokaBookResponseBody& operator=(const TravelokaBookResponseBody &) = default ;
    TravelokaBookResponseBody& operator=(TravelokaBookResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
        DARABONBA_PTR_TO_JSON(bookSpec, bookSpec_);
        DARABONBA_PTR_TO_JSON(bookingToken, bookingToken_);
        DARABONBA_PTR_TO_JSON(failureReason, failureReason_);
        DARABONBA_PTR_TO_JSON(status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
        DARABONBA_PTR_FROM_JSON(bookSpec, bookSpec_);
        DARABONBA_PTR_FROM_JSON(bookingToken, bookingToken_);
        DARABONBA_PTR_FROM_JSON(failureReason, failureReason_);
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
      class BookSpec : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const BookSpec& obj) { 
          DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
          DARABONBA_PTR_TO_JSON(checkInDate, checkInDate_);
          DARABONBA_PTR_TO_JSON(checkOutDate, checkOutDate_);
          DARABONBA_PTR_TO_JSON(contact, contact_);
          DARABONBA_PTR_TO_JSON(numAdults, numAdults_);
          DARABONBA_PTR_TO_JSON(numChildren, numChildren_);
          DARABONBA_PTR_TO_JSON(numRooms, numRooms_);
          DARABONBA_PTR_TO_JSON(providerHotelId, providerHotelId_);
          DARABONBA_PTR_TO_JSON(rateType, rateType_);
          DARABONBA_PTR_TO_JSON(roomSpecs, roomSpecs_);
          DARABONBA_PTR_TO_JSON(sellingRate, sellingRate_);
          DARABONBA_PTR_TO_JSON(totalSearchRate, totalSearchRate_);
          DARABONBA_PTR_TO_JSON(uniqueId, uniqueId_);
          DARABONBA_PTR_TO_JSON(wifiIncluded, wifiIncluded_);
        };
        friend void from_json(const Darabonba::Json& j, BookSpec& obj) { 
          DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
          DARABONBA_PTR_FROM_JSON(checkInDate, checkInDate_);
          DARABONBA_PTR_FROM_JSON(checkOutDate, checkOutDate_);
          DARABONBA_PTR_FROM_JSON(contact, contact_);
          DARABONBA_PTR_FROM_JSON(numAdults, numAdults_);
          DARABONBA_PTR_FROM_JSON(numChildren, numChildren_);
          DARABONBA_PTR_FROM_JSON(numRooms, numRooms_);
          DARABONBA_PTR_FROM_JSON(providerHotelId, providerHotelId_);
          DARABONBA_PTR_FROM_JSON(rateType, rateType_);
          DARABONBA_PTR_FROM_JSON(roomSpecs, roomSpecs_);
          DARABONBA_PTR_FROM_JSON(sellingRate, sellingRate_);
          DARABONBA_PTR_FROM_JSON(totalSearchRate, totalSearchRate_);
          DARABONBA_PTR_FROM_JSON(uniqueId, uniqueId_);
          DARABONBA_PTR_FROM_JSON(wifiIncluded, wifiIncluded_);
        };
        BookSpec() = default ;
        BookSpec(const BookSpec &) = default ;
        BookSpec(BookSpec &&) = default ;
        BookSpec(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~BookSpec() = default ;
        BookSpec& operator=(const BookSpec &) = default ;
        BookSpec& operator=(BookSpec &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class TotalSearchRate : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const TotalSearchRate& obj) { 
            DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
            DARABONBA_PTR_TO_JSON(currency, currency_);
            DARABONBA_PTR_TO_JSON(fees, fees_);
            DARABONBA_PTR_TO_JSON(taxes, taxes_);
            DARABONBA_PTR_TO_JSON(totalFare, totalFare_);
          };
          friend void from_json(const Darabonba::Json& j, TotalSearchRate& obj) { 
            DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
            DARABONBA_PTR_FROM_JSON(currency, currency_);
            DARABONBA_PTR_FROM_JSON(fees, fees_);
            DARABONBA_PTR_FROM_JSON(taxes, taxes_);
            DARABONBA_PTR_FROM_JSON(totalFare, totalFare_);
          };
          TotalSearchRate() = default ;
          TotalSearchRate(const TotalSearchRate &) = default ;
          TotalSearchRate(TotalSearchRate &&) = default ;
          TotalSearchRate(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~TotalSearchRate() = default ;
          TotalSearchRate& operator=(const TotalSearchRate &) = default ;
          TotalSearchRate& operator=(TotalSearchRate &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->currency_ == nullptr && this->fees_ == nullptr && this->taxes_ == nullptr && this->totalFare_ == nullptr; };
          // tracerId Field Functions 
          bool hasTracerId() const { return this->tracerId_ != nullptr;};
          void deleteTracerId() { this->tracerId_ = nullptr;};
          inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
          inline TotalSearchRate& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


          // currency Field Functions 
          bool hasCurrency() const { return this->currency_ != nullptr;};
          void deleteCurrency() { this->currency_ = nullptr;};
          inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
          inline TotalSearchRate& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


          // fees Field Functions 
          bool hasFees() const { return this->fees_ != nullptr;};
          void deleteFees() { this->fees_ = nullptr;};
          inline double getFees() const { DARABONBA_PTR_GET_DEFAULT(fees_, 0.0) };
          inline TotalSearchRate& setFees(double fees) { DARABONBA_PTR_SET_VALUE(fees_, fees) };


          // taxes Field Functions 
          bool hasTaxes() const { return this->taxes_ != nullptr;};
          void deleteTaxes() { this->taxes_ = nullptr;};
          inline double getTaxes() const { DARABONBA_PTR_GET_DEFAULT(taxes_, 0.0) };
          inline TotalSearchRate& setTaxes(double taxes) { DARABONBA_PTR_SET_VALUE(taxes_, taxes) };


          // totalFare Field Functions 
          bool hasTotalFare() const { return this->totalFare_ != nullptr;};
          void deleteTotalFare() { this->totalFare_ = nullptr;};
          inline double getTotalFare() const { DARABONBA_PTR_GET_DEFAULT(totalFare_, 0.0) };
          inline TotalSearchRate& setTotalFare(double totalFare) { DARABONBA_PTR_SET_VALUE(totalFare_, totalFare) };


        protected:
          shared_ptr<string> tracerId_ {};
          shared_ptr<string> currency_ {};
          shared_ptr<double> fees_ {};
          shared_ptr<double> taxes_ {};
          shared_ptr<double> totalFare_ {};
        };

        class SellingRate : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const SellingRate& obj) { 
            DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
            DARABONBA_PTR_TO_JSON(currency, currency_);
            DARABONBA_PTR_TO_JSON(fees, fees_);
            DARABONBA_PTR_TO_JSON(taxes, taxes_);
            DARABONBA_PTR_TO_JSON(totalFare, totalFare_);
          };
          friend void from_json(const Darabonba::Json& j, SellingRate& obj) { 
            DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
            DARABONBA_PTR_FROM_JSON(currency, currency_);
            DARABONBA_PTR_FROM_JSON(fees, fees_);
            DARABONBA_PTR_FROM_JSON(taxes, taxes_);
            DARABONBA_PTR_FROM_JSON(totalFare, totalFare_);
          };
          SellingRate() = default ;
          SellingRate(const SellingRate &) = default ;
          SellingRate(SellingRate &&) = default ;
          SellingRate(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~SellingRate() = default ;
          SellingRate& operator=(const SellingRate &) = default ;
          SellingRate& operator=(SellingRate &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->currency_ == nullptr && this->fees_ == nullptr && this->taxes_ == nullptr && this->totalFare_ == nullptr; };
          // tracerId Field Functions 
          bool hasTracerId() const { return this->tracerId_ != nullptr;};
          void deleteTracerId() { this->tracerId_ = nullptr;};
          inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
          inline SellingRate& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


          // currency Field Functions 
          bool hasCurrency() const { return this->currency_ != nullptr;};
          void deleteCurrency() { this->currency_ = nullptr;};
          inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
          inline SellingRate& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


          // fees Field Functions 
          bool hasFees() const { return this->fees_ != nullptr;};
          void deleteFees() { this->fees_ = nullptr;};
          inline double getFees() const { DARABONBA_PTR_GET_DEFAULT(fees_, 0.0) };
          inline SellingRate& setFees(double fees) { DARABONBA_PTR_SET_VALUE(fees_, fees) };


          // taxes Field Functions 
          bool hasTaxes() const { return this->taxes_ != nullptr;};
          void deleteTaxes() { this->taxes_ = nullptr;};
          inline double getTaxes() const { DARABONBA_PTR_GET_DEFAULT(taxes_, 0.0) };
          inline SellingRate& setTaxes(double taxes) { DARABONBA_PTR_SET_VALUE(taxes_, taxes) };


          // totalFare Field Functions 
          bool hasTotalFare() const { return this->totalFare_ != nullptr;};
          void deleteTotalFare() { this->totalFare_ = nullptr;};
          inline double getTotalFare() const { DARABONBA_PTR_GET_DEFAULT(totalFare_, 0.0) };
          inline SellingRate& setTotalFare(double totalFare) { DARABONBA_PTR_SET_VALUE(totalFare_, totalFare) };


        protected:
          shared_ptr<string> tracerId_ {};
          shared_ptr<string> currency_ {};
          shared_ptr<double> fees_ {};
          shared_ptr<double> taxes_ {};
          shared_ptr<double> totalFare_ {};
        };

        class RoomSpecs : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const RoomSpecs& obj) { 
            DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
            DARABONBA_PTR_TO_JSON(availabilityToken, availabilityToken_);
            DARABONBA_PTR_TO_JSON(breakfastIncluded, breakfastIncluded_);
            DARABONBA_PTR_TO_JSON(providerHotelRoomId, providerHotelRoomId_);
            DARABONBA_PTR_TO_JSON(refundable, refundable_);
            DARABONBA_PTR_TO_JSON(sellingRate, sellingRate_);
            DARABONBA_PTR_TO_JSON(wifiIncluded, wifiIncluded_);
          };
          friend void from_json(const Darabonba::Json& j, RoomSpecs& obj) { 
            DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
            DARABONBA_PTR_FROM_JSON(availabilityToken, availabilityToken_);
            DARABONBA_PTR_FROM_JSON(breakfastIncluded, breakfastIncluded_);
            DARABONBA_PTR_FROM_JSON(providerHotelRoomId, providerHotelRoomId_);
            DARABONBA_PTR_FROM_JSON(refundable, refundable_);
            DARABONBA_PTR_FROM_JSON(sellingRate, sellingRate_);
            DARABONBA_PTR_FROM_JSON(wifiIncluded, wifiIncluded_);
          };
          RoomSpecs() = default ;
          RoomSpecs(const RoomSpecs &) = default ;
          RoomSpecs(RoomSpecs &&) = default ;
          RoomSpecs(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~RoomSpecs() = default ;
          RoomSpecs& operator=(const RoomSpecs &) = default ;
          RoomSpecs& operator=(RoomSpecs &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class SellingRate : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const SellingRate& obj) { 
              DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
              DARABONBA_PTR_TO_JSON(currency, currency_);
              DARABONBA_PTR_TO_JSON(fees, fees_);
              DARABONBA_PTR_TO_JSON(taxes, taxes_);
              DARABONBA_PTR_TO_JSON(totalFare, totalFare_);
            };
            friend void from_json(const Darabonba::Json& j, SellingRate& obj) { 
              DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
              DARABONBA_PTR_FROM_JSON(currency, currency_);
              DARABONBA_PTR_FROM_JSON(fees, fees_);
              DARABONBA_PTR_FROM_JSON(taxes, taxes_);
              DARABONBA_PTR_FROM_JSON(totalFare, totalFare_);
            };
            SellingRate() = default ;
            SellingRate(const SellingRate &) = default ;
            SellingRate(SellingRate &&) = default ;
            SellingRate(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~SellingRate() = default ;
            SellingRate& operator=(const SellingRate &) = default ;
            SellingRate& operator=(SellingRate &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->currency_ == nullptr && this->fees_ == nullptr && this->taxes_ == nullptr && this->totalFare_ == nullptr; };
            // tracerId Field Functions 
            bool hasTracerId() const { return this->tracerId_ != nullptr;};
            void deleteTracerId() { this->tracerId_ = nullptr;};
            inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
            inline SellingRate& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


            // currency Field Functions 
            bool hasCurrency() const { return this->currency_ != nullptr;};
            void deleteCurrency() { this->currency_ = nullptr;};
            inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
            inline SellingRate& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


            // fees Field Functions 
            bool hasFees() const { return this->fees_ != nullptr;};
            void deleteFees() { this->fees_ = nullptr;};
            inline double getFees() const { DARABONBA_PTR_GET_DEFAULT(fees_, 0.0) };
            inline SellingRate& setFees(double fees) { DARABONBA_PTR_SET_VALUE(fees_, fees) };


            // taxes Field Functions 
            bool hasTaxes() const { return this->taxes_ != nullptr;};
            void deleteTaxes() { this->taxes_ = nullptr;};
            inline double getTaxes() const { DARABONBA_PTR_GET_DEFAULT(taxes_, 0.0) };
            inline SellingRate& setTaxes(double taxes) { DARABONBA_PTR_SET_VALUE(taxes_, taxes) };


            // totalFare Field Functions 
            bool hasTotalFare() const { return this->totalFare_ != nullptr;};
            void deleteTotalFare() { this->totalFare_ = nullptr;};
            inline double getTotalFare() const { DARABONBA_PTR_GET_DEFAULT(totalFare_, 0.0) };
            inline SellingRate& setTotalFare(double totalFare) { DARABONBA_PTR_SET_VALUE(totalFare_, totalFare) };


          protected:
            shared_ptr<string> tracerId_ {};
            shared_ptr<string> currency_ {};
            shared_ptr<double> fees_ {};
            shared_ptr<double> taxes_ {};
            shared_ptr<double> totalFare_ {};
          };

          virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->availabilityToken_ == nullptr && this->breakfastIncluded_ == nullptr && this->providerHotelRoomId_ == nullptr && this->refundable_ == nullptr && this->sellingRate_ == nullptr
        && this->wifiIncluded_ == nullptr; };
          // tracerId Field Functions 
          bool hasTracerId() const { return this->tracerId_ != nullptr;};
          void deleteTracerId() { this->tracerId_ = nullptr;};
          inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
          inline RoomSpecs& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


          // availabilityToken Field Functions 
          bool hasAvailabilityToken() const { return this->availabilityToken_ != nullptr;};
          void deleteAvailabilityToken() { this->availabilityToken_ = nullptr;};
          inline string getAvailabilityToken() const { DARABONBA_PTR_GET_DEFAULT(availabilityToken_, "") };
          inline RoomSpecs& setAvailabilityToken(string availabilityToken) { DARABONBA_PTR_SET_VALUE(availabilityToken_, availabilityToken) };


          // breakfastIncluded Field Functions 
          bool hasBreakfastIncluded() const { return this->breakfastIncluded_ != nullptr;};
          void deleteBreakfastIncluded() { this->breakfastIncluded_ = nullptr;};
          inline bool getBreakfastIncluded() const { DARABONBA_PTR_GET_DEFAULT(breakfastIncluded_, false) };
          inline RoomSpecs& setBreakfastIncluded(bool breakfastIncluded) { DARABONBA_PTR_SET_VALUE(breakfastIncluded_, breakfastIncluded) };


          // providerHotelRoomId Field Functions 
          bool hasProviderHotelRoomId() const { return this->providerHotelRoomId_ != nullptr;};
          void deleteProviderHotelRoomId() { this->providerHotelRoomId_ = nullptr;};
          inline string getProviderHotelRoomId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelRoomId_, "") };
          inline RoomSpecs& setProviderHotelRoomId(string providerHotelRoomId) { DARABONBA_PTR_SET_VALUE(providerHotelRoomId_, providerHotelRoomId) };


          // refundable Field Functions 
          bool hasRefundable() const { return this->refundable_ != nullptr;};
          void deleteRefundable() { this->refundable_ = nullptr;};
          inline bool getRefundable() const { DARABONBA_PTR_GET_DEFAULT(refundable_, false) };
          inline RoomSpecs& setRefundable(bool refundable) { DARABONBA_PTR_SET_VALUE(refundable_, refundable) };


          // sellingRate Field Functions 
          bool hasSellingRate() const { return this->sellingRate_ != nullptr;};
          void deleteSellingRate() { this->sellingRate_ = nullptr;};
          inline const RoomSpecs::SellingRate & getSellingRate() const { DARABONBA_PTR_GET_CONST(sellingRate_, RoomSpecs::SellingRate) };
          inline RoomSpecs::SellingRate getSellingRate() { DARABONBA_PTR_GET(sellingRate_, RoomSpecs::SellingRate) };
          inline RoomSpecs& setSellingRate(const RoomSpecs::SellingRate & sellingRate) { DARABONBA_PTR_SET_VALUE(sellingRate_, sellingRate) };
          inline RoomSpecs& setSellingRate(RoomSpecs::SellingRate && sellingRate) { DARABONBA_PTR_SET_RVALUE(sellingRate_, sellingRate) };


          // wifiIncluded Field Functions 
          bool hasWifiIncluded() const { return this->wifiIncluded_ != nullptr;};
          void deleteWifiIncluded() { this->wifiIncluded_ = nullptr;};
          inline bool getWifiIncluded() const { DARABONBA_PTR_GET_DEFAULT(wifiIncluded_, false) };
          inline RoomSpecs& setWifiIncluded(bool wifiIncluded) { DARABONBA_PTR_SET_VALUE(wifiIncluded_, wifiIncluded) };


        protected:
          shared_ptr<string> tracerId_ {};
          shared_ptr<string> availabilityToken_ {};
          shared_ptr<bool> breakfastIncluded_ {};
          shared_ptr<string> providerHotelRoomId_ {};
          shared_ptr<bool> refundable_ {};
          shared_ptr<RoomSpecs::SellingRate> sellingRate_ {};
          shared_ptr<bool> wifiIncluded_ {};
        };

        class Contact : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Contact& obj) { 
            DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
            DARABONBA_PTR_TO_JSON(email, email_);
            DARABONBA_PTR_TO_JSON(firstName, firstName_);
            DARABONBA_PTR_TO_JSON(lastName, lastName_);
            DARABONBA_PTR_TO_JSON(personTitle, personTitle_);
            DARABONBA_PTR_TO_JSON(phone, phone_);
          };
          friend void from_json(const Darabonba::Json& j, Contact& obj) { 
            DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
            DARABONBA_PTR_FROM_JSON(email, email_);
            DARABONBA_PTR_FROM_JSON(firstName, firstName_);
            DARABONBA_PTR_FROM_JSON(lastName, lastName_);
            DARABONBA_PTR_FROM_JSON(personTitle, personTitle_);
            DARABONBA_PTR_FROM_JSON(phone, phone_);
          };
          Contact() = default ;
          Contact(const Contact &) = default ;
          Contact(Contact &&) = default ;
          Contact(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Contact() = default ;
          Contact& operator=(const Contact &) = default ;
          Contact& operator=(Contact &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->email_ == nullptr && this->firstName_ == nullptr && this->lastName_ == nullptr && this->personTitle_ == nullptr && this->phone_ == nullptr; };
          // tracerId Field Functions 
          bool hasTracerId() const { return this->tracerId_ != nullptr;};
          void deleteTracerId() { this->tracerId_ = nullptr;};
          inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
          inline Contact& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


          // email Field Functions 
          bool hasEmail() const { return this->email_ != nullptr;};
          void deleteEmail() { this->email_ = nullptr;};
          inline string getEmail() const { DARABONBA_PTR_GET_DEFAULT(email_, "") };
          inline Contact& setEmail(string email) { DARABONBA_PTR_SET_VALUE(email_, email) };


          // firstName Field Functions 
          bool hasFirstName() const { return this->firstName_ != nullptr;};
          void deleteFirstName() { this->firstName_ = nullptr;};
          inline string getFirstName() const { DARABONBA_PTR_GET_DEFAULT(firstName_, "") };
          inline Contact& setFirstName(string firstName) { DARABONBA_PTR_SET_VALUE(firstName_, firstName) };


          // lastName Field Functions 
          bool hasLastName() const { return this->lastName_ != nullptr;};
          void deleteLastName() { this->lastName_ = nullptr;};
          inline string getLastName() const { DARABONBA_PTR_GET_DEFAULT(lastName_, "") };
          inline Contact& setLastName(string lastName) { DARABONBA_PTR_SET_VALUE(lastName_, lastName) };


          // personTitle Field Functions 
          bool hasPersonTitle() const { return this->personTitle_ != nullptr;};
          void deletePersonTitle() { this->personTitle_ = nullptr;};
          inline string getPersonTitle() const { DARABONBA_PTR_GET_DEFAULT(personTitle_, "") };
          inline Contact& setPersonTitle(string personTitle) { DARABONBA_PTR_SET_VALUE(personTitle_, personTitle) };


          // phone Field Functions 
          bool hasPhone() const { return this->phone_ != nullptr;};
          void deletePhone() { this->phone_ = nullptr;};
          inline const vector<string> & getPhone() const { DARABONBA_PTR_GET_CONST(phone_, vector<string>) };
          inline vector<string> getPhone() { DARABONBA_PTR_GET(phone_, vector<string>) };
          inline Contact& setPhone(const vector<string> & phone) { DARABONBA_PTR_SET_VALUE(phone_, phone) };
          inline Contact& setPhone(vector<string> && phone) { DARABONBA_PTR_SET_RVALUE(phone_, phone) };


        protected:
          shared_ptr<string> tracerId_ {};
          shared_ptr<string> email_ {};
          shared_ptr<string> firstName_ {};
          shared_ptr<string> lastName_ {};
          shared_ptr<string> personTitle_ {};
          shared_ptr<vector<string>> phone_ {};
        };

        virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->checkInDate_ == nullptr && this->checkOutDate_ == nullptr && this->contact_ == nullptr && this->numAdults_ == nullptr && this->numChildren_ == nullptr
        && this->numRooms_ == nullptr && this->providerHotelId_ == nullptr && this->rateType_ == nullptr && this->roomSpecs_ == nullptr && this->sellingRate_ == nullptr
        && this->totalSearchRate_ == nullptr && this->uniqueId_ == nullptr && this->wifiIncluded_ == nullptr; };
        // tracerId Field Functions 
        bool hasTracerId() const { return this->tracerId_ != nullptr;};
        void deleteTracerId() { this->tracerId_ = nullptr;};
        inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
        inline BookSpec& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


        // checkInDate Field Functions 
        bool hasCheckInDate() const { return this->checkInDate_ != nullptr;};
        void deleteCheckInDate() { this->checkInDate_ = nullptr;};
        inline string getCheckInDate() const { DARABONBA_PTR_GET_DEFAULT(checkInDate_, "") };
        inline BookSpec& setCheckInDate(string checkInDate) { DARABONBA_PTR_SET_VALUE(checkInDate_, checkInDate) };


        // checkOutDate Field Functions 
        bool hasCheckOutDate() const { return this->checkOutDate_ != nullptr;};
        void deleteCheckOutDate() { this->checkOutDate_ = nullptr;};
        inline string getCheckOutDate() const { DARABONBA_PTR_GET_DEFAULT(checkOutDate_, "") };
        inline BookSpec& setCheckOutDate(string checkOutDate) { DARABONBA_PTR_SET_VALUE(checkOutDate_, checkOutDate) };


        // contact Field Functions 
        bool hasContact() const { return this->contact_ != nullptr;};
        void deleteContact() { this->contact_ = nullptr;};
        inline const BookSpec::Contact & getContact() const { DARABONBA_PTR_GET_CONST(contact_, BookSpec::Contact) };
        inline BookSpec::Contact getContact() { DARABONBA_PTR_GET(contact_, BookSpec::Contact) };
        inline BookSpec& setContact(const BookSpec::Contact & contact) { DARABONBA_PTR_SET_VALUE(contact_, contact) };
        inline BookSpec& setContact(BookSpec::Contact && contact) { DARABONBA_PTR_SET_RVALUE(contact_, contact) };


        // numAdults Field Functions 
        bool hasNumAdults() const { return this->numAdults_ != nullptr;};
        void deleteNumAdults() { this->numAdults_ = nullptr;};
        inline int32_t getNumAdults() const { DARABONBA_PTR_GET_DEFAULT(numAdults_, 0) };
        inline BookSpec& setNumAdults(int32_t numAdults) { DARABONBA_PTR_SET_VALUE(numAdults_, numAdults) };


        // numChildren Field Functions 
        bool hasNumChildren() const { return this->numChildren_ != nullptr;};
        void deleteNumChildren() { this->numChildren_ = nullptr;};
        inline int32_t getNumChildren() const { DARABONBA_PTR_GET_DEFAULT(numChildren_, 0) };
        inline BookSpec& setNumChildren(int32_t numChildren) { DARABONBA_PTR_SET_VALUE(numChildren_, numChildren) };


        // numRooms Field Functions 
        bool hasNumRooms() const { return this->numRooms_ != nullptr;};
        void deleteNumRooms() { this->numRooms_ = nullptr;};
        inline int32_t getNumRooms() const { DARABONBA_PTR_GET_DEFAULT(numRooms_, 0) };
        inline BookSpec& setNumRooms(int32_t numRooms) { DARABONBA_PTR_SET_VALUE(numRooms_, numRooms) };


        // providerHotelId Field Functions 
        bool hasProviderHotelId() const { return this->providerHotelId_ != nullptr;};
        void deleteProviderHotelId() { this->providerHotelId_ = nullptr;};
        inline string getProviderHotelId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelId_, "") };
        inline BookSpec& setProviderHotelId(string providerHotelId) { DARABONBA_PTR_SET_VALUE(providerHotelId_, providerHotelId) };


        // rateType Field Functions 
        bool hasRateType() const { return this->rateType_ != nullptr;};
        void deleteRateType() { this->rateType_ = nullptr;};
        inline string getRateType() const { DARABONBA_PTR_GET_DEFAULT(rateType_, "") };
        inline BookSpec& setRateType(string rateType) { DARABONBA_PTR_SET_VALUE(rateType_, rateType) };


        // roomSpecs Field Functions 
        bool hasRoomSpecs() const { return this->roomSpecs_ != nullptr;};
        void deleteRoomSpecs() { this->roomSpecs_ = nullptr;};
        inline const vector<BookSpec::RoomSpecs> & getRoomSpecs() const { DARABONBA_PTR_GET_CONST(roomSpecs_, vector<BookSpec::RoomSpecs>) };
        inline vector<BookSpec::RoomSpecs> getRoomSpecs() { DARABONBA_PTR_GET(roomSpecs_, vector<BookSpec::RoomSpecs>) };
        inline BookSpec& setRoomSpecs(const vector<BookSpec::RoomSpecs> & roomSpecs) { DARABONBA_PTR_SET_VALUE(roomSpecs_, roomSpecs) };
        inline BookSpec& setRoomSpecs(vector<BookSpec::RoomSpecs> && roomSpecs) { DARABONBA_PTR_SET_RVALUE(roomSpecs_, roomSpecs) };


        // sellingRate Field Functions 
        bool hasSellingRate() const { return this->sellingRate_ != nullptr;};
        void deleteSellingRate() { this->sellingRate_ = nullptr;};
        inline const BookSpec::SellingRate & getSellingRate() const { DARABONBA_PTR_GET_CONST(sellingRate_, BookSpec::SellingRate) };
        inline BookSpec::SellingRate getSellingRate() { DARABONBA_PTR_GET(sellingRate_, BookSpec::SellingRate) };
        inline BookSpec& setSellingRate(const BookSpec::SellingRate & sellingRate) { DARABONBA_PTR_SET_VALUE(sellingRate_, sellingRate) };
        inline BookSpec& setSellingRate(BookSpec::SellingRate && sellingRate) { DARABONBA_PTR_SET_RVALUE(sellingRate_, sellingRate) };


        // totalSearchRate Field Functions 
        bool hasTotalSearchRate() const { return this->totalSearchRate_ != nullptr;};
        void deleteTotalSearchRate() { this->totalSearchRate_ = nullptr;};
        inline const BookSpec::TotalSearchRate & getTotalSearchRate() const { DARABONBA_PTR_GET_CONST(totalSearchRate_, BookSpec::TotalSearchRate) };
        inline BookSpec::TotalSearchRate getTotalSearchRate() { DARABONBA_PTR_GET(totalSearchRate_, BookSpec::TotalSearchRate) };
        inline BookSpec& setTotalSearchRate(const BookSpec::TotalSearchRate & totalSearchRate) { DARABONBA_PTR_SET_VALUE(totalSearchRate_, totalSearchRate) };
        inline BookSpec& setTotalSearchRate(BookSpec::TotalSearchRate && totalSearchRate) { DARABONBA_PTR_SET_RVALUE(totalSearchRate_, totalSearchRate) };


        // uniqueId Field Functions 
        bool hasUniqueId() const { return this->uniqueId_ != nullptr;};
        void deleteUniqueId() { this->uniqueId_ = nullptr;};
        inline string getUniqueId() const { DARABONBA_PTR_GET_DEFAULT(uniqueId_, "") };
        inline BookSpec& setUniqueId(string uniqueId) { DARABONBA_PTR_SET_VALUE(uniqueId_, uniqueId) };


        // wifiIncluded Field Functions 
        bool hasWifiIncluded() const { return this->wifiIncluded_ != nullptr;};
        void deleteWifiIncluded() { this->wifiIncluded_ = nullptr;};
        inline bool getWifiIncluded() const { DARABONBA_PTR_GET_DEFAULT(wifiIncluded_, false) };
        inline BookSpec& setWifiIncluded(bool wifiIncluded) { DARABONBA_PTR_SET_VALUE(wifiIncluded_, wifiIncluded) };


      protected:
        shared_ptr<string> tracerId_ {};
        shared_ptr<string> checkInDate_ {};
        shared_ptr<string> checkOutDate_ {};
        shared_ptr<BookSpec::Contact> contact_ {};
        shared_ptr<int32_t> numAdults_ {};
        shared_ptr<int32_t> numChildren_ {};
        shared_ptr<int32_t> numRooms_ {};
        shared_ptr<string> providerHotelId_ {};
        shared_ptr<string> rateType_ {};
        shared_ptr<vector<BookSpec::RoomSpecs>> roomSpecs_ {};
        shared_ptr<BookSpec::SellingRate> sellingRate_ {};
        shared_ptr<BookSpec::TotalSearchRate> totalSearchRate_ {};
        shared_ptr<string> uniqueId_ {};
        shared_ptr<bool> wifiIncluded_ {};
      };

      virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->bookSpec_ == nullptr && this->bookingToken_ == nullptr && this->failureReason_ == nullptr && this->status_ == nullptr; };
      // tracerId Field Functions 
      bool hasTracerId() const { return this->tracerId_ != nullptr;};
      void deleteTracerId() { this->tracerId_ = nullptr;};
      inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
      inline Data& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


      // bookSpec Field Functions 
      bool hasBookSpec() const { return this->bookSpec_ != nullptr;};
      void deleteBookSpec() { this->bookSpec_ = nullptr;};
      inline const Data::BookSpec & getBookSpec() const { DARABONBA_PTR_GET_CONST(bookSpec_, Data::BookSpec) };
      inline Data::BookSpec getBookSpec() { DARABONBA_PTR_GET(bookSpec_, Data::BookSpec) };
      inline Data& setBookSpec(const Data::BookSpec & bookSpec) { DARABONBA_PTR_SET_VALUE(bookSpec_, bookSpec) };
      inline Data& setBookSpec(Data::BookSpec && bookSpec) { DARABONBA_PTR_SET_RVALUE(bookSpec_, bookSpec) };


      // bookingToken Field Functions 
      bool hasBookingToken() const { return this->bookingToken_ != nullptr;};
      void deleteBookingToken() { this->bookingToken_ = nullptr;};
      inline string getBookingToken() const { DARABONBA_PTR_GET_DEFAULT(bookingToken_, "") };
      inline Data& setBookingToken(string bookingToken) { DARABONBA_PTR_SET_VALUE(bookingToken_, bookingToken) };


      // failureReason Field Functions 
      bool hasFailureReason() const { return this->failureReason_ != nullptr;};
      void deleteFailureReason() { this->failureReason_ = nullptr;};
      inline string getFailureReason() const { DARABONBA_PTR_GET_DEFAULT(failureReason_, "") };
      inline Data& setFailureReason(string failureReason) { DARABONBA_PTR_SET_VALUE(failureReason_, failureReason) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      shared_ptr<string> tracerId_ {};
      shared_ptr<Data::BookSpec> bookSpec_ {};
      shared_ptr<string> bookingToken_ {};
      shared_ptr<string> failureReason_ {};
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->tracerId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const TravelokaBookResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, TravelokaBookResponseBody::Data) };
    inline TravelokaBookResponseBody::Data getData() { DARABONBA_PTR_GET(data_, TravelokaBookResponseBody::Data) };
    inline TravelokaBookResponseBody& setData(const TravelokaBookResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline TravelokaBookResponseBody& setData(TravelokaBookResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline TravelokaBookResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline TravelokaBookResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline TravelokaBookResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline TravelokaBookResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // tracerId Field Functions 
    bool hasTracerId() const { return this->tracerId_ != nullptr;};
    void deleteTracerId() { this->tracerId_ = nullptr;};
    inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
    inline TravelokaBookResponseBody& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


  protected:
    shared_ptr<TravelokaBookResponseBody::Data> data_ {};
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
