// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAROOMLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAROOMLISTRESPONSEBODY_HPP_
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
  class TravelokaRoomListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaRoomListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaRoomListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
    };
    TravelokaRoomListResponseBody() = default ;
    TravelokaRoomListResponseBody(const TravelokaRoomListResponseBody &) = default ;
    TravelokaRoomListResponseBody(TravelokaRoomListResponseBody &&) = default ;
    TravelokaRoomListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaRoomListResponseBody() = default ;
    TravelokaRoomListResponseBody& operator=(const TravelokaRoomListResponseBody &) = default ;
    TravelokaRoomListResponseBody& operator=(TravelokaRoomListResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(results, results_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(results, results_);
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
      class Results : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Results& obj) { 
          DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
          DARABONBA_PTR_TO_JSON(inventories, inventories_);
          DARABONBA_PTR_TO_JSON(room, room_);
        };
        friend void from_json(const Darabonba::Json& j, Results& obj) { 
          DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
          DARABONBA_PTR_FROM_JSON(inventories, inventories_);
          DARABONBA_PTR_FROM_JSON(room, room_);
        };
        Results() = default ;
        Results(const Results &) = default ;
        Results(Results &&) = default ;
        Results(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Results() = default ;
        Results& operator=(const Results &) = default ;
        Results& operator=(Results &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Room : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Room& obj) { 
            DARABONBA_PTR_TO_JSON(beds, beds_);
            DARABONBA_PTR_TO_JSON(caption, caption_);
            DARABONBA_PTR_TO_JSON(description, description_);
            DARABONBA_PTR_TO_JSON(embeddedAssets, embeddedAssets_);
            DARABONBA_PTR_TO_JSON(hasTerrace, hasTerrace_);
            DARABONBA_PTR_TO_JSON(hotelRoomType, hotelRoomType_);
            DARABONBA_PTR_TO_JSON(occupancyPolicy, occupancyPolicy_);
            DARABONBA_PTR_TO_JSON(providerHotelId, providerHotelId_);
            DARABONBA_PTR_TO_JSON(providerHotelRoomId, providerHotelRoomId_);
            DARABONBA_PTR_TO_JSON(size, size_);
            DARABONBA_PTR_TO_JSON(smokingPreferences, smokingPreferences_);
            DARABONBA_PTR_TO_JSON(view, view_);
          };
          friend void from_json(const Darabonba::Json& j, Room& obj) { 
            DARABONBA_PTR_FROM_JSON(beds, beds_);
            DARABONBA_PTR_FROM_JSON(caption, caption_);
            DARABONBA_PTR_FROM_JSON(description, description_);
            DARABONBA_PTR_FROM_JSON(embeddedAssets, embeddedAssets_);
            DARABONBA_PTR_FROM_JSON(hasTerrace, hasTerrace_);
            DARABONBA_PTR_FROM_JSON(hotelRoomType, hotelRoomType_);
            DARABONBA_PTR_FROM_JSON(occupancyPolicy, occupancyPolicy_);
            DARABONBA_PTR_FROM_JSON(providerHotelId, providerHotelId_);
            DARABONBA_PTR_FROM_JSON(providerHotelRoomId, providerHotelRoomId_);
            DARABONBA_PTR_FROM_JSON(size, size_);
            DARABONBA_PTR_FROM_JSON(smokingPreferences, smokingPreferences_);
            DARABONBA_PTR_FROM_JSON(view, view_);
          };
          Room() = default ;
          Room(const Room &) = default ;
          Room(Room &&) = default ;
          Room(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Room() = default ;
          Room& operator=(const Room &) = default ;
          Room& operator=(Room &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Size : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Size& obj) { 
              DARABONBA_PTR_TO_JSON(size, size_);
              DARABONBA_PTR_TO_JSON(unit, unit_);
            };
            friend void from_json(const Darabonba::Json& j, Size& obj) { 
              DARABONBA_PTR_FROM_JSON(size, size_);
              DARABONBA_PTR_FROM_JSON(unit, unit_);
            };
            Size() = default ;
            Size(const Size &) = default ;
            Size(Size &&) = default ;
            Size(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Size() = default ;
            Size& operator=(const Size &) = default ;
            Size& operator=(Size &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->size_ == nullptr
        && this->unit_ == nullptr; };
            // size Field Functions 
            bool hasSize() const { return this->size_ != nullptr;};
            void deleteSize() { this->size_ = nullptr;};
            inline double getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0.0) };
            inline Size& setSize(double size) { DARABONBA_PTR_SET_VALUE(size_, size) };


            // unit Field Functions 
            bool hasUnit() const { return this->unit_ != nullptr;};
            void deleteUnit() { this->unit_ = nullptr;};
            inline string getUnit() const { DARABONBA_PTR_GET_DEFAULT(unit_, "") };
            inline Size& setUnit(string unit) { DARABONBA_PTR_SET_VALUE(unit_, unit) };


          protected:
            shared_ptr<double> size_ {};
            shared_ptr<string> unit_ {};
          };

          class OccupancyPolicy : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const OccupancyPolicy& obj) { 
              DARABONBA_PTR_TO_JSON(maxChildOccupancy, maxChildOccupancy_);
              DARABONBA_PTR_TO_JSON(maxOccupancy, maxOccupancy_);
            };
            friend void from_json(const Darabonba::Json& j, OccupancyPolicy& obj) { 
              DARABONBA_PTR_FROM_JSON(maxChildOccupancy, maxChildOccupancy_);
              DARABONBA_PTR_FROM_JSON(maxOccupancy, maxOccupancy_);
            };
            OccupancyPolicy() = default ;
            OccupancyPolicy(const OccupancyPolicy &) = default ;
            OccupancyPolicy(OccupancyPolicy &&) = default ;
            OccupancyPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~OccupancyPolicy() = default ;
            OccupancyPolicy& operator=(const OccupancyPolicy &) = default ;
            OccupancyPolicy& operator=(OccupancyPolicy &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->maxChildOccupancy_ == nullptr
        && this->maxOccupancy_ == nullptr; };
            // maxChildOccupancy Field Functions 
            bool hasMaxChildOccupancy() const { return this->maxChildOccupancy_ != nullptr;};
            void deleteMaxChildOccupancy() { this->maxChildOccupancy_ = nullptr;};
            inline int32_t getMaxChildOccupancy() const { DARABONBA_PTR_GET_DEFAULT(maxChildOccupancy_, 0) };
            inline OccupancyPolicy& setMaxChildOccupancy(int32_t maxChildOccupancy) { DARABONBA_PTR_SET_VALUE(maxChildOccupancy_, maxChildOccupancy) };


            // maxOccupancy Field Functions 
            bool hasMaxOccupancy() const { return this->maxOccupancy_ != nullptr;};
            void deleteMaxOccupancy() { this->maxOccupancy_ = nullptr;};
            inline int32_t getMaxOccupancy() const { DARABONBA_PTR_GET_DEFAULT(maxOccupancy_, 0) };
            inline OccupancyPolicy& setMaxOccupancy(int32_t maxOccupancy) { DARABONBA_PTR_SET_VALUE(maxOccupancy_, maxOccupancy) };


          protected:
            shared_ptr<int32_t> maxChildOccupancy_ {};
            shared_ptr<int32_t> maxOccupancy_ {};
          };

          class EmbeddedAssets : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const EmbeddedAssets& obj) { 
              DARABONBA_PTR_TO_JSON(height, height_);
              DARABONBA_PTR_TO_JSON(url, url_);
              DARABONBA_PTR_TO_JSON(width, width_);
            };
            friend void from_json(const Darabonba::Json& j, EmbeddedAssets& obj) { 
              DARABONBA_PTR_FROM_JSON(height, height_);
              DARABONBA_PTR_FROM_JSON(url, url_);
              DARABONBA_PTR_FROM_JSON(width, width_);
            };
            EmbeddedAssets() = default ;
            EmbeddedAssets(const EmbeddedAssets &) = default ;
            EmbeddedAssets(EmbeddedAssets &&) = default ;
            EmbeddedAssets(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~EmbeddedAssets() = default ;
            EmbeddedAssets& operator=(const EmbeddedAssets &) = default ;
            EmbeddedAssets& operator=(EmbeddedAssets &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->height_ == nullptr
        && this->url_ == nullptr && this->width_ == nullptr; };
            // height Field Functions 
            bool hasHeight() const { return this->height_ != nullptr;};
            void deleteHeight() { this->height_ = nullptr;};
            inline int32_t getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, 0) };
            inline EmbeddedAssets& setHeight(int32_t height) { DARABONBA_PTR_SET_VALUE(height_, height) };


            // url Field Functions 
            bool hasUrl() const { return this->url_ != nullptr;};
            void deleteUrl() { this->url_ = nullptr;};
            inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
            inline EmbeddedAssets& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


            // width Field Functions 
            bool hasWidth() const { return this->width_ != nullptr;};
            void deleteWidth() { this->width_ = nullptr;};
            inline int32_t getWidth() const { DARABONBA_PTR_GET_DEFAULT(width_, 0) };
            inline EmbeddedAssets& setWidth(int32_t width) { DARABONBA_PTR_SET_VALUE(width_, width) };


          protected:
            shared_ptr<int32_t> height_ {};
            shared_ptr<string> url_ {};
            shared_ptr<int32_t> width_ {};
          };

          class Beds : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Beds& obj) { 
              DARABONBA_PTR_TO_JSON(bedType, bedType_);
              DARABONBA_PTR_TO_JSON(description, description_);
              DARABONBA_PTR_TO_JSON(numBeds, numBeds_);
            };
            friend void from_json(const Darabonba::Json& j, Beds& obj) { 
              DARABONBA_PTR_FROM_JSON(bedType, bedType_);
              DARABONBA_PTR_FROM_JSON(description, description_);
              DARABONBA_PTR_FROM_JSON(numBeds, numBeds_);
            };
            Beds() = default ;
            Beds(const Beds &) = default ;
            Beds(Beds &&) = default ;
            Beds(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Beds() = default ;
            Beds& operator=(const Beds &) = default ;
            Beds& operator=(Beds &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->bedType_ == nullptr
        && this->description_ == nullptr && this->numBeds_ == nullptr; };
            // bedType Field Functions 
            bool hasBedType() const { return this->bedType_ != nullptr;};
            void deleteBedType() { this->bedType_ = nullptr;};
            inline string getBedType() const { DARABONBA_PTR_GET_DEFAULT(bedType_, "") };
            inline Beds& setBedType(string bedType) { DARABONBA_PTR_SET_VALUE(bedType_, bedType) };


            // description Field Functions 
            bool hasDescription() const { return this->description_ != nullptr;};
            void deleteDescription() { this->description_ = nullptr;};
            inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
            inline Beds& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


            // numBeds Field Functions 
            bool hasNumBeds() const { return this->numBeds_ != nullptr;};
            void deleteNumBeds() { this->numBeds_ = nullptr;};
            inline int32_t getNumBeds() const { DARABONBA_PTR_GET_DEFAULT(numBeds_, 0) };
            inline Beds& setNumBeds(int32_t numBeds) { DARABONBA_PTR_SET_VALUE(numBeds_, numBeds) };


          protected:
            shared_ptr<string> bedType_ {};
            shared_ptr<string> description_ {};
            shared_ptr<int32_t> numBeds_ {};
          };

          virtual bool empty() const override { return this->beds_ == nullptr
        && this->caption_ == nullptr && this->description_ == nullptr && this->embeddedAssets_ == nullptr && this->hasTerrace_ == nullptr && this->hotelRoomType_ == nullptr
        && this->occupancyPolicy_ == nullptr && this->providerHotelId_ == nullptr && this->providerHotelRoomId_ == nullptr && this->size_ == nullptr && this->smokingPreferences_ == nullptr
        && this->view_ == nullptr; };
          // beds Field Functions 
          bool hasBeds() const { return this->beds_ != nullptr;};
          void deleteBeds() { this->beds_ = nullptr;};
          inline const vector<Room::Beds> & getBeds() const { DARABONBA_PTR_GET_CONST(beds_, vector<Room::Beds>) };
          inline vector<Room::Beds> getBeds() { DARABONBA_PTR_GET(beds_, vector<Room::Beds>) };
          inline Room& setBeds(const vector<Room::Beds> & beds) { DARABONBA_PTR_SET_VALUE(beds_, beds) };
          inline Room& setBeds(vector<Room::Beds> && beds) { DARABONBA_PTR_SET_RVALUE(beds_, beds) };


          // caption Field Functions 
          bool hasCaption() const { return this->caption_ != nullptr;};
          void deleteCaption() { this->caption_ = nullptr;};
          inline string getCaption() const { DARABONBA_PTR_GET_DEFAULT(caption_, "") };
          inline Room& setCaption(string caption) { DARABONBA_PTR_SET_VALUE(caption_, caption) };


          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline Room& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // embeddedAssets Field Functions 
          bool hasEmbeddedAssets() const { return this->embeddedAssets_ != nullptr;};
          void deleteEmbeddedAssets() { this->embeddedAssets_ = nullptr;};
          inline const vector<Room::EmbeddedAssets> & getEmbeddedAssets() const { DARABONBA_PTR_GET_CONST(embeddedAssets_, vector<Room::EmbeddedAssets>) };
          inline vector<Room::EmbeddedAssets> getEmbeddedAssets() { DARABONBA_PTR_GET(embeddedAssets_, vector<Room::EmbeddedAssets>) };
          inline Room& setEmbeddedAssets(const vector<Room::EmbeddedAssets> & embeddedAssets) { DARABONBA_PTR_SET_VALUE(embeddedAssets_, embeddedAssets) };
          inline Room& setEmbeddedAssets(vector<Room::EmbeddedAssets> && embeddedAssets) { DARABONBA_PTR_SET_RVALUE(embeddedAssets_, embeddedAssets) };


          // hasTerrace Field Functions 
          bool hasHasTerrace() const { return this->hasTerrace_ != nullptr;};
          void deleteHasTerrace() { this->hasTerrace_ = nullptr;};
          inline bool getHasTerrace() const { DARABONBA_PTR_GET_DEFAULT(hasTerrace_, false) };
          inline Room& setHasTerrace(bool hasTerrace) { DARABONBA_PTR_SET_VALUE(hasTerrace_, hasTerrace) };


          // hotelRoomType Field Functions 
          bool hasHotelRoomType() const { return this->hotelRoomType_ != nullptr;};
          void deleteHotelRoomType() { this->hotelRoomType_ = nullptr;};
          inline string getHotelRoomType() const { DARABONBA_PTR_GET_DEFAULT(hotelRoomType_, "") };
          inline Room& setHotelRoomType(string hotelRoomType) { DARABONBA_PTR_SET_VALUE(hotelRoomType_, hotelRoomType) };


          // occupancyPolicy Field Functions 
          bool hasOccupancyPolicy() const { return this->occupancyPolicy_ != nullptr;};
          void deleteOccupancyPolicy() { this->occupancyPolicy_ = nullptr;};
          inline const Room::OccupancyPolicy & getOccupancyPolicy() const { DARABONBA_PTR_GET_CONST(occupancyPolicy_, Room::OccupancyPolicy) };
          inline Room::OccupancyPolicy getOccupancyPolicy() { DARABONBA_PTR_GET(occupancyPolicy_, Room::OccupancyPolicy) };
          inline Room& setOccupancyPolicy(const Room::OccupancyPolicy & occupancyPolicy) { DARABONBA_PTR_SET_VALUE(occupancyPolicy_, occupancyPolicy) };
          inline Room& setOccupancyPolicy(Room::OccupancyPolicy && occupancyPolicy) { DARABONBA_PTR_SET_RVALUE(occupancyPolicy_, occupancyPolicy) };


          // providerHotelId Field Functions 
          bool hasProviderHotelId() const { return this->providerHotelId_ != nullptr;};
          void deleteProviderHotelId() { this->providerHotelId_ = nullptr;};
          inline string getProviderHotelId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelId_, "") };
          inline Room& setProviderHotelId(string providerHotelId) { DARABONBA_PTR_SET_VALUE(providerHotelId_, providerHotelId) };


          // providerHotelRoomId Field Functions 
          bool hasProviderHotelRoomId() const { return this->providerHotelRoomId_ != nullptr;};
          void deleteProviderHotelRoomId() { this->providerHotelRoomId_ = nullptr;};
          inline string getProviderHotelRoomId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelRoomId_, "") };
          inline Room& setProviderHotelRoomId(string providerHotelRoomId) { DARABONBA_PTR_SET_VALUE(providerHotelRoomId_, providerHotelRoomId) };


          // size Field Functions 
          bool hasSize() const { return this->size_ != nullptr;};
          void deleteSize() { this->size_ = nullptr;};
          inline const Room::Size & getSize() const { DARABONBA_PTR_GET_CONST(size_, Room::Size) };
          inline Room::Size getSize() { DARABONBA_PTR_GET(size_, Room::Size) };
          inline Room& setSize(const Room::Size & size) { DARABONBA_PTR_SET_VALUE(size_, size) };
          inline Room& setSize(Room::Size && size) { DARABONBA_PTR_SET_RVALUE(size_, size) };


          // smokingPreferences Field Functions 
          bool hasSmokingPreferences() const { return this->smokingPreferences_ != nullptr;};
          void deleteSmokingPreferences() { this->smokingPreferences_ = nullptr;};
          inline string getSmokingPreferences() const { DARABONBA_PTR_GET_DEFAULT(smokingPreferences_, "") };
          inline Room& setSmokingPreferences(string smokingPreferences) { DARABONBA_PTR_SET_VALUE(smokingPreferences_, smokingPreferences) };


          // view Field Functions 
          bool hasView() const { return this->view_ != nullptr;};
          void deleteView() { this->view_ = nullptr;};
          inline string getView() const { DARABONBA_PTR_GET_DEFAULT(view_, "") };
          inline Room& setView(string view) { DARABONBA_PTR_SET_VALUE(view_, view) };


        protected:
          shared_ptr<vector<Room::Beds>> beds_ {};
          shared_ptr<string> caption_ {};
          shared_ptr<string> description_ {};
          shared_ptr<vector<Room::EmbeddedAssets>> embeddedAssets_ {};
          shared_ptr<bool> hasTerrace_ {};
          shared_ptr<string> hotelRoomType_ {};
          shared_ptr<Room::OccupancyPolicy> occupancyPolicy_ {};
          shared_ptr<string> providerHotelId_ {};
          shared_ptr<string> providerHotelRoomId_ {};
          shared_ptr<Room::Size> size_ {};
          shared_ptr<string> smokingPreferences_ {};
          shared_ptr<string> view_ {};
        };

        class Inventories : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Inventories& obj) { 
            DARABONBA_PTR_TO_JSON(availabilityToken, availabilityToken_);
            DARABONBA_PTR_TO_JSON(breakfastIncluded, breakfastIncluded_);
            DARABONBA_PTR_TO_JSON(cancellationPolicy, cancellationPolicy_);
            DARABONBA_PTR_TO_JSON(commissionRate, commissionRate_);
            DARABONBA_PTR_TO_JSON(currency, currency_);
            DARABONBA_PTR_TO_JSON(mealPlan, mealPlan_);
            DARABONBA_PTR_TO_JSON(numChargedRooms, numChargedRooms_);
            DARABONBA_PTR_TO_JSON(providerOriginalRate, providerOriginalRate_);
            DARABONBA_PTR_TO_JSON(rateType, rateType_);
            DARABONBA_PTR_TO_JSON(refundable, refundable_);
            DARABONBA_PTR_TO_JSON(wifiIncluded, wifiIncluded_);
          };
          friend void from_json(const Darabonba::Json& j, Inventories& obj) { 
            DARABONBA_PTR_FROM_JSON(availabilityToken, availabilityToken_);
            DARABONBA_PTR_FROM_JSON(breakfastIncluded, breakfastIncluded_);
            DARABONBA_PTR_FROM_JSON(cancellationPolicy, cancellationPolicy_);
            DARABONBA_PTR_FROM_JSON(commissionRate, commissionRate_);
            DARABONBA_PTR_FROM_JSON(currency, currency_);
            DARABONBA_PTR_FROM_JSON(mealPlan, mealPlan_);
            DARABONBA_PTR_FROM_JSON(numChargedRooms, numChargedRooms_);
            DARABONBA_PTR_FROM_JSON(providerOriginalRate, providerOriginalRate_);
            DARABONBA_PTR_FROM_JSON(rateType, rateType_);
            DARABONBA_PTR_FROM_JSON(refundable, refundable_);
            DARABONBA_PTR_FROM_JSON(wifiIncluded, wifiIncluded_);
          };
          Inventories() = default ;
          Inventories(const Inventories &) = default ;
          Inventories(Inventories &&) = default ;
          Inventories(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Inventories() = default ;
          Inventories& operator=(const Inventories &) = default ;
          Inventories& operator=(Inventories &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ProviderOriginalRate : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ProviderOriginalRate& obj) { 
              DARABONBA_PTR_TO_JSON(currency, currency_);
              DARABONBA_PTR_TO_JSON(fees, fees_);
              DARABONBA_PTR_TO_JSON(taxes, taxes_);
              DARABONBA_PTR_TO_JSON(totalFare, totalFare_);
            };
            friend void from_json(const Darabonba::Json& j, ProviderOriginalRate& obj) { 
              DARABONBA_PTR_FROM_JSON(currency, currency_);
              DARABONBA_PTR_FROM_JSON(fees, fees_);
              DARABONBA_PTR_FROM_JSON(taxes, taxes_);
              DARABONBA_PTR_FROM_JSON(totalFare, totalFare_);
            };
            ProviderOriginalRate() = default ;
            ProviderOriginalRate(const ProviderOriginalRate &) = default ;
            ProviderOriginalRate(ProviderOriginalRate &&) = default ;
            ProviderOriginalRate(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~ProviderOriginalRate() = default ;
            ProviderOriginalRate& operator=(const ProviderOriginalRate &) = default ;
            ProviderOriginalRate& operator=(ProviderOriginalRate &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->currency_ == nullptr
        && this->fees_ == nullptr && this->taxes_ == nullptr && this->totalFare_ == nullptr; };
            // currency Field Functions 
            bool hasCurrency() const { return this->currency_ != nullptr;};
            void deleteCurrency() { this->currency_ = nullptr;};
            inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
            inline ProviderOriginalRate& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


            // fees Field Functions 
            bool hasFees() const { return this->fees_ != nullptr;};
            void deleteFees() { this->fees_ = nullptr;};
            inline double getFees() const { DARABONBA_PTR_GET_DEFAULT(fees_, 0.0) };
            inline ProviderOriginalRate& setFees(double fees) { DARABONBA_PTR_SET_VALUE(fees_, fees) };


            // taxes Field Functions 
            bool hasTaxes() const { return this->taxes_ != nullptr;};
            void deleteTaxes() { this->taxes_ = nullptr;};
            inline double getTaxes() const { DARABONBA_PTR_GET_DEFAULT(taxes_, 0.0) };
            inline ProviderOriginalRate& setTaxes(double taxes) { DARABONBA_PTR_SET_VALUE(taxes_, taxes) };


            // totalFare Field Functions 
            bool hasTotalFare() const { return this->totalFare_ != nullptr;};
            void deleteTotalFare() { this->totalFare_ = nullptr;};
            inline double getTotalFare() const { DARABONBA_PTR_GET_DEFAULT(totalFare_, 0.0) };
            inline ProviderOriginalRate& setTotalFare(double totalFare) { DARABONBA_PTR_SET_VALUE(totalFare_, totalFare) };


          protected:
            shared_ptr<string> currency_ {};
            shared_ptr<double> fees_ {};
            shared_ptr<double> taxes_ {};
            shared_ptr<double> totalFare_ {};
          };

          class MealPlan : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const MealPlan& obj) { 
              DARABONBA_PTR_TO_JSON(code, code_);
              DARABONBA_PTR_TO_JSON(pax, pax_);
            };
            friend void from_json(const Darabonba::Json& j, MealPlan& obj) { 
              DARABONBA_PTR_FROM_JSON(code, code_);
              DARABONBA_PTR_FROM_JSON(pax, pax_);
            };
            MealPlan() = default ;
            MealPlan(const MealPlan &) = default ;
            MealPlan(MealPlan &&) = default ;
            MealPlan(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~MealPlan() = default ;
            MealPlan& operator=(const MealPlan &) = default ;
            MealPlan& operator=(MealPlan &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Pax : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Pax& obj) { 
                DARABONBA_PTR_TO_JSON(adults, adults_);
              };
              friend void from_json(const Darabonba::Json& j, Pax& obj) { 
                DARABONBA_PTR_FROM_JSON(adults, adults_);
              };
              Pax() = default ;
              Pax(const Pax &) = default ;
              Pax(Pax &&) = default ;
              Pax(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Pax() = default ;
              Pax& operator=(const Pax &) = default ;
              Pax& operator=(Pax &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->adults_ == nullptr; };
              // adults Field Functions 
              bool hasAdults() const { return this->adults_ != nullptr;};
              void deleteAdults() { this->adults_ = nullptr;};
              inline int32_t getAdults() const { DARABONBA_PTR_GET_DEFAULT(adults_, 0) };
              inline Pax& setAdults(int32_t adults) { DARABONBA_PTR_SET_VALUE(adults_, adults) };


            protected:
              shared_ptr<int32_t> adults_ {};
            };

            virtual bool empty() const override { return this->code_ == nullptr
        && this->pax_ == nullptr; };
            // code Field Functions 
            bool hasCode() const { return this->code_ != nullptr;};
            void deleteCode() { this->code_ = nullptr;};
            inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
            inline MealPlan& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


            // pax Field Functions 
            bool hasPax() const { return this->pax_ != nullptr;};
            void deletePax() { this->pax_ = nullptr;};
            inline const MealPlan::Pax & getPax() const { DARABONBA_PTR_GET_CONST(pax_, MealPlan::Pax) };
            inline MealPlan::Pax getPax() { DARABONBA_PTR_GET(pax_, MealPlan::Pax) };
            inline MealPlan& setPax(const MealPlan::Pax & pax) { DARABONBA_PTR_SET_VALUE(pax_, pax) };
            inline MealPlan& setPax(MealPlan::Pax && pax) { DARABONBA_PTR_SET_RVALUE(pax_, pax) };


          protected:
            shared_ptr<string> code_ {};
            shared_ptr<MealPlan::Pax> pax_ {};
          };

          class CancellationPolicy : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const CancellationPolicy& obj) { 
              DARABONBA_PTR_TO_JSON(providerCancellationPolicyInfoList, providerCancellationPolicyInfoList_);
            };
            friend void from_json(const Darabonba::Json& j, CancellationPolicy& obj) { 
              DARABONBA_PTR_FROM_JSON(providerCancellationPolicyInfoList, providerCancellationPolicyInfoList_);
            };
            CancellationPolicy() = default ;
            CancellationPolicy(const CancellationPolicy &) = default ;
            CancellationPolicy(CancellationPolicy &&) = default ;
            CancellationPolicy(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~CancellationPolicy() = default ;
            CancellationPolicy& operator=(const CancellationPolicy &) = default ;
            CancellationPolicy& operator=(CancellationPolicy &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class ProviderCancellationPolicyInfoList : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const ProviderCancellationPolicyInfoList& obj) { 
                DARABONBA_PTR_TO_JSON(cancelDateTime, cancelDateTime_);
                DARABONBA_PTR_TO_JSON(cancellationFee, cancellationFee_);
                DARABONBA_PTR_TO_JSON(currency, currency_);
                DARABONBA_PTR_TO_JSON(nightCount, nightCount_);
              };
              friend void from_json(const Darabonba::Json& j, ProviderCancellationPolicyInfoList& obj) { 
                DARABONBA_PTR_FROM_JSON(cancelDateTime, cancelDateTime_);
                DARABONBA_PTR_FROM_JSON(cancellationFee, cancellationFee_);
                DARABONBA_PTR_FROM_JSON(currency, currency_);
                DARABONBA_PTR_FROM_JSON(nightCount, nightCount_);
              };
              ProviderCancellationPolicyInfoList() = default ;
              ProviderCancellationPolicyInfoList(const ProviderCancellationPolicyInfoList &) = default ;
              ProviderCancellationPolicyInfoList(ProviderCancellationPolicyInfoList &&) = default ;
              ProviderCancellationPolicyInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~ProviderCancellationPolicyInfoList() = default ;
              ProviderCancellationPolicyInfoList& operator=(const ProviderCancellationPolicyInfoList &) = default ;
              ProviderCancellationPolicyInfoList& operator=(ProviderCancellationPolicyInfoList &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->cancelDateTime_ == nullptr
        && this->cancellationFee_ == nullptr && this->currency_ == nullptr && this->nightCount_ == nullptr; };
              // cancelDateTime Field Functions 
              bool hasCancelDateTime() const { return this->cancelDateTime_ != nullptr;};
              void deleteCancelDateTime() { this->cancelDateTime_ = nullptr;};
              inline string getCancelDateTime() const { DARABONBA_PTR_GET_DEFAULT(cancelDateTime_, "") };
              inline ProviderCancellationPolicyInfoList& setCancelDateTime(string cancelDateTime) { DARABONBA_PTR_SET_VALUE(cancelDateTime_, cancelDateTime) };


              // cancellationFee Field Functions 
              bool hasCancellationFee() const { return this->cancellationFee_ != nullptr;};
              void deleteCancellationFee() { this->cancellationFee_ = nullptr;};
              inline double getCancellationFee() const { DARABONBA_PTR_GET_DEFAULT(cancellationFee_, 0.0) };
              inline ProviderCancellationPolicyInfoList& setCancellationFee(double cancellationFee) { DARABONBA_PTR_SET_VALUE(cancellationFee_, cancellationFee) };


              // currency Field Functions 
              bool hasCurrency() const { return this->currency_ != nullptr;};
              void deleteCurrency() { this->currency_ = nullptr;};
              inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
              inline ProviderCancellationPolicyInfoList& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


              // nightCount Field Functions 
              bool hasNightCount() const { return this->nightCount_ != nullptr;};
              void deleteNightCount() { this->nightCount_ = nullptr;};
              inline int32_t getNightCount() const { DARABONBA_PTR_GET_DEFAULT(nightCount_, 0) };
              inline ProviderCancellationPolicyInfoList& setNightCount(int32_t nightCount) { DARABONBA_PTR_SET_VALUE(nightCount_, nightCount) };


            protected:
              shared_ptr<string> cancelDateTime_ {};
              shared_ptr<double> cancellationFee_ {};
              shared_ptr<string> currency_ {};
              shared_ptr<int32_t> nightCount_ {};
            };

            virtual bool empty() const override { return this->providerCancellationPolicyInfoList_ == nullptr; };
            // providerCancellationPolicyInfoList Field Functions 
            bool hasProviderCancellationPolicyInfoList() const { return this->providerCancellationPolicyInfoList_ != nullptr;};
            void deleteProviderCancellationPolicyInfoList() { this->providerCancellationPolicyInfoList_ = nullptr;};
            inline const vector<CancellationPolicy::ProviderCancellationPolicyInfoList> & getProviderCancellationPolicyInfoList() const { DARABONBA_PTR_GET_CONST(providerCancellationPolicyInfoList_, vector<CancellationPolicy::ProviderCancellationPolicyInfoList>) };
            inline vector<CancellationPolicy::ProviderCancellationPolicyInfoList> getProviderCancellationPolicyInfoList() { DARABONBA_PTR_GET(providerCancellationPolicyInfoList_, vector<CancellationPolicy::ProviderCancellationPolicyInfoList>) };
            inline CancellationPolicy& setProviderCancellationPolicyInfoList(const vector<CancellationPolicy::ProviderCancellationPolicyInfoList> & providerCancellationPolicyInfoList) { DARABONBA_PTR_SET_VALUE(providerCancellationPolicyInfoList_, providerCancellationPolicyInfoList) };
            inline CancellationPolicy& setProviderCancellationPolicyInfoList(vector<CancellationPolicy::ProviderCancellationPolicyInfoList> && providerCancellationPolicyInfoList) { DARABONBA_PTR_SET_RVALUE(providerCancellationPolicyInfoList_, providerCancellationPolicyInfoList) };


          protected:
            shared_ptr<vector<CancellationPolicy::ProviderCancellationPolicyInfoList>> providerCancellationPolicyInfoList_ {};
          };

          virtual bool empty() const override { return this->availabilityToken_ == nullptr
        && this->breakfastIncluded_ == nullptr && this->cancellationPolicy_ == nullptr && this->commissionRate_ == nullptr && this->currency_ == nullptr && this->mealPlan_ == nullptr
        && this->numChargedRooms_ == nullptr && this->providerOriginalRate_ == nullptr && this->rateType_ == nullptr && this->refundable_ == nullptr && this->wifiIncluded_ == nullptr; };
          // availabilityToken Field Functions 
          bool hasAvailabilityToken() const { return this->availabilityToken_ != nullptr;};
          void deleteAvailabilityToken() { this->availabilityToken_ = nullptr;};
          inline string getAvailabilityToken() const { DARABONBA_PTR_GET_DEFAULT(availabilityToken_, "") };
          inline Inventories& setAvailabilityToken(string availabilityToken) { DARABONBA_PTR_SET_VALUE(availabilityToken_, availabilityToken) };


          // breakfastIncluded Field Functions 
          bool hasBreakfastIncluded() const { return this->breakfastIncluded_ != nullptr;};
          void deleteBreakfastIncluded() { this->breakfastIncluded_ = nullptr;};
          inline bool getBreakfastIncluded() const { DARABONBA_PTR_GET_DEFAULT(breakfastIncluded_, false) };
          inline Inventories& setBreakfastIncluded(bool breakfastIncluded) { DARABONBA_PTR_SET_VALUE(breakfastIncluded_, breakfastIncluded) };


          // cancellationPolicy Field Functions 
          bool hasCancellationPolicy() const { return this->cancellationPolicy_ != nullptr;};
          void deleteCancellationPolicy() { this->cancellationPolicy_ = nullptr;};
          inline const Inventories::CancellationPolicy & getCancellationPolicy() const { DARABONBA_PTR_GET_CONST(cancellationPolicy_, Inventories::CancellationPolicy) };
          inline Inventories::CancellationPolicy getCancellationPolicy() { DARABONBA_PTR_GET(cancellationPolicy_, Inventories::CancellationPolicy) };
          inline Inventories& setCancellationPolicy(const Inventories::CancellationPolicy & cancellationPolicy) { DARABONBA_PTR_SET_VALUE(cancellationPolicy_, cancellationPolicy) };
          inline Inventories& setCancellationPolicy(Inventories::CancellationPolicy && cancellationPolicy) { DARABONBA_PTR_SET_RVALUE(cancellationPolicy_, cancellationPolicy) };


          // commissionRate Field Functions 
          bool hasCommissionRate() const { return this->commissionRate_ != nullptr;};
          void deleteCommissionRate() { this->commissionRate_ = nullptr;};
          inline double getCommissionRate() const { DARABONBA_PTR_GET_DEFAULT(commissionRate_, 0.0) };
          inline Inventories& setCommissionRate(double commissionRate) { DARABONBA_PTR_SET_VALUE(commissionRate_, commissionRate) };


          // currency Field Functions 
          bool hasCurrency() const { return this->currency_ != nullptr;};
          void deleteCurrency() { this->currency_ = nullptr;};
          inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
          inline Inventories& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


          // mealPlan Field Functions 
          bool hasMealPlan() const { return this->mealPlan_ != nullptr;};
          void deleteMealPlan() { this->mealPlan_ = nullptr;};
          inline const Inventories::MealPlan & getMealPlan() const { DARABONBA_PTR_GET_CONST(mealPlan_, Inventories::MealPlan) };
          inline Inventories::MealPlan getMealPlan() { DARABONBA_PTR_GET(mealPlan_, Inventories::MealPlan) };
          inline Inventories& setMealPlan(const Inventories::MealPlan & mealPlan) { DARABONBA_PTR_SET_VALUE(mealPlan_, mealPlan) };
          inline Inventories& setMealPlan(Inventories::MealPlan && mealPlan) { DARABONBA_PTR_SET_RVALUE(mealPlan_, mealPlan) };


          // numChargedRooms Field Functions 
          bool hasNumChargedRooms() const { return this->numChargedRooms_ != nullptr;};
          void deleteNumChargedRooms() { this->numChargedRooms_ = nullptr;};
          inline int32_t getNumChargedRooms() const { DARABONBA_PTR_GET_DEFAULT(numChargedRooms_, 0) };
          inline Inventories& setNumChargedRooms(int32_t numChargedRooms) { DARABONBA_PTR_SET_VALUE(numChargedRooms_, numChargedRooms) };


          // providerOriginalRate Field Functions 
          bool hasProviderOriginalRate() const { return this->providerOriginalRate_ != nullptr;};
          void deleteProviderOriginalRate() { this->providerOriginalRate_ = nullptr;};
          inline const Inventories::ProviderOriginalRate & getProviderOriginalRate() const { DARABONBA_PTR_GET_CONST(providerOriginalRate_, Inventories::ProviderOriginalRate) };
          inline Inventories::ProviderOriginalRate getProviderOriginalRate() { DARABONBA_PTR_GET(providerOriginalRate_, Inventories::ProviderOriginalRate) };
          inline Inventories& setProviderOriginalRate(const Inventories::ProviderOriginalRate & providerOriginalRate) { DARABONBA_PTR_SET_VALUE(providerOriginalRate_, providerOriginalRate) };
          inline Inventories& setProviderOriginalRate(Inventories::ProviderOriginalRate && providerOriginalRate) { DARABONBA_PTR_SET_RVALUE(providerOriginalRate_, providerOriginalRate) };


          // rateType Field Functions 
          bool hasRateType() const { return this->rateType_ != nullptr;};
          void deleteRateType() { this->rateType_ = nullptr;};
          inline string getRateType() const { DARABONBA_PTR_GET_DEFAULT(rateType_, "") };
          inline Inventories& setRateType(string rateType) { DARABONBA_PTR_SET_VALUE(rateType_, rateType) };


          // refundable Field Functions 
          bool hasRefundable() const { return this->refundable_ != nullptr;};
          void deleteRefundable() { this->refundable_ = nullptr;};
          inline bool getRefundable() const { DARABONBA_PTR_GET_DEFAULT(refundable_, false) };
          inline Inventories& setRefundable(bool refundable) { DARABONBA_PTR_SET_VALUE(refundable_, refundable) };


          // wifiIncluded Field Functions 
          bool hasWifiIncluded() const { return this->wifiIncluded_ != nullptr;};
          void deleteWifiIncluded() { this->wifiIncluded_ = nullptr;};
          inline bool getWifiIncluded() const { DARABONBA_PTR_GET_DEFAULT(wifiIncluded_, false) };
          inline Inventories& setWifiIncluded(bool wifiIncluded) { DARABONBA_PTR_SET_VALUE(wifiIncluded_, wifiIncluded) };


        protected:
          shared_ptr<string> availabilityToken_ {};
          shared_ptr<bool> breakfastIncluded_ {};
          shared_ptr<Inventories::CancellationPolicy> cancellationPolicy_ {};
          shared_ptr<double> commissionRate_ {};
          shared_ptr<string> currency_ {};
          shared_ptr<Inventories::MealPlan> mealPlan_ {};
          shared_ptr<int32_t> numChargedRooms_ {};
          shared_ptr<Inventories::ProviderOriginalRate> providerOriginalRate_ {};
          shared_ptr<string> rateType_ {};
          shared_ptr<bool> refundable_ {};
          shared_ptr<bool> wifiIncluded_ {};
        };

        virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->inventories_ == nullptr && this->room_ == nullptr; };
        // tracerId Field Functions 
        bool hasTracerId() const { return this->tracerId_ != nullptr;};
        void deleteTracerId() { this->tracerId_ = nullptr;};
        inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
        inline Results& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


        // inventories Field Functions 
        bool hasInventories() const { return this->inventories_ != nullptr;};
        void deleteInventories() { this->inventories_ = nullptr;};
        inline const vector<Results::Inventories> & getInventories() const { DARABONBA_PTR_GET_CONST(inventories_, vector<Results::Inventories>) };
        inline vector<Results::Inventories> getInventories() { DARABONBA_PTR_GET(inventories_, vector<Results::Inventories>) };
        inline Results& setInventories(const vector<Results::Inventories> & inventories) { DARABONBA_PTR_SET_VALUE(inventories_, inventories) };
        inline Results& setInventories(vector<Results::Inventories> && inventories) { DARABONBA_PTR_SET_RVALUE(inventories_, inventories) };


        // room Field Functions 
        bool hasRoom() const { return this->room_ != nullptr;};
        void deleteRoom() { this->room_ = nullptr;};
        inline const Results::Room & getRoom() const { DARABONBA_PTR_GET_CONST(room_, Results::Room) };
        inline Results::Room getRoom() { DARABONBA_PTR_GET(room_, Results::Room) };
        inline Results& setRoom(const Results::Room & room) { DARABONBA_PTR_SET_VALUE(room_, room) };
        inline Results& setRoom(Results::Room && room) { DARABONBA_PTR_SET_RVALUE(room_, room) };


      protected:
        shared_ptr<string> tracerId_ {};
        shared_ptr<vector<Results::Inventories>> inventories_ {};
        shared_ptr<Results::Room> room_ {};
      };

      virtual bool empty() const override { return this->results_ == nullptr; };
      // results Field Functions 
      bool hasResults() const { return this->results_ != nullptr;};
      void deleteResults() { this->results_ = nullptr;};
      inline const vector<Data::Results> & getResults() const { DARABONBA_PTR_GET_CONST(results_, vector<Data::Results>) };
      inline vector<Data::Results> getResults() { DARABONBA_PTR_GET(results_, vector<Data::Results>) };
      inline Data& setResults(const vector<Data::Results> & results) { DARABONBA_PTR_SET_VALUE(results_, results) };
      inline Data& setResults(vector<Data::Results> && results) { DARABONBA_PTR_SET_RVALUE(results_, results) };


    protected:
      shared_ptr<vector<Data::Results>> results_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->tracerId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const TravelokaRoomListResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, TravelokaRoomListResponseBody::Data) };
    inline TravelokaRoomListResponseBody::Data getData() { DARABONBA_PTR_GET(data_, TravelokaRoomListResponseBody::Data) };
    inline TravelokaRoomListResponseBody& setData(const TravelokaRoomListResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline TravelokaRoomListResponseBody& setData(TravelokaRoomListResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline TravelokaRoomListResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline TravelokaRoomListResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline TravelokaRoomListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline TravelokaRoomListResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // tracerId Field Functions 
    bool hasTracerId() const { return this->tracerId_ != nullptr;};
    void deleteTracerId() { this->tracerId_ = nullptr;};
    inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
    inline TravelokaRoomListResponseBody& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


  protected:
    shared_ptr<TravelokaRoomListResponseBody::Data> data_ {};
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
