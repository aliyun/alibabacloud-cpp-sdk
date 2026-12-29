// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKACANCELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKACANCELREQUEST_HPP_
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
  class TravelokaCancelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaCancelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(hotelBooking, hotelBooking_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaCancelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(hotelBooking, hotelBooking_);
    };
    TravelokaCancelRequest() = default ;
    TravelokaCancelRequest(const TravelokaCancelRequest &) = default ;
    TravelokaCancelRequest(TravelokaCancelRequest &&) = default ;
    TravelokaCancelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaCancelRequest() = default ;
    TravelokaCancelRequest& operator=(const TravelokaCancelRequest &) = default ;
    TravelokaCancelRequest& operator=(TravelokaCancelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class HotelBooking : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const HotelBooking& obj) { 
        DARABONBA_PTR_TO_JSON(hotelRoomBookingIds, hotelRoomBookingIds_);
        DARABONBA_PTR_TO_JSON(issuanceId, issuanceId_);
        DARABONBA_PTR_TO_JSON(uniqueId, uniqueId_);
      };
      friend void from_json(const Darabonba::Json& j, HotelBooking& obj) { 
        DARABONBA_PTR_FROM_JSON(hotelRoomBookingIds, hotelRoomBookingIds_);
        DARABONBA_PTR_FROM_JSON(issuanceId, issuanceId_);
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
      virtual bool empty() const override { return this->hotelRoomBookingIds_ == nullptr
        && this->issuanceId_ == nullptr && this->uniqueId_ == nullptr; };
      // hotelRoomBookingIds Field Functions 
      bool hasHotelRoomBookingIds() const { return this->hotelRoomBookingIds_ != nullptr;};
      void deleteHotelRoomBookingIds() { this->hotelRoomBookingIds_ = nullptr;};
      inline const vector<string> & getHotelRoomBookingIds() const { DARABONBA_PTR_GET_CONST(hotelRoomBookingIds_, vector<string>) };
      inline vector<string> getHotelRoomBookingIds() { DARABONBA_PTR_GET(hotelRoomBookingIds_, vector<string>) };
      inline HotelBooking& setHotelRoomBookingIds(const vector<string> & hotelRoomBookingIds) { DARABONBA_PTR_SET_VALUE(hotelRoomBookingIds_, hotelRoomBookingIds) };
      inline HotelBooking& setHotelRoomBookingIds(vector<string> && hotelRoomBookingIds) { DARABONBA_PTR_SET_RVALUE(hotelRoomBookingIds_, hotelRoomBookingIds) };


      // issuanceId Field Functions 
      bool hasIssuanceId() const { return this->issuanceId_ != nullptr;};
      void deleteIssuanceId() { this->issuanceId_ = nullptr;};
      inline string getIssuanceId() const { DARABONBA_PTR_GET_DEFAULT(issuanceId_, "") };
      inline HotelBooking& setIssuanceId(string issuanceId) { DARABONBA_PTR_SET_VALUE(issuanceId_, issuanceId) };


      // uniqueId Field Functions 
      bool hasUniqueId() const { return this->uniqueId_ != nullptr;};
      void deleteUniqueId() { this->uniqueId_ = nullptr;};
      inline string getUniqueId() const { DARABONBA_PTR_GET_DEFAULT(uniqueId_, "") };
      inline HotelBooking& setUniqueId(string uniqueId) { DARABONBA_PTR_SET_VALUE(uniqueId_, uniqueId) };


    protected:
      shared_ptr<vector<string>> hotelRoomBookingIds_ {};
      shared_ptr<string> issuanceId_ {};
      shared_ptr<string> uniqueId_ {};
    };

    virtual bool empty() const override { return this->hotelBooking_ == nullptr; };
    // hotelBooking Field Functions 
    bool hasHotelBooking() const { return this->hotelBooking_ != nullptr;};
    void deleteHotelBooking() { this->hotelBooking_ = nullptr;};
    inline const TravelokaCancelRequest::HotelBooking & getHotelBooking() const { DARABONBA_PTR_GET_CONST(hotelBooking_, TravelokaCancelRequest::HotelBooking) };
    inline TravelokaCancelRequest::HotelBooking getHotelBooking() { DARABONBA_PTR_GET(hotelBooking_, TravelokaCancelRequest::HotelBooking) };
    inline TravelokaCancelRequest& setHotelBooking(const TravelokaCancelRequest::HotelBooking & hotelBooking) { DARABONBA_PTR_SET_VALUE(hotelBooking_, hotelBooking) };
    inline TravelokaCancelRequest& setHotelBooking(TravelokaCancelRequest::HotelBooking && hotelBooking) { DARABONBA_PTR_SET_RVALUE(hotelBooking_, hotelBooking) };


  protected:
    shared_ptr<TravelokaCancelRequest::HotelBooking> hotelBooking_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
