// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SETLOCATIONINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SETLOCATIONINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class SetLocationInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SetLocationInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(LocationInfo, locationInfo_);
      DARABONBA_PTR_TO_JSON(SerialNumber, serialNumber_);
    };
    friend void from_json(const Darabonba::Json& j, SetLocationInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(LocationInfo, locationInfo_);
      DARABONBA_PTR_FROM_JSON(SerialNumber, serialNumber_);
    };
    SetLocationInfoRequest() = default ;
    SetLocationInfoRequest(const SetLocationInfoRequest &) = default ;
    SetLocationInfoRequest(SetLocationInfoRequest &&) = default ;
    SetLocationInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SetLocationInfoRequest() = default ;
    SetLocationInfoRequest& operator=(const SetLocationInfoRequest &) = default ;
    SetLocationInfoRequest& operator=(SetLocationInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->locationInfo_ == nullptr
        && this->serialNumber_ == nullptr; };
    // locationInfo Field Functions 
    bool hasLocationInfo() const { return this->locationInfo_ != nullptr;};
    void deleteLocationInfo() { this->locationInfo_ = nullptr;};
    inline string getLocationInfo() const { DARABONBA_PTR_GET_DEFAULT(locationInfo_, "") };
    inline SetLocationInfoRequest& setLocationInfo(string locationInfo) { DARABONBA_PTR_SET_VALUE(locationInfo_, locationInfo) };


    // serialNumber Field Functions 
    bool hasSerialNumber() const { return this->serialNumber_ != nullptr;};
    void deleteSerialNumber() { this->serialNumber_ = nullptr;};
    inline string getSerialNumber() const { DARABONBA_PTR_GET_DEFAULT(serialNumber_, "") };
    inline SetLocationInfoRequest& setSerialNumber(string serialNumber) { DARABONBA_PTR_SET_VALUE(serialNumber_, serialNumber) };


  protected:
    // The location remark set for the terminal.
    shared_ptr<string> locationInfo_ {};
    // The serial number of the hardware terminal for which to set the location remark.
    shared_ptr<string> serialNumber_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
