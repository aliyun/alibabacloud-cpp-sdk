// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKABOOKINGSUMMARYRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKABOOKINGSUMMARYRESPONSEBODY_HPP_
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
  class TravelokaBookingSummaryResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaBookingSummaryResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_TO_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
      DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaBookingSummaryResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(ErrorCode, errorCode_);
      DARABONBA_PTR_FROM_JSON(ErrorMsg, errorMsg_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
      DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
    };
    TravelokaBookingSummaryResponseBody() = default ;
    TravelokaBookingSummaryResponseBody(const TravelokaBookingSummaryResponseBody &) = default ;
    TravelokaBookingSummaryResponseBody(TravelokaBookingSummaryResponseBody &&) = default ;
    TravelokaBookingSummaryResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaBookingSummaryResponseBody() = default ;
    TravelokaBookingSummaryResponseBody& operator=(const TravelokaBookingSummaryResponseBody &) = default ;
    TravelokaBookingSummaryResponseBody& operator=(TravelokaBookingSummaryResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
        DARABONBA_PTR_TO_JSON(bookingToken, bookingToken_);
        DARABONBA_PTR_TO_JSON(guests, guests_);
        DARABONBA_PTR_TO_JSON(issuanceId, issuanceId_);
        DARABONBA_PTR_TO_JSON(providerHotelId, providerHotelId_);
        DARABONBA_PTR_TO_JSON(providerRoomBookingSummaryList, providerRoomBookingSummaryList_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(totalRate, totalRate_);
        DARABONBA_PTR_TO_JSON(uniqueId, uniqueId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
        DARABONBA_PTR_FROM_JSON(bookingToken, bookingToken_);
        DARABONBA_PTR_FROM_JSON(guests, guests_);
        DARABONBA_PTR_FROM_JSON(issuanceId, issuanceId_);
        DARABONBA_PTR_FROM_JSON(providerHotelId, providerHotelId_);
        DARABONBA_PTR_FROM_JSON(providerRoomBookingSummaryList, providerRoomBookingSummaryList_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(totalRate, totalRate_);
        DARABONBA_PTR_FROM_JSON(uniqueId, uniqueId_);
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
      class TotalRate : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TotalRate& obj) { 
          DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
          DARABONBA_PTR_TO_JSON(currency, currency_);
          DARABONBA_PTR_TO_JSON(fees, fees_);
          DARABONBA_PTR_TO_JSON(taxes, taxes_);
          DARABONBA_PTR_TO_JSON(totalFare, totalFare_);
        };
        friend void from_json(const Darabonba::Json& j, TotalRate& obj) { 
          DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
          DARABONBA_PTR_FROM_JSON(currency, currency_);
          DARABONBA_PTR_FROM_JSON(fees, fees_);
          DARABONBA_PTR_FROM_JSON(taxes, taxes_);
          DARABONBA_PTR_FROM_JSON(totalFare, totalFare_);
        };
        TotalRate() = default ;
        TotalRate(const TotalRate &) = default ;
        TotalRate(TotalRate &&) = default ;
        TotalRate(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TotalRate() = default ;
        TotalRate& operator=(const TotalRate &) = default ;
        TotalRate& operator=(TotalRate &&) = default ;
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
        inline TotalRate& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


        // currency Field Functions 
        bool hasCurrency() const { return this->currency_ != nullptr;};
        void deleteCurrency() { this->currency_ = nullptr;};
        inline string getCurrency() const { DARABONBA_PTR_GET_DEFAULT(currency_, "") };
        inline TotalRate& setCurrency(string currency) { DARABONBA_PTR_SET_VALUE(currency_, currency) };


        // fees Field Functions 
        bool hasFees() const { return this->fees_ != nullptr;};
        void deleteFees() { this->fees_ = nullptr;};
        inline double getFees() const { DARABONBA_PTR_GET_DEFAULT(fees_, 0.0) };
        inline TotalRate& setFees(double fees) { DARABONBA_PTR_SET_VALUE(fees_, fees) };


        // taxes Field Functions 
        bool hasTaxes() const { return this->taxes_ != nullptr;};
        void deleteTaxes() { this->taxes_ = nullptr;};
        inline double getTaxes() const { DARABONBA_PTR_GET_DEFAULT(taxes_, 0.0) };
        inline TotalRate& setTaxes(double taxes) { DARABONBA_PTR_SET_VALUE(taxes_, taxes) };


        // totalFare Field Functions 
        bool hasTotalFare() const { return this->totalFare_ != nullptr;};
        void deleteTotalFare() { this->totalFare_ = nullptr;};
        inline double getTotalFare() const { DARABONBA_PTR_GET_DEFAULT(totalFare_, 0.0) };
        inline TotalRate& setTotalFare(double totalFare) { DARABONBA_PTR_SET_VALUE(totalFare_, totalFare) };


      protected:
        shared_ptr<string> tracerId_ {};
        shared_ptr<string> currency_ {};
        shared_ptr<double> fees_ {};
        shared_ptr<double> taxes_ {};
        shared_ptr<double> totalFare_ {};
      };

      class ProviderRoomBookingSummaryList : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProviderRoomBookingSummaryList& obj) { 
          DARABONBA_PTR_TO_JSON(availabilityToken, availabilityToken_);
          DARABONBA_PTR_TO_JSON(cancellationPolicy, cancellationPolicy_);
          DARABONBA_PTR_TO_JSON(mealPlan, mealPlan_);
          DARABONBA_PTR_TO_JSON(numAdults, numAdults_);
          DARABONBA_PTR_TO_JSON(numChildren, numChildren_);
          DARABONBA_PTR_TO_JSON(providerHotelRoomId, providerHotelRoomId_);
          DARABONBA_PTR_TO_JSON(refundable, refundable_);
          DARABONBA_PTR_TO_JSON(roomBookingId, roomBookingId_);
          DARABONBA_PTR_TO_JSON(sellingRate, sellingRate_);
          DARABONBA_PTR_TO_JSON(status, status_);
        };
        friend void from_json(const Darabonba::Json& j, ProviderRoomBookingSummaryList& obj) { 
          DARABONBA_PTR_FROM_JSON(availabilityToken, availabilityToken_);
          DARABONBA_PTR_FROM_JSON(cancellationPolicy, cancellationPolicy_);
          DARABONBA_PTR_FROM_JSON(mealPlan, mealPlan_);
          DARABONBA_PTR_FROM_JSON(numAdults, numAdults_);
          DARABONBA_PTR_FROM_JSON(numChildren, numChildren_);
          DARABONBA_PTR_FROM_JSON(providerHotelRoomId, providerHotelRoomId_);
          DARABONBA_PTR_FROM_JSON(refundable, refundable_);
          DARABONBA_PTR_FROM_JSON(roomBookingId, roomBookingId_);
          DARABONBA_PTR_FROM_JSON(sellingRate, sellingRate_);
          DARABONBA_PTR_FROM_JSON(status, status_);
        };
        ProviderRoomBookingSummaryList() = default ;
        ProviderRoomBookingSummaryList(const ProviderRoomBookingSummaryList &) = default ;
        ProviderRoomBookingSummaryList(ProviderRoomBookingSummaryList &&) = default ;
        ProviderRoomBookingSummaryList(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProviderRoomBookingSummaryList() = default ;
        ProviderRoomBookingSummaryList& operator=(const ProviderRoomBookingSummaryList &) = default ;
        ProviderRoomBookingSummaryList& operator=(ProviderRoomBookingSummaryList &&) = default ;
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
            DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
            DARABONBA_PTR_TO_JSON(providerCancellationPolicyInfoList, providerCancellationPolicyInfoList_);
          };
          friend void from_json(const Darabonba::Json& j, CancellationPolicy& obj) { 
            DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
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
              DARABONBA_PTR_TO_JSON(TracerId, tracerId_);
              DARABONBA_PTR_TO_JSON(cancelDateTime, cancelDateTime_);
              DARABONBA_PTR_TO_JSON(cancellationFee, cancellationFee_);
              DARABONBA_PTR_TO_JSON(currency, currency_);
              DARABONBA_PTR_TO_JSON(nightCount, nightCount_);
            };
            friend void from_json(const Darabonba::Json& j, ProviderCancellationPolicyInfoList& obj) { 
              DARABONBA_PTR_FROM_JSON(TracerId, tracerId_);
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
            virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->cancelDateTime_ == nullptr && this->cancellationFee_ == nullptr && this->currency_ == nullptr && this->nightCount_ == nullptr; };
            // tracerId Field Functions 
            bool hasTracerId() const { return this->tracerId_ != nullptr;};
            void deleteTracerId() { this->tracerId_ = nullptr;};
            inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
            inline ProviderCancellationPolicyInfoList& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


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
            shared_ptr<string> tracerId_ {};
            shared_ptr<string> cancelDateTime_ {};
            shared_ptr<double> cancellationFee_ {};
            shared_ptr<string> currency_ {};
            shared_ptr<int32_t> nightCount_ {};
          };

          virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->providerCancellationPolicyInfoList_ == nullptr; };
          // tracerId Field Functions 
          bool hasTracerId() const { return this->tracerId_ != nullptr;};
          void deleteTracerId() { this->tracerId_ = nullptr;};
          inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
          inline CancellationPolicy& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


          // providerCancellationPolicyInfoList Field Functions 
          bool hasProviderCancellationPolicyInfoList() const { return this->providerCancellationPolicyInfoList_ != nullptr;};
          void deleteProviderCancellationPolicyInfoList() { this->providerCancellationPolicyInfoList_ = nullptr;};
          inline const vector<CancellationPolicy::ProviderCancellationPolicyInfoList> & getProviderCancellationPolicyInfoList() const { DARABONBA_PTR_GET_CONST(providerCancellationPolicyInfoList_, vector<CancellationPolicy::ProviderCancellationPolicyInfoList>) };
          inline vector<CancellationPolicy::ProviderCancellationPolicyInfoList> getProviderCancellationPolicyInfoList() { DARABONBA_PTR_GET(providerCancellationPolicyInfoList_, vector<CancellationPolicy::ProviderCancellationPolicyInfoList>) };
          inline CancellationPolicy& setProviderCancellationPolicyInfoList(const vector<CancellationPolicy::ProviderCancellationPolicyInfoList> & providerCancellationPolicyInfoList) { DARABONBA_PTR_SET_VALUE(providerCancellationPolicyInfoList_, providerCancellationPolicyInfoList) };
          inline CancellationPolicy& setProviderCancellationPolicyInfoList(vector<CancellationPolicy::ProviderCancellationPolicyInfoList> && providerCancellationPolicyInfoList) { DARABONBA_PTR_SET_RVALUE(providerCancellationPolicyInfoList_, providerCancellationPolicyInfoList) };


        protected:
          shared_ptr<string> tracerId_ {};
          shared_ptr<vector<CancellationPolicy::ProviderCancellationPolicyInfoList>> providerCancellationPolicyInfoList_ {};
        };

        virtual bool empty() const override { return this->availabilityToken_ == nullptr
        && this->cancellationPolicy_ == nullptr && this->mealPlan_ == nullptr && this->numAdults_ == nullptr && this->numChildren_ == nullptr && this->providerHotelRoomId_ == nullptr
        && this->refundable_ == nullptr && this->roomBookingId_ == nullptr && this->sellingRate_ == nullptr && this->status_ == nullptr; };
        // availabilityToken Field Functions 
        bool hasAvailabilityToken() const { return this->availabilityToken_ != nullptr;};
        void deleteAvailabilityToken() { this->availabilityToken_ = nullptr;};
        inline string getAvailabilityToken() const { DARABONBA_PTR_GET_DEFAULT(availabilityToken_, "") };
        inline ProviderRoomBookingSummaryList& setAvailabilityToken(string availabilityToken) { DARABONBA_PTR_SET_VALUE(availabilityToken_, availabilityToken) };


        // cancellationPolicy Field Functions 
        bool hasCancellationPolicy() const { return this->cancellationPolicy_ != nullptr;};
        void deleteCancellationPolicy() { this->cancellationPolicy_ = nullptr;};
        inline const ProviderRoomBookingSummaryList::CancellationPolicy & getCancellationPolicy() const { DARABONBA_PTR_GET_CONST(cancellationPolicy_, ProviderRoomBookingSummaryList::CancellationPolicy) };
        inline ProviderRoomBookingSummaryList::CancellationPolicy getCancellationPolicy() { DARABONBA_PTR_GET(cancellationPolicy_, ProviderRoomBookingSummaryList::CancellationPolicy) };
        inline ProviderRoomBookingSummaryList& setCancellationPolicy(const ProviderRoomBookingSummaryList::CancellationPolicy & cancellationPolicy) { DARABONBA_PTR_SET_VALUE(cancellationPolicy_, cancellationPolicy) };
        inline ProviderRoomBookingSummaryList& setCancellationPolicy(ProviderRoomBookingSummaryList::CancellationPolicy && cancellationPolicy) { DARABONBA_PTR_SET_RVALUE(cancellationPolicy_, cancellationPolicy) };


        // mealPlan Field Functions 
        bool hasMealPlan() const { return this->mealPlan_ != nullptr;};
        void deleteMealPlan() { this->mealPlan_ = nullptr;};
        inline const ProviderRoomBookingSummaryList::MealPlan & getMealPlan() const { DARABONBA_PTR_GET_CONST(mealPlan_, ProviderRoomBookingSummaryList::MealPlan) };
        inline ProviderRoomBookingSummaryList::MealPlan getMealPlan() { DARABONBA_PTR_GET(mealPlan_, ProviderRoomBookingSummaryList::MealPlan) };
        inline ProviderRoomBookingSummaryList& setMealPlan(const ProviderRoomBookingSummaryList::MealPlan & mealPlan) { DARABONBA_PTR_SET_VALUE(mealPlan_, mealPlan) };
        inline ProviderRoomBookingSummaryList& setMealPlan(ProviderRoomBookingSummaryList::MealPlan && mealPlan) { DARABONBA_PTR_SET_RVALUE(mealPlan_, mealPlan) };


        // numAdults Field Functions 
        bool hasNumAdults() const { return this->numAdults_ != nullptr;};
        void deleteNumAdults() { this->numAdults_ = nullptr;};
        inline int32_t getNumAdults() const { DARABONBA_PTR_GET_DEFAULT(numAdults_, 0) };
        inline ProviderRoomBookingSummaryList& setNumAdults(int32_t numAdults) { DARABONBA_PTR_SET_VALUE(numAdults_, numAdults) };


        // numChildren Field Functions 
        bool hasNumChildren() const { return this->numChildren_ != nullptr;};
        void deleteNumChildren() { this->numChildren_ = nullptr;};
        inline int32_t getNumChildren() const { DARABONBA_PTR_GET_DEFAULT(numChildren_, 0) };
        inline ProviderRoomBookingSummaryList& setNumChildren(int32_t numChildren) { DARABONBA_PTR_SET_VALUE(numChildren_, numChildren) };


        // providerHotelRoomId Field Functions 
        bool hasProviderHotelRoomId() const { return this->providerHotelRoomId_ != nullptr;};
        void deleteProviderHotelRoomId() { this->providerHotelRoomId_ = nullptr;};
        inline string getProviderHotelRoomId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelRoomId_, "") };
        inline ProviderRoomBookingSummaryList& setProviderHotelRoomId(string providerHotelRoomId) { DARABONBA_PTR_SET_VALUE(providerHotelRoomId_, providerHotelRoomId) };


        // refundable Field Functions 
        bool hasRefundable() const { return this->refundable_ != nullptr;};
        void deleteRefundable() { this->refundable_ = nullptr;};
        inline bool getRefundable() const { DARABONBA_PTR_GET_DEFAULT(refundable_, false) };
        inline ProviderRoomBookingSummaryList& setRefundable(bool refundable) { DARABONBA_PTR_SET_VALUE(refundable_, refundable) };


        // roomBookingId Field Functions 
        bool hasRoomBookingId() const { return this->roomBookingId_ != nullptr;};
        void deleteRoomBookingId() { this->roomBookingId_ = nullptr;};
        inline string getRoomBookingId() const { DARABONBA_PTR_GET_DEFAULT(roomBookingId_, "") };
        inline ProviderRoomBookingSummaryList& setRoomBookingId(string roomBookingId) { DARABONBA_PTR_SET_VALUE(roomBookingId_, roomBookingId) };


        // sellingRate Field Functions 
        bool hasSellingRate() const { return this->sellingRate_ != nullptr;};
        void deleteSellingRate() { this->sellingRate_ = nullptr;};
        inline const ProviderRoomBookingSummaryList::SellingRate & getSellingRate() const { DARABONBA_PTR_GET_CONST(sellingRate_, ProviderRoomBookingSummaryList::SellingRate) };
        inline ProviderRoomBookingSummaryList::SellingRate getSellingRate() { DARABONBA_PTR_GET(sellingRate_, ProviderRoomBookingSummaryList::SellingRate) };
        inline ProviderRoomBookingSummaryList& setSellingRate(const ProviderRoomBookingSummaryList::SellingRate & sellingRate) { DARABONBA_PTR_SET_VALUE(sellingRate_, sellingRate) };
        inline ProviderRoomBookingSummaryList& setSellingRate(ProviderRoomBookingSummaryList::SellingRate && sellingRate) { DARABONBA_PTR_SET_RVALUE(sellingRate_, sellingRate) };


        // status Field Functions 
        bool hasStatus() const { return this->status_ != nullptr;};
        void deleteStatus() { this->status_ = nullptr;};
        inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
        inline ProviderRoomBookingSummaryList& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      protected:
        shared_ptr<string> availabilityToken_ {};
        shared_ptr<ProviderRoomBookingSummaryList::CancellationPolicy> cancellationPolicy_ {};
        shared_ptr<ProviderRoomBookingSummaryList::MealPlan> mealPlan_ {};
        shared_ptr<int32_t> numAdults_ {};
        shared_ptr<int32_t> numChildren_ {};
        shared_ptr<string> providerHotelRoomId_ {};
        shared_ptr<bool> refundable_ {};
        shared_ptr<string> roomBookingId_ {};
        shared_ptr<ProviderRoomBookingSummaryList::SellingRate> sellingRate_ {};
        shared_ptr<string> status_ {};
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

      virtual bool empty() const override { return this->tracerId_ == nullptr
        && this->bookingToken_ == nullptr && this->guests_ == nullptr && this->issuanceId_ == nullptr && this->providerHotelId_ == nullptr && this->providerRoomBookingSummaryList_ == nullptr
        && this->status_ == nullptr && this->totalRate_ == nullptr && this->uniqueId_ == nullptr; };
      // tracerId Field Functions 
      bool hasTracerId() const { return this->tracerId_ != nullptr;};
      void deleteTracerId() { this->tracerId_ = nullptr;};
      inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
      inline Data& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


      // bookingToken Field Functions 
      bool hasBookingToken() const { return this->bookingToken_ != nullptr;};
      void deleteBookingToken() { this->bookingToken_ = nullptr;};
      inline string getBookingToken() const { DARABONBA_PTR_GET_DEFAULT(bookingToken_, "") };
      inline Data& setBookingToken(string bookingToken) { DARABONBA_PTR_SET_VALUE(bookingToken_, bookingToken) };


      // guests Field Functions 
      bool hasGuests() const { return this->guests_ != nullptr;};
      void deleteGuests() { this->guests_ = nullptr;};
      inline const vector<Data::Guests> & getGuests() const { DARABONBA_PTR_GET_CONST(guests_, vector<Data::Guests>) };
      inline vector<Data::Guests> getGuests() { DARABONBA_PTR_GET(guests_, vector<Data::Guests>) };
      inline Data& setGuests(const vector<Data::Guests> & guests) { DARABONBA_PTR_SET_VALUE(guests_, guests) };
      inline Data& setGuests(vector<Data::Guests> && guests) { DARABONBA_PTR_SET_RVALUE(guests_, guests) };


      // issuanceId Field Functions 
      bool hasIssuanceId() const { return this->issuanceId_ != nullptr;};
      void deleteIssuanceId() { this->issuanceId_ = nullptr;};
      inline string getIssuanceId() const { DARABONBA_PTR_GET_DEFAULT(issuanceId_, "") };
      inline Data& setIssuanceId(string issuanceId) { DARABONBA_PTR_SET_VALUE(issuanceId_, issuanceId) };


      // providerHotelId Field Functions 
      bool hasProviderHotelId() const { return this->providerHotelId_ != nullptr;};
      void deleteProviderHotelId() { this->providerHotelId_ = nullptr;};
      inline string getProviderHotelId() const { DARABONBA_PTR_GET_DEFAULT(providerHotelId_, "") };
      inline Data& setProviderHotelId(string providerHotelId) { DARABONBA_PTR_SET_VALUE(providerHotelId_, providerHotelId) };


      // providerRoomBookingSummaryList Field Functions 
      bool hasProviderRoomBookingSummaryList() const { return this->providerRoomBookingSummaryList_ != nullptr;};
      void deleteProviderRoomBookingSummaryList() { this->providerRoomBookingSummaryList_ = nullptr;};
      inline const vector<Data::ProviderRoomBookingSummaryList> & getProviderRoomBookingSummaryList() const { DARABONBA_PTR_GET_CONST(providerRoomBookingSummaryList_, vector<Data::ProviderRoomBookingSummaryList>) };
      inline vector<Data::ProviderRoomBookingSummaryList> getProviderRoomBookingSummaryList() { DARABONBA_PTR_GET(providerRoomBookingSummaryList_, vector<Data::ProviderRoomBookingSummaryList>) };
      inline Data& setProviderRoomBookingSummaryList(const vector<Data::ProviderRoomBookingSummaryList> & providerRoomBookingSummaryList) { DARABONBA_PTR_SET_VALUE(providerRoomBookingSummaryList_, providerRoomBookingSummaryList) };
      inline Data& setProviderRoomBookingSummaryList(vector<Data::ProviderRoomBookingSummaryList> && providerRoomBookingSummaryList) { DARABONBA_PTR_SET_RVALUE(providerRoomBookingSummaryList_, providerRoomBookingSummaryList) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // totalRate Field Functions 
      bool hasTotalRate() const { return this->totalRate_ != nullptr;};
      void deleteTotalRate() { this->totalRate_ = nullptr;};
      inline const Data::TotalRate & getTotalRate() const { DARABONBA_PTR_GET_CONST(totalRate_, Data::TotalRate) };
      inline Data::TotalRate getTotalRate() { DARABONBA_PTR_GET(totalRate_, Data::TotalRate) };
      inline Data& setTotalRate(const Data::TotalRate & totalRate) { DARABONBA_PTR_SET_VALUE(totalRate_, totalRate) };
      inline Data& setTotalRate(Data::TotalRate && totalRate) { DARABONBA_PTR_SET_RVALUE(totalRate_, totalRate) };


      // uniqueId Field Functions 
      bool hasUniqueId() const { return this->uniqueId_ != nullptr;};
      void deleteUniqueId() { this->uniqueId_ = nullptr;};
      inline string getUniqueId() const { DARABONBA_PTR_GET_DEFAULT(uniqueId_, "") };
      inline Data& setUniqueId(string uniqueId) { DARABONBA_PTR_SET_VALUE(uniqueId_, uniqueId) };


    protected:
      shared_ptr<string> tracerId_ {};
      shared_ptr<string> bookingToken_ {};
      shared_ptr<vector<Data::Guests>> guests_ {};
      shared_ptr<string> issuanceId_ {};
      shared_ptr<string> providerHotelId_ {};
      shared_ptr<vector<Data::ProviderRoomBookingSummaryList>> providerRoomBookingSummaryList_ {};
      shared_ptr<string> status_ {};
      shared_ptr<Data::TotalRate> totalRate_ {};
      shared_ptr<string> uniqueId_ {};
    };

    virtual bool empty() const override { return this->data_ == nullptr
        && this->errorCode_ == nullptr && this->errorMsg_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr && this->tracerId_ == nullptr; };
    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const TravelokaBookingSummaryResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, TravelokaBookingSummaryResponseBody::Data) };
    inline TravelokaBookingSummaryResponseBody::Data getData() { DARABONBA_PTR_GET(data_, TravelokaBookingSummaryResponseBody::Data) };
    inline TravelokaBookingSummaryResponseBody& setData(const TravelokaBookingSummaryResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline TravelokaBookingSummaryResponseBody& setData(TravelokaBookingSummaryResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // errorCode Field Functions 
    bool hasErrorCode() const { return this->errorCode_ != nullptr;};
    void deleteErrorCode() { this->errorCode_ = nullptr;};
    inline string getErrorCode() const { DARABONBA_PTR_GET_DEFAULT(errorCode_, "") };
    inline TravelokaBookingSummaryResponseBody& setErrorCode(string errorCode) { DARABONBA_PTR_SET_VALUE(errorCode_, errorCode) };


    // errorMsg Field Functions 
    bool hasErrorMsg() const { return this->errorMsg_ != nullptr;};
    void deleteErrorMsg() { this->errorMsg_ = nullptr;};
    inline string getErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(errorMsg_, "") };
    inline TravelokaBookingSummaryResponseBody& setErrorMsg(string errorMsg) { DARABONBA_PTR_SET_VALUE(errorMsg_, errorMsg) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline TravelokaBookingSummaryResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline TravelokaBookingSummaryResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


    // tracerId Field Functions 
    bool hasTracerId() const { return this->tracerId_ != nullptr;};
    void deleteTracerId() { this->tracerId_ = nullptr;};
    inline string getTracerId() const { DARABONBA_PTR_GET_DEFAULT(tracerId_, "") };
    inline TravelokaBookingSummaryResponseBody& setTracerId(string tracerId) { DARABONBA_PTR_SET_VALUE(tracerId_, tracerId) };


  protected:
    shared_ptr<TravelokaBookingSummaryResponseBody::Data> data_ {};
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
