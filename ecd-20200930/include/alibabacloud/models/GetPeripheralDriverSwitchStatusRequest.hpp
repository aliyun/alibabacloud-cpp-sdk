// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETPERIPHERALDRIVERSWITCHSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETPERIPHERALDRIVERSWITCHSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class GetPeripheralDriverSwitchStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetPeripheralDriverSwitchStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DriverOwnerType, driverOwnerType_);
    };
    friend void from_json(const Darabonba::Json& j, GetPeripheralDriverSwitchStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DriverOwnerType, driverOwnerType_);
    };
    GetPeripheralDriverSwitchStatusRequest() = default ;
    GetPeripheralDriverSwitchStatusRequest(const GetPeripheralDriverSwitchStatusRequest &) = default ;
    GetPeripheralDriverSwitchStatusRequest(GetPeripheralDriverSwitchStatusRequest &&) = default ;
    GetPeripheralDriverSwitchStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetPeripheralDriverSwitchStatusRequest() = default ;
    GetPeripheralDriverSwitchStatusRequest& operator=(const GetPeripheralDriverSwitchStatusRequest &) = default ;
    GetPeripheralDriverSwitchStatusRequest& operator=(GetPeripheralDriverSwitchStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->driverOwnerType_ == nullptr; };
    // driverOwnerType Field Functions 
    bool hasDriverOwnerType() const { return this->driverOwnerType_ != nullptr;};
    void deleteDriverOwnerType() { this->driverOwnerType_ = nullptr;};
    inline string getDriverOwnerType() const { DARABONBA_PTR_GET_DEFAULT(driverOwnerType_, "") };
    inline GetPeripheralDriverSwitchStatusRequest& setDriverOwnerType(string driverOwnerType) { DARABONBA_PTR_SET_VALUE(driverOwnerType_, driverOwnerType) };


  protected:
    // The ownership type of the peripheral driver to query.
    // 
    // This parameter is required.
    shared_ptr<string> driverOwnerType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
