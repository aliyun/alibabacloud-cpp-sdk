// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAROOMLISTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAROOMLISTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{
namespace Models
{
  class TravelokaRoomListShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaRoomListShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccountNo, accountNo_);
      DARABONBA_PTR_TO_JSON(availabilityToken, availabilityToken_);
      DARABONBA_PTR_TO_JSON(cache, cache_);
      DARABONBA_PTR_TO_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_TO_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_TO_JSON(childrenAges, childrenAgesShrink_);
      DARABONBA_PTR_TO_JSON(currency, currency_);
      DARABONBA_PTR_TO_JSON(locale, locale_);
      DARABONBA_PTR_TO_JSON(numAdults, numAdults_);
      DARABONBA_PTR_TO_JSON(numChildren, numChildren_);
      DARABONBA_PTR_TO_JSON(numRooms, numRooms_);
      DARABONBA_PTR_TO_JSON(providerHotelId, providerHotelId_);
      DARABONBA_PTR_TO_JSON(providerHotelRoomId, providerHotelRoomId_);
      DARABONBA_PTR_TO_JSON(rateTypes, rateTypesShrink_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaRoomListShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccountNo, accountNo_);
      DARABONBA_PTR_FROM_JSON(availabilityToken, availabilityToken_);
      DARABONBA_PTR_FROM_JSON(cache, cache_);
      DARABONBA_PTR_FROM_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_FROM_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_FROM_JSON(childrenAges, childrenAgesShrink_);
      DARABONBA_PTR_FROM_JSON(currency, currency_);
      DARABONBA_PTR_FROM_JSON(locale, locale_);
      DARABONBA_PTR_FROM_JSON(numAdults, numAdults_);
      DARABONBA_PTR_FROM_JSON(numChildren, numChildren_);
      DARABONBA_PTR_FROM_JSON(numRooms, numRooms_);
      DARABONBA_PTR_FROM_JSON(providerHotelId, providerHotelId_);
      DARABONBA_PTR_FROM_JSON(providerHotelRoomId, providerHotelRoomId_);
      DARABONBA_PTR_FROM_JSON(rateTypes, rateTypesShrink_);
    };
    TravelokaRoomListShrinkRequest() = default ;
    TravelokaRoomListShrinkRequest(const TravelokaRoomListShrinkRequest &) = default ;
    TravelokaRoomListShrinkRequest(TravelokaRoomListShrinkRequest &&) = default ;
    TravelokaRoomListShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaRoomListShrinkRequest() = default ;
    TravelokaRoomListShrinkRequest& operator=(const TravelokaRoomListShrinkRequest &) = default ;
    TravelokaRoomListShrinkRequest& operator=(TravelokaRoomListShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accountNo_ == nullptr
        && this->availabilityToken_ == nullptr && this->cache_ == nullptr && this->checkInDate_ == nullptr && this->checkOutDate_ == nullptr && this->childrenAgesShrink_ == nullptr
        && this->currency_ == nullptr && this->locale_ == nullptr && this->numAdults_ == nullptr && this->numChildren_ == nullptr && this->numRooms_ == nullptr
        && this->providerHotelId_ == nullptr && this->providerHotelRoomId_ == nullptr && this->rateTypesShrink_ == nullptr; };
    // accountNo Field Functions 
    bool hasAccountNo() const { return this->accountNo_ != nullptr;};
    void deleteAccountNo() { this->accountNo_ = nullptr;};
    inline int64_t getAccountNo() const { DARABONBA_PTR_GET_DEFAULT(accountNo_, 0L) };
    inline TravelokaRoomListShrinkRequest& setAccountNo(int64_t accountNo) { DARABONBA_PTR_SET_VALUE(accountNo_, accountNo) };


    // availabilityToken Field Functions 
    bool hasAvailabilityToken() const { return this->availabilityToken_ != nullptr;};
    void deleteAvailabilityToken() { this->availabilityToken_ = nullptr;};
    inline string getAvailabilityToken() const { DARABONBA_PTR_GET_DEFAULT(availabilityToken_, "") };
    inline TravelokaRoomListShrinkRequest& setAvailabilityToken(string availabilityToken) { DARABONBA_PTR_SET_VALUE(availabilityToken_, availabilityToken) };


    // cache Field Functions 
    bool hasCache() const { return this->cache_ != nullptr;};
    void deleteCache() { this->cache_ = nullptr;};
    inline bool getCache() const { DARABONBA_PTR_GET_DEFAULT(cache_, false) };
    inline TravelokaRoomListShrinkRequest& setCache(bool cache) { DARABONBA_PTR_SET_VALUE(cache_, cache) };


    // checkInDate Field Functions 
    bool hasCheckInDate() const { return this->checkInDate_ != nullptr;};
    void deleteCheckInDate() { this->checkInDate_ = nullptr;};
    inline string getCheckInDate() const { DARABONBA_PTR_GET_DEFAULT(checkInDate_, "") };
    inline TravelokaRoomListShrinkRequest& setCheckInDate(string checkInDate) { DARABONBA_PTR_SET_VALUE(checkInDate_, checkInDate) };


    // checkOutDate Field Functions 
    bool hasCheckOutDate() const { return this->checkOutDate_ != nullptr;};
    void deleteCheckOutDate() { this->checkOutDate_ = nullptr;};
    inline string getCheckOutDate() const { DARABONBA_PTR_GET_DEFAULT(checkOutDate_, "") };
    inline TravelokaRoomListShrinkRequest& setCheckOutDate(string checkOutDate) { DARABONBA_PTR_SET_VALUE(checkOutDate_, checkOutDate) };


    // childrenAgesShrink Field Functions 
    bool hasChildrenAgesShrink() const { return this->childrenAgesShrink_ != nullptr;};
    void deleteChildrenAgesShrink() { this->childrenAgesShrink_ = nullptr;};
    inline string getChildrenAgesShrink() const { DARABONBA_PTR_GET_DEFAULT(childrenAgesShrink_, "") };
    inline TravelokaRoomListShrinkRequest& setChildrenAgesShrink(string childrenAgesShrink) { DARABONBA_PTR_SET_VALUE(childrenAgesShrink_, childrenAgesShrink) };


    // currency Field Functions 
    bool hasCurrency() const { return this->currency_ != nullptr;};
    void deleteCurrency() { this->currency_ = nullptr;};
    inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
    inline TravelokaRoomListShrinkRequest& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


    // locale Field Functions 
    bool hasLocale() const { return this->locale_ != nullptr;};
    void deleteLocale() { this->locale_ = nullptr;};
    inline string getLocale() const { DARABONBA_PTR_GET_DEFAULT(locale_, "") };
    inline TravelokaRoomListShrinkRequest& setLocale(string locale) { DARABONBA_PTR_SET_VALUE(locale_, locale) };


    // numAdults Field Functions 
    bool hasNumAdults() const { return this->numAdults_ != nullptr;};
    void deleteNumAdults() { this->numAdults_ = nullptr;};
    inline int32_t getNumAdults() const { DARABONBA_PTR_GET_DEFAULT(numAdults_, 0) };
    inline TravelokaRoomListShrinkRequest& setNumAdults(int32_t numAdults) { DARABONBA_PTR_SET_VALUE(numAdults_, numAdults) };


    // numChildren Field Functions 
    bool hasNumChildren() const { return this->numChildren_ != nullptr;};
    void deleteNumChildren() { this->numChildren_ = nullptr;};
    inline int32_t getNumChildren() const { DARABONBA_PTR_GET_DEFAULT(numChildren_, 0) };
    inline TravelokaRoomListShrinkRequest& setNumChildren(int32_t numChildren) { DARABONBA_PTR_SET_VALUE(numChildren_, numChildren) };


    // numRooms Field Functions 
    bool hasNumRooms() const { return this->numRooms_ != nullptr;};
    void deleteNumRooms() { this->numRooms_ = nullptr;};
    inline int32_t getNumRooms() const { DARABONBA_PTR_GET_DEFAULT(numRooms_, 0) };
    inline TravelokaRoomListShrinkRequest& setNumRooms(int32_t numRooms) { DARABONBA_PTR_SET_VALUE(numRooms_, numRooms) };


    // providerHotelId Field Functions 
    bool hasProviderHotelId() const { return this->providerHotelId_ != nullptr;};
    void deleteProviderHotelId() { this->providerHotelId_ = nullptr;};
    inline string getProviderHotelId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelId_, "") };
    inline TravelokaRoomListShrinkRequest& setProviderHotelId(string providerHotelId) { DARABONBA_PTR_SET_VALUE(providerHotelId_, providerHotelId) };


    // providerHotelRoomId Field Functions 
    bool hasProviderHotelRoomId() const { return this->providerHotelRoomId_ != nullptr;};
    void deleteProviderHotelRoomId() { this->providerHotelRoomId_ = nullptr;};
    inline string getProviderHotelRoomId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelRoomId_, "") };
    inline TravelokaRoomListShrinkRequest& setProviderHotelRoomId(string providerHotelRoomId) { DARABONBA_PTR_SET_VALUE(providerHotelRoomId_, providerHotelRoomId) };


    // rateTypesShrink Field Functions 
    bool hasRateTypesShrink() const { return this->rateTypesShrink_ != nullptr;};
    void deleteRateTypesShrink() { this->rateTypesShrink_ = nullptr;};
    inline string getRateTypesShrink() const { DARABONBA_PTR_GET_DEFAULT(rateTypesShrink_, "") };
    inline TravelokaRoomListShrinkRequest& setRateTypesShrink(string rateTypesShrink) { DARABONBA_PTR_SET_VALUE(rateTypesShrink_, rateTypesShrink) };


  protected:
    shared_ptr<int64_t> accountNo_ {};
    shared_ptr<string> availabilityToken_ {};
    shared_ptr<bool> cache_ {};
    shared_ptr<string> checkInDate_ {};
    shared_ptr<string> checkOutDate_ {};
    shared_ptr<string> childrenAgesShrink_ {};
    shared_ptr<string> currency_ {};
    shared_ptr<string> locale_ {};
    shared_ptr<int32_t> numAdults_ {};
    shared_ptr<int32_t> numChildren_ {};
    shared_ptr<int32_t> numRooms_ {};
    shared_ptr<string> providerHotelId_ {};
    shared_ptr<string> providerHotelRoomId_ {};
    shared_ptr<string> rateTypesShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
