// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAHOTELOPERATIONV2SHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAHOTELOPERATIONV2SHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AirticketOpen20230117
{
namespace Models
{
  class TravelokaHotelOperationV2ShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaHotelOperationV2ShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(countryISOs, countryISOsShrink_);
      DARABONBA_PTR_TO_JSON(fields, fieldsShrink_);
      DARABONBA_PTR_TO_JSON(from, from_);
      DARABONBA_PTR_TO_JSON(lastUpdateTime, lastUpdateTime_);
      DARABONBA_PTR_TO_JSON(locale, locale_);
      DARABONBA_PTR_TO_JSON(providerHotelIds, providerHotelIdsShrink_);
      DARABONBA_PTR_TO_JSON(to, to_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaHotelOperationV2ShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(countryISOs, countryISOsShrink_);
      DARABONBA_PTR_FROM_JSON(fields, fieldsShrink_);
      DARABONBA_PTR_FROM_JSON(from, from_);
      DARABONBA_PTR_FROM_JSON(lastUpdateTime, lastUpdateTime_);
      DARABONBA_PTR_FROM_JSON(locale, locale_);
      DARABONBA_PTR_FROM_JSON(providerHotelIds, providerHotelIdsShrink_);
      DARABONBA_PTR_FROM_JSON(to, to_);
    };
    TravelokaHotelOperationV2ShrinkRequest() = default ;
    TravelokaHotelOperationV2ShrinkRequest(const TravelokaHotelOperationV2ShrinkRequest &) = default ;
    TravelokaHotelOperationV2ShrinkRequest(TravelokaHotelOperationV2ShrinkRequest &&) = default ;
    TravelokaHotelOperationV2ShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaHotelOperationV2ShrinkRequest() = default ;
    TravelokaHotelOperationV2ShrinkRequest& operator=(const TravelokaHotelOperationV2ShrinkRequest &) = default ;
    TravelokaHotelOperationV2ShrinkRequest& operator=(TravelokaHotelOperationV2ShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->countryISOsShrink_ == nullptr
        && this->fieldsShrink_ == nullptr && this->from_ == nullptr && this->lastUpdateTime_ == nullptr && this->locale_ == nullptr && this->providerHotelIdsShrink_ == nullptr
        && this->to_ == nullptr; };
    // countryISOsShrink Field Functions 
    bool hasCountryISOsShrink() const { return this->countryISOsShrink_ != nullptr;};
    void deleteCountryISOsShrink() { this->countryISOsShrink_ = nullptr;};
    inline string getCountryISOsShrink() const { DARABONBA_PTR_GET_DEFAULT(countryISOsShrink_, "") };
    inline TravelokaHotelOperationV2ShrinkRequest& setCountryISOsShrink(string countryISOsShrink) { DARABONBA_PTR_SET_VALUE(countryISOsShrink_, countryISOsShrink) };


    // fieldsShrink Field Functions 
    bool hasFieldsShrink() const { return this->fieldsShrink_ != nullptr;};
    void deleteFieldsShrink() { this->fieldsShrink_ = nullptr;};
    inline string getFieldsShrink() const { DARABONBA_PTR_GET_DEFAULT(fieldsShrink_, "") };
    inline TravelokaHotelOperationV2ShrinkRequest& setFieldsShrink(string fieldsShrink) { DARABONBA_PTR_SET_VALUE(fieldsShrink_, fieldsShrink) };


    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline TravelokaHotelOperationV2ShrinkRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // lastUpdateTime Field Functions 
    bool hasLastUpdateTime() const { return this->lastUpdateTime_ != nullptr;};
    void deleteLastUpdateTime() { this->lastUpdateTime_ = nullptr;};
    inline string getLastUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(lastUpdateTime_, "") };
    inline TravelokaHotelOperationV2ShrinkRequest& setLastUpdateTime(string lastUpdateTime) { DARABONBA_PTR_SET_VALUE(lastUpdateTime_, lastUpdateTime) };


    // locale Field Functions 
    bool hasLocale() const { return this->locale_ != nullptr;};
    void deleteLocale() { this->locale_ = nullptr;};
    inline string getLocale() const { DARABONBA_PTR_GET_DEFAULT(locale_, "") };
    inline TravelokaHotelOperationV2ShrinkRequest& setLocale(string locale) { DARABONBA_PTR_SET_VALUE(locale_, locale) };


    // providerHotelIdsShrink Field Functions 
    bool hasProviderHotelIdsShrink() const { return this->providerHotelIdsShrink_ != nullptr;};
    void deleteProviderHotelIdsShrink() { this->providerHotelIdsShrink_ = nullptr;};
    inline string getProviderHotelIdsShrink() const { DARABONBA_PTR_GET_DEFAULT(providerHotelIdsShrink_, "") };
    inline TravelokaHotelOperationV2ShrinkRequest& setProviderHotelIdsShrink(string providerHotelIdsShrink) { DARABONBA_PTR_SET_VALUE(providerHotelIdsShrink_, providerHotelIdsShrink) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline string getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, "") };
    inline TravelokaHotelOperationV2ShrinkRequest& setTo(string to) { DARABONBA_PTR_SET_VALUE(to_, to) };


  protected:
    shared_ptr<string> countryISOsShrink_ {};
    shared_ptr<string> fieldsShrink_ {};
    shared_ptr<string> from_ {};
    shared_ptr<string> lastUpdateTime_ {};
    shared_ptr<string> locale_ {};
    shared_ptr<string> providerHotelIdsShrink_ {};
    shared_ptr<string> to_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
