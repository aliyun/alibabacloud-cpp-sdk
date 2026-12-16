// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEPLAYINGLISTSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEPLAYINGLISTSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AliGenieoauth2_1_0
{
namespace Models
{
  class CreatePlayingListShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreatePlayingListShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DeviceInfo, deviceInfoShrink_);
      DARABONBA_PTR_TO_JSON(OpenCreatePlayingListRequest, openCreatePlayingListRequestShrink_);
    };
    friend void from_json(const Darabonba::Json& j, CreatePlayingListShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DeviceInfo, deviceInfoShrink_);
      DARABONBA_PTR_FROM_JSON(OpenCreatePlayingListRequest, openCreatePlayingListRequestShrink_);
    };
    CreatePlayingListShrinkRequest() = default ;
    CreatePlayingListShrinkRequest(const CreatePlayingListShrinkRequest &) = default ;
    CreatePlayingListShrinkRequest(CreatePlayingListShrinkRequest &&) = default ;
    CreatePlayingListShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreatePlayingListShrinkRequest() = default ;
    CreatePlayingListShrinkRequest& operator=(const CreatePlayingListShrinkRequest &) = default ;
    CreatePlayingListShrinkRequest& operator=(CreatePlayingListShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->deviceInfoShrink_ == nullptr
        && this->openCreatePlayingListRequestShrink_ == nullptr; };
    // deviceInfoShrink Field Functions 
    bool hasDeviceInfoShrink() const { return this->deviceInfoShrink_ != nullptr;};
    void deleteDeviceInfoShrink() { this->deviceInfoShrink_ = nullptr;};
    inline string getDeviceInfoShrink() const { DARABONBA_PTR_GET_DEFAULT(deviceInfoShrink_, "") };
    inline CreatePlayingListShrinkRequest& setDeviceInfoShrink(string deviceInfoShrink) { DARABONBA_PTR_SET_VALUE(deviceInfoShrink_, deviceInfoShrink) };


    // openCreatePlayingListRequestShrink Field Functions 
    bool hasOpenCreatePlayingListRequestShrink() const { return this->openCreatePlayingListRequestShrink_ != nullptr;};
    void deleteOpenCreatePlayingListRequestShrink() { this->openCreatePlayingListRequestShrink_ = nullptr;};
    inline string getOpenCreatePlayingListRequestShrink() const { DARABONBA_PTR_GET_DEFAULT(openCreatePlayingListRequestShrink_, "") };
    inline CreatePlayingListShrinkRequest& setOpenCreatePlayingListRequestShrink(string openCreatePlayingListRequestShrink) { DARABONBA_PTR_SET_VALUE(openCreatePlayingListRequestShrink_, openCreatePlayingListRequestShrink) };


  protected:
    // Device identification information
    // 
    // This parameter is required.
    shared_ptr<string> deviceInfoShrink_ {};
    // Business parameters
    // 
    // This parameter is required.
    shared_ptr<string> openCreatePlayingListRequestShrink_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AliGenieoauth2_1_0
#endif
