// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ACTIVECONTACTCHANNELREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ACTIVECONTACTCHANNELREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class ActiveContactChannelRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ActiveContactChannelRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ActiveCode, activeCode_);
      DARABONBA_PTR_TO_JSON(Channel, channel_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ActiveContactChannelRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ActiveCode, activeCode_);
      DARABONBA_PTR_FROM_JSON(Channel, channel_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ActiveContactChannelRequest() = default ;
    ActiveContactChannelRequest(const ActiveContactChannelRequest &) = default ;
    ActiveContactChannelRequest(ActiveContactChannelRequest &&) = default ;
    ActiveContactChannelRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ActiveContactChannelRequest() = default ;
    ActiveContactChannelRequest& operator=(const ActiveContactChannelRequest &) = default ;
    ActiveContactChannelRequest& operator=(ActiveContactChannelRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->activeCode_ == nullptr
        && this->channel_ == nullptr && this->regionId_ == nullptr; };
    // activeCode Field Functions 
    bool hasActiveCode() const { return this->activeCode_ != nullptr;};
    void deleteActiveCode() { this->activeCode_ = nullptr;};
    inline string getActiveCode() const { DARABONBA_PTR_GET_DEFAULT(activeCode_, "") };
    inline ActiveContactChannelRequest& setActiveCode(string activeCode) { DARABONBA_PTR_SET_VALUE(activeCode_, activeCode) };


    // channel Field Functions 
    bool hasChannel() const { return this->channel_ != nullptr;};
    void deleteChannel() { this->channel_ = nullptr;};
    inline string getChannel() const { DARABONBA_PTR_GET_DEFAULT(channel_, "") };
    inline ActiveContactChannelRequest& setChannel(string channel) { DARABONBA_PTR_SET_VALUE(channel_, channel) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ActiveContactChannelRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The verification code used to activate the alert notification method.
    // 
    // This parameter is required.
    shared_ptr<string> activeCode_ {};
    // The site identifier included in the activation link. `OFFICIAL` indicates the Chinese site, `SIN` indicates the Singapore site, and `JP` indicates the Japan site.
    // 
    // This parameter is required.
    shared_ptr<string> channel_ {};
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
