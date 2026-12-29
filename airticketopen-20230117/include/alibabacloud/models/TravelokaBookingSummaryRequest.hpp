// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKABOOKINGSUMMARYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKABOOKINGSUMMARYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{
namespace Models
{
  class TravelokaBookingSummaryRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaBookingSummaryRequest& obj) { 
      DARABONBA_PTR_TO_JSON(availabilityToken, availabilityToken_);
      DARABONBA_PTR_TO_JSON(bookingToken, bookingToken_);
      DARABONBA_PTR_TO_JSON(issuanceId, issuanceId_);
      DARABONBA_PTR_TO_JSON(uniqueId, uniqueId_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaBookingSummaryRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(availabilityToken, availabilityToken_);
      DARABONBA_PTR_FROM_JSON(bookingToken, bookingToken_);
      DARABONBA_PTR_FROM_JSON(issuanceId, issuanceId_);
      DARABONBA_PTR_FROM_JSON(uniqueId, uniqueId_);
    };
    TravelokaBookingSummaryRequest() = default ;
    TravelokaBookingSummaryRequest(const TravelokaBookingSummaryRequest &) = default ;
    TravelokaBookingSummaryRequest(TravelokaBookingSummaryRequest &&) = default ;
    TravelokaBookingSummaryRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaBookingSummaryRequest() = default ;
    TravelokaBookingSummaryRequest& operator=(const TravelokaBookingSummaryRequest &) = default ;
    TravelokaBookingSummaryRequest& operator=(TravelokaBookingSummaryRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->availabilityToken_ == nullptr
        && this->bookingToken_ == nullptr && this->issuanceId_ == nullptr && this->uniqueId_ == nullptr; };
    // availabilityToken Field Functions 
    bool hasAvailabilityToken() const { return this->availabilityToken_ != nullptr;};
    void deleteAvailabilityToken() { this->availabilityToken_ = nullptr;};
    inline string getAvailabilityToken() const { DARABONBA_PTR_GET_DEFAULT(availabilityToken_, "") };
    inline TravelokaBookingSummaryRequest& setAvailabilityToken(string availabilityToken) { DARABONBA_PTR_SET_VALUE(availabilityToken_, availabilityToken) };


    // bookingToken Field Functions 
    bool hasBookingToken() const { return this->bookingToken_ != nullptr;};
    void deleteBookingToken() { this->bookingToken_ = nullptr;};
    inline string getBookingToken() const { DARABONBA_PTR_GET_DEFAULT(bookingToken_, "") };
    inline TravelokaBookingSummaryRequest& setBookingToken(string bookingToken) { DARABONBA_PTR_SET_VALUE(bookingToken_, bookingToken) };


    // issuanceId Field Functions 
    bool hasIssuanceId() const { return this->issuanceId_ != nullptr;};
    void deleteIssuanceId() { this->issuanceId_ = nullptr;};
    inline string getIssuanceId() const { DARABONBA_PTR_GET_DEFAULT(issuanceId_, "") };
    inline TravelokaBookingSummaryRequest& setIssuanceId(string issuanceId) { DARABONBA_PTR_SET_VALUE(issuanceId_, issuanceId) };


    // uniqueId Field Functions 
    bool hasUniqueId() const { return this->uniqueId_ != nullptr;};
    void deleteUniqueId() { this->uniqueId_ = nullptr;};
    inline string getUniqueId() const { DARABONBA_PTR_GET_DEFAULT(uniqueId_, "") };
    inline TravelokaBookingSummaryRequest& setUniqueId(string uniqueId) { DARABONBA_PTR_SET_VALUE(uniqueId_, uniqueId) };


  protected:
    shared_ptr<string> availabilityToken_ {};
    shared_ptr<string> bookingToken_ {};
    shared_ptr<string> issuanceId_ {};
    shared_ptr<string> uniqueId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
