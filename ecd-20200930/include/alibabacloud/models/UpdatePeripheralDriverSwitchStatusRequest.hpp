// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPERIPHERALDRIVERSWITCHSTATUSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPERIPHERALDRIVERSWITCHSTATUSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class UpdatePeripheralDriverSwitchStatusRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdatePeripheralDriverSwitchStatusRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DriverOwnerType, driverOwnerType_);
      DARABONBA_PTR_TO_JSON(Status, status_);
    };
    friend void from_json(const Darabonba::Json& j, UpdatePeripheralDriverSwitchStatusRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DriverOwnerType, driverOwnerType_);
      DARABONBA_PTR_FROM_JSON(Status, status_);
    };
    UpdatePeripheralDriverSwitchStatusRequest() = default ;
    UpdatePeripheralDriverSwitchStatusRequest(const UpdatePeripheralDriverSwitchStatusRequest &) = default ;
    UpdatePeripheralDriverSwitchStatusRequest(UpdatePeripheralDriverSwitchStatusRequest &&) = default ;
    UpdatePeripheralDriverSwitchStatusRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdatePeripheralDriverSwitchStatusRequest() = default ;
    UpdatePeripheralDriverSwitchStatusRequest& operator=(const UpdatePeripheralDriverSwitchStatusRequest &) = default ;
    UpdatePeripheralDriverSwitchStatusRequest& operator=(UpdatePeripheralDriverSwitchStatusRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->driverOwnerType_ == nullptr
        && this->status_ == nullptr; };
    // driverOwnerType Field Functions 
    bool hasDriverOwnerType() const { return this->driverOwnerType_ != nullptr;};
    void deleteDriverOwnerType() { this->driverOwnerType_ = nullptr;};
    inline string getDriverOwnerType() const { DARABONBA_PTR_GET_DEFAULT(driverOwnerType_, "") };
    inline UpdatePeripheralDriverSwitchStatusRequest& setDriverOwnerType(string driverOwnerType) { DARABONBA_PTR_SET_VALUE(driverOwnerType_, driverOwnerType) };


    // status Field Functions 
    bool hasStatus() const { return this->status_ != nullptr;};
    void deleteStatus() { this->status_ = nullptr;};
    inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
    inline UpdatePeripheralDriverSwitchStatusRequest& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


  protected:
    // The driver ownership type for which to set the peripheral driver enabling status.
    // 
    // This parameter is required.
    shared_ptr<string> driverOwnerType_ {};
    // The enabling status of the peripheral driver. Valid values:
    // - ENABLED: Enabled.
    // - DISABLED: Disabled.
    // 
    // This parameter is required.
    shared_ptr<string> status_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
