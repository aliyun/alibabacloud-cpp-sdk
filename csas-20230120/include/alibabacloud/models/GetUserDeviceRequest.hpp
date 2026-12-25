// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETUSERDEVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETUSERDEVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Csas20230120
{
namespace Models
{
  class GetUserDeviceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetUserDeviceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DeviceTag, deviceTag_);
    };
    friend void from_json(const Darabonba::Json& j, GetUserDeviceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DeviceTag, deviceTag_);
    };
    GetUserDeviceRequest() = default ;
    GetUserDeviceRequest(const GetUserDeviceRequest &) = default ;
    GetUserDeviceRequest(GetUserDeviceRequest &&) = default ;
    GetUserDeviceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetUserDeviceRequest() = default ;
    GetUserDeviceRequest& operator=(const GetUserDeviceRequest &) = default ;
    GetUserDeviceRequest& operator=(GetUserDeviceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deviceTag_ == nullptr; };
    // deviceTag Field Functions 
    bool hasDeviceTag() const { return this->deviceTag_ != nullptr;};
    void deleteDeviceTag() { this->deviceTag_ = nullptr;};
    inline string getDeviceTag() const { DARABONBA_PTR_GET_DEFAULT(deviceTag_, "") };
    inline GetUserDeviceRequest& setDeviceTag(string deviceTag) { DARABONBA_PTR_SET_VALUE(deviceTag_, deviceTag) };


  protected:
    // The ID of the terminal device. Valid values:
    // - [GetUserDevice](~~GetUserDevice~~): Queries the details of a user terminal device.
    // - [ListUserDevices](~~ListUserDevices~~): Queries user terminal devices in batches.
    // 
    // This parameter is required.
    shared_ptr<string> deviceTag_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Csas20230120
#endif
