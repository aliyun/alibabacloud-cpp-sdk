// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKACANCELSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKACANCELSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{
namespace Models
{
  class TravelokaCancelShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaCancelShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(hotelBooking, hotelBookingShrink_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaCancelShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(hotelBooking, hotelBookingShrink_);
    };
    TravelokaCancelShrinkRequest() = default ;
    TravelokaCancelShrinkRequest(const TravelokaCancelShrinkRequest &) = default ;
    TravelokaCancelShrinkRequest(TravelokaCancelShrinkRequest &&) = default ;
    TravelokaCancelShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaCancelShrinkRequest() = default ;
    TravelokaCancelShrinkRequest& operator=(const TravelokaCancelShrinkRequest &) = default ;
    TravelokaCancelShrinkRequest& operator=(TravelokaCancelShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->hotelBookingShrink_ == nullptr; };
    // hotelBookingShrink Field Functions 
    bool hasHotelBookingShrink() const { return this->hotelBookingShrink_ != nullptr;};
    void deleteHotelBookingShrink() { this->hotelBookingShrink_ = nullptr;};
    inline string getHotelBookingShrink() const { DARABONBA_PTR_GET_DEFAULT(hotelBookingShrink_, "") };
    inline TravelokaCancelShrinkRequest& setHotelBookingShrink(string hotelBookingShrink) { DARABONBA_PTR_SET_VALUE(hotelBookingShrink_, hotelBookingShrink) };


  protected:
    shared_ptr<string> hotelBookingShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
