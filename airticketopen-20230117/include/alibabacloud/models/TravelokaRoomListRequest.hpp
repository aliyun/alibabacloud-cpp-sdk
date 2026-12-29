// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAROOMLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAROOMLISTREQUEST_HPP_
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
  class TravelokaRoomListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaRoomListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AccountNo, accountNo_);
      DARABONBA_PTR_TO_JSON(availabilityToken, availabilityToken_);
      DARABONBA_PTR_TO_JSON(cache, cache_);
      DARABONBA_PTR_TO_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_TO_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_TO_JSON(childrenAges, childrenAges_);
      DARABONBA_PTR_TO_JSON(currency, currency_);
      DARABONBA_PTR_TO_JSON(locale, locale_);
      DARABONBA_PTR_TO_JSON(numAdults, numAdults_);
      DARABONBA_PTR_TO_JSON(numChildren, numChildren_);
      DARABONBA_PTR_TO_JSON(numRooms, numRooms_);
      DARABONBA_PTR_TO_JSON(providerHotelId, providerHotelId_);
      DARABONBA_PTR_TO_JSON(providerHotelRoomId, providerHotelRoomId_);
      DARABONBA_PTR_TO_JSON(rateTypes, rateTypes_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaRoomListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AccountNo, accountNo_);
      DARABONBA_PTR_FROM_JSON(availabilityToken, availabilityToken_);
      DARABONBA_PTR_FROM_JSON(cache, cache_);
      DARABONBA_PTR_FROM_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_FROM_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_FROM_JSON(childrenAges, childrenAges_);
      DARABONBA_PTR_FROM_JSON(currency, currency_);
      DARABONBA_PTR_FROM_JSON(locale, locale_);
      DARABONBA_PTR_FROM_JSON(numAdults, numAdults_);
      DARABONBA_PTR_FROM_JSON(numChildren, numChildren_);
      DARABONBA_PTR_FROM_JSON(numRooms, numRooms_);
      DARABONBA_PTR_FROM_JSON(providerHotelId, providerHotelId_);
      DARABONBA_PTR_FROM_JSON(providerHotelRoomId, providerHotelRoomId_);
      DARABONBA_PTR_FROM_JSON(rateTypes, rateTypes_);
    };
    TravelokaRoomListRequest() = default ;
    TravelokaRoomListRequest(const TravelokaRoomListRequest &) = default ;
    TravelokaRoomListRequest(TravelokaRoomListRequest &&) = default ;
    TravelokaRoomListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaRoomListRequest() = default ;
    TravelokaRoomListRequest& operator=(const TravelokaRoomListRequest &) = default ;
    TravelokaRoomListRequest& operator=(TravelokaRoomListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->accountNo_ == nullptr
        && this->availabilityToken_ == nullptr && this->cache_ == nullptr && this->checkInDate_ == nullptr && this->checkOutDate_ == nullptr && this->childrenAges_ == nullptr
        && this->currency_ == nullptr && this->locale_ == nullptr && this->numAdults_ == nullptr && this->numChildren_ == nullptr && this->numRooms_ == nullptr
        && this->providerHotelId_ == nullptr && this->providerHotelRoomId_ == nullptr && this->rateTypes_ == nullptr; };
    // accountNo Field Functions 
    bool hasAccountNo() const { return this->accountNo_ != nullptr;};
    void deleteAccountNo() { this->accountNo_ = nullptr;};
    inline int64_t getAccountNo() const { DARABONBA_PTR_GET_DEFAULT(accountNo_, 0L) };
    inline TravelokaRoomListRequest& setAccountNo(int64_t accountNo) { DARABONBA_PTR_SET_VALUE(accountNo_, accountNo) };


    // availabilityToken Field Functions 
    bool hasAvailabilityToken() const { return this->availabilityToken_ != nullptr;};
    void deleteAvailabilityToken() { this->availabilityToken_ = nullptr;};
    inline string getAvailabilityToken() const { DARABONBA_PTR_GET_DEFAULT(availabilityToken_, "") };
    inline TravelokaRoomListRequest& setAvailabilityToken(string availabilityToken) { DARABONBA_PTR_SET_VALUE(availabilityToken_, availabilityToken) };


    // cache Field Functions 
    bool hasCache() const { return this->cache_ != nullptr;};
    void deleteCache() { this->cache_ = nullptr;};
    inline bool getCache() const { DARABONBA_PTR_GET_DEFAULT(cache_, false) };
    inline TravelokaRoomListRequest& setCache(bool cache) { DARABONBA_PTR_SET_VALUE(cache_, cache) };


    // checkInDate Field Functions 
    bool hasCheckInDate() const { return this->checkInDate_ != nullptr;};
    void deleteCheckInDate() { this->checkInDate_ = nullptr;};
    inline string getCheckInDate() const { DARABONBA_PTR_GET_DEFAULT(checkInDate_, "") };
    inline TravelokaRoomListRequest& setCheckInDate(string checkInDate) { DARABONBA_PTR_SET_VALUE(checkInDate_, checkInDate) };


    // checkOutDate Field Functions 
    bool hasCheckOutDate() const { return this->checkOutDate_ != nullptr;};
    void deleteCheckOutDate() { this->checkOutDate_ = nullptr;};
    inline string getCheckOutDate() const { DARABONBA_PTR_GET_DEFAULT(checkOutDate_, "") };
    inline TravelokaRoomListRequest& setCheckOutDate(string checkOutDate) { DARABONBA_PTR_SET_VALUE(checkOutDate_, checkOutDate) };


    // childrenAges Field Functions 
    bool hasChildrenAges() const { return this->childrenAges_ != nullptr;};
    void deleteChildrenAges() { this->childrenAges_ = nullptr;};
    inline const vector<int32_t> & getChildrenAges() const { DARABONBA_PTR_GET_CONST(childrenAges_, vector<int32_t>) };
    inline vector<int32_t> getChildrenAges() { DARABONBA_PTR_GET(childrenAges_, vector<int32_t>) };
    inline TravelokaRoomListRequest& setChildrenAges(const vector<int32_t> & childrenAges) { DARABONBA_PTR_SET_VALUE(childrenAges_, childrenAges) };
    inline TravelokaRoomListRequest& setChildrenAges(vector<int32_t> && childrenAges) { DARABONBA_PTR_SET_RVALUE(childrenAges_, childrenAges) };


    // currency Field Functions 
    bool hasCurrency() const { return this->currency_ != nullptr;};
    void deleteCurrency() { this->currency_ = nullptr;};
    inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
    inline TravelokaRoomListRequest& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


    // locale Field Functions 
    bool hasLocale() const { return this->locale_ != nullptr;};
    void deleteLocale() { this->locale_ = nullptr;};
    inline string getLocale() const { DARABONBA_PTR_GET_DEFAULT(locale_, "") };
    inline TravelokaRoomListRequest& setLocale(string locale) { DARABONBA_PTR_SET_VALUE(locale_, locale) };


    // numAdults Field Functions 
    bool hasNumAdults() const { return this->numAdults_ != nullptr;};
    void deleteNumAdults() { this->numAdults_ = nullptr;};
    inline int32_t getNumAdults() const { DARABONBA_PTR_GET_DEFAULT(numAdults_, 0) };
    inline TravelokaRoomListRequest& setNumAdults(int32_t numAdults) { DARABONBA_PTR_SET_VALUE(numAdults_, numAdults) };


    // numChildren Field Functions 
    bool hasNumChildren() const { return this->numChildren_ != nullptr;};
    void deleteNumChildren() { this->numChildren_ = nullptr;};
    inline int32_t getNumChildren() const { DARABONBA_PTR_GET_DEFAULT(numChildren_, 0) };
    inline TravelokaRoomListRequest& setNumChildren(int32_t numChildren) { DARABONBA_PTR_SET_VALUE(numChildren_, numChildren) };


    // numRooms Field Functions 
    bool hasNumRooms() const { return this->numRooms_ != nullptr;};
    void deleteNumRooms() { this->numRooms_ = nullptr;};
    inline int32_t getNumRooms() const { DARABONBA_PTR_GET_DEFAULT(numRooms_, 0) };
    inline TravelokaRoomListRequest& setNumRooms(int32_t numRooms) { DARABONBA_PTR_SET_VALUE(numRooms_, numRooms) };


    // providerHotelId Field Functions 
    bool hasProviderHotelId() const { return this->providerHotelId_ != nullptr;};
    void deleteProviderHotelId() { this->providerHotelId_ = nullptr;};
    inline string getProviderHotelId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelId_, "") };
    inline TravelokaRoomListRequest& setProviderHotelId(string providerHotelId) { DARABONBA_PTR_SET_VALUE(providerHotelId_, providerHotelId) };


    // providerHotelRoomId Field Functions 
    bool hasProviderHotelRoomId() const { return this->providerHotelRoomId_ != nullptr;};
    void deleteProviderHotelRoomId() { this->providerHotelRoomId_ = nullptr;};
    inline string getProviderHotelRoomId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelRoomId_, "") };
    inline TravelokaRoomListRequest& setProviderHotelRoomId(string providerHotelRoomId) { DARABONBA_PTR_SET_VALUE(providerHotelRoomId_, providerHotelRoomId) };


    // rateTypes Field Functions 
    bool hasRateTypes() const { return this->rateTypes_ != nullptr;};
    void deleteRateTypes() { this->rateTypes_ = nullptr;};
    inline const vector<string> & getRateTypes() const { DARABONBA_PTR_GET_CONST(rateTypes_, vector<string>) };
    inline vector<string> getRateTypes() { DARABONBA_PTR_GET(rateTypes_, vector<string>) };
    inline TravelokaRoomListRequest& setRateTypes(const vector<string> & rateTypes) { DARABONBA_PTR_SET_VALUE(rateTypes_, rateTypes) };
    inline TravelokaRoomListRequest& setRateTypes(vector<string> && rateTypes) { DARABONBA_PTR_SET_RVALUE(rateTypes_, rateTypes) };


  protected:
    shared_ptr<int64_t> accountNo_ {};
    shared_ptr<string> availabilityToken_ {};
    shared_ptr<bool> cache_ {};
    shared_ptr<string> checkInDate_ {};
    shared_ptr<string> checkOutDate_ {};
    shared_ptr<vector<int32_t>> childrenAges_ {};
    shared_ptr<string> currency_ {};
    shared_ptr<string> locale_ {};
    shared_ptr<int32_t> numAdults_ {};
    shared_ptr<int32_t> numChildren_ {};
    shared_ptr<int32_t> numRooms_ {};
    shared_ptr<string> providerHotelId_ {};
    shared_ptr<string> providerHotelRoomId_ {};
    shared_ptr<vector<string>> rateTypes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
