// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKABOOKSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKABOOKSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{
namespace Models
{
  class TravelokaBookShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaBookShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_TO_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_TO_JSON(childrenAges, childrenAgesShrink_);
      DARABONBA_PTR_TO_JSON(contact, contactShrink_);
      DARABONBA_PTR_TO_JSON(guests, guestsShrink_);
      DARABONBA_PTR_TO_JSON(numAdults, numAdults_);
      DARABONBA_PTR_TO_JSON(numChildren, numChildren_);
      DARABONBA_PTR_TO_JSON(numRooms, numRooms_);
      DARABONBA_PTR_TO_JSON(providerHotelId, providerHotelId_);
      DARABONBA_PTR_TO_JSON(roomSpecs, roomSpecsShrink_);
      DARABONBA_PTR_TO_JSON(specialRequest, specialRequest_);
      DARABONBA_PTR_TO_JSON(uniqueId, uniqueId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaBookShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_FROM_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_FROM_JSON(childrenAges, childrenAgesShrink_);
      DARABONBA_PTR_FROM_JSON(contact, contactShrink_);
      DARABONBA_PTR_FROM_JSON(guests, guestsShrink_);
      DARABONBA_PTR_FROM_JSON(numAdults, numAdults_);
      DARABONBA_PTR_FROM_JSON(numChildren, numChildren_);
      DARABONBA_PTR_FROM_JSON(numRooms, numRooms_);
      DARABONBA_PTR_FROM_JSON(providerHotelId, providerHotelId_);
      DARABONBA_PTR_FROM_JSON(roomSpecs, roomSpecsShrink_);
      DARABONBA_PTR_FROM_JSON(specialRequest, specialRequest_);
      DARABONBA_PTR_FROM_JSON(uniqueId, uniqueId_);
    };
    TravelokaBookShrinkRequest() = default ;
    TravelokaBookShrinkRequest(const TravelokaBookShrinkRequest &) = default ;
    TravelokaBookShrinkRequest(TravelokaBookShrinkRequest &&) = default ;
    TravelokaBookShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaBookShrinkRequest() = default ;
    TravelokaBookShrinkRequest& operator=(const TravelokaBookShrinkRequest &) = default ;
    TravelokaBookShrinkRequest& operator=(TravelokaBookShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->checkInDate_ == nullptr
        && this->checkOutDate_ == nullptr && this->childrenAgesShrink_ == nullptr && this->contactShrink_ == nullptr && this->guestsShrink_ == nullptr && this->numAdults_ == nullptr
        && this->numChildren_ == nullptr && this->numRooms_ == nullptr && this->providerHotelId_ == nullptr && this->roomSpecsShrink_ == nullptr && this->specialRequest_ == nullptr
        && this->uniqueId_ == nullptr; };
    // checkInDate Field Functions 
    bool hasCheckInDate() const { return this->checkInDate_ != nullptr;};
    void deleteCheckInDate() { this->checkInDate_ = nullptr;};
    inline string getCheckInDate() const { DARABONBA_PTR_GET_DEFAULT(checkInDate_, "") };
    inline TravelokaBookShrinkRequest& setCheckInDate(string checkInDate) { DARABONBA_PTR_SET_VALUE(checkInDate_, checkInDate) };


    // checkOutDate Field Functions 
    bool hasCheckOutDate() const { return this->checkOutDate_ != nullptr;};
    void deleteCheckOutDate() { this->checkOutDate_ = nullptr;};
    inline string getCheckOutDate() const { DARABONBA_PTR_GET_DEFAULT(checkOutDate_, "") };
    inline TravelokaBookShrinkRequest& setCheckOutDate(string checkOutDate) { DARABONBA_PTR_SET_VALUE(checkOutDate_, checkOutDate) };


    // childrenAgesShrink Field Functions 
    bool hasChildrenAgesShrink() const { return this->childrenAgesShrink_ != nullptr;};
    void deleteChildrenAgesShrink() { this->childrenAgesShrink_ = nullptr;};
    inline string getChildrenAgesShrink() const { DARABONBA_PTR_GET_DEFAULT(childrenAgesShrink_, "") };
    inline TravelokaBookShrinkRequest& setChildrenAgesShrink(string childrenAgesShrink) { DARABONBA_PTR_SET_VALUE(childrenAgesShrink_, childrenAgesShrink) };


    // contactShrink Field Functions 
    bool hasContactShrink() const { return this->contactShrink_ != nullptr;};
    void deleteContactShrink() { this->contactShrink_ = nullptr;};
    inline string getContactShrink() const { DARABONBA_PTR_GET_DEFAULT(contactShrink_, "") };
    inline TravelokaBookShrinkRequest& setContactShrink(string contactShrink) { DARABONBA_PTR_SET_VALUE(contactShrink_, contactShrink) };


    // guestsShrink Field Functions 
    bool hasGuestsShrink() const { return this->guestsShrink_ != nullptr;};
    void deleteGuestsShrink() { this->guestsShrink_ = nullptr;};
    inline string getGuestsShrink() const { DARABONBA_PTR_GET_DEFAULT(guestsShrink_, "") };
    inline TravelokaBookShrinkRequest& setGuestsShrink(string guestsShrink) { DARABONBA_PTR_SET_VALUE(guestsShrink_, guestsShrink) };


    // numAdults Field Functions 
    bool hasNumAdults() const { return this->numAdults_ != nullptr;};
    void deleteNumAdults() { this->numAdults_ = nullptr;};
    inline int32_t getNumAdults() const { DARABONBA_PTR_GET_DEFAULT(numAdults_, 0) };
    inline TravelokaBookShrinkRequest& setNumAdults(int32_t numAdults) { DARABONBA_PTR_SET_VALUE(numAdults_, numAdults) };


    // numChildren Field Functions 
    bool hasNumChildren() const { return this->numChildren_ != nullptr;};
    void deleteNumChildren() { this->numChildren_ = nullptr;};
    inline int32_t getNumChildren() const { DARABONBA_PTR_GET_DEFAULT(numChildren_, 0) };
    inline TravelokaBookShrinkRequest& setNumChildren(int32_t numChildren) { DARABONBA_PTR_SET_VALUE(numChildren_, numChildren) };


    // numRooms Field Functions 
    bool hasNumRooms() const { return this->numRooms_ != nullptr;};
    void deleteNumRooms() { this->numRooms_ = nullptr;};
    inline int32_t getNumRooms() const { DARABONBA_PTR_GET_DEFAULT(numRooms_, 0) };
    inline TravelokaBookShrinkRequest& setNumRooms(int32_t numRooms) { DARABONBA_PTR_SET_VALUE(numRooms_, numRooms) };


    // providerHotelId Field Functions 
    bool hasProviderHotelId() const { return this->providerHotelId_ != nullptr;};
    void deleteProviderHotelId() { this->providerHotelId_ = nullptr;};
    inline string getProviderHotelId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelId_, "") };
    inline TravelokaBookShrinkRequest& setProviderHotelId(string providerHotelId) { DARABONBA_PTR_SET_VALUE(providerHotelId_, providerHotelId) };


    // roomSpecsShrink Field Functions 
    bool hasRoomSpecsShrink() const { return this->roomSpecsShrink_ != nullptr;};
    void deleteRoomSpecsShrink() { this->roomSpecsShrink_ = nullptr;};
    inline string getRoomSpecsShrink() const { DARABONBA_PTR_GET_DEFAULT(roomSpecsShrink_, "") };
    inline TravelokaBookShrinkRequest& setRoomSpecsShrink(string roomSpecsShrink) { DARABONBA_PTR_SET_VALUE(roomSpecsShrink_, roomSpecsShrink) };


    // specialRequest Field Functions 
    bool hasSpecialRequest() const { return this->specialRequest_ != nullptr;};
    void deleteSpecialRequest() { this->specialRequest_ = nullptr;};
    inline string getSpecialRequest() const { DARABONBA_PTR_GET_DEFAULT(specialRequest_, "") };
    inline TravelokaBookShrinkRequest& setSpecialRequest(string specialRequest) { DARABONBA_PTR_SET_VALUE(specialRequest_, specialRequest) };


    // uniqueId Field Functions 
    bool hasUniqueId() const { return this->uniqueId_ != nullptr;};
    void deleteUniqueId() { this->uniqueId_ = nullptr;};
    inline string getUniqueId() const { DARABONBA_PTR_GET_DEFAULT(uniqueId_, "") };
    inline TravelokaBookShrinkRequest& setUniqueId(string uniqueId) { DARABONBA_PTR_SET_VALUE(uniqueId_, uniqueId) };


  protected:
    shared_ptr<string> checkInDate_ {};
    shared_ptr<string> checkOutDate_ {};
    shared_ptr<string> childrenAgesShrink_ {};
    shared_ptr<string> contactShrink_ {};
    shared_ptr<string> guestsShrink_ {};
    shared_ptr<int32_t> numAdults_ {};
    shared_ptr<int32_t> numChildren_ {};
    shared_ptr<int32_t> numRooms_ {};
    // This parameter is required.
    shared_ptr<string> providerHotelId_ {};
    // This parameter is required.
    shared_ptr<string> roomSpecsShrink_ {};
    shared_ptr<string> specialRequest_ {};
    shared_ptr<string> uniqueId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
