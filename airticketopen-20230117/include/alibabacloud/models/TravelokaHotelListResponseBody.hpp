// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAHOTELLISTRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAHOTELLISTRESPONSEBODY_HPP_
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
  class TravelokaHotelListResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaHotelListResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaHotelListResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
    };
    TravelokaHotelListResponseBody() = default ;
    TravelokaHotelListResponseBody(const TravelokaHotelListResponseBody &) = default ;
    TravelokaHotelListResponseBody(TravelokaHotelListResponseBody &&) = default ;
    TravelokaHotelListResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaHotelListResponseBody() = default ;
    TravelokaHotelListResponseBody& operator=(const TravelokaHotelListResponseBody &) = default ;
    TravelokaHotelListResponseBody& operator=(TravelokaHotelListResponseBody &&) = default ;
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
          DARABONBA_PTR_TO_JSON(hotelInventory, hotelInventory_);
          DARABONBA_PTR_TO_JSON(providerHotelId, providerHotelId_);
          DARABONBA_PTR_TO_JSON(rooms, rooms_);
        };
        friend void from_json(const Darabonba::Json& j, Results& obj) { 
          DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
          DARABONBA_PTR_FROM_JSON(hotelInventory, hotelInventory_);
          DARABONBA_PTR_FROM_JSON(providerHotelId, providerHotelId_);
          DARABONBA_PTR_FROM_JSON(rooms, rooms_);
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
        class Rooms : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Rooms& obj) { 
            DARABONBA_PTR_TO_JSON(beds, beds_);
            DARABONBA_PTR_TO_JSON(occupancyPolicy, occupancyPolicy_);
            DARABONBA_PTR_TO_JSON(providerHotelRoomId, providerHotelRoomId_);
            DARABONBA_PTR_TO_JSON(rateType, rateType_);
          };
          friend void from_json(const Darabonba::Json& j, Rooms& obj) { 
            DARABONBA_PTR_FROM_JSON(beds, beds_);
            DARABONBA_PTR_FROM_JSON(occupancyPolicy, occupancyPolicy_);
            DARABONBA_PTR_FROM_JSON(providerHotelRoomId, providerHotelRoomId_);
            DARABONBA_PTR_FROM_JSON(rateType, rateType_);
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

          virtual bool empty() const override { return this->beds_ == nullptr
        && this->occupancyPolicy_ == nullptr && this->providerHotelRoomId_ == nullptr && this->rateType_ == nullptr; };
          // beds Field Functions 
          bool hasBeds() const { return this->beds_ != nullptr;};
          void deleteBeds() { this->beds_ = nullptr;};
          inline const vector<Rooms::Beds> & getBeds() const { DARABONBA_PTR_GET_CONST(beds_, vector<Rooms::Beds>) };
          inline vector<Rooms::Beds> getBeds() { DARABONBA_PTR_GET(beds_, vector<Rooms::Beds>) };
          inline Rooms& setBeds(const vector<Rooms::Beds> & beds) { DARABONBA_PTR_SET_VALUE(beds_, beds) };
          inline Rooms& setBeds(vector<Rooms::Beds> && beds) { DARABONBA_PTR_SET_RVALUE(beds_, beds) };


          // occupancyPolicy Field Functions 
          bool hasOccupancyPolicy() const { return this->occupancyPolicy_ != nullptr;};
          void deleteOccupancyPolicy() { this->occupancyPolicy_ = nullptr;};
          inline const Rooms::OccupancyPolicy & getOccupancyPolicy() const { DARABONBA_PTR_GET_CONST(occupancyPolicy_, Rooms::OccupancyPolicy) };
          inline Rooms::OccupancyPolicy getOccupancyPolicy() { DARABONBA_PTR_GET(occupancyPolicy_, Rooms::OccupancyPolicy) };
          inline Rooms& setOccupancyPolicy(const Rooms::OccupancyPolicy & occupancyPolicy) { DARABONBA_PTR_SET_VALUE(occupancyPolicy_, occupancyPolicy) };
          inline Rooms& setOccupancyPolicy(Rooms::OccupancyPolicy && occupancyPolicy) { DARABONBA_PTR_SET_RVALUE(occupancyPolicy_, occupancyPolicy) };


          // providerHotelRoomId Field Functions 
          bool hasProviderHotelRoomId() const { return this->providerHotelRoomId_ != nullptr;};
          void deleteProviderHotelRoomId() { this->providerHotelRoomId_ = nullptr;};
          inline string getProviderHotelRoomId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelRoomId_, "") };
          inline Rooms& setProviderHotelRoomId(string providerHotelRoomId) { DARABONBA_PTR_SET_VALUE(providerHotelRoomId_, providerHotelRoomId) };


          // rateType Field Functions 
          bool hasRateType() const { return this->rateType_ != nullptr;};
          void deleteRateType() { this->rateType_ = nullptr;};
          inline string getRateType() const { DARABONBA_PTR_GET_DEFAULT(rateType_, "") };
          inline Rooms& setRateType(string rateType) { DARABONBA_PTR_SET_VALUE(rateType_, rateType) };


        protected:
          shared_ptr<vector<Rooms::Beds>> beds_ {};
          shared_ptr<Rooms::OccupancyPolicy> occupancyPolicy_ {};
          shared_ptr<string> providerHotelRoomId_ {};
          shared_ptr<string> rateType_ {};
        };

        class HotelInventory : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const HotelInventory& obj) { 
            DARABONBA_PTR_TO_JSON(currency, currency_);
            DARABONBA_PTR_TO_JSON(hotelRoomName, hotelRoomName_);
            DARABONBA_PTR_TO_JSON(maxExtraBeds, maxExtraBeds_);
            DARABONBA_PTR_TO_JSON(numChargedRooms, numChargedRooms_);
            DARABONBA_PTR_TO_JSON(providerOriginalRate, providerOriginalRate_);
          };
          friend void from_json(const Darabonba::Json& j, HotelInventory& obj) { 
            DARABONBA_PTR_FROM_JSON(currency, currency_);
            DARABONBA_PTR_FROM_JSON(hotelRoomName, hotelRoomName_);
            DARABONBA_PTR_FROM_JSON(maxExtraBeds, maxExtraBeds_);
            DARABONBA_PTR_FROM_JSON(numChargedRooms, numChargedRooms_);
            DARABONBA_PTR_FROM_JSON(providerOriginalRate, providerOriginalRate_);
          };
          HotelInventory() = default ;
          HotelInventory(const HotelInventory &) = default ;
          HotelInventory(HotelInventory &&) = default ;
          HotelInventory(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~HotelInventory() = default ;
          HotelInventory& operator=(const HotelInventory &) = default ;
          HotelInventory& operator=(HotelInventory &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class ProviderOriginalRate : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const ProviderOriginalRate& obj) { 
              DARABONBA_PTR_TO_JSON(fees, fees_);
              DARABONBA_PTR_TO_JSON(taxes, taxes_);
              DARABONBA_PTR_TO_JSON(totalFare, totalFare_);
            };
            friend void from_json(const Darabonba::Json& j, ProviderOriginalRate& obj) { 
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
            virtual bool empty() const override { return this->fees_ == nullptr
        && this->taxes_ == nullptr && this->totalFare_ == nullptr; };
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
            shared_ptr<double> fees_ {};
            shared_ptr<double> taxes_ {};
            shared_ptr<double> totalFare_ {};
          };

          virtual bool empty() const override { return this->currency_ == nullptr
        && this->hotelRoomName_ == nullptr && this->maxExtraBeds_ == nullptr && this->numChargedRooms_ == nullptr && this->providerOriginalRate_ == nullptr; };
          // currency Field Functions 
          bool hasCurrency() const { return this->currency_ != nullptr;};
          void deleteCurrency() { this->currency_ = nullptr;};
          inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
          inline HotelInventory& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


          // hotelRoomName Field Functions 
          bool hasHotelRoomName() const { return this->hotelRoomName_ != nullptr;};
          void deleteHotelRoomName() { this->hotelRoomName_ = nullptr;};
          inline string getHotelRoomName() const { DARABONBA_PTR_GET_DEFAULT(hotelRoomName_, "") };
          inline HotelInventory& setHotelRoomName(string hotelRoomName) { DARABONBA_PTR_SET_VALUE(hotelRoomName_, hotelRoomName) };


          // maxExtraBeds Field Functions 
          bool hasMaxExtraBeds() const { return this->maxExtraBeds_ != nullptr;};
          void deleteMaxExtraBeds() { this->maxExtraBeds_ = nullptr;};
          inline int32_t getMaxExtraBeds() const { DARABONBA_PTR_GET_DEFAULT(maxExtraBeds_, 0) };
          inline HotelInventory& setMaxExtraBeds(int32_t maxExtraBeds) { DARABONBA_PTR_SET_VALUE(maxExtraBeds_, maxExtraBeds) };


          // numChargedRooms Field Functions 
          bool hasNumChargedRooms() const { return this->numChargedRooms_ != nullptr;};
          void deleteNumChargedRooms() { this->numChargedRooms_ = nullptr;};
          inline int32_t getNumChargedRooms() const { DARABONBA_PTR_GET_DEFAULT(numChargedRooms_, 0) };
          inline HotelInventory& setNumChargedRooms(int32_t numChargedRooms) { DARABONBA_PTR_SET_VALUE(numChargedRooms_, numChargedRooms) };


          // providerOriginalRate Field Functions 
          bool hasProviderOriginalRate() const { return this->providerOriginalRate_ != nullptr;};
          void deleteProviderOriginalRate() { this->providerOriginalRate_ = nullptr;};
          inline const HotelInventory::ProviderOriginalRate & getProviderOriginalRate() const { DARABONBA_PTR_GET_CONST(providerOriginalRate_, HotelInventory::ProviderOriginalRate) };
          inline HotelInventory::ProviderOriginalRate getProviderOriginalRate() { DARABONBA_PTR_GET(providerOriginalRate_, HotelInventory::ProviderOriginalRate) };
          inline HotelInventory& setProviderOriginalRate(const HotelInventory::ProviderOriginalRate & providerOriginalRate) { DARABONBA_PTR_SET_VALUE(providerOriginalRate_, providerOriginalRate) };
          inline HotelInventory& setProviderOriginalRate(HotelInventory::ProviderOriginalRate && providerOriginalRate) { DARABONBA_PTR_SET_RVALUE(providerOriginalRate_, providerOriginalRate) };


        protected:
          shared_ptr<string> currency_ {};
          shared_ptr<string> hotelRoomName_ {};
          shared_ptr<int32_t> maxExtraBeds_ {};
          shared_ptr<int32_t> numChargedRooms_ {};
          shared_ptr<HotelInventory::ProviderOriginalRate> providerOriginalRate_ {};
        };

        virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->hotelInventory_ == nullptr && this->providerHotelId_ == nullptr && this->rooms_ == nullptr; };
        // tracerId Field Functions 
        bool hasTracerId() const { return this->tracerId_ != nullptr;};
        void deleteTracerId() { this->tracerId_ = nullptr;};
        inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
        inline Results& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


        // hotelInventory Field Functions 
        bool hasHotelInventory() const { return this->hotelInventory_ != nullptr;};
        void deleteHotelInventory() { this->hotelInventory_ = nullptr;};
        inline const Results::HotelInventory & getHotelInventory() const { DARABONBA_PTR_GET_CONST(hotelInventory_, Results::HotelInventory) };
        inline Results::HotelInventory getHotelInventory() { DARABONBA_PTR_GET(hotelInventory_, Results::HotelInventory) };
        inline Results& setHotelInventory(const Results::HotelInventory & hotelInventory) { DARABONBA_PTR_SET_VALUE(hotelInventory_, hotelInventory) };
        inline Results& setHotelInventory(Results::HotelInventory && hotelInventory) { DARABONBA_PTR_SET_RVALUE(hotelInventory_, hotelInventory) };


        // providerHotelId Field Functions 
        bool hasProviderHotelId() const { return this->providerHotelId_ != nullptr;};
        void deleteProviderHotelId() { this->providerHotelId_ = nullptr;};
        inline string getProviderHotelId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelId_, "") };
        inline Results& setProviderHotelId(string providerHotelId) { DARABONBA_PTR_SET_VALUE(providerHotelId_, providerHotelId) };


        // rooms Field Functions 
        bool hasRooms() const { return this->rooms_ != nullptr;};
        void deleteRooms() { this->rooms_ = nullptr;};
        inline const vector<Results::Rooms> & getRooms() const { DARABONBA_PTR_GET_CONST(rooms_, vector<Results::Rooms>) };
        inline vector<Results::Rooms> getRooms() { DARABONBA_PTR_GET(rooms_, vector<Results::Rooms>) };
        inline Results& setRooms(const vector<Results::Rooms> & rooms) { DARABONBA_PTR_SET_VALUE(rooms_, rooms) };
        inline Results& setRooms(vector<Results::Rooms> && rooms) { DARABONBA_PTR_SET_RVALUE(rooms_, rooms) };


      protected:
        shared_ptr<string> tracerId_ {};
        shared_ptr<Results::HotelInventory> hotelInventory_ {};
        shared_ptr<string> providerHotelId_ {};
        shared_ptr<vector<Results::Rooms>> rooms_ {};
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
    inline const TravelokaHotelListResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, TravelokaHotelListResponseBody::Data) };
    inline TravelokaHotelListResponseBody::Data getData() { DARABONBA_PTR_GET(data_, TravelokaHotelListResponseBody::Data) };
    inline TravelokaHotelListResponseBody& setData(const TravelokaHotelListResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline TravelokaHotelListResponseBody& setData(TravelokaHotelListResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline TravelokaHotelListResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline TravelokaHotelListResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline TravelokaHotelListResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline TravelokaHotelListResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // tracerId Field Functions 
    bool hasTracerId() const { return this->tracerId_ != nullptr;};
    void deleteTracerId() { this->tracerId_ = nullptr;};
    inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
    inline TravelokaHotelListResponseBody& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


  protected:
    shared_ptr<TravelokaHotelListResponseBody::Data> data_ {};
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
