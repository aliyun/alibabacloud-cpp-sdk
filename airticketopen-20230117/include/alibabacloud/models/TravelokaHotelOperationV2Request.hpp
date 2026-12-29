// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRAVELOKAHOTELOPERATIONV2REQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRAVELOKAHOTELOPERATIONV2REQUEST_HPP_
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
  class TravelokaHotelOperationV2Request : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TravelokaHotelOperationV2Request& obj) { 
      DARABONBA_PTR_TO_JSON(countryISOs, countryISOs_);
      DARABONBA_PTR_TO_JSON(fields, fields_);
      DARABONBA_PTR_TO_JSON(from, from_);
      DARABONBA_PTR_TO_JSON(lastUpdateTime, lastUpdateTime_);
      DARABONBA_PTR_TO_JSON(locale, locale_);
      DARABONBA_PTR_TO_JSON(providerHotelIds, providerHotelIds_);
      DARABONBA_PTR_TO_JSON(to, to_);
    };
    friend void from_json(const Darabonba::Json& j, TravelokaHotelOperationV2Request& obj) { 
      DARABONBA_PTR_FROM_JSON(countryISOs, countryISOs_);
      DARABONBA_PTR_FROM_JSON(fields, fields_);
      DARABONBA_PTR_FROM_JSON(from, from_);
      DARABONBA_PTR_FROM_JSON(lastUpdateTime, lastUpdateTime_);
      DARABONBA_PTR_FROM_JSON(locale, locale_);
      DARABONBA_PTR_FROM_JSON(providerHotelIds, providerHotelIds_);
      DARABONBA_PTR_FROM_JSON(to, to_);
    };
    TravelokaHotelOperationV2Request() = default ;
    TravelokaHotelOperationV2Request(const TravelokaHotelOperationV2Request &) = default ;
    TravelokaHotelOperationV2Request(TravelokaHotelOperationV2Request &&) = default ;
    TravelokaHotelOperationV2Request(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TravelokaHotelOperationV2Request() = default ;
    TravelokaHotelOperationV2Request& operator=(const TravelokaHotelOperationV2Request &) = default ;
    TravelokaHotelOperationV2Request& operator=(TravelokaHotelOperationV2Request &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->countryISOs_ == nullptr
        && this->fields_ == nullptr && this->from_ == nullptr && this->lastUpdateTime_ == nullptr && this->locale_ == nullptr && this->providerHotelIds_ == nullptr
        && this->to_ == nullptr; };
    // countryISOs Field Functions 
    bool hasCountryISOs() const { return this->countryISOs_ != nullptr;};
    void deleteCountryISOs() { this->countryISOs_ = nullptr;};
    inline const vector<string> & getCountryISOs() const { DARABONBA_PTR_GET_CONST(countryISOs_, vector<string>) };
    inline vector<string> getCountryISOs() { DARABONBA_PTR_GET(countryISOs_, vector<string>) };
    inline TravelokaHotelOperationV2Request& setCountryISOs(const vector<string> & countryISOs) { DARABONBA_PTR_SET_VALUE(countryISOs_, countryISOs) };
    inline TravelokaHotelOperationV2Request& setCountryISOs(vector<string> && countryISOs) { DARABONBA_PTR_SET_RVALUE(countryISOs_, countryISOs) };


    // fields Field Functions 
    bool hasFields() const { return this->fields_ != nullptr;};
    void deleteFields() { this->fields_ = nullptr;};
    inline const vector<string> & getFields() const { DARABONBA_PTR_GET_CONST(fields_, vector<string>) };
    inline vector<string> getFields() { DARABONBA_PTR_GET(fields_, vector<string>) };
    inline TravelokaHotelOperationV2Request& setFields(const vector<string> & fields) { DARABONBA_PTR_SET_VALUE(fields_, fields) };
    inline TravelokaHotelOperationV2Request& setFields(vector<string> && fields) { DARABONBA_PTR_SET_RVALUE(fields_, fields) };


    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline TravelokaHotelOperationV2Request& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // lastUpdateTime Field Functions 
    bool hasLastUpdateTime() const { return this->lastUpdateTime_ != nullptr;};
    void deleteLastUpdateTime() { this->lastUpdateTime_ = nullptr;};
    inline string getLastUpdateTime() const { DARABONBA_PTR_GET_DEFAULT(lastUpdateTime_, "") };
    inline TravelokaHotelOperationV2Request& setLastUpdateTime(string lastUpdateTime) { DARABONBA_PTR_SET_VALUE(lastUpdateTime_, lastUpdateTime) };


    // locale Field Functions 
    bool hasLocale() const { return this->locale_ != nullptr;};
    void deleteLocale() { this->locale_ = nullptr;};
    inline string getLocale() const { DARABONBA_PTR_GET_DEFAULT(locale_, "") };
    inline TravelokaHotelOperationV2Request& setLocale(string locale) { DARABONBA_PTR_SET_VALUE(locale_, locale) };


    // providerHotelIds Field Functions 
    bool hasProviderHotelIds() const { return this->providerHotelIds_ != nullptr;};
    void deleteProviderHotelIds() { this->providerHotelIds_ = nullptr;};
    inline const vector<string> & getProviderHotelIds() const { DARABONBA_PTR_GET_CONST(providerHotelIds_, vector<string>) };
    inline vector<string> getProviderHotelIds() { DARABONBA_PTR_GET(providerHotelIds_, vector<string>) };
    inline TravelokaHotelOperationV2Request& setProviderHotelIds(const vector<string> & providerHotelIds) { DARABONBA_PTR_SET_VALUE(providerHotelIds_, providerHotelIds) };
    inline TravelokaHotelOperationV2Request& setProviderHotelIds(vector<string> && providerHotelIds) { DARABONBA_PTR_SET_RVALUE(providerHotelIds_, providerHotelIds) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline string getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, "") };
    inline TravelokaHotelOperationV2Request& setTo(string to) { DARABONBA_PTR_SET_VALUE(to_, to) };


  protected:
    shared_ptr<vector<string>> countryISOs_ {};
    shared_ptr<vector<string>> fields_ {};
    shared_ptr<string> from_ {};
    shared_ptr<string> lastUpdateTime_ {};
    shared_ptr<string> locale_ {};
    shared_ptr<vector<string>> providerHotelIds_ {};
    shared_ptr<string> to_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AirticketOpen20230117
#endif
