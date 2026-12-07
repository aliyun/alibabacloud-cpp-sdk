// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UNBINDSDNDEVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UNBINDSDNDEVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
namespace Models
{
  class UnbindSdnDeviceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UnbindSdnDeviceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Uuid, uuid_);
    };
    friend void from_json(const Darabonba::Json& j, UnbindSdnDeviceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
    };
    UnbindSdnDeviceRequest() = default ;
    UnbindSdnDeviceRequest(const UnbindSdnDeviceRequest &) = default ;
    UnbindSdnDeviceRequest(UnbindSdnDeviceRequest &&) = default ;
    UnbindSdnDeviceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UnbindSdnDeviceRequest() = default ;
    UnbindSdnDeviceRequest& operator=(const UnbindSdnDeviceRequest &) = default ;
    UnbindSdnDeviceRequest& operator=(UnbindSdnDeviceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->uuid_ == nullptr; };
    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline UnbindSdnDeviceRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


  protected:
    // The device identifier.
    shared_ptr<string> uuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
