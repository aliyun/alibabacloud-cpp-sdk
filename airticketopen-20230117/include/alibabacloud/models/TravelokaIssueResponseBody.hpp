// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAISSUERESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAISSUERESPONSEBODY_HPP_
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
  class TravelokaIssueResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaIssueResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaIssueResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
    };
    TravelokaIssueResponseBody() = default ;
    TravelokaIssueResponseBody(const TravelokaIssueResponseBody &) = default ;
    TravelokaIssueResponseBody(TravelokaIssueResponseBody &&) = default ;
    TravelokaIssueResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaIssueResponseBody() = default ;
    TravelokaIssueResponseBody& operator=(const TravelokaIssueResponseBody &) = default ;
    TravelokaIssueResponseBody& operator=(TravelokaIssueResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
        DARABONBA_PTR_TO_JSON(booking, booking_);
        DARABONBA_PTR_TO_JSON(failureReason, failureReason_);
        DARABONBA_PTR_TO_JSON(status, status_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
        DARABONBA_PTR_FROM_JSON(booking, booking_);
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
      class Booking : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Booking& obj) { 
          DARABONBA_PTR_TO_JSON(issuanceId, issuanceId_);
          DARABONBA_PTR_TO_JSON(providerHotelId, providerHotelId_);
          DARABONBA_PTR_TO_JSON(rooms, rooms_);
          DARABONBA_PTR_TO_JSON(sourceProvider, sourceProvider_);
          DARABONBA_PTR_TO_JSON(uniqueId, uniqueId_);
        };
        friend void from_json(const Darabonba::Json& j, Booking& obj) { 
          DARABONBA_PTR_FROM_JSON(issuanceId, issuanceId_);
          DARABONBA_PTR_FROM_JSON(providerHotelId, providerHotelId_);
          DARABONBA_PTR_FROM_JSON(rooms, rooms_);
          DARABONBA_PTR_FROM_JSON(sourceProvider, sourceProvider_);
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
        class Rooms : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Rooms& obj) { 
            DARABONBA_PTR_TO_JSON(availabilityToken, availabilityToken_);
            DARABONBA_PTR_TO_JSON(guestInfo, guestInfo_);
            DARABONBA_PTR_TO_JSON(hotelRoomBookingId, hotelRoomBookingId_);
            DARABONBA_PTR_TO_JSON(perRoomBookedRate, perRoomBookedRate_);
            DARABONBA_PTR_TO_JSON(providerHotelRoomId, providerHotelRoomId_);
          };
          friend void from_json(const Darabonba::Json& j, Rooms& obj) { 
            DARABONBA_PTR_FROM_JSON(availabilityToken, availabilityToken_);
            DARABONBA_PTR_FROM_JSON(guestInfo, guestInfo_);
            DARABONBA_PTR_FROM_JSON(hotelRoomBookingId, hotelRoomBookingId_);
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
        && this->guestInfo_ == nullptr && this->hotelRoomBookingId_ == nullptr && this->perRoomBookedRate_ == nullptr && this->providerHotelRoomId_ == nullptr; };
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


          // hotelRoomBookingId Field Functions 
          bool hasHotelRoomBookingId() const { return this->hotelRoomBookingId_ != nullptr;};
          void deleteHotelRoomBookingId() { this->hotelRoomBookingId_ = nullptr;};
          inline string getHotelRoomBookingId() const { DARABONBA_PTR_GET_DEFAULT(hotelRoomBookingId_, "") };
          inline Rooms& setHotelRoomBookingId(string hotelRoomBookingId) { DARABONBA_PTR_SET_VALUE(hotelRoomBookingId_, hotelRoomBookingId) };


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
          shared_ptr<string> hotelRoomBookingId_ {};
          shared_ptr<Rooms::PerRoomBookedRate> perRoomBookedRate_ {};
          shared_ptr<string> providerHotelRoomId_ {};
        };

        virtual bool empty() const override { return this->issuanceId_ == nullptr
        && this->providerHotelId_ == nullptr && this->rooms_ == nullptr && this->sourceProvider_ == nullptr && this->uniqueId_ == nullptr; };
        // issuanceId Field Functions 
        bool hasIssuanceId() const { return this->issuanceId_ != nullptr;};
        void deleteIssuanceId() { this->issuanceId_ = nullptr;};
        inline string getIssuanceId() const { DARABONBA_PTR_GET_DEFAULT(issuanceId_, "") };
        inline Booking& setIssuanceId(string issuanceId) { DARABONBA_PTR_SET_VALUE(issuanceId_, issuanceId) };


        // providerHotelId Field Functions 
        bool hasProviderHotelId() const { return this->providerHotelId_ != nullptr;};
        void deleteProviderHotelId() { this->providerHotelId_ = nullptr;};
        inline string getProviderHotelId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelId_, "") };
        inline Booking& setProviderHotelId(string providerHotelId) { DARABONBA_PTR_SET_VALUE(providerHotelId_, providerHotelId) };


        // rooms Field Functions 
        bool hasRooms() const { return this->rooms_ != nullptr;};
        void deleteRooms() { this->rooms_ = nullptr;};
        inline const vector<Booking::Rooms> & getRooms() const { DARABONBA_PTR_GET_CONST(rooms_, vector<Booking::Rooms>) };
        inline vector<Booking::Rooms> getRooms() { DARABONBA_PTR_GET(rooms_, vector<Booking::Rooms>) };
        inline Booking& setRooms(const vector<Booking::Rooms> & rooms) { DARABONBA_PTR_SET_VALUE(rooms_, rooms) };
        inline Booking& setRooms(vector<Booking::Rooms> && rooms) { DARABONBA_PTR_SET_RVALUE(rooms_, rooms) };


        // sourceProvider Field Functions 
        bool hasSourceProvider() const { return this->sourceProvider_ != nullptr;};
        void deleteSourceProvider() { this->sourceProvider_ = nullptr;};
        inline string getSourceProvider() const { DARABONBA_PTR_GET_DEFAULT(sourceProvider_, "") };
        inline Booking& setSourceProvider(string sourceProvider) { DARABONBA_PTR_SET_VALUE(sourceProvider_, sourceProvider) };


        // uniqueId Field Functions 
        bool hasUniqueId() const { return this->uniqueId_ != nullptr;};
        void deleteUniqueId() { this->uniqueId_ = nullptr;};
        inline string getUniqueId() const { DARABONBA_PTR_GET_DEFAULT(uniqueId_, "") };
        inline Booking& setUniqueId(string uniqueId) { DARABONBA_PTR_SET_VALUE(uniqueId_, uniqueId) };


      protected:
        shared_ptr<string> issuanceId_ {};
        shared_ptr<string> providerHotelId_ {};
        shared_ptr<vector<Booking::Rooms>> rooms_ {};
        shared_ptr<string> sourceProvider_ {};
        shared_ptr<string> uniqueId_ {};
      };

      virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->booking_ == nullptr && this->failureReason_ == nullptr && this->status_ == nullptr; };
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
      shared_ptr<Data::Booking> booking_ {};
      shared_ptr<string> failureReason_ {};
      shared_ptr<string> status_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->tracerId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const TravelokaIssueResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, TravelokaIssueResponseBody::Data) };
    inline TravelokaIssueResponseBody::Data getData() { DARABONBA_PTR_GET(data_, TravelokaIssueResponseBody::Data) };
    inline TravelokaIssueResponseBody& setData(const TravelokaIssueResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline TravelokaIssueResponseBody& setData(TravelokaIssueResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline TravelokaIssueResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline TravelokaIssueResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline TravelokaIssueResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline TravelokaIssueResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // tracerId Field Functions 
    bool hasTracerId() const { return this->tracerId_ != nullptr;};
    void deleteTracerId() { this->tracerId_ = nullptr;};
    inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
    inline TravelokaIssueResponseBody& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


  protected:
    shared_ptr<TravelokaIssueResponseBody::Data> data_ {};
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
