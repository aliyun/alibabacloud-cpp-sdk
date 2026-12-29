// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKABOOKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKABOOKREQUEST_HPP_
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
  class TravelokaBookRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaBookRequest& obj) { 
      DARABONBA_PTR_TO_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_TO_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_TO_JSON(childrenAges, childrenAges_);
      DARABONBA_PTR_TO_JSON(contact, contact_);
      DARABONBA_PTR_TO_JSON(guests, guests_);
      DARABONBA_PTR_TO_JSON(numAdults, numAdults_);
      DARABONBA_PTR_TO_JSON(numChildren, numChildren_);
      DARABONBA_PTR_TO_JSON(numRooms, numRooms_);
      DARABONBA_PTR_TO_JSON(providerHotelId, providerHotelId_);
      DARABONBA_PTR_TO_JSON(roomSpecs, roomSpecs_);
      DARABONBA_PTR_TO_JSON(specialRequest, specialRequest_);
      DARABONBA_PTR_TO_JSON(uniqueId, uniqueId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaBookRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_FROM_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_FROM_JSON(childrenAges, childrenAges_);
      DARABONBA_PTR_FROM_JSON(contact, contact_);
      DARABONBA_PTR_FROM_JSON(guests, guests_);
      DARABONBA_PTR_FROM_JSON(numAdults, numAdults_);
      DARABONBA_PTR_FROM_JSON(numChildren, numChildren_);
      DARABONBA_PTR_FROM_JSON(numRooms, numRooms_);
      DARABONBA_PTR_FROM_JSON(providerHotelId, providerHotelId_);
      DARABONBA_PTR_FROM_JSON(roomSpecs, roomSpecs_);
      DARABONBA_PTR_FROM_JSON(specialRequest, specialRequest_);
      DARABONBA_PTR_FROM_JSON(uniqueId, uniqueId_);
    };
    TravelokaBookRequest() = default ;
    TravelokaBookRequest(const TravelokaBookRequest &) = default ;
    TravelokaBookRequest(TravelokaBookRequest &&) = default ;
    TravelokaBookRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaBookRequest() = default ;
    TravelokaBookRequest& operator=(const TravelokaBookRequest &) = default ;
    TravelokaBookRequest& operator=(TravelokaBookRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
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
      // This parameter is required.
      shared_ptr<string> availabilityToken_ {};
      shared_ptr<bool> breakfastIncluded_ {};
      // This parameter is required.
      shared_ptr<string> providerHotelRoomId_ {};
      shared_ptr<bool> refundable_ {};
      shared_ptr<RoomSpecs::SellingRate> sellingRate_ {};
      shared_ptr<bool> wifiIncluded_ {};
    };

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

    virtual bool empty() const override { return this->checkInDate_ == nullptr
        && this->checkOutDate_ == nullptr && this->childrenAges_ == nullptr && this->contact_ == nullptr && this->guests_ == nullptr && this->numAdults_ == nullptr
        && this->numChildren_ == nullptr && this->numRooms_ == nullptr && this->providerHotelId_ == nullptr && this->roomSpecs_ == nullptr && this->specialRequest_ == nullptr
        && this->uniqueId_ == nullptr; };
    // checkInDate Field Functions 
    bool hasCheckInDate() const { return this->checkInDate_ != nullptr;};
    void deleteCheckInDate() { this->checkInDate_ = nullptr;};
    inline string getCheckInDate() const { DARABONBA_PTR_GET_DEFAULT(checkInDate_, "") };
    inline TravelokaBookRequest& setCheckInDate(string checkInDate) { DARABONBA_PTR_SET_VALUE(checkInDate_, checkInDate) };


    // checkOutDate Field Functions 
    bool hasCheckOutDate() const { return this->checkOutDate_ != nullptr;};
    void deleteCheckOutDate() { this->checkOutDate_ = nullptr;};
    inline string getCheckOutDate() const { DARABONBA_PTR_GET_DEFAULT(checkOutDate_, "") };
    inline TravelokaBookRequest& setCheckOutDate(string checkOutDate) { DARABONBA_PTR_SET_VALUE(checkOutDate_, checkOutDate) };


    // childrenAges Field Functions 
    bool hasChildrenAges() const { return this->childrenAges_ != nullptr;};
    void deleteChildrenAges() { this->childrenAges_ = nullptr;};
    inline const vector<int32_t> & getChildrenAges() const { DARABONBA_PTR_GET_CONST(childrenAges_, vector<int32_t>) };
    inline vector<int32_t> getChildrenAges() { DARABONBA_PTR_GET(childrenAges_, vector<int32_t>) };
    inline TravelokaBookRequest& setChildrenAges(const vector<int32_t> & childrenAges) { DARABONBA_PTR_SET_VALUE(childrenAges_, childrenAges) };
    inline TravelokaBookRequest& setChildrenAges(vector<int32_t> && childrenAges) { DARABONBA_PTR_SET_RVALUE(childrenAges_, childrenAges) };


    // contact Field Functions 
    bool hasContact() const { return this->contact_ != nullptr;};
    void deleteContact() { this->contact_ = nullptr;};
    inline const TravelokaBookRequest::Contact & getContact() const { DARABONBA_PTR_GET_CONST(contact_, TravelokaBookRequest::Contact) };
    inline TravelokaBookRequest::Contact getContact() { DARABONBA_PTR_GET(contact_, TravelokaBookRequest::Contact) };
    inline TravelokaBookRequest& setContact(const TravelokaBookRequest::Contact & contact) { DARABONBA_PTR_SET_VALUE(contact_, contact) };
    inline TravelokaBookRequest& setContact(TravelokaBookRequest::Contact && contact) { DARABONBA_PTR_SET_RVALUE(contact_, contact) };


    // guests Field Functions 
    bool hasGuests() const { return this->guests_ != nullptr;};
    void deleteGuests() { this->guests_ = nullptr;};
    inline const vector<TravelokaBookRequest::Guests> & getGuests() const { DARABONBA_PTR_GET_CONST(guests_, vector<TravelokaBookRequest::Guests>) };
    inline vector<TravelokaBookRequest::Guests> getGuests() { DARABONBA_PTR_GET(guests_, vector<TravelokaBookRequest::Guests>) };
    inline TravelokaBookRequest& setGuests(const vector<TravelokaBookRequest::Guests> & guests) { DARABONBA_PTR_SET_VALUE(guests_, guests) };
    inline TravelokaBookRequest& setGuests(vector<TravelokaBookRequest::Guests> && guests) { DARABONBA_PTR_SET_RVALUE(guests_, guests) };


    // numAdults Field Functions 
    bool hasNumAdults() const { return this->numAdults_ != nullptr;};
    void deleteNumAdults() { this->numAdults_ = nullptr;};
    inline int32_t getNumAdults() const { DARABONBA_PTR_GET_DEFAULT(numAdults_, 0) };
    inline TravelokaBookRequest& setNumAdults(int32_t numAdults) { DARABONBA_PTR_SET_VALUE(numAdults_, numAdults) };


    // numChildren Field Functions 
    bool hasNumChildren() const { return this->numChildren_ != nullptr;};
    void deleteNumChildren() { this->numChildren_ = nullptr;};
    inline int32_t getNumChildren() const { DARABONBA_PTR_GET_DEFAULT(numChildren_, 0) };
    inline TravelokaBookRequest& setNumChildren(int32_t numChildren) { DARABONBA_PTR_SET_VALUE(numChildren_, numChildren) };


    // numRooms Field Functions 
    bool hasNumRooms() const { return this->numRooms_ != nullptr;};
    void deleteNumRooms() { this->numRooms_ = nullptr;};
    inline int32_t getNumRooms() const { DARABONBA_PTR_GET_DEFAULT(numRooms_, 0) };
    inline TravelokaBookRequest& setNumRooms(int32_t numRooms) { DARABONBA_PTR_SET_VALUE(numRooms_, numRooms) };


    // providerHotelId Field Functions 
    bool hasProviderHotelId() const { return this->providerHotelId_ != nullptr;};
    void deleteProviderHotelId() { this->providerHotelId_ = nullptr;};
    inline string getProviderHotelId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelId_, "") };
    inline TravelokaBookRequest& setProviderHotelId(string providerHotelId) { DARABONBA_PTR_SET_VALUE(providerHotelId_, providerHotelId) };


    // roomSpecs Field Functions 
    bool hasRoomSpecs() const { return this->roomSpecs_ != nullptr;};
    void deleteRoomSpecs() { this->roomSpecs_ = nullptr;};
    inline const vector<TravelokaBookRequest::RoomSpecs> & getRoomSpecs() const { DARABONBA_PTR_GET_CONST(roomSpecs_, vector<TravelokaBookRequest::RoomSpecs>) };
    inline vector<TravelokaBookRequest::RoomSpecs> getRoomSpecs() { DARABONBA_PTR_GET(roomSpecs_, vector<TravelokaBookRequest::RoomSpecs>) };
    inline TravelokaBookRequest& setRoomSpecs(const vector<TravelokaBookRequest::RoomSpecs> & roomSpecs) { DARABONBA_PTR_SET_VALUE(roomSpecs_, roomSpecs) };
    inline TravelokaBookRequest& setRoomSpecs(vector<TravelokaBookRequest::RoomSpecs> && roomSpecs) { DARABONBA_PTR_SET_RVALUE(roomSpecs_, roomSpecs) };


    // specialRequest Field Functions 
    bool hasSpecialRequest() const { return this->specialRequest_ != nullptr;};
    void deleteSpecialRequest() { this->specialRequest_ = nullptr;};
    inline string getSpecialRequest() const { DARABONBA_PTR_GET_DEFAULT(specialRequest_, "") };
    inline TravelokaBookRequest& setSpecialRequest(string specialRequest) { DARABONBA_PTR_SET_VALUE(specialRequest_, specialRequest) };


    // uniqueId Field Functions 
    bool hasUniqueId() const { return this->uniqueId_ != nullptr;};
    void deleteUniqueId() { this->uniqueId_ = nullptr;};
    inline string getUniqueId() const { DARABONBA_PTR_GET_DEFAULT(uniqueId_, "") };
    inline TravelokaBookRequest& setUniqueId(string uniqueId) { DARABONBA_PTR_SET_VALUE(uniqueId_, uniqueId) };


  protected:
    shared_ptr<string> checkInDate_ {};
    shared_ptr<string> checkOutDate_ {};
    shared_ptr<vector<int32_t>> childrenAges_ {};
    shared_ptr<TravelokaBookRequest::Contact> contact_ {};
    shared_ptr<vector<TravelokaBookRequest::Guests>> guests_ {};
    shared_ptr<int32_t> numAdults_ {};
    shared_ptr<int32_t> numChildren_ {};
    shared_ptr<int32_t> numRooms_ {};
    // This parameter is required.
    shared_ptr<string> providerHotelId_ {};
    // This parameter is required.
    shared_ptr<vector<TravelokaBookRequest::RoomSpecs>> roomSpecs_ {};
    shared_ptr<string> specialRequest_ {};
    shared_ptr<string> uniqueId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
