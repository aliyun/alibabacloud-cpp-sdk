// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKABULKROOMLISTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKABULKROOMLISTREQUEST_HPP_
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
  class TravelokaBulkRoomListRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaBulkRoomListRequest& obj) { 
      DARABONBA_PTR_TO_JSON(cache, cache_);
      DARABONBA_PTR_TO_JSON(cheapestOnly, cheapestOnly_);
      DARABONBA_PTR_TO_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_TO_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_TO_JSON(childrenAges, childrenAges_);
      DARABONBA_PTR_TO_JSON(currency, currency_);
      DARABONBA_PTR_TO_JSON(hotelRatePlanType, hotelRatePlanType_);
      DARABONBA_PTR_TO_JSON(locale, locale_);
      DARABONBA_PTR_TO_JSON(numAdults, numAdults_);
      DARABONBA_PTR_TO_JSON(numChildren, numChildren_);
      DARABONBA_PTR_TO_JSON(numRooms, numRooms_);
      DARABONBA_PTR_TO_JSON(providerHotelIds, providerHotelIds_);
      DARABONBA_PTR_TO_JSON(rateTypes, rateTypes_);
      DARABONBA_PTR_TO_JSON(sourceMarket, sourceMarket_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaBulkRoomListRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(cache, cache_);
      DARABONBA_PTR_FROM_JSON(cheapestOnly, cheapestOnly_);
      DARABONBA_PTR_FROM_JSON(checkInDate, checkInDate_);
      DARABONBA_PTR_FROM_JSON(checkOutDate, checkOutDate_);
      DARABONBA_PTR_FROM_JSON(childrenAges, childrenAges_);
      DARABONBA_PTR_FROM_JSON(currency, currency_);
      DARABONBA_PTR_FROM_JSON(hotelRatePlanType, hotelRatePlanType_);
      DARABONBA_PTR_FROM_JSON(locale, locale_);
      DARABONBA_PTR_FROM_JSON(numAdults, numAdults_);
      DARABONBA_PTR_FROM_JSON(numChildren, numChildren_);
      DARABONBA_PTR_FROM_JSON(numRooms, numRooms_);
      DARABONBA_PTR_FROM_JSON(providerHotelIds, providerHotelIds_);
      DARABONBA_PTR_FROM_JSON(rateTypes, rateTypes_);
      DARABONBA_PTR_FROM_JSON(sourceMarket, sourceMarket_);
    };
    TravelokaBulkRoomListRequest() = default ;
    TravelokaBulkRoomListRequest(const TravelokaBulkRoomListRequest &) = default ;
    TravelokaBulkRoomListRequest(TravelokaBulkRoomListRequest &&) = default ;
    TravelokaBulkRoomListRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaBulkRoomListRequest() = default ;
    TravelokaBulkRoomListRequest& operator=(const TravelokaBulkRoomListRequest &) = default ;
    TravelokaBulkRoomListRequest& operator=(TravelokaBulkRoomListRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cache_ == nullptr
        && this->cheapestOnly_ == nullptr && this->checkInDate_ == nullptr && this->checkOutDate_ == nullptr && this->childrenAges_ == nullptr && this->currency_ == nullptr
        && this->hotelRatePlanType_ == nullptr && this->locale_ == nullptr && this->numAdults_ == nullptr && this->numChildren_ == nullptr && this->numRooms_ == nullptr
        && this->providerHotelIds_ == nullptr && this->rateTypes_ == nullptr && this->sourceMarket_ == nullptr; };
    // cache Field Functions 
    bool hasCache() const { return this->cache_ != nullptr;};
    void deleteCache() { this->cache_ = nullptr;};
    inline bool getCache() const { DARABONBA_PTR_GET_DEFAULT(cache_, false) };
    inline TravelokaBulkRoomListRequest& setCache(bool cache) { DARABONBA_PTR_SET_VALUE(cache_, cache) };


    // cheapestOnly Field Functions 
    bool hasCheapestOnly() const { return this->cheapestOnly_ != nullptr;};
    void deleteCheapestOnly() { this->cheapestOnly_ = nullptr;};
    inline bool getCheapestOnly() const { DARABONBA_PTR_GET_DEFAULT(cheapestOnly_, false) };
    inline TravelokaBulkRoomListRequest& setCheapestOnly(bool cheapestOnly) { DARABONBA_PTR_SET_VALUE(cheapestOnly_, cheapestOnly) };


    // checkInDate Field Functions 
    bool hasCheckInDate() const { return this->checkInDate_ != nullptr;};
    void deleteCheckInDate() { this->checkInDate_ = nullptr;};
    inline string getCheckInDate() const { DARABONBA_PTR_GET_DEFAULT(checkInDate_, "") };
    inline TravelokaBulkRoomListRequest& setCheckInDate(string checkInDate) { DARABONBA_PTR_SET_VALUE(checkInDate_, checkInDate) };


    // checkOutDate Field Functions 
    bool hasCheckOutDate() const { return this->checkOutDate_ != nullptr;};
    void deleteCheckOutDate() { this->checkOutDate_ = nullptr;};
    inline string getCheckOutDate() const { DARABONBA_PTR_GET_DEFAULT(checkOutDate_, "") };
    inline TravelokaBulkRoomListRequest& setCheckOutDate(string checkOutDate) { DARABONBA_PTR_SET_VALUE(checkOutDate_, checkOutDate) };


    // childrenAges Field Functions 
    bool hasChildrenAges() const { return this->childrenAges_ != nullptr;};
    void deleteChildrenAges() { this->childrenAges_ = nullptr;};
    inline const vector<int32_t> & getChildrenAges() const { DARABONBA_PTR_GET_CONST(childrenAges_, vector<int32_t>) };
    inline vector<int32_t> getChildrenAges() { DARABONBA_PTR_GET(childrenAges_, vector<int32_t>) };
    inline TravelokaBulkRoomListRequest& setChildrenAges(const vector<int32_t> & childrenAges) { DARABONBA_PTR_SET_VALUE(childrenAges_, childrenAges) };
    inline TravelokaBulkRoomListRequest& setChildrenAges(vector<int32_t> && childrenAges) { DARABONBA_PTR_SET_RVALUE(childrenAges_, childrenAges) };


    // currency Field Functions 
    bool hasCurrency() const { return this->currency_ != nullptr;};
    void deleteCurrency() { this->currency_ = nullptr;};
    inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
    inline TravelokaBulkRoomListRequest& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


    // hotelRatePlanType Field Functions 
    bool hasHotelRatePlanType() const { return this->hotelRatePlanType_ != nullptr;};
    void deleteHotelRatePlanType() { this->hotelRatePlanType_ = nullptr;};
    inline string getHotelRatePlanType() const { DARABONBA_PTR_GET_DEFAULT(hotelRatePlanType_, "") };
    inline TravelokaBulkRoomListRequest& setHotelRatePlanType(string hotelRatePlanType) { DARABONBA_PTR_SET_VALUE(hotelRatePlanType_, hotelRatePlanType) };


    // locale Field Functions 
    bool hasLocale() const { return this->locale_ != nullptr;};
    void deleteLocale() { this->locale_ = nullptr;};
    inline string getLocale() const { DARABONBA_PTR_GET_DEFAULT(locale_, "") };
    inline TravelokaBulkRoomListRequest& setLocale(string locale) { DARABONBA_PTR_SET_VALUE(locale_, locale) };


    // numAdults Field Functions 
    bool hasNumAdults() const { return this->numAdults_ != nullptr;};
    void deleteNumAdults() { this->numAdults_ = nullptr;};
    inline int32_t getNumAdults() const { DARABONBA_PTR_GET_DEFAULT(numAdults_, 0) };
    inline TravelokaBulkRoomListRequest& setNumAdults(int32_t numAdults) { DARABONBA_PTR_SET_VALUE(numAdults_, numAdults) };


    // numChildren Field Functions 
    bool hasNumChildren() const { return this->numChildren_ != nullptr;};
    void deleteNumChildren() { this->numChildren_ = nullptr;};
    inline int32_t getNumChildren() const { DARABONBA_PTR_GET_DEFAULT(numChildren_, 0) };
    inline TravelokaBulkRoomListRequest& setNumChildren(int32_t numChildren) { DARABONBA_PTR_SET_VALUE(numChildren_, numChildren) };


    // numRooms Field Functions 
    bool hasNumRooms() const { return this->numRooms_ != nullptr;};
    void deleteNumRooms() { this->numRooms_ = nullptr;};
    inline int32_t getNumRooms() const { DARABONBA_PTR_GET_DEFAULT(numRooms_, 0) };
    inline TravelokaBulkRoomListRequest& setNumRooms(int32_t numRooms) { DARABONBA_PTR_SET_VALUE(numRooms_, numRooms) };


    // providerHotelIds Field Functions 
    bool hasProviderHotelIds() const { return this->providerHotelIds_ != nullptr;};
    void deleteProviderHotelIds() { this->providerHotelIds_ = nullptr;};
    inline const vector<string> & getProviderHotelIds() const { DARABONBA_PTR_GET_CONST(providerHotelIds_, vector<string>) };
    inline vector<string> getProviderHotelIds() { DARABONBA_PTR_GET(providerHotelIds_, vector<string>) };
    inline TravelokaBulkRoomListRequest& setProviderHotelIds(const vector<string> & providerHotelIds) { DARABONBA_PTR_SET_VALUE(providerHotelIds_, providerHotelIds) };
    inline TravelokaBulkRoomListRequest& setProviderHotelIds(vector<string> && providerHotelIds) { DARABONBA_PTR_SET_RVALUE(providerHotelIds_, providerHotelIds) };


    // rateTypes Field Functions 
    bool hasRateTypes() const { return this->rateTypes_ != nullptr;};
    void deleteRateTypes() { this->rateTypes_ = nullptr;};
    inline const vector<string> & getRateTypes() const { DARABONBA_PTR_GET_CONST(rateTypes_, vector<string>) };
    inline vector<string> getRateTypes() { DARABONBA_PTR_GET(rateTypes_, vector<string>) };
    inline TravelokaBulkRoomListRequest& setRateTypes(const vector<string> & rateTypes) { DARABONBA_PTR_SET_VALUE(rateTypes_, rateTypes) };
    inline TravelokaBulkRoomListRequest& setRateTypes(vector<string> && rateTypes) { DARABONBA_PTR_SET_RVALUE(rateTypes_, rateTypes) };


    // sourceMarket Field Functions 
    bool hasSourceMarket() const { return this->sourceMarket_ != nullptr;};
    void deleteSourceMarket() { this->sourceMarket_ = nullptr;};
    inline string getSourceMarket() const { DARABONBA_PTR_GET_DEFAULT(sourceMarket_, "") };
    inline TravelokaBulkRoomListRequest& setSourceMarket(string sourceMarket) { DARABONBA_PTR_SET_VALUE(sourceMarket_, sourceMarket) };


  protected:
    shared_ptr<bool> cache_ {};
    shared_ptr<bool> cheapestOnly_ {};
    shared_ptr<string> checkInDate_ {};
    shared_ptr<string> checkOutDate_ {};
    shared_ptr<vector<int32_t>> childrenAges_ {};
    shared_ptr<string> currency_ {};
    shared_ptr<string> hotelRatePlanType_ {};
    shared_ptr<string> locale_ {};
    shared_ptr<int32_t> numAdults_ {};
    shared_ptr<int32_t> numChildren_ {};
    shared_ptr<int32_t> numRooms_ {};
    shared_ptr<vector<string>> providerHotelIds_ {};
    shared_ptr<vector<string>> rateTypes_ {};
    shared_ptr<string> sourceMarket_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
