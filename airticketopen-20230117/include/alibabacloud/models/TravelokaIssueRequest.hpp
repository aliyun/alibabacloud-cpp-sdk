// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAISSUEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAISSUEREQUEST_HPP_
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
  class TravelokaIssueRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaIssueRequest& obj) { 
      DARABONBA_PTR_TO_JSON(hotelBooking, hotelBooking_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaIssueRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(hotelBooking, hotelBooking_);
    };
    TravelokaIssueRequest() = default ;
    TravelokaIssueRequest(const TravelokaIssueRequest &) = default ;
    TravelokaIssueRequest(TravelokaIssueRequest &&) = default ;
    TravelokaIssueRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaIssueRequest() = default ;
    TravelokaIssueRequest& operator=(const TravelokaIssueRequest &) = default ;
    TravelokaIssueRequest& operator=(TravelokaIssueRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class HotelBooking : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const HotelBooking& obj) { 
        DARABONBA_PTR_TO_JSON(bookingToken, bookingToken_);
        DARABONBA_PTR_TO_JSON(providerHotelId, providerHotelId_);
        DARABONBA_PTR_TO_JSON(rooms, rooms_);
        DARABONBA_PTR_TO_JSON(uniqueId, uniqueId_);
      };
      friend void from_json(const Darabonba::Json& j, HotelBooking& obj) { 
        DARABONBA_PTR_FROM_JSON(bookingToken, bookingToken_);
        DARABONBA_PTR_FROM_JSON(providerHotelId, providerHotelId_);
        DARABONBA_PTR_FROM_JSON(rooms, rooms_);
        DARABONBA_PTR_FROM_JSON(uniqueId, uniqueId_);
      };
      HotelBooking() = default ;
      HotelBooking(const HotelBooking &) = default ;
      HotelBooking(HotelBooking &&) = default ;
      HotelBooking(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~HotelBooking() = default ;
      HotelBooking& operator=(const HotelBooking &) = default ;
      HotelBooking& operator=(HotelBooking &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Rooms : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Rooms& obj) { 
          DARABONBA_PTR_TO_JSON(availabilityToken, availabilityToken_);
          DARABONBA_PTR_TO_JSON(guestInfo, guestInfo_);
          DARABONBA_PTR_TO_JSON(perRoomBookedRate, perRoomBookedRate_);
          DARABONBA_PTR_TO_JSON(providerHotelRoomId, providerHotelRoomId_);
        };
        friend void from_json(const Darabonba::Json& j, Rooms& obj) { 
          DARABONBA_PTR_FROM_JSON(availabilityToken, availabilityToken_);
          DARABONBA_PTR_FROM_JSON(guestInfo, guestInfo_);
          DARABONBA_PTR_FROM_JSON(perRoomBookedRate, perRoomBookedRate_);
          DARABONBA_PTR_FROM_JSON(providerHotelRoomId, providerHotelRoomId_);
        };
        Rooms() = default ;
        Rooms(const Rooms &) = default ;
        Rooms(Rooms &&) = default ;
        Rooms(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Rooms() = default ;
        Rooms& operator=(const Rooms &) = default ;
        Rooms& operator=(Rooms &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class PerRoomBookedRate : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const PerRoomBookedRate& obj) { 
            DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
            DARABONBA_PTR_TO_JSON(currency, currency_);
            DARABONBA_PTR_TO_JSON(fees, fees_);
            DARABONBA_PTR_TO_JSON(taxes, taxes_);
            DARABONBA_PTR_TO_JSON(totalFare, totalFare_);
          };
          friend void from_json(const Darabonba::Json& j, PerRoomBookedRate& obj) { 
            DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
            DARABONBA_PTR_FROM_JSON(currency, currency_);
            DARABONBA_PTR_FROM_JSON(fees, fees_);
            DARABONBA_PTR_FROM_JSON(taxes, taxes_);
            DARABONBA_PTR_FROM_JSON(totalFare, totalFare_);
          };
          PerRoomBookedRate() = default ;
          PerRoomBookedRate(const PerRoomBookedRate &) = default ;
          PerRoomBookedRate(PerRoomBookedRate &&) = default ;
          PerRoomBookedRate(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~PerRoomBookedRate() = default ;
          PerRoomBookedRate& operator=(const PerRoomBookedRate &) = default ;
          PerRoomBookedRate& operator=(PerRoomBookedRate &&) = default ;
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
          inline PerRoomBookedRate& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


          // currency Field Functions 
          bool hasCurrency() const { return this->currency_ != nullptr;};
          void deleteCurrency() { this->currency_ = nullptr;};
          inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
          inline PerRoomBookedRate& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


          // fees Field Functions 
          bool hasFees() const { return this->fees_ != nullptr;};
          void deleteFees() { this->fees_ = nullptr;};
          inline double getFees() const { DARABONBA_PTR_GET_DEFAULT(fees_, 0.0) };
          inline PerRoomBookedRate& setFees(double fees) { DARABONBA_PTR_SET_VALUE(fees_, fees) };


          // taxes Field Functions 
          bool hasTaxes() const { return this->taxes_ != nullptr;};
          void deleteTaxes() { this->taxes_ = nullptr;};
          inline double getTaxes() const { DARABONBA_PTR_GET_DEFAULT(taxes_, 0.0) };
          inline PerRoomBookedRate& setTaxes(double taxes) { DARABONBA_PTR_SET_VALUE(taxes_, taxes) };


          // totalFare Field Functions 
          bool hasTotalFare() const { return this->totalFare_ != nullptr;};
          void deleteTotalFare() { this->totalFare_ = nullptr;};
          inline double getTotalFare() const { DARABONBA_PTR_GET_DEFAULT(totalFare_, 0.0) };
          inline PerRoomBookedRate& setTotalFare(double totalFare) { DARABONBA_PTR_SET_VALUE(totalFare_, totalFare) };


        protected:
          shared_ptr<string> tracerId_ {};
          shared_ptr<string> currency_ {};
          shared_ptr<double> fees_ {};
          shared_ptr<double> taxes_ {};
          shared_ptr<double> totalFare_ {};
        };

        class GuestInfo : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const GuestInfo& obj) { 
            DARABONBA_PTR_TO_JSON(guests, guests_);
            DARABONBA_PTR_TO_JSON(numAdults, numAdults_);
            DARABONBA_PTR_TO_JSON(numChildren, numChildren_);
          };
          friend void from_json(const Darabonba::Json& j, GuestInfo& obj) { 
            DARABONBA_PTR_FROM_JSON(guests, guests_);
            DARABONBA_PTR_FROM_JSON(numAdults, numAdults_);
            DARABONBA_PTR_FROM_JSON(numChildren, numChildren_);
          };
          GuestInfo() = default ;
          GuestInfo(const GuestInfo &) = default ;
          GuestInfo(GuestInfo &&) = default ;
          GuestInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~GuestInfo() = default ;
          GuestInfo& operator=(const GuestInfo &) = default ;
          GuestInfo& operator=(GuestInfo &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Guests : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Guests& obj) { 
              DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
              DARABONBA_PTR_TO_JSON(firstName, firstName_);
              DARABONBA_PTR_TO_JSON(lastName, lastName_);
              DARABONBA_PTR_TO_JSON(title, title_);
            };
            friend void from_json(const Darabonba::Json& j, Guests& obj) { 
              DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
              DARABONBA_PTR_FROM_JSON(firstName, firstName_);
              DARABONBA_PTR_FROM_JSON(lastName, lastName_);
              DARABONBA_PTR_FROM_JSON(title, title_);
            };
            Guests() = default ;
            Guests(const Guests &) = default ;
            Guests(Guests &&) = default ;
            Guests(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Guests() = default ;
            Guests& operator=(const Guests &) = default ;
            Guests& operator=(Guests &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->firstName_ == nullptr && this->lastName_ == nullptr && this->title_ == nullptr; };
            // tracerId Field Functions 
            bool hasTracerId() const { return this->tracerId_ != nullptr;};
            void deleteTracerId() { this->tracerId_ = nullptr;};
            inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
            inline Guests& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


            // firstName Field Functions 
            bool hasFirstName() const { return this->firstName_ != nullptr;};
            void deleteFirstName() { this->firstName_ = nullptr;};
            inline string getFirstName() const { DARABONBA_PTR_GET_DEFAULT(firstName_, "") };
            inline Guests& setFirstName(string firstName) { DARABONBA_PTR_SET_VALUE(firstName_, firstName) };


            // lastName Field Functions 
            bool hasLastName() const { return this->lastName_ != nullptr;};
            void deleteLastName() { this->lastName_ = nullptr;};
            inline string getLastName() const { DARABONBA_PTR_GET_DEFAULT(lastName_, "") };
            inline Guests& setLastName(string lastName) { DARABONBA_PTR_SET_VALUE(lastName_, lastName) };


            // title Field Functions 
            bool hasTitle() const { return this->title_ != nullptr;};
            void deleteTitle() { this->title_ = nullptr;};
            inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
            inline Guests& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


          protected:
            shared_ptr<string> tracerId_ {};
            shared_ptr<string> firstName_ {};
            shared_ptr<string> lastName_ {};
            shared_ptr<string> title_ {};
          };

          virtual bool empty() const override { return this->guests_ == nullptr
        && this->numAdults_ == nullptr && this->numChildren_ == nullptr; };
          // guests Field Functions 
          bool hasGuests() const { return this->guests_ != nullptr;};
          void deleteGuests() { this->guests_ = nullptr;};
          inline const vector<GuestInfo::Guests> & getGuests() const { DARABONBA_PTR_GET_CONST(guests_, vector<GuestInfo::Guests>) };
          inline vector<GuestInfo::Guests> getGuests() { DARABONBA_PTR_GET(guests_, vector<GuestInfo::Guests>) };
          inline GuestInfo& setGuests(const vector<GuestInfo::Guests> & guests) { DARABONBA_PTR_SET_VALUE(guests_, guests) };
          inline GuestInfo& setGuests(vector<GuestInfo::Guests> && guests) { DARABONBA_PTR_SET_RVALUE(guests_, guests) };


          // numAdults Field Functions 
          bool hasNumAdults() const { return this->numAdults_ != nullptr;};
          void deleteNumAdults() { this->numAdults_ = nullptr;};
          inline int32_t getNumAdults() const { DARABONBA_PTR_GET_DEFAULT(numAdults_, 0) };
          inline GuestInfo& setNumAdults(int32_t numAdults) { DARABONBA_PTR_SET_VALUE(numAdults_, numAdults) };


          // numChildren Field Functions 
          bool hasNumChildren() const { return this->numChildren_ != nullptr;};
          void deleteNumChildren() { this->numChildren_ = nullptr;};
          inline int32_t getNumChildren() const { DARABONBA_PTR_GET_DEFAULT(numChildren_, 0) };
          inline GuestInfo& setNumChildren(int32_t numChildren) { DARABONBA_PTR_SET_VALUE(numChildren_, numChildren) };


        protected:
          shared_ptr<vector<GuestInfo::Guests>> guests_ {};
          shared_ptr<int32_t> numAdults_ {};
          shared_ptr<int32_t> numChildren_ {};
        };

        virtual bool empty() const override { return this->availabilityToken_ == nullptr
        && this->guestInfo_ == nullptr && this->perRoomBookedRate_ == nullptr && this->providerHotelRoomId_ == nullptr; };
        // availabilityToken Field Functions 
        bool hasAvailabilityToken() const { return this->availabilityToken_ != nullptr;};
        void deleteAvailabilityToken() { this->availabilityToken_ = nullptr;};
        inline string getAvailabilityToken() const { DARABONBA_PTR_GET_DEFAULT(availabilityToken_, "") };
        inline Rooms& setAvailabilityToken(string availabilityToken) { DARABONBA_PTR_SET_VALUE(availabilityToken_, availabilityToken) };


        // guestInfo Field Functions 
        bool hasGuestInfo() const { return this->guestInfo_ != nullptr;};
        void deleteGuestInfo() { this->guestInfo_ = nullptr;};
        inline const Rooms::GuestInfo & getGuestInfo() const { DARABONBA_PTR_GET_CONST(guestInfo_, Rooms::GuestInfo) };
        inline Rooms::GuestInfo getGuestInfo() { DARABONBA_PTR_GET(guestInfo_, Rooms::GuestInfo) };
        inline Rooms& setGuestInfo(const Rooms::GuestInfo & guestInfo) { DARABONBA_PTR_SET_VALUE(guestInfo_, guestInfo) };
        inline Rooms& setGuestInfo(Rooms::GuestInfo && guestInfo) { DARABONBA_PTR_SET_RVALUE(guestInfo_, guestInfo) };


        // perRoomBookedRate Field Functions 
        bool hasPerRoomBookedRate() const { return this->perRoomBookedRate_ != nullptr;};
        void deletePerRoomBookedRate() { this->perRoomBookedRate_ = nullptr;};
        inline const Rooms::PerRoomBookedRate & getPerRoomBookedRate() const { DARABONBA_PTR_GET_CONST(perRoomBookedRate_, Rooms::PerRoomBookedRate) };
        inline Rooms::PerRoomBookedRate getPerRoomBookedRate() { DARABONBA_PTR_GET(perRoomBookedRate_, Rooms::PerRoomBookedRate) };
        inline Rooms& setPerRoomBookedRate(const Rooms::PerRoomBookedRate & perRoomBookedRate) { DARABONBA_PTR_SET_VALUE(perRoomBookedRate_, perRoomBookedRate) };
        inline Rooms& setPerRoomBookedRate(Rooms::PerRoomBookedRate && perRoomBookedRate) { DARABONBA_PTR_SET_RVALUE(perRoomBookedRate_, perRoomBookedRate) };


        // providerHotelRoomId Field Functions 
        bool hasProviderHotelRoomId() const { return this->providerHotelRoomId_ != nullptr;};
        void deleteProviderHotelRoomId() { this->providerHotelRoomId_ = nullptr;};
        inline string getProviderHotelRoomId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelRoomId_, "") };
        inline Rooms& setProviderHotelRoomId(string providerHotelRoomId) { DARABONBA_PTR_SET_VALUE(providerHotelRoomId_, providerHotelRoomId) };


      protected:
        shared_ptr<string> availabilityToken_ {};
        shared_ptr<Rooms::GuestInfo> guestInfo_ {};
        shared_ptr<Rooms::PerRoomBookedRate> perRoomBookedRate_ {};
        shared_ptr<string> providerHotelRoomId_ {};
      };

      virtual bool empty() const override { return this->bookingToken_ == nullptr
        && this->providerHotelId_ == nullptr && this->rooms_ == nullptr && this->uniqueId_ == nullptr; };
      // bookingToken Field Functions 
      bool hasBookingToken() const { return this->bookingToken_ != nullptr;};
      void deleteBookingToken() { this->bookingToken_ = nullptr;};
      inline string getBookingToken() const { DARABONBA_PTR_GET_DEFAULT(bookingToken_, "") };
      inline HotelBooking& setBookingToken(string bookingToken) { DARABONBA_PTR_SET_VALUE(bookingToken_, bookingToken) };


      // providerHotelId Field Functions 
      bool hasProviderHotelId() const { return this->providerHotelId_ != nullptr;};
      void deleteProviderHotelId() { this->providerHotelId_ = nullptr;};
      inline string getProviderHotelId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelId_, "") };
      inline HotelBooking& setProviderHotelId(string providerHotelId) { DARABONBA_PTR_SET_VALUE(providerHotelId_, providerHotelId) };


      // rooms Field Functions 
      bool hasRooms() const { return this->rooms_ != nullptr;};
      void deleteRooms() { this->rooms_ = nullptr;};
      inline const vector<HotelBooking::Rooms> & getRooms() const { DARABONBA_PTR_GET_CONST(rooms_, vector<HotelBooking::Rooms>) };
      inline vector<HotelBooking::Rooms> getRooms() { DARABONBA_PTR_GET(rooms_, vector<HotelBooking::Rooms>) };
      inline HotelBooking& setRooms(const vector<HotelBooking::Rooms> & rooms) { DARABONBA_PTR_SET_VALUE(rooms_, rooms) };
      inline HotelBooking& setRooms(vector<HotelBooking::Rooms> && rooms) { DARABONBA_PTR_SET_RVALUE(rooms_, rooms) };


      // uniqueId Field Functions 
      bool hasUniqueId() const { return this->uniqueId_ != nullptr;};
      void deleteUniqueId() { this->uniqueId_ = nullptr;};
      inline string getUniqueId() const { DARABONBA_PTR_GET_DEFAULT(uniqueId_, "") };
      inline HotelBooking& setUniqueId(string uniqueId) { DARABONBA_PTR_SET_VALUE(uniqueId_, uniqueId) };


    protected:
      shared_ptr<string> bookingToken_ {};
      shared_ptr<string> providerHotelId_ {};
      shared_ptr<vector<HotelBooking::Rooms>> rooms_ {};
      shared_ptr<string> uniqueId_ {};
    };

    virtual bool empty() const override { return this->hotelBooking_ == nullptr; };
    // hotelBooking Field Functions 
    bool hasHotelBooking() const { return this->hotelBooking_ != nullptr;};
    void deleteHotelBooking() { this->hotelBooking_ = nullptr;};
    inline const TravelokaIssueRequest::HotelBooking & getHotelBooking() const { DARABONBA_PTR_GET_CONST(hotelBooking_, TravelokaIssueRequest::HotelBooking) };
    inline TravelokaIssueRequest::HotelBooking getHotelBooking() { DARABONBA_PTR_GET(hotelBooking_, TravelokaIssueRequest::HotelBooking) };
    inline TravelokaIssueRequest& setHotelBooking(const TravelokaIssueRequest::HotelBooking & hotelBooking) { DARABONBA_PTR_SET_VALUE(hotelBooking_, hotelBooking) };
    inline TravelokaIssueRequest& setHotelBooking(TravelokaIssueRequest::HotelBooking && hotelBooking) { DARABONBA_PTR_SET_RVALUE(hotelBooking_, hotelBooking) };


  protected:
    shared_ptr<TravelokaIssueRequest::HotelBooking> hotelBooking_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
