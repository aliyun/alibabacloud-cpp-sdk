// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAHOTELOPERATIONV2RESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAHOTELOPERATIONV2RESPONSEBODY_HPP_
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
  class TravelokaHotelOperationV2ResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaHotelOperationV2ResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaHotelOperationV2ResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
    };
    TravelokaHotelOperationV2ResponseBody() = default ;
    TravelokaHotelOperationV2ResponseBody(const TravelokaHotelOperationV2ResponseBody &) = default ;
    TravelokaHotelOperationV2ResponseBody(TravelokaHotelOperationV2ResponseBody &&) = default ;
    TravelokaHotelOperationV2ResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaHotelOperationV2ResponseBody() = default ;
    TravelokaHotelOperationV2ResponseBody& operator=(const TravelokaHotelOperationV2ResponseBody &) = default ;
    TravelokaHotelOperationV2ResponseBody& operator=(TravelokaHotelOperationV2ResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(errors, errors_);
        DARABONBA_PTR_TO_JSON(hotels, hotels_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(errors, errors_);
        DARABONBA_PTR_FROM_JSON(hotels, hotels_);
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
      class Hotels : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Hotels& obj) { 
          DARABONBA_PTR_TO_JSON(property, property_);
          DARABONBA_PTR_TO_JSON(providerId, providerId_);
          DARABONBA_PTR_TO_JSON(rooms, rooms_);
        };
        friend void from_json(const Darabonba::Json& j, Hotels& obj) { 
          DARABONBA_PTR_FROM_JSON(property, property_);
          DARABONBA_PTR_FROM_JSON(providerId, providerId_);
          DARABONBA_PTR_FROM_JSON(rooms, rooms_);
        };
        Hotels() = default ;
        Hotels(const Hotels &) = default ;
        Hotels(Hotels &&) = default ;
        Hotels(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Hotels() = default ;
        Hotels& operator=(const Hotels &) = default ;
        Hotels& operator=(Hotels &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Rooms : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Rooms& obj) { 
            DARABONBA_PTR_TO_JSON(providerPropertyId, providerPropertyId_);
            DARABONBA_PTR_TO_JSON(providerRoomId, providerRoomId_);
            DARABONBA_PTR_TO_JSON(roomDescription, roomDescription_);
            DARABONBA_PTR_TO_JSON(roomFacilities, roomFacilities_);
            DARABONBA_PTR_TO_JSON(roomImages, roomImages_);
            DARABONBA_PTR_TO_JSON(roomLayouts, roomLayouts_);
            DARABONBA_PTR_TO_JSON(roomName, roomName_);
            DARABONBA_PTR_TO_JSON(roomOccupancies, roomOccupancies_);
            DARABONBA_PTR_TO_JSON(roomSize, roomSize_);
            DARABONBA_PTR_TO_JSON(roomView, roomView_);
            DARABONBA_PTR_TO_JSON(status, status_);
          };
          friend void from_json(const Darabonba::Json& j, Rooms& obj) { 
            DARABONBA_PTR_FROM_JSON(providerPropertyId, providerPropertyId_);
            DARABONBA_PTR_FROM_JSON(providerRoomId, providerRoomId_);
            DARABONBA_PTR_FROM_JSON(roomDescription, roomDescription_);
            DARABONBA_PTR_FROM_JSON(roomFacilities, roomFacilities_);
            DARABONBA_PTR_FROM_JSON(roomImages, roomImages_);
            DARABONBA_PTR_FROM_JSON(roomLayouts, roomLayouts_);
            DARABONBA_PTR_FROM_JSON(roomName, roomName_);
            DARABONBA_PTR_FROM_JSON(roomOccupancies, roomOccupancies_);
            DARABONBA_PTR_FROM_JSON(roomSize, roomSize_);
            DARABONBA_PTR_FROM_JSON(roomView, roomView_);
            DARABONBA_PTR_FROM_JSON(status, status_);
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
          class RoomView : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RoomView& obj) { 
              DARABONBA_PTR_TO_JSON(hasWindow, hasWindow_);
              DARABONBA_PTR_TO_JSON(roomViews, roomViews_);
            };
            friend void from_json(const Darabonba::Json& j, RoomView& obj) { 
              DARABONBA_PTR_FROM_JSON(hasWindow, hasWindow_);
              DARABONBA_PTR_FROM_JSON(roomViews, roomViews_);
            };
            RoomView() = default ;
            RoomView(const RoomView &) = default ;
            RoomView(RoomView &&) = default ;
            RoomView(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RoomView() = default ;
            RoomView& operator=(const RoomView &) = default ;
            RoomView& operator=(RoomView &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->hasWindow_ == nullptr
        && this->roomViews_ == nullptr; };
            // hasWindow Field Functions 
            bool hasHasWindow() const { return this->hasWindow_ != nullptr;};
            void deleteHasWindow() { this->hasWindow_ = nullptr;};
            inline bool getHasWindow() const { DARABONBA_PTR_GET_DEFAULT(hasWindow_, false) };
            inline RoomView& setHasWindow(bool hasWindow) { DARABONBA_PTR_SET_VALUE(hasWindow_, hasWindow) };


            // roomViews Field Functions 
            bool hasRoomViews() const { return this->roomViews_ != nullptr;};
            void deleteRoomViews() { this->roomViews_ = nullptr;};
            inline const vector<string> & getRoomViews() const { DARABONBA_PTR_GET_CONST(roomViews_, vector<string>) };
            inline vector<string> getRoomViews() { DARABONBA_PTR_GET(roomViews_, vector<string>) };
            inline RoomView& setRoomViews(const vector<string> & roomViews) { DARABONBA_PTR_SET_VALUE(roomViews_, roomViews) };
            inline RoomView& setRoomViews(vector<string> && roomViews) { DARABONBA_PTR_SET_RVALUE(roomViews_, roomViews) };


          protected:
            shared_ptr<bool> hasWindow_ {};
            shared_ptr<vector<string>> roomViews_ {};
          };

          class RoomSize : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RoomSize& obj) { 
              DARABONBA_PTR_TO_JSON(size, size_);
              DARABONBA_PTR_TO_JSON(unitOfMeasurement, unitOfMeasurement_);
            };
            friend void from_json(const Darabonba::Json& j, RoomSize& obj) { 
              DARABONBA_PTR_FROM_JSON(size, size_);
              DARABONBA_PTR_FROM_JSON(unitOfMeasurement, unitOfMeasurement_);
            };
            RoomSize() = default ;
            RoomSize(const RoomSize &) = default ;
            RoomSize(RoomSize &&) = default ;
            RoomSize(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RoomSize() = default ;
            RoomSize& operator=(const RoomSize &) = default ;
            RoomSize& operator=(RoomSize &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->size_ == nullptr
        && this->unitOfMeasurement_ == nullptr; };
            // size Field Functions 
            bool hasSize() const { return this->size_ != nullptr;};
            void deleteSize() { this->size_ = nullptr;};
            inline double getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0.0) };
            inline RoomSize& setSize(double size) { DARABONBA_PTR_SET_VALUE(size_, size) };


            // unitOfMeasurement Field Functions 
            bool hasUnitOfMeasurement() const { return this->unitOfMeasurement_ != nullptr;};
            void deleteUnitOfMeasurement() { this->unitOfMeasurement_ = nullptr;};
            inline string getUnitOfMeasurement() const { DARABONBA_PTR_GET_DEFAULT(unitOfMeasurement_, "") };
            inline RoomSize& setUnitOfMeasurement(string unitOfMeasurement) { DARABONBA_PTR_SET_VALUE(unitOfMeasurement_, unitOfMeasurement) };


          protected:
            shared_ptr<double> size_ {};
            shared_ptr<string> unitOfMeasurement_ {};
          };

          class RoomOccupancies : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RoomOccupancies& obj) { 
              DARABONBA_PTR_TO_JSON(maxAdultOccupancy, maxAdultOccupancy_);
              DARABONBA_PTR_TO_JSON(maxChildOccupancy, maxChildOccupancy_);
              DARABONBA_PTR_TO_JSON(maxOccupancy, maxOccupancy_);
            };
            friend void from_json(const Darabonba::Json& j, RoomOccupancies& obj) { 
              DARABONBA_PTR_FROM_JSON(maxAdultOccupancy, maxAdultOccupancy_);
              DARABONBA_PTR_FROM_JSON(maxChildOccupancy, maxChildOccupancy_);
              DARABONBA_PTR_FROM_JSON(maxOccupancy, maxOccupancy_);
            };
            RoomOccupancies() = default ;
            RoomOccupancies(const RoomOccupancies &) = default ;
            RoomOccupancies(RoomOccupancies &&) = default ;
            RoomOccupancies(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RoomOccupancies() = default ;
            RoomOccupancies& operator=(const RoomOccupancies &) = default ;
            RoomOccupancies& operator=(RoomOccupancies &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->maxAdultOccupancy_ == nullptr
        && this->maxChildOccupancy_ == nullptr && this->maxOccupancy_ == nullptr; };
            // maxAdultOccupancy Field Functions 
            bool hasMaxAdultOccupancy() const { return this->maxAdultOccupancy_ != nullptr;};
            void deleteMaxAdultOccupancy() { this->maxAdultOccupancy_ = nullptr;};
            inline int32_t getMaxAdultOccupancy() const { DARABONBA_PTR_GET_DEFAULT(maxAdultOccupancy_, 0) };
            inline RoomOccupancies& setMaxAdultOccupancy(int32_t maxAdultOccupancy) { DARABONBA_PTR_SET_VALUE(maxAdultOccupancy_, maxAdultOccupancy) };


            // maxChildOccupancy Field Functions 
            bool hasMaxChildOccupancy() const { return this->maxChildOccupancy_ != nullptr;};
            void deleteMaxChildOccupancy() { this->maxChildOccupancy_ = nullptr;};
            inline int32_t getMaxChildOccupancy() const { DARABONBA_PTR_GET_DEFAULT(maxChildOccupancy_, 0) };
            inline RoomOccupancies& setMaxChildOccupancy(int32_t maxChildOccupancy) { DARABONBA_PTR_SET_VALUE(maxChildOccupancy_, maxChildOccupancy) };


            // maxOccupancy Field Functions 
            bool hasMaxOccupancy() const { return this->maxOccupancy_ != nullptr;};
            void deleteMaxOccupancy() { this->maxOccupancy_ = nullptr;};
            inline int32_t getMaxOccupancy() const { DARABONBA_PTR_GET_DEFAULT(maxOccupancy_, 0) };
            inline RoomOccupancies& setMaxOccupancy(int32_t maxOccupancy) { DARABONBA_PTR_SET_VALUE(maxOccupancy_, maxOccupancy) };


          protected:
            shared_ptr<int32_t> maxAdultOccupancy_ {};
            shared_ptr<int32_t> maxChildOccupancy_ {};
            shared_ptr<int32_t> maxOccupancy_ {};
          };

          class RoomLayouts : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RoomLayouts& obj) { 
              DARABONBA_PTR_TO_JSON(arrangements, arrangements_);
            };
            friend void from_json(const Darabonba::Json& j, RoomLayouts& obj) { 
              DARABONBA_PTR_FROM_JSON(arrangements, arrangements_);
            };
            RoomLayouts() = default ;
            RoomLayouts(const RoomLayouts &) = default ;
            RoomLayouts(RoomLayouts &&) = default ;
            RoomLayouts(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RoomLayouts() = default ;
            RoomLayouts& operator=(const RoomLayouts &) = default ;
            RoomLayouts& operator=(RoomLayouts &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Arrangements : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Arrangements& obj) { 
                DARABONBA_PTR_TO_JSON(beds, beds_);
              };
              friend void from_json(const Darabonba::Json& j, Arrangements& obj) { 
                DARABONBA_PTR_FROM_JSON(beds, beds_);
              };
              Arrangements() = default ;
              Arrangements(const Arrangements &) = default ;
              Arrangements(Arrangements &&) = default ;
              Arrangements(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Arrangements() = default ;
              Arrangements& operator=(const Arrangements &) = default ;
              Arrangements& operator=(Arrangements &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class Beds : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const Beds& obj) { 
                  DARABONBA_PTR_TO_JSON(bedType, bedType_);
                  DARABONBA_PTR_TO_JSON(numBeds, numBeds_);
                };
                friend void from_json(const Darabonba::Json& j, Beds& obj) { 
                  DARABONBA_PTR_FROM_JSON(bedType, bedType_);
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
        && this->numBeds_ == nullptr; };
                // bedType Field Functions 
                bool hasBedType() const { return this->bedType_ != nullptr;};
                void deleteBedType() { this->bedType_ = nullptr;};
                inline string getBedType() const { DARABONBA_PTR_GET_DEFAULT(bedType_, "") };
                inline Beds& setBedType(string bedType) { DARABONBA_PTR_SET_VALUE(bedType_, bedType) };


                // numBeds Field Functions 
                bool hasNumBeds() const { return this->numBeds_ != nullptr;};
                void deleteNumBeds() { this->numBeds_ = nullptr;};
                inline int32_t getNumBeds() const { DARABONBA_PTR_GET_DEFAULT(numBeds_, 0) };
                inline Beds& setNumBeds(int32_t numBeds) { DARABONBA_PTR_SET_VALUE(numBeds_, numBeds) };


              protected:
                shared_ptr<string> bedType_ {};
                shared_ptr<int32_t> numBeds_ {};
              };

              virtual bool empty() const override { return this->beds_ == nullptr; };
              // beds Field Functions 
              bool hasBeds() const { return this->beds_ != nullptr;};
              void deleteBeds() { this->beds_ = nullptr;};
              inline const vector<Arrangements::Beds> & getBeds() const { DARABONBA_PTR_GET_CONST(beds_, vector<Arrangements::Beds>) };
              inline vector<Arrangements::Beds> getBeds() { DARABONBA_PTR_GET(beds_, vector<Arrangements::Beds>) };
              inline Arrangements& setBeds(const vector<Arrangements::Beds> & beds) { DARABONBA_PTR_SET_VALUE(beds_, beds) };
              inline Arrangements& setBeds(vector<Arrangements::Beds> && beds) { DARABONBA_PTR_SET_RVALUE(beds_, beds) };


            protected:
              shared_ptr<vector<Arrangements::Beds>> beds_ {};
            };

            virtual bool empty() const override { return this->arrangements_ == nullptr; };
            // arrangements Field Functions 
            bool hasArrangements() const { return this->arrangements_ != nullptr;};
            void deleteArrangements() { this->arrangements_ = nullptr;};
            inline const vector<RoomLayouts::Arrangements> & getArrangements() const { DARABONBA_PTR_GET_CONST(arrangements_, vector<RoomLayouts::Arrangements>) };
            inline vector<RoomLayouts::Arrangements> getArrangements() { DARABONBA_PTR_GET(arrangements_, vector<RoomLayouts::Arrangements>) };
            inline RoomLayouts& setArrangements(const vector<RoomLayouts::Arrangements> & arrangements) { DARABONBA_PTR_SET_VALUE(arrangements_, arrangements) };
            inline RoomLayouts& setArrangements(vector<RoomLayouts::Arrangements> && arrangements) { DARABONBA_PTR_SET_RVALUE(arrangements_, arrangements) };


          protected:
            shared_ptr<vector<RoomLayouts::Arrangements>> arrangements_ {};
          };

          class RoomImages : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RoomImages& obj) { 
              DARABONBA_PTR_TO_JSON(caption, caption_);
              DARABONBA_PTR_TO_JSON(isActive, isActive_);
              DARABONBA_PTR_TO_JSON(isMain, isMain_);
              DARABONBA_PTR_TO_JSON(sort, sort_);
              DARABONBA_PTR_TO_JSON(url, url_);
            };
            friend void from_json(const Darabonba::Json& j, RoomImages& obj) { 
              DARABONBA_PTR_FROM_JSON(caption, caption_);
              DARABONBA_PTR_FROM_JSON(isActive, isActive_);
              DARABONBA_PTR_FROM_JSON(isMain, isMain_);
              DARABONBA_PTR_FROM_JSON(sort, sort_);
              DARABONBA_PTR_FROM_JSON(url, url_);
            };
            RoomImages() = default ;
            RoomImages(const RoomImages &) = default ;
            RoomImages(RoomImages &&) = default ;
            RoomImages(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RoomImages() = default ;
            RoomImages& operator=(const RoomImages &) = default ;
            RoomImages& operator=(RoomImages &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->caption_ == nullptr
        && this->isActive_ == nullptr && this->isMain_ == nullptr && this->sort_ == nullptr && this->url_ == nullptr; };
            // caption Field Functions 
            bool hasCaption() const { return this->caption_ != nullptr;};
            void deleteCaption() { this->caption_ = nullptr;};
            inline string getCaption() const { DARABONBA_PTR_GET_DEFAULT(caption_, "") };
            inline RoomImages& setCaption(string caption) { DARABONBA_PTR_SET_VALUE(caption_, caption) };


            // isActive Field Functions 
            bool hasIsActive() const { return this->isActive_ != nullptr;};
            void deleteIsActive() { this->isActive_ = nullptr;};
            inline bool getIsActive() const { DARABONBA_PTR_GET_DEFAULT(isActive_, false) };
            inline RoomImages& setIsActive(bool isActive) { DARABONBA_PTR_SET_VALUE(isActive_, isActive) };


            // isMain Field Functions 
            bool hasIsMain() const { return this->isMain_ != nullptr;};
            void deleteIsMain() { this->isMain_ = nullptr;};
            inline bool getIsMain() const { DARABONBA_PTR_GET_DEFAULT(isMain_, false) };
            inline RoomImages& setIsMain(bool isMain) { DARABONBA_PTR_SET_VALUE(isMain_, isMain) };


            // sort Field Functions 
            bool hasSort() const { return this->sort_ != nullptr;};
            void deleteSort() { this->sort_ = nullptr;};
            inline int32_t getSort() const { DARABONBA_PTR_GET_DEFAULT(sort_, 0) };
            inline RoomImages& setSort(int32_t sort) { DARABONBA_PTR_SET_VALUE(sort_, sort) };


            // url Field Functions 
            bool hasUrl() const { return this->url_ != nullptr;};
            void deleteUrl() { this->url_ = nullptr;};
            inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
            inline RoomImages& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


          protected:
            shared_ptr<string> caption_ {};
            shared_ptr<bool> isActive_ {};
            shared_ptr<bool> isMain_ {};
            shared_ptr<int32_t> sort_ {};
            shared_ptr<string> url_ {};
          };

          class RoomFacilities : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const RoomFacilities& obj) { 
              DARABONBA_PTR_TO_JSON(facilityType, facilityType_);
              DARABONBA_PTR_TO_JSON(feeInfo, feeInfo_);
            };
            friend void from_json(const Darabonba::Json& j, RoomFacilities& obj) { 
              DARABONBA_PTR_FROM_JSON(facilityType, facilityType_);
              DARABONBA_PTR_FROM_JSON(feeInfo, feeInfo_);
            };
            RoomFacilities() = default ;
            RoomFacilities(const RoomFacilities &) = default ;
            RoomFacilities(RoomFacilities &&) = default ;
            RoomFacilities(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~RoomFacilities() = default ;
            RoomFacilities& operator=(const RoomFacilities &) = default ;
            RoomFacilities& operator=(RoomFacilities &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class FeeInfo : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const FeeInfo& obj) { 
                DARABONBA_PTR_TO_JSON(isFree, isFree_);
              };
              friend void from_json(const Darabonba::Json& j, FeeInfo& obj) { 
                DARABONBA_PTR_FROM_JSON(isFree, isFree_);
              };
              FeeInfo() = default ;
              FeeInfo(const FeeInfo &) = default ;
              FeeInfo(FeeInfo &&) = default ;
              FeeInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~FeeInfo() = default ;
              FeeInfo& operator=(const FeeInfo &) = default ;
              FeeInfo& operator=(FeeInfo &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->isFree_ == nullptr; };
              // isFree Field Functions 
              bool hasIsFree() const { return this->isFree_ != nullptr;};
              void deleteIsFree() { this->isFree_ = nullptr;};
              inline bool getIsFree() const { DARABONBA_PTR_GET_DEFAULT(isFree_, false) };
              inline FeeInfo& setIsFree(bool isFree) { DARABONBA_PTR_SET_VALUE(isFree_, isFree) };


            protected:
              shared_ptr<bool> isFree_ {};
            };

            virtual bool empty() const override { return this->facilityType_ == nullptr
        && this->feeInfo_ == nullptr; };
            // facilityType Field Functions 
            bool hasFacilityType() const { return this->facilityType_ != nullptr;};
            void deleteFacilityType() { this->facilityType_ = nullptr;};
            inline string getFacilityType() const { DARABONBA_PTR_GET_DEFAULT(facilityType_, "") };
            inline RoomFacilities& setFacilityType(string facilityType) { DARABONBA_PTR_SET_VALUE(facilityType_, facilityType) };


            // feeInfo Field Functions 
            bool hasFeeInfo() const { return this->feeInfo_ != nullptr;};
            void deleteFeeInfo() { this->feeInfo_ = nullptr;};
            inline const RoomFacilities::FeeInfo & getFeeInfo() const { DARABONBA_PTR_GET_CONST(feeInfo_, RoomFacilities::FeeInfo) };
            inline RoomFacilities::FeeInfo getFeeInfo() { DARABONBA_PTR_GET(feeInfo_, RoomFacilities::FeeInfo) };
            inline RoomFacilities& setFeeInfo(const RoomFacilities::FeeInfo & feeInfo) { DARABONBA_PTR_SET_VALUE(feeInfo_, feeInfo) };
            inline RoomFacilities& setFeeInfo(RoomFacilities::FeeInfo && feeInfo) { DARABONBA_PTR_SET_RVALUE(feeInfo_, feeInfo) };


          protected:
            shared_ptr<string> facilityType_ {};
            shared_ptr<RoomFacilities::FeeInfo> feeInfo_ {};
          };

          virtual bool empty() const override { return this->providerPropertyId_ == nullptr
        && this->providerRoomId_ == nullptr && this->roomDescription_ == nullptr && this->roomFacilities_ == nullptr && this->roomImages_ == nullptr && this->roomLayouts_ == nullptr
        && this->roomName_ == nullptr && this->roomOccupancies_ == nullptr && this->roomSize_ == nullptr && this->roomView_ == nullptr && this->status_ == nullptr; };
          // providerPropertyId Field Functions 
          bool hasProviderPropertyId() const { return this->providerPropertyId_ != nullptr;};
          void deleteProviderPropertyId() { this->providerPropertyId_ = nullptr;};
          inline string getProviderPropertyId() const { DARABONBA_PTR_GET_DEFAULT(providerPropertyId_, "") };
          inline Rooms& setProviderPropertyId(string providerPropertyId) { DARABONBA_PTR_SET_VALUE(providerPropertyId_, providerPropertyId) };


          // providerRoomId Field Functions 
          bool hasProviderRoomId() const { return this->providerRoomId_ != nullptr;};
          void deleteProviderRoomId() { this->providerRoomId_ = nullptr;};
          inline string getProviderRoomId() const { DARABONBA_PTR_GET_DEFAULT(providerRoomId_, "") };
          inline Rooms& setProviderRoomId(string providerRoomId) { DARABONBA_PTR_SET_VALUE(providerRoomId_, providerRoomId) };


          // roomDescription Field Functions 
          bool hasRoomDescription() const { return this->roomDescription_ != nullptr;};
          void deleteRoomDescription() { this->roomDescription_ = nullptr;};
          inline string getRoomDescription() const { DARABONBA_PTR_GET_DEFAULT(roomDescription_, "") };
          inline Rooms& setRoomDescription(string roomDescription) { DARABONBA_PTR_SET_VALUE(roomDescription_, roomDescription) };


          // roomFacilities Field Functions 
          bool hasRoomFacilities() const { return this->roomFacilities_ != nullptr;};
          void deleteRoomFacilities() { this->roomFacilities_ = nullptr;};
          inline const vector<Rooms::RoomFacilities> & getRoomFacilities() const { DARABONBA_PTR_GET_CONST(roomFacilities_, vector<Rooms::RoomFacilities>) };
          inline vector<Rooms::RoomFacilities> getRoomFacilities() { DARABONBA_PTR_GET(roomFacilities_, vector<Rooms::RoomFacilities>) };
          inline Rooms& setRoomFacilities(const vector<Rooms::RoomFacilities> & roomFacilities) { DARABONBA_PTR_SET_VALUE(roomFacilities_, roomFacilities) };
          inline Rooms& setRoomFacilities(vector<Rooms::RoomFacilities> && roomFacilities) { DARABONBA_PTR_SET_RVALUE(roomFacilities_, roomFacilities) };


          // roomImages Field Functions 
          bool hasRoomImages() const { return this->roomImages_ != nullptr;};
          void deleteRoomImages() { this->roomImages_ = nullptr;};
          inline const vector<Rooms::RoomImages> & getRoomImages() const { DARABONBA_PTR_GET_CONST(roomImages_, vector<Rooms::RoomImages>) };
          inline vector<Rooms::RoomImages> getRoomImages() { DARABONBA_PTR_GET(roomImages_, vector<Rooms::RoomImages>) };
          inline Rooms& setRoomImages(const vector<Rooms::RoomImages> & roomImages) { DARABONBA_PTR_SET_VALUE(roomImages_, roomImages) };
          inline Rooms& setRoomImages(vector<Rooms::RoomImages> && roomImages) { DARABONBA_PTR_SET_RVALUE(roomImages_, roomImages) };


          // roomLayouts Field Functions 
          bool hasRoomLayouts() const { return this->roomLayouts_ != nullptr;};
          void deleteRoomLayouts() { this->roomLayouts_ = nullptr;};
          inline const vector<Rooms::RoomLayouts> & getRoomLayouts() const { DARABONBA_PTR_GET_CONST(roomLayouts_, vector<Rooms::RoomLayouts>) };
          inline vector<Rooms::RoomLayouts> getRoomLayouts() { DARABONBA_PTR_GET(roomLayouts_, vector<Rooms::RoomLayouts>) };
          inline Rooms& setRoomLayouts(const vector<Rooms::RoomLayouts> & roomLayouts) { DARABONBA_PTR_SET_VALUE(roomLayouts_, roomLayouts) };
          inline Rooms& setRoomLayouts(vector<Rooms::RoomLayouts> && roomLayouts) { DARABONBA_PTR_SET_RVALUE(roomLayouts_, roomLayouts) };


          // roomName Field Functions 
          bool hasRoomName() const { return this->roomName_ != nullptr;};
          void deleteRoomName() { this->roomName_ = nullptr;};
          inline string getRoomName() const { DARABONBA_PTR_GET_DEFAULT(roomName_, "") };
          inline Rooms& setRoomName(string roomName) { DARABONBA_PTR_SET_VALUE(roomName_, roomName) };


          // roomOccupancies Field Functions 
          bool hasRoomOccupancies() const { return this->roomOccupancies_ != nullptr;};
          void deleteRoomOccupancies() { this->roomOccupancies_ = nullptr;};
          inline const Rooms::RoomOccupancies & getRoomOccupancies() const { DARABONBA_PTR_GET_CONST(roomOccupancies_, Rooms::RoomOccupancies) };
          inline Rooms::RoomOccupancies getRoomOccupancies() { DARABONBA_PTR_GET(roomOccupancies_, Rooms::RoomOccupancies) };
          inline Rooms& setRoomOccupancies(const Rooms::RoomOccupancies & roomOccupancies) { DARABONBA_PTR_SET_VALUE(roomOccupancies_, roomOccupancies) };
          inline Rooms& setRoomOccupancies(Rooms::RoomOccupancies && roomOccupancies) { DARABONBA_PTR_SET_RVALUE(roomOccupancies_, roomOccupancies) };


          // roomSize Field Functions 
          bool hasRoomSize() const { return this->roomSize_ != nullptr;};
          void deleteRoomSize() { this->roomSize_ = nullptr;};
          inline const Rooms::RoomSize & getRoomSize() const { DARABONBA_PTR_GET_CONST(roomSize_, Rooms::RoomSize) };
          inline Rooms::RoomSize getRoomSize() { DARABONBA_PTR_GET(roomSize_, Rooms::RoomSize) };
          inline Rooms& setRoomSize(const Rooms::RoomSize & roomSize) { DARABONBA_PTR_SET_VALUE(roomSize_, roomSize) };
          inline Rooms& setRoomSize(Rooms::RoomSize && roomSize) { DARABONBA_PTR_SET_RVALUE(roomSize_, roomSize) };


          // roomView Field Functions 
          bool hasRoomView() const { return this->roomView_ != nullptr;};
          void deleteRoomView() { this->roomView_ = nullptr;};
          inline const Rooms::RoomView & getRoomView() const { DARABONBA_PTR_GET_CONST(roomView_, Rooms::RoomView) };
          inline Rooms::RoomView getRoomView() { DARABONBA_PTR_GET(roomView_, Rooms::RoomView) };
          inline Rooms& setRoomView(const Rooms::RoomView & roomView) { DARABONBA_PTR_SET_VALUE(roomView_, roomView) };
          inline Rooms& setRoomView(Rooms::RoomView && roomView) { DARABONBA_PTR_SET_RVALUE(roomView_, roomView) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline Rooms& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        protected:
          shared_ptr<string> providerPropertyId_ {};
          shared_ptr<string> providerRoomId_ {};
          shared_ptr<string> roomDescription_ {};
          shared_ptr<vector<Rooms::RoomFacilities>> roomFacilities_ {};
          shared_ptr<vector<Rooms::RoomImages>> roomImages_ {};
          shared_ptr<vector<Rooms::RoomLayouts>> roomLayouts_ {};
          shared_ptr<string> roomName_ {};
          shared_ptr<Rooms::RoomOccupancies> roomOccupancies_ {};
          shared_ptr<Rooms::RoomSize> roomSize_ {};
          shared_ptr<Rooms::RoomView> roomView_ {};
          shared_ptr<string> status_ {};
        };

        class Property : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Property& obj) { 
            DARABONBA_PTR_TO_JSON(propertyCategorization, propertyCategorization_);
            DARABONBA_PTR_TO_JSON(propertyCheckInOut, propertyCheckInOut_);
            DARABONBA_PTR_TO_JSON(propertyDescription, propertyDescription_);
            DARABONBA_PTR_TO_JSON(propertyFacilities, propertyFacilities_);
            DARABONBA_PTR_TO_JSON(propertyImages, propertyImages_);
            DARABONBA_PTR_TO_JSON(propertyLocation, propertyLocation_);
            DARABONBA_PTR_TO_JSON(propertyName, propertyName_);
            DARABONBA_PTR_TO_JSON(propertyPaymentMethod, propertyPaymentMethod_);
            DARABONBA_PTR_TO_JSON(propertyStatistics, propertyStatistics_);
            DARABONBA_PTR_TO_JSON(providerPropertyId, providerPropertyId_);
            DARABONBA_PTR_TO_JSON(status, status_);
          };
          friend void from_json(const Darabonba::Json& j, Property& obj) { 
            DARABONBA_PTR_FROM_JSON(propertyCategorization, propertyCategorization_);
            DARABONBA_PTR_FROM_JSON(propertyCheckInOut, propertyCheckInOut_);
            DARABONBA_PTR_FROM_JSON(propertyDescription, propertyDescription_);
            DARABONBA_PTR_FROM_JSON(propertyFacilities, propertyFacilities_);
            DARABONBA_PTR_FROM_JSON(propertyImages, propertyImages_);
            DARABONBA_PTR_FROM_JSON(propertyLocation, propertyLocation_);
            DARABONBA_PTR_FROM_JSON(propertyName, propertyName_);
            DARABONBA_PTR_FROM_JSON(propertyPaymentMethod, propertyPaymentMethod_);
            DARABONBA_PTR_FROM_JSON(propertyStatistics, propertyStatistics_);
            DARABONBA_PTR_FROM_JSON(providerPropertyId, providerPropertyId_);
            DARABONBA_PTR_FROM_JSON(status, status_);
          };
          Property() = default ;
          Property(const Property &) = default ;
          Property(Property &&) = default ;
          Property(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Property() = default ;
          Property& operator=(const Property &) = default ;
          Property& operator=(Property &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class PropertyStatistics : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PropertyStatistics& obj) { 
              DARABONBA_PTR_TO_JSON(builtYear, builtYear_);
              DARABONBA_PTR_TO_JSON(lastRenovatedYear, lastRenovatedYear_);
              DARABONBA_PTR_TO_JSON(numFloors, numFloors_);
              DARABONBA_PTR_TO_JSON(numRooms, numRooms_);
            };
            friend void from_json(const Darabonba::Json& j, PropertyStatistics& obj) { 
              DARABONBA_PTR_FROM_JSON(builtYear, builtYear_);
              DARABONBA_PTR_FROM_JSON(lastRenovatedYear, lastRenovatedYear_);
              DARABONBA_PTR_FROM_JSON(numFloors, numFloors_);
              DARABONBA_PTR_FROM_JSON(numRooms, numRooms_);
            };
            PropertyStatistics() = default ;
            PropertyStatistics(const PropertyStatistics &) = default ;
            PropertyStatistics(PropertyStatistics &&) = default ;
            PropertyStatistics(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PropertyStatistics() = default ;
            PropertyStatistics& operator=(const PropertyStatistics &) = default ;
            PropertyStatistics& operator=(PropertyStatistics &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->builtYear_ == nullptr
        && this->lastRenovatedYear_ == nullptr && this->numFloors_ == nullptr && this->numRooms_ == nullptr; };
            // builtYear Field Functions 
            bool hasBuiltYear() const { return this->builtYear_ != nullptr;};
            void deleteBuiltYear() { this->builtYear_ = nullptr;};
            inline int32_t getBuiltYear() const { DARABONBA_PTR_GET_DEFAULT(builtYear_, 0) };
            inline PropertyStatistics& setBuiltYear(int32_t builtYear) { DARABONBA_PTR_SET_VALUE(builtYear_, builtYear) };


            // lastRenovatedYear Field Functions 
            bool hasLastRenovatedYear() const { return this->lastRenovatedYear_ != nullptr;};
            void deleteLastRenovatedYear() { this->lastRenovatedYear_ = nullptr;};
            inline int32_t getLastRenovatedYear() const { DARABONBA_PTR_GET_DEFAULT(lastRenovatedYear_, 0) };
            inline PropertyStatistics& setLastRenovatedYear(int32_t lastRenovatedYear) { DARABONBA_PTR_SET_VALUE(lastRenovatedYear_, lastRenovatedYear) };


            // numFloors Field Functions 
            bool hasNumFloors() const { return this->numFloors_ != nullptr;};
            void deleteNumFloors() { this->numFloors_ = nullptr;};
            inline int32_t getNumFloors() const { DARABONBA_PTR_GET_DEFAULT(numFloors_, 0) };
            inline PropertyStatistics& setNumFloors(int32_t numFloors) { DARABONBA_PTR_SET_VALUE(numFloors_, numFloors) };


            // numRooms Field Functions 
            bool hasNumRooms() const { return this->numRooms_ != nullptr;};
            void deleteNumRooms() { this->numRooms_ = nullptr;};
            inline int32_t getNumRooms() const { DARABONBA_PTR_GET_DEFAULT(numRooms_, 0) };
            inline PropertyStatistics& setNumRooms(int32_t numRooms) { DARABONBA_PTR_SET_VALUE(numRooms_, numRooms) };


          protected:
            shared_ptr<int32_t> builtYear_ {};
            shared_ptr<int32_t> lastRenovatedYear_ {};
            shared_ptr<int32_t> numFloors_ {};
            shared_ptr<int32_t> numRooms_ {};
          };

          class PropertyPaymentMethod : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PropertyPaymentMethod& obj) { 
              DARABONBA_PTR_TO_JSON(rateTypes, rateTypes_);
            };
            friend void from_json(const Darabonba::Json& j, PropertyPaymentMethod& obj) { 
              DARABONBA_PTR_FROM_JSON(rateTypes, rateTypes_);
            };
            PropertyPaymentMethod() = default ;
            PropertyPaymentMethod(const PropertyPaymentMethod &) = default ;
            PropertyPaymentMethod(PropertyPaymentMethod &&) = default ;
            PropertyPaymentMethod(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PropertyPaymentMethod() = default ;
            PropertyPaymentMethod& operator=(const PropertyPaymentMethod &) = default ;
            PropertyPaymentMethod& operator=(PropertyPaymentMethod &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->rateTypes_ == nullptr; };
            // rateTypes Field Functions 
            bool hasRateTypes() const { return this->rateTypes_ != nullptr;};
            void deleteRateTypes() { this->rateTypes_ = nullptr;};
            inline const vector<string> & getRateTypes() const { DARABONBA_PTR_GET_CONST(rateTypes_, vector<string>) };
            inline vector<string> getRateTypes() { DARABONBA_PTR_GET(rateTypes_, vector<string>) };
            inline PropertyPaymentMethod& setRateTypes(const vector<string> & rateTypes) { DARABONBA_PTR_SET_VALUE(rateTypes_, rateTypes) };
            inline PropertyPaymentMethod& setRateTypes(vector<string> && rateTypes) { DARABONBA_PTR_SET_RVALUE(rateTypes_, rateTypes) };


          protected:
            shared_ptr<vector<string>> rateTypes_ {};
          };

          class PropertyName : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PropertyName& obj) { 
              DARABONBA_PTR_TO_JSON(formerName, formerName_);
              DARABONBA_PTR_TO_JSON(name, name_);
            };
            friend void from_json(const Darabonba::Json& j, PropertyName& obj) { 
              DARABONBA_PTR_FROM_JSON(formerName, formerName_);
              DARABONBA_PTR_FROM_JSON(name, name_);
            };
            PropertyName() = default ;
            PropertyName(const PropertyName &) = default ;
            PropertyName(PropertyName &&) = default ;
            PropertyName(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PropertyName() = default ;
            PropertyName& operator=(const PropertyName &) = default ;
            PropertyName& operator=(PropertyName &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->formerName_ == nullptr
        && this->name_ == nullptr; };
            // formerName Field Functions 
            bool hasFormerName() const { return this->formerName_ != nullptr;};
            void deleteFormerName() { this->formerName_ = nullptr;};
            inline string getFormerName() const { DARABONBA_PTR_GET_DEFAULT(formerName_, "") };
            inline PropertyName& setFormerName(string formerName) { DARABONBA_PTR_SET_VALUE(formerName_, formerName) };


            // name Field Functions 
            bool hasName() const { return this->name_ != nullptr;};
            void deleteName() { this->name_ = nullptr;};
            inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
            inline PropertyName& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          protected:
            shared_ptr<string> formerName_ {};
            shared_ptr<string> name_ {};
          };

          class PropertyLocation : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PropertyLocation& obj) { 
              DARABONBA_PTR_TO_JSON(address, address_);
              DARABONBA_PTR_TO_JSON(countryIso, countryIso_);
              DARABONBA_PTR_TO_JSON(geoLocation, geoLocation_);
            };
            friend void from_json(const Darabonba::Json& j, PropertyLocation& obj) { 
              DARABONBA_PTR_FROM_JSON(address, address_);
              DARABONBA_PTR_FROM_JSON(countryIso, countryIso_);
              DARABONBA_PTR_FROM_JSON(geoLocation, geoLocation_);
            };
            PropertyLocation() = default ;
            PropertyLocation(const PropertyLocation &) = default ;
            PropertyLocation(PropertyLocation &&) = default ;
            PropertyLocation(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PropertyLocation() = default ;
            PropertyLocation& operator=(const PropertyLocation &) = default ;
            PropertyLocation& operator=(PropertyLocation &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class GeoLocation : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const GeoLocation& obj) { 
                DARABONBA_PTR_TO_JSON(latitude, latitude_);
                DARABONBA_PTR_TO_JSON(longitude, longitude_);
              };
              friend void from_json(const Darabonba::Json& j, GeoLocation& obj) { 
                DARABONBA_PTR_FROM_JSON(latitude, latitude_);
                DARABONBA_PTR_FROM_JSON(longitude, longitude_);
              };
              GeoLocation() = default ;
              GeoLocation(const GeoLocation &) = default ;
              GeoLocation(GeoLocation &&) = default ;
              GeoLocation(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~GeoLocation() = default ;
              GeoLocation& operator=(const GeoLocation &) = default ;
              GeoLocation& operator=(GeoLocation &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->latitude_ == nullptr
        && this->longitude_ == nullptr; };
              // latitude Field Functions 
              bool hasLatitude() const { return this->latitude_ != nullptr;};
              void deleteLatitude() { this->latitude_ = nullptr;};
              inline double getLatitude() const { DARABONBA_PTR_GET_DEFAULT(latitude_, 0.0) };
              inline GeoLocation& setLatitude(double latitude) { DARABONBA_PTR_SET_VALUE(latitude_, latitude) };


              // longitude Field Functions 
              bool hasLongitude() const { return this->longitude_ != nullptr;};
              void deleteLongitude() { this->longitude_ = nullptr;};
              inline double getLongitude() const { DARABONBA_PTR_GET_DEFAULT(longitude_, 0.0) };
              inline GeoLocation& setLongitude(double longitude) { DARABONBA_PTR_SET_VALUE(longitude_, longitude) };


            protected:
              shared_ptr<double> latitude_ {};
              shared_ptr<double> longitude_ {};
            };

            class Address : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Address& obj) { 
                DARABONBA_PTR_TO_JSON(city, city_);
                DARABONBA_PTR_TO_JSON(country, country_);
                DARABONBA_PTR_TO_JSON(line, line_);
                DARABONBA_PTR_TO_JSON(postalCode, postalCode_);
                DARABONBA_PTR_TO_JSON(province, province_);
              };
              friend void from_json(const Darabonba::Json& j, Address& obj) { 
                DARABONBA_PTR_FROM_JSON(city, city_);
                DARABONBA_PTR_FROM_JSON(country, country_);
                DARABONBA_PTR_FROM_JSON(line, line_);
                DARABONBA_PTR_FROM_JSON(postalCode, postalCode_);
                DARABONBA_PTR_FROM_JSON(province, province_);
              };
              Address() = default ;
              Address(const Address &) = default ;
              Address(Address &&) = default ;
              Address(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Address() = default ;
              Address& operator=(const Address &) = default ;
              Address& operator=(Address &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->city_ == nullptr
        && this->country_ == nullptr && this->line_ == nullptr && this->postalCode_ == nullptr && this->province_ == nullptr; };
              // city Field Functions 
              bool hasCity() const { return this->city_ != nullptr;};
              void deleteCity() { this->city_ = nullptr;};
              inline string getCity() const { DARABONBA_PTR_GET_DEFAULT(city_, "") };
              inline Address& setCity(string city) { DARABONBA_PTR_SET_VALUE(city_, city) };


              // country Field Functions 
              bool hasCountry() const { return this->country_ != nullptr;};
              void deleteCountry() { this->country_ = nullptr;};
              inline string getCountry() const { DARABONBA_PTR_GET_DEFAULT(country_, "") };
              inline Address& setCountry(string country) { DARABONBA_PTR_SET_VALUE(country_, country) };


              // line Field Functions 
              bool hasLine() const { return this->line_ != nullptr;};
              void deleteLine() { this->line_ = nullptr;};
              inline const vector<string> & getLine() const { DARABONBA_PTR_GET_CONST(line_, vector<string>) };
              inline vector<string> getLine() { DARABONBA_PTR_GET(line_, vector<string>) };
              inline Address& setLine(const vector<string> & line) { DARABONBA_PTR_SET_VALUE(line_, line) };
              inline Address& setLine(vector<string> && line) { DARABONBA_PTR_SET_RVALUE(line_, line) };


              // postalCode Field Functions 
              bool hasPostalCode() const { return this->postalCode_ != nullptr;};
              void deletePostalCode() { this->postalCode_ = nullptr;};
              inline string getPostalCode() const { DARABONBA_PTR_GET_DEFAULT(postalCode_, "") };
              inline Address& setPostalCode(string postalCode) { DARABONBA_PTR_SET_VALUE(postalCode_, postalCode) };


              // province Field Functions 
              bool hasProvince() const { return this->province_ != nullptr;};
              void deleteProvince() { this->province_ = nullptr;};
              inline string getProvince() const { DARABONBA_PTR_GET_DEFAULT(province_, "") };
              inline Address& setProvince(string province) { DARABONBA_PTR_SET_VALUE(province_, province) };


            protected:
              shared_ptr<string> city_ {};
              shared_ptr<string> country_ {};
              shared_ptr<vector<string>> line_ {};
              shared_ptr<string> postalCode_ {};
              shared_ptr<string> province_ {};
            };

            virtual bool empty() const override { return this->address_ == nullptr
        && this->countryIso_ == nullptr && this->geoLocation_ == nullptr; };
            // address Field Functions 
            bool hasAddress() const { return this->address_ != nullptr;};
            void deleteAddress() { this->address_ = nullptr;};
            inline const PropertyLocation::Address & getAddress() const { DARABONBA_PTR_GET_CONST(address_, PropertyLocation::Address) };
            inline PropertyLocation::Address getAddress() { DARABONBA_PTR_GET(address_, PropertyLocation::Address) };
            inline PropertyLocation& setAddress(const PropertyLocation::Address & address) { DARABONBA_PTR_SET_VALUE(address_, address) };
            inline PropertyLocation& setAddress(PropertyLocation::Address && address) { DARABONBA_PTR_SET_RVALUE(address_, address) };


            // countryIso Field Functions 
            bool hasCountryIso() const { return this->countryIso_ != nullptr;};
            void deleteCountryIso() { this->countryIso_ = nullptr;};
            inline string getCountryIso() const { DARABONBA_PTR_GET_DEFAULT(countryIso_, "") };
            inline PropertyLocation& setCountryIso(string countryIso) { DARABONBA_PTR_SET_VALUE(countryIso_, countryIso) };


            // geoLocation Field Functions 
            bool hasGeoLocation() const { return this->geoLocation_ != nullptr;};
            void deleteGeoLocation() { this->geoLocation_ = nullptr;};
            inline const PropertyLocation::GeoLocation & getGeoLocation() const { DARABONBA_PTR_GET_CONST(geoLocation_, PropertyLocation::GeoLocation) };
            inline PropertyLocation::GeoLocation getGeoLocation() { DARABONBA_PTR_GET(geoLocation_, PropertyLocation::GeoLocation) };
            inline PropertyLocation& setGeoLocation(const PropertyLocation::GeoLocation & geoLocation) { DARABONBA_PTR_SET_VALUE(geoLocation_, geoLocation) };
            inline PropertyLocation& setGeoLocation(PropertyLocation::GeoLocation && geoLocation) { DARABONBA_PTR_SET_RVALUE(geoLocation_, geoLocation) };


          protected:
            shared_ptr<PropertyLocation::Address> address_ {};
            shared_ptr<string> countryIso_ {};
            shared_ptr<PropertyLocation::GeoLocation> geoLocation_ {};
          };

          class PropertyImages : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PropertyImages& obj) { 
              DARABONBA_PTR_TO_JSON(caption, caption_);
              DARABONBA_PTR_TO_JSON(height, height_);
              DARABONBA_PTR_TO_JSON(isActive, isActive_);
              DARABONBA_PTR_TO_JSON(isMain, isMain_);
              DARABONBA_PTR_TO_JSON(sort, sort_);
              DARABONBA_PTR_TO_JSON(url, url_);
              DARABONBA_PTR_TO_JSON(width, width_);
            };
            friend void from_json(const Darabonba::Json& j, PropertyImages& obj) { 
              DARABONBA_PTR_FROM_JSON(caption, caption_);
              DARABONBA_PTR_FROM_JSON(height, height_);
              DARABONBA_PTR_FROM_JSON(isActive, isActive_);
              DARABONBA_PTR_FROM_JSON(isMain, isMain_);
              DARABONBA_PTR_FROM_JSON(sort, sort_);
              DARABONBA_PTR_FROM_JSON(url, url_);
              DARABONBA_PTR_FROM_JSON(width, width_);
            };
            PropertyImages() = default ;
            PropertyImages(const PropertyImages &) = default ;
            PropertyImages(PropertyImages &&) = default ;
            PropertyImages(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PropertyImages() = default ;
            PropertyImages& operator=(const PropertyImages &) = default ;
            PropertyImages& operator=(PropertyImages &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->caption_ == nullptr
        && this->height_ == nullptr && this->isActive_ == nullptr && this->isMain_ == nullptr && this->sort_ == nullptr && this->url_ == nullptr
        && this->width_ == nullptr; };
            // caption Field Functions 
            bool hasCaption() const { return this->caption_ != nullptr;};
            void deleteCaption() { this->caption_ = nullptr;};
            inline string getCaption() const { DARABONBA_PTR_GET_DEFAULT(caption_, "") };
            inline PropertyImages& setCaption(string caption) { DARABONBA_PTR_SET_VALUE(caption_, caption) };


            // height Field Functions 
            bool hasHeight() const { return this->height_ != nullptr;};
            void deleteHeight() { this->height_ = nullptr;};
            inline int32_t getHeight() const { DARABONBA_PTR_GET_DEFAULT(height_, 0) };
            inline PropertyImages& setHeight(int32_t height) { DARABONBA_PTR_SET_VALUE(height_, height) };


            // isActive Field Functions 
            bool hasIsActive() const { return this->isActive_ != nullptr;};
            void deleteIsActive() { this->isActive_ = nullptr;};
            inline bool getIsActive() const { DARABONBA_PTR_GET_DEFAULT(isActive_, false) };
            inline PropertyImages& setIsActive(bool isActive) { DARABONBA_PTR_SET_VALUE(isActive_, isActive) };


            // isMain Field Functions 
            bool hasIsMain() const { return this->isMain_ != nullptr;};
            void deleteIsMain() { this->isMain_ = nullptr;};
            inline bool getIsMain() const { DARABONBA_PTR_GET_DEFAULT(isMain_, false) };
            inline PropertyImages& setIsMain(bool isMain) { DARABONBA_PTR_SET_VALUE(isMain_, isMain) };


            // sort Field Functions 
            bool hasSort() const { return this->sort_ != nullptr;};
            void deleteSort() { this->sort_ = nullptr;};
            inline int32_t getSort() const { DARABONBA_PTR_GET_DEFAULT(sort_, 0) };
            inline PropertyImages& setSort(int32_t sort) { DARABONBA_PTR_SET_VALUE(sort_, sort) };


            // url Field Functions 
            bool hasUrl() const { return this->url_ != nullptr;};
            void deleteUrl() { this->url_ = nullptr;};
            inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
            inline PropertyImages& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


            // width Field Functions 
            bool hasWidth() const { return this->width_ != nullptr;};
            void deleteWidth() { this->width_ = nullptr;};
            inline int32_t getWidth() const { DARABONBA_PTR_GET_DEFAULT(width_, 0) };
            inline PropertyImages& setWidth(int32_t width) { DARABONBA_PTR_SET_VALUE(width_, width) };


          protected:
            shared_ptr<string> caption_ {};
            shared_ptr<int32_t> height_ {};
            shared_ptr<bool> isActive_ {};
            shared_ptr<bool> isMain_ {};
            shared_ptr<int32_t> sort_ {};
            shared_ptr<string> url_ {};
            shared_ptr<int32_t> width_ {};
          };

          class PropertyFacilities : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PropertyFacilities& obj) { 
              DARABONBA_PTR_TO_JSON(facilities, facilities_);
            };
            friend void from_json(const Darabonba::Json& j, PropertyFacilities& obj) { 
              DARABONBA_PTR_FROM_JSON(facilities, facilities_);
            };
            PropertyFacilities() = default ;
            PropertyFacilities(const PropertyFacilities &) = default ;
            PropertyFacilities(PropertyFacilities &&) = default ;
            PropertyFacilities(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PropertyFacilities() = default ;
            PropertyFacilities& operator=(const PropertyFacilities &) = default ;
            PropertyFacilities& operator=(PropertyFacilities &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            class Facilities : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Facilities& obj) { 
                DARABONBA_PTR_TO_JSON(facilityType, facilityType_);
                DARABONBA_PTR_TO_JSON(feeInfo, feeInfo_);
              };
              friend void from_json(const Darabonba::Json& j, Facilities& obj) { 
                DARABONBA_PTR_FROM_JSON(facilityType, facilityType_);
                DARABONBA_PTR_FROM_JSON(feeInfo, feeInfo_);
              };
              Facilities() = default ;
              Facilities(const Facilities &) = default ;
              Facilities(Facilities &&) = default ;
              Facilities(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Facilities() = default ;
              Facilities& operator=(const Facilities &) = default ;
              Facilities& operator=(Facilities &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              class FeeInfo : public Darabonba::Model {
              public:
                friend void to_json(Darabonba::Json& j, const FeeInfo& obj) { 
                  DARABONBA_PTR_TO_JSON(isFree, isFree_);
                };
                friend void from_json(const Darabonba::Json& j, FeeInfo& obj) { 
                  DARABONBA_PTR_FROM_JSON(isFree, isFree_);
                };
                FeeInfo() = default ;
                FeeInfo(const FeeInfo &) = default ;
                FeeInfo(FeeInfo &&) = default ;
                FeeInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
                virtual ~FeeInfo() = default ;
                FeeInfo& operator=(const FeeInfo &) = default ;
                FeeInfo& operator=(FeeInfo &&) = default ;
                virtual void validate() const override {
                };
                virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
                virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
                virtual bool empty() const override { return this->isFree_ == nullptr; };
                // isFree Field Functions 
                bool hasIsFree() const { return this->isFree_ != nullptr;};
                void deleteIsFree() { this->isFree_ = nullptr;};
                inline bool getIsFree() const { DARABONBA_PTR_GET_DEFAULT(isFree_, false) };
                inline FeeInfo& setIsFree(bool isFree) { DARABONBA_PTR_SET_VALUE(isFree_, isFree) };


              protected:
                shared_ptr<bool> isFree_ {};
              };

              virtual bool empty() const override { return this->facilityType_ == nullptr
        && this->feeInfo_ == nullptr; };
              // facilityType Field Functions 
              bool hasFacilityType() const { return this->facilityType_ != nullptr;};
              void deleteFacilityType() { this->facilityType_ = nullptr;};
              inline string getFacilityType() const { DARABONBA_PTR_GET_DEFAULT(facilityType_, "") };
              inline Facilities& setFacilityType(string facilityType) { DARABONBA_PTR_SET_VALUE(facilityType_, facilityType) };


              // feeInfo Field Functions 
              bool hasFeeInfo() const { return this->feeInfo_ != nullptr;};
              void deleteFeeInfo() { this->feeInfo_ = nullptr;};
              inline const Facilities::FeeInfo & getFeeInfo() const { DARABONBA_PTR_GET_CONST(feeInfo_, Facilities::FeeInfo) };
              inline Facilities::FeeInfo getFeeInfo() { DARABONBA_PTR_GET(feeInfo_, Facilities::FeeInfo) };
              inline Facilities& setFeeInfo(const Facilities::FeeInfo & feeInfo) { DARABONBA_PTR_SET_VALUE(feeInfo_, feeInfo) };
              inline Facilities& setFeeInfo(Facilities::FeeInfo && feeInfo) { DARABONBA_PTR_SET_RVALUE(feeInfo_, feeInfo) };


            protected:
              shared_ptr<string> facilityType_ {};
              shared_ptr<Facilities::FeeInfo> feeInfo_ {};
            };

            virtual bool empty() const override { return this->facilities_ == nullptr; };
            // facilities Field Functions 
            bool hasFacilities() const { return this->facilities_ != nullptr;};
            void deleteFacilities() { this->facilities_ = nullptr;};
            inline const vector<PropertyFacilities::Facilities> & getFacilities() const { DARABONBA_PTR_GET_CONST(facilities_, vector<PropertyFacilities::Facilities>) };
            inline vector<PropertyFacilities::Facilities> getFacilities() { DARABONBA_PTR_GET(facilities_, vector<PropertyFacilities::Facilities>) };
            inline PropertyFacilities& setFacilities(const vector<PropertyFacilities::Facilities> & facilities) { DARABONBA_PTR_SET_VALUE(facilities_, facilities) };
            inline PropertyFacilities& setFacilities(vector<PropertyFacilities::Facilities> && facilities) { DARABONBA_PTR_SET_RVALUE(facilities_, facilities) };


          protected:
            shared_ptr<vector<PropertyFacilities::Facilities>> facilities_ {};
          };

          class PropertyDescription : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PropertyDescription& obj) { 
              DARABONBA_PTR_TO_JSON(general, general_);
            };
            friend void from_json(const Darabonba::Json& j, PropertyDescription& obj) { 
              DARABONBA_PTR_FROM_JSON(general, general_);
            };
            PropertyDescription() = default ;
            PropertyDescription(const PropertyDescription &) = default ;
            PropertyDescription(PropertyDescription &&) = default ;
            PropertyDescription(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PropertyDescription() = default ;
            PropertyDescription& operator=(const PropertyDescription &) = default ;
            PropertyDescription& operator=(PropertyDescription &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->general_ == nullptr; };
            // general Field Functions 
            bool hasGeneral() const { return this->general_ != nullptr;};
            void deleteGeneral() { this->general_ = nullptr;};
            inline string getGeneral() const { DARABONBA_PTR_GET_DEFAULT(general_, "") };
            inline PropertyDescription& setGeneral(string general) { DARABONBA_PTR_SET_VALUE(general_, general) };


          protected:
            shared_ptr<string> general_ {};
          };

          class PropertyCheckInOut : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PropertyCheckInOut& obj) { 
              DARABONBA_PTR_TO_JSON(checkInTime, checkInTime_);
              DARABONBA_PTR_TO_JSON(checkOutTime, checkOutTime_);
            };
            friend void from_json(const Darabonba::Json& j, PropertyCheckInOut& obj) { 
              DARABONBA_PTR_FROM_JSON(checkInTime, checkInTime_);
              DARABONBA_PTR_FROM_JSON(checkOutTime, checkOutTime_);
            };
            PropertyCheckInOut() = default ;
            PropertyCheckInOut(const PropertyCheckInOut &) = default ;
            PropertyCheckInOut(PropertyCheckInOut &&) = default ;
            PropertyCheckInOut(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PropertyCheckInOut() = default ;
            PropertyCheckInOut& operator=(const PropertyCheckInOut &) = default ;
            PropertyCheckInOut& operator=(PropertyCheckInOut &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->checkInTime_ == nullptr
        && this->checkOutTime_ == nullptr; };
            // checkInTime Field Functions 
            bool hasCheckInTime() const { return this->checkInTime_ != nullptr;};
            void deleteCheckInTime() { this->checkInTime_ = nullptr;};
            inline string getCheckInTime() const { DARABONBA_PTR_GET_DEFAULT(checkInTime_, "") };
            inline PropertyCheckInOut& setCheckInTime(string checkInTime) { DARABONBA_PTR_SET_VALUE(checkInTime_, checkInTime) };


            // checkOutTime Field Functions 
            bool hasCheckOutTime() const { return this->checkOutTime_ != nullptr;};
            void deleteCheckOutTime() { this->checkOutTime_ = nullptr;};
            inline string getCheckOutTime() const { DARABONBA_PTR_GET_DEFAULT(checkOutTime_, "") };
            inline PropertyCheckInOut& setCheckOutTime(string checkOutTime) { DARABONBA_PTR_SET_VALUE(checkOutTime_, checkOutTime) };


          protected:
            shared_ptr<string> checkInTime_ {};
            shared_ptr<string> checkOutTime_ {};
          };

          class PropertyCategorization : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const PropertyCategorization& obj) { 
              DARABONBA_PTR_TO_JSON(propertyType, propertyType_);
              DARABONBA_PTR_TO_JSON(starRating, starRating_);
            };
            friend void from_json(const Darabonba::Json& j, PropertyCategorization& obj) { 
              DARABONBA_PTR_FROM_JSON(propertyType, propertyType_);
              DARABONBA_PTR_FROM_JSON(starRating, starRating_);
            };
            PropertyCategorization() = default ;
            PropertyCategorization(const PropertyCategorization &) = default ;
            PropertyCategorization(PropertyCategorization &&) = default ;
            PropertyCategorization(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~PropertyCategorization() = default ;
            PropertyCategorization& operator=(const PropertyCategorization &) = default ;
            PropertyCategorization& operator=(PropertyCategorization &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->propertyType_ == nullptr
        && this->starRating_ == nullptr; };
            // propertyType Field Functions 
            bool hasPropertyType() const { return this->propertyType_ != nullptr;};
            void deletePropertyType() { this->propertyType_ = nullptr;};
            inline string getPropertyType() const { DARABONBA_PTR_GET_DEFAULT(propertyType_, "") };
            inline PropertyCategorization& setPropertyType(string propertyType) { DARABONBA_PTR_SET_VALUE(propertyType_, propertyType) };


            // starRating Field Functions 
            bool hasStarRating() const { return this->starRating_ != nullptr;};
            void deleteStarRating() { this->starRating_ = nullptr;};
            inline double getStarRating() const { DARABONBA_PTR_GET_DEFAULT(starRating_, 0.0) };
            inline PropertyCategorization& setStarRating(double starRating) { DARABONBA_PTR_SET_VALUE(starRating_, starRating) };


          protected:
            shared_ptr<string> propertyType_ {};
            shared_ptr<double> starRating_ {};
          };

          virtual bool empty() const override { return this->propertyCategorization_ == nullptr
        && this->propertyCheckInOut_ == nullptr && this->propertyDescription_ == nullptr && this->propertyFacilities_ == nullptr && this->propertyImages_ == nullptr && this->propertyLocation_ == nullptr
        && this->propertyName_ == nullptr && this->propertyPaymentMethod_ == nullptr && this->propertyStatistics_ == nullptr && this->providerPropertyId_ == nullptr && this->status_ == nullptr; };
          // propertyCategorization Field Functions 
          bool hasPropertyCategorization() const { return this->propertyCategorization_ != nullptr;};
          void deletePropertyCategorization() { this->propertyCategorization_ = nullptr;};
          inline const Property::PropertyCategorization & getPropertyCategorization() const { DARABONBA_PTR_GET_CONST(propertyCategorization_, Property::PropertyCategorization) };
          inline Property::PropertyCategorization getPropertyCategorization() { DARABONBA_PTR_GET(propertyCategorization_, Property::PropertyCategorization) };
          inline Property& setPropertyCategorization(const Property::PropertyCategorization & propertyCategorization) { DARABONBA_PTR_SET_VALUE(propertyCategorization_, propertyCategorization) };
          inline Property& setPropertyCategorization(Property::PropertyCategorization && propertyCategorization) { DARABONBA_PTR_SET_RVALUE(propertyCategorization_, propertyCategorization) };


          // propertyCheckInOut Field Functions 
          bool hasPropertyCheckInOut() const { return this->propertyCheckInOut_ != nullptr;};
          void deletePropertyCheckInOut() { this->propertyCheckInOut_ = nullptr;};
          inline const Property::PropertyCheckInOut & getPropertyCheckInOut() const { DARABONBA_PTR_GET_CONST(propertyCheckInOut_, Property::PropertyCheckInOut) };
          inline Property::PropertyCheckInOut getPropertyCheckInOut() { DARABONBA_PTR_GET(propertyCheckInOut_, Property::PropertyCheckInOut) };
          inline Property& setPropertyCheckInOut(const Property::PropertyCheckInOut & propertyCheckInOut) { DARABONBA_PTR_SET_VALUE(propertyCheckInOut_, propertyCheckInOut) };
          inline Property& setPropertyCheckInOut(Property::PropertyCheckInOut && propertyCheckInOut) { DARABONBA_PTR_SET_RVALUE(propertyCheckInOut_, propertyCheckInOut) };


          // propertyDescription Field Functions 
          bool hasPropertyDescription() const { return this->propertyDescription_ != nullptr;};
          void deletePropertyDescription() { this->propertyDescription_ = nullptr;};
          inline const Property::PropertyDescription & getPropertyDescription() const { DARABONBA_PTR_GET_CONST(propertyDescription_, Property::PropertyDescription) };
          inline Property::PropertyDescription getPropertyDescription() { DARABONBA_PTR_GET(propertyDescription_, Property::PropertyDescription) };
          inline Property& setPropertyDescription(const Property::PropertyDescription & propertyDescription) { DARABONBA_PTR_SET_VALUE(propertyDescription_, propertyDescription) };
          inline Property& setPropertyDescription(Property::PropertyDescription && propertyDescription) { DARABONBA_PTR_SET_RVALUE(propertyDescription_, propertyDescription) };


          // propertyFacilities Field Functions 
          bool hasPropertyFacilities() const { return this->propertyFacilities_ != nullptr;};
          void deletePropertyFacilities() { this->propertyFacilities_ = nullptr;};
          inline const Property::PropertyFacilities & getPropertyFacilities() const { DARABONBA_PTR_GET_CONST(propertyFacilities_, Property::PropertyFacilities) };
          inline Property::PropertyFacilities getPropertyFacilities() { DARABONBA_PTR_GET(propertyFacilities_, Property::PropertyFacilities) };
          inline Property& setPropertyFacilities(const Property::PropertyFacilities & propertyFacilities) { DARABONBA_PTR_SET_VALUE(propertyFacilities_, propertyFacilities) };
          inline Property& setPropertyFacilities(Property::PropertyFacilities && propertyFacilities) { DARABONBA_PTR_SET_RVALUE(propertyFacilities_, propertyFacilities) };


          // propertyImages Field Functions 
          bool hasPropertyImages() const { return this->propertyImages_ != nullptr;};
          void deletePropertyImages() { this->propertyImages_ = nullptr;};
          inline const vector<Property::PropertyImages> & getPropertyImages() const { DARABONBA_PTR_GET_CONST(propertyImages_, vector<Property::PropertyImages>) };
          inline vector<Property::PropertyImages> getPropertyImages() { DARABONBA_PTR_GET(propertyImages_, vector<Property::PropertyImages>) };
          inline Property& setPropertyImages(const vector<Property::PropertyImages> & propertyImages) { DARABONBA_PTR_SET_VALUE(propertyImages_, propertyImages) };
          inline Property& setPropertyImages(vector<Property::PropertyImages> && propertyImages) { DARABONBA_PTR_SET_RVALUE(propertyImages_, propertyImages) };


          // propertyLocation Field Functions 
          bool hasPropertyLocation() const { return this->propertyLocation_ != nullptr;};
          void deletePropertyLocation() { this->propertyLocation_ = nullptr;};
          inline const Property::PropertyLocation & getPropertyLocation() const { DARABONBA_PTR_GET_CONST(propertyLocation_, Property::PropertyLocation) };
          inline Property::PropertyLocation getPropertyLocation() { DARABONBA_PTR_GET(propertyLocation_, Property::PropertyLocation) };
          inline Property& setPropertyLocation(const Property::PropertyLocation & propertyLocation) { DARABONBA_PTR_SET_VALUE(propertyLocation_, propertyLocation) };
          inline Property& setPropertyLocation(Property::PropertyLocation && propertyLocation) { DARABONBA_PTR_SET_RVALUE(propertyLocation_, propertyLocation) };


          // propertyName Field Functions 
          bool hasPropertyName() const { return this->propertyName_ != nullptr;};
          void deletePropertyName() { this->propertyName_ = nullptr;};
          inline const Property::PropertyName & getPropertyName() const { DARABONBA_PTR_GET_CONST(propertyName_, Property::PropertyName) };
          inline Property::PropertyName getPropertyName() { DARABONBA_PTR_GET(propertyName_, Property::PropertyName) };
          inline Property& setPropertyName(const Property::PropertyName & propertyName) { DARABONBA_PTR_SET_VALUE(propertyName_, propertyName) };
          inline Property& setPropertyName(Property::PropertyName && propertyName) { DARABONBA_PTR_SET_RVALUE(propertyName_, propertyName) };


          // propertyPaymentMethod Field Functions 
          bool hasPropertyPaymentMethod() const { return this->propertyPaymentMethod_ != nullptr;};
          void deletePropertyPaymentMethod() { this->propertyPaymentMethod_ = nullptr;};
          inline const Property::PropertyPaymentMethod & getPropertyPaymentMethod() const { DARABONBA_PTR_GET_CONST(propertyPaymentMethod_, Property::PropertyPaymentMethod) };
          inline Property::PropertyPaymentMethod getPropertyPaymentMethod() { DARABONBA_PTR_GET(propertyPaymentMethod_, Property::PropertyPaymentMethod) };
          inline Property& setPropertyPaymentMethod(const Property::PropertyPaymentMethod & propertyPaymentMethod) { DARABONBA_PTR_SET_VALUE(propertyPaymentMethod_, propertyPaymentMethod) };
          inline Property& setPropertyPaymentMethod(Property::PropertyPaymentMethod && propertyPaymentMethod) { DARABONBA_PTR_SET_RVALUE(propertyPaymentMethod_, propertyPaymentMethod) };


          // propertyStatistics Field Functions 
          bool hasPropertyStatistics() const { return this->propertyStatistics_ != nullptr;};
          void deletePropertyStatistics() { this->propertyStatistics_ = nullptr;};
          inline const Property::PropertyStatistics & getPropertyStatistics() const { DARABONBA_PTR_GET_CONST(propertyStatistics_, Property::PropertyStatistics) };
          inline Property::PropertyStatistics getPropertyStatistics() { DARABONBA_PTR_GET(propertyStatistics_, Property::PropertyStatistics) };
          inline Property& setPropertyStatistics(const Property::PropertyStatistics & propertyStatistics) { DARABONBA_PTR_SET_VALUE(propertyStatistics_, propertyStatistics) };
          inline Property& setPropertyStatistics(Property::PropertyStatistics && propertyStatistics) { DARABONBA_PTR_SET_RVALUE(propertyStatistics_, propertyStatistics) };


          // providerPropertyId Field Functions 
          bool hasProviderPropertyId() const { return this->providerPropertyId_ != nullptr;};
          void deleteProviderPropertyId() { this->providerPropertyId_ = nullptr;};
          inline string getProviderPropertyId() const { DARABONBA_PTR_GET_DEFAULT(providerPropertyId_, "") };
          inline Property& setProviderPropertyId(string providerPropertyId) { DARABONBA_PTR_SET_VALUE(providerPropertyId_, providerPropertyId) };


          // status Field Functions 
          bool hasStatus() const { return this->status_ != nullptr;};
          void deleteStatus() { this->status_ = nullptr;};
          inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
          inline Property& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


        protected:
          shared_ptr<Property::PropertyCategorization> propertyCategorization_ {};
          shared_ptr<Property::PropertyCheckInOut> propertyCheckInOut_ {};
          shared_ptr<Property::PropertyDescription> propertyDescription_ {};
          shared_ptr<Property::PropertyFacilities> propertyFacilities_ {};
          shared_ptr<vector<Property::PropertyImages>> propertyImages_ {};
          shared_ptr<Property::PropertyLocation> propertyLocation_ {};
          shared_ptr<Property::PropertyName> propertyName_ {};
          shared_ptr<Property::PropertyPaymentMethod> propertyPaymentMethod_ {};
          shared_ptr<Property::PropertyStatistics> propertyStatistics_ {};
          shared_ptr<string> providerPropertyId_ {};
          shared_ptr<string> status_ {};
        };

        virtual bool empty() const override { return this->property_ == nullptr
        && this->providerId_ == nullptr && this->rooms_ == nullptr; };
        // property Field Functions 
        bool hasProperty() const { return this->property_ != nullptr;};
        void deleteProperty() { this->property_ = nullptr;};
        inline const Hotels::Property & getProperty() const { DARABONBA_PTR_GET_CONST(property_, Hotels::Property) };
        inline Hotels::Property getProperty() { DARABONBA_PTR_GET(property_, Hotels::Property) };
        inline Hotels& setProperty(const Hotels::Property & property) { DARABONBA_PTR_SET_VALUE(property_, property) };
        inline Hotels& setProperty(Hotels::Property && property) { DARABONBA_PTR_SET_RVALUE(property_, property) };


        // providerId Field Functions 
        bool hasProviderId() const { return this->providerId_ != nullptr;};
        void deleteProviderId() { this->providerId_ = nullptr;};
        inline string getProviderId() const { DARABONBA_PTR_GET_DEFAULT(providerId_, "") };
        inline Hotels& setProviderId(string providerId) { DARABONBA_PTR_SET_VALUE(providerId_, providerId) };


        // rooms Field Functions 
        bool hasRooms() const { return this->rooms_ != nullptr;};
        void deleteRooms() { this->rooms_ = nullptr;};
        inline const vector<Hotels::Rooms> & getRooms() const { DARABONBA_PTR_GET_CONST(rooms_, vector<Hotels::Rooms>) };
        inline vector<Hotels::Rooms> getRooms() { DARABONBA_PTR_GET(rooms_, vector<Hotels::Rooms>) };
        inline Hotels& setRooms(const vector<Hotels::Rooms> & rooms) { DARABONBA_PTR_SET_VALUE(rooms_, rooms) };
        inline Hotels& setRooms(vector<Hotels::Rooms> && rooms) { DARABONBA_PTR_SET_RVALUE(rooms_, rooms) };


      protected:
        shared_ptr<Hotels::Property> property_ {};
        shared_ptr<string> providerId_ {};
        shared_ptr<vector<Hotels::Rooms>> rooms_ {};
      };

      class Errors : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Errors& obj) { 
          DARABONBA_PTR_TO_JSON(errorId, errorId_);
          DARABONBA_PTR_TO_JSON(errorMessage, errorMessage_);
          DARABONBA_PTR_TO_JSON(errorStatus, errorStatus_);
        };
        friend void from_json(const Darabonba::Json& j, Errors& obj) { 
          DARABONBA_PTR_FROM_JSON(errorId, errorId_);
          DARABONBA_PTR_FROM_JSON(errorMessage, errorMessage_);
          DARABONBA_PTR_FROM_JSON(errorStatus, errorStatus_);
        };
        Errors() = default ;
        Errors(const Errors &) = default ;
        Errors(Errors &&) = default ;
        Errors(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Errors() = default ;
        Errors& operator=(const Errors &) = default ;
        Errors& operator=(Errors &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->errorId_ == nullptr
        && this->errorMessage_ == nullptr && this->errorStatus_ == nullptr; };
        // errorId Field Functions 
        bool hasErrorId() const { return this->errorId_ != nullptr;};
        void deleteErrorId() { this->errorId_ = nullptr;};
        inline string getErrorId() const { DARABONBA_PTR_GET_DEFAULT(errorId_, "") };
        inline Errors& setErrorId(string errorId) { DARABONBA_PTR_SET_VALUE(errorId_, errorId) };


        // errorMessage Field Functions 
        bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
        void deleteErrorMessage() { this->errorMessage_ = nullptr;};
        inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
        inline Errors& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


        // errorStatus Field Functions 
        bool hasErrorStatus() const { return this->errorStatus_ != nullptr;};
        void deleteErrorStatus() { this->errorStatus_ = nullptr;};
        inline string getErrorStatus() const { DARABONBA_PTR_GET_DEFAULT(errorStatus_, "") };
        inline Errors& setErrorStatus(string errorStatus) { DARABONBA_PTR_SET_VALUE(errorStatus_, errorStatus) };


      protected:
        shared_ptr<string> errorId_ {};
        shared_ptr<string> errorMessage_ {};
        shared_ptr<string> errorStatus_ {};
      };

      virtual bool empty() const override { return this->errors_ == nullptr
        && this->hotels_ == nullptr; };
      // errors Field Functions 
      bool hasErrors() const { return this->errors_ != nullptr;};
      void deleteErrors() { this->errors_ = nullptr;};
      inline const vector<Data::Errors> & getErrors() const { DARABONBA_PTR_GET_CONST(errors_, vector<Data::Errors>) };
      inline vector<Data::Errors> getErrors() { DARABONBA_PTR_GET(errors_, vector<Data::Errors>) };
      inline Data& setErrors(const vector<Data::Errors> & errors) { DARABONBA_PTR_SET_VALUE(errors_, errors) };
      inline Data& setErrors(vector<Data::Errors> && errors) { DARABONBA_PTR_SET_RVALUE(errors_, errors) };


      // hotels Field Functions 
      bool hasHotels() const { return this->hotels_ != nullptr;};
      void deleteHotels() { this->hotels_ = nullptr;};
      inline const vector<Data::Hotels> & getHotels() const { DARABONBA_PTR_GET_CONST(hotels_, vector<Data::Hotels>) };
      inline vector<Data::Hotels> getHotels() { DARABONBA_PTR_GET(hotels_, vector<Data::Hotels>) };
      inline Data& setHotels(const vector<Data::Hotels> & hotels) { DARABONBA_PTR_SET_VALUE(hotels_, hotels) };
      inline Data& setHotels(vector<Data::Hotels> && hotels) { DARABONBA_PTR_SET_RVALUE(hotels_, hotels) };


    protected:
      shared_ptr<vector<Data::Errors>> errors_ {};
      shared_ptr<vector<Data::Hotels>> hotels_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->tracerId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const TravelokaHotelOperationV2ResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, TravelokaHotelOperationV2ResponseBody::Data) };
    inline TravelokaHotelOperationV2ResponseBody::Data getData() { DARABONBA_PTR_GET(data_, TravelokaHotelOperationV2ResponseBody::Data) };
    inline TravelokaHotelOperationV2ResponseBody& setData(const TravelokaHotelOperationV2ResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline TravelokaHotelOperationV2ResponseBody& setData(TravelokaHotelOperationV2ResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline TravelokaHotelOperationV2ResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline TravelokaHotelOperationV2ResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline TravelokaHotelOperationV2ResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline TravelokaHotelOperationV2ResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // tracerId Field Functions 
    bool hasTracerId() const { return this->tracerId_ != nullptr;};
    void deleteTracerId() { this->tracerId_ = nullptr;};
    inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
    inline TravelokaHotelOperationV2ResponseBody& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


  protected:
    shared_ptr<TravelokaHotelOperationV2ResponseBody::Data> data_ {};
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
