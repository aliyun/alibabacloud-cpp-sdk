// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKABULKROOMLISTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKABULKROOMLISTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{
namespace Models
{
  class TravelokaBulkRoomListShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaBulkRoomListShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(cache, cache_);
      DARABONBA_PTR_TO_JSON(cheapestOnly, cheapestOnly_);
      DARABONBA_PTR_TO_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_TO_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_TO_JSON(childrenAges, childrenAgesShrink_);
      DARABONBA_PTR_TO_JSON(currency, currency_);
      DARABONBA_PTR_TO_JSON(hotelRatePlanType, hotelRatePlanType_);
      DARABONBA_PTR_TO_JSON(locale, locale_);
      DARABONBA_PTR_TO_JSON(numAdults, numAdults_);
      DARABONBA_PTR_TO_JSON(numChildren, numChildren_);
      DARABONBA_PTR_TO_JSON(numRooms, numRooms_);
      DARABONBA_PTR_TO_JSON(providerHotelIds, providerHotelIdsShrink_);
      DARABONBA_PTR_TO_JSON(rateTypes, rateTypesShrink_);
      DARABONBA_PTR_TO_JSON(sourceMarket, sourceMarket_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaBulkRoomListShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(cache, cache_);
      DARABONBA_PTR_FROM_JSON(cheapestOnly, cheapestOnly_);
      DARABONBA_PTR_FROM_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_FROM_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_FROM_JSON(childrenAges, childrenAgesShrink_);
      DARABONBA_PTR_FROM_JSON(currency, currency_);
      DARABONBA_PTR_FROM_JSON(hotelRatePlanType, hotelRatePlanType_);
      DARABONBA_PTR_FROM_JSON(locale, locale_);
      DARABONBA_PTR_FROM_JSON(numAdults, numAdults_);
      DARABONBA_PTR_FROM_JSON(numChildren, numChildren_);
      DARABONBA_PTR_FROM_JSON(numRooms, numRooms_);
      DARABONBA_PTR_FROM_JSON(providerHotelIds, providerHotelIdsShrink_);
      DARABONBA_PTR_FROM_JSON(rateTypes, rateTypesShrink_);
      DARABONBA_PTR_FROM_JSON(sourceMarket, sourceMarket_);
    };
    TravelokaBulkRoomListShrinkRequest() = default ;
    TravelokaBulkRoomListShrinkRequest(const TravelokaBulkRoomListShrinkRequest &) = default ;
    TravelokaBulkRoomListShrinkRequest(TravelokaBulkRoomListShrinkRequest &&) = default ;
    TravelokaBulkRoomListShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaBulkRoomListShrinkRequest() = default ;
    TravelokaBulkRoomListShrinkRequest& operator=(const TravelokaBulkRoomListShrinkRequest &) = default ;
    TravelokaBulkRoomListShrinkRequest& operator=(TravelokaBulkRoomListShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cache_ == nullptr
        && this->cheapestOnly_ == nullptr && this->checkInDate_ == nullptr && this->checkOutDate_ == nullptr && this->childrenAgesShrink_ == nullptr && this->currency_ == nullptr
        && this->hotelRatePlanType_ == nullptr && this->locale_ == nullptr && this->numAdults_ == nullptr && this->numChildren_ == nullptr && this->numRooms_ == nullptr
        && this->providerHotelIdsShrink_ == nullptr && this->rateTypesShrink_ == nullptr && this->sourceMarket_ == nullptr; };
    // cache Field Functions 
    bool hasCache() const { return this->cache_ != nullptr;};
    void deleteCache() { this->cache_ = nullptr;};
    inline bool getCache() const { DARABONBA_PTR_GET_DEFAULT(cache_, false) };
    inline TravelokaBulkRoomListShrinkRequest& setCache(bool cache) { DARABONBA_PTR_SET_VALUE(cache_, cache) };


    // cheapestOnly Field Functions 
    bool hasCheapestOnly() const { return this->cheapestOnly_ != nullptr;};
    void deleteCheapestOnly() { this->cheapestOnly_ = nullptr;};
    inline bool getCheapestOnly() const { DARABONBA_PTR_GET_DEFAULT(cheapestOnly_, false) };
    inline TravelokaBulkRoomListShrinkRequest& setCheapestOnly(bool cheapestOnly) { DARABONBA_PTR_SET_VALUE(cheapestOnly_, cheapestOnly) };


    // checkInDate Field Functions 
    bool hasCheckInDate() const { return this->checkInDate_ != nullptr;};
    void deleteCheckInDate() { this->checkInDate_ = nullptr;};
    inline string getCheckInDate() const { DARABONBA_PTR_GET_DEFAULT(checkInDate_, "") };
    inline TravelokaBulkRoomListShrinkRequest& setCheckInDate(string checkInDate) { DARABONBA_PTR_SET_VALUE(checkInDate_, checkInDate) };


    // checkOutDate Field Functions 
    bool hasCheckOutDate() const { return this->checkOutDate_ != nullptr;};
    void deleteCheckOutDate() { this->checkOutDate_ = nullptr;};
    inline string getCheckOutDate() const { DARABONBA_PTR_GET_DEFAULT(checkOutDate_, "") };
    inline TravelokaBulkRoomListShrinkRequest& setCheckOutDate(string checkOutDate) { DARABONBA_PTR_SET_VALUE(checkOutDate_, checkOutDate) };


    // childrenAgesShrink Field Functions 
    bool hasChildrenAgesShrink() const { return this->childrenAgesShrink_ != nullptr;};
    void deleteChildrenAgesShrink() { this->childrenAgesShrink_ = nullptr;};
    inline string getChildrenAgesShrink() const { DARABONBA_PTR_GET_DEFAULT(childrenAgesShrink_, "") };
    inline TravelokaBulkRoomListShrinkRequest& setChildrenAgesShrink(string childrenAgesShrink) { DARABONBA_PTR_SET_VALUE(childrenAgesShrink_, childrenAgesShrink) };


    // currency Field Functions 
    bool hasCurrency() const { return this->currency_ != nullptr;};
    void deleteCurrency() { this->currency_ = nullptr;};
    inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
    inline TravelokaBulkRoomListShrinkRequest& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


    // hotelRatePlanType Field Functions 
    bool hasHotelRatePlanType() const { return this->hotelRatePlanType_ != nullptr;};
    void deleteHotelRatePlanType() { this->hotelRatePlanType_ = nullptr;};
    inline string getHotelRatePlanType() const { DARABONBA_PTR_GET_DEFAULT(hotelRatePlanType_, "") };
    inline TravelokaBulkRoomListShrinkRequest& setHotelRatePlanType(string hotelRatePlanType) { DARABONBA_PTR_SET_VALUE(hotelRatePlanType_, hotelRatePlanType) };


    // locale Field Functions 
    bool hasLocale() const { return this->locale_ != nullptr;};
    void deleteLocale() { this->locale_ = nullptr;};
    inline string getLocale() const { DARABONBA_PTR_GET_DEFAULT(locale_, "") };
    inline TravelokaBulkRoomListShrinkRequest& setLocale(string locale) { DARABONBA_PTR_SET_VALUE(locale_, locale) };


    // numAdults Field Functions 
    bool hasNumAdults() const { return this->numAdults_ != nullptr;};
    void deleteNumAdults() { this->numAdults_ = nullptr;};
    inline int32_t getNumAdults() const { DARABONBA_PTR_GET_DEFAULT(numAdults_, 0) };
    inline TravelokaBulkRoomListShrinkRequest& setNumAdults(int32_t numAdults) { DARABONBA_PTR_SET_VALUE(numAdults_, numAdults) };


    // numChildren Field Functions 
    bool hasNumChildren() const { return this->numChildren_ != nullptr;};
    void deleteNumChildren() { this->numChildren_ = nullptr;};
    inline int32_t getNumChildren() const { DARABONBA_PTR_GET_DEFAULT(numChildren_, 0) };
    inline TravelokaBulkRoomListShrinkRequest& setNumChildren(int32_t numChildren) { DARABONBA_PTR_SET_VALUE(numChildren_, numChildren) };


    // numRooms Field Functions 
    bool hasNumRooms() const { return this->numRooms_ != nullptr;};
    void deleteNumRooms() { this->numRooms_ = nullptr;};
    inline int32_t getNumRooms() const { DARABONBA_PTR_GET_DEFAULT(numRooms_, 0) };
    inline TravelokaBulkRoomListShrinkRequest& setNumRooms(int32_t numRooms) { DARABONBA_PTR_SET_VALUE(numRooms_, numRooms) };


    // providerHotelIdsShrink Field Functions 
    bool hasProviderHotelIdsShrink() const { return this->providerHotelIdsShrink_ != nullptr;};
    void deleteProviderHotelIdsShrink() { this->providerHotelIdsShrink_ = nullptr;};
    inline string getProviderHotelIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(providerHotelIdsShrink_, "") };
    inline TravelokaBulkRoomListShrinkRequest& setProviderHotelIdsShrink(string providerHotelIdsShrink) { DARABONBA_PTR_SET_VALUE(providerHotelIdsShrink_, providerHotelIdsShrink) };


    // rateTypesShrink Field Functions 
    bool hasRateTypesShrink() const { return this->rateTypesShrink_ != nullptr;};
    void deleteRateTypesShrink() { this->rateTypesShrink_ = nullptr;};
    inline string getRateTypesShrink() const { DARABONBA_PTR_GET_DEFAULT(rateTypesShrink_, "") };
    inline TravelokaBulkRoomListShrinkRequest& setRateTypesShrink(string rateTypesShrink) { DARABONBA_PTR_SET_VALUE(rateTypesShrink_, rateTypesShrink) };


    // sourceMarket Field Functions 
    bool hasSourceMarket() const { return this->sourceMarket_ != nullptr;};
    void deleteSourceMarket() { this->sourceMarket_ = nullptr;};
    inline string getSourceMarket() const { DARABONBA_PTR_GET_DEFAULT(sourceMarket_, "") };
    inline TravelokaBulkRoomListShrinkRequest& setSourceMarket(string sourceMarket) { DARABONBA_PTR_SET_VALUE(sourceMarket_, sourceMarket) };


  protected:
    shared_ptr<bool> cache_ {};
    shared_ptr<bool> cheapestOnly_ {};
    shared_ptr<string> checkInDate_ {};
    shared_ptr<string> checkOutDate_ {};
    shared_ptr<string> childrenAgesShrink_ {};
    shared_ptr<string> currency_ {};
    shared_ptr<string> hotelRatePlanType_ {};
    shared_ptr<string> locale_ {};
    shared_ptr<int32_t> numAdults_ {};
    shared_ptr<int32_t> numChildren_ {};
    shared_ptr<int32_t> numRooms_ {};
    shared_ptr<string> providerHotelIdsShrink_ {};
    shared_ptr<string> rateTypesShrink_ {};
    shared_ptr<string> sourceMarket_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
