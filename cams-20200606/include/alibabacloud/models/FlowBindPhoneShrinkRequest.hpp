// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FLOWBINDPHONESHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FLOWBINDPHONESHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cams20200606
{
namespace Models
{
  class FlowBindPhoneShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FlowBindPhoneShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ChannelCode, channelCode_);
      DARABONBA_PTR_TO_JSON(ChannelType, channelType_);
      DARABONBA_PTR_TO_JSON(FlowCode, flowCode_);
      DARABONBA_PTR_TO_JSON(FlowVersion, flowVersion_);
      DARABONBA_PTR_TO_JSON(MultiWabaPhoneNumbers, multiWabaPhoneNumbersShrink_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PhoneNumbers, phoneNumbersShrink_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(WabaId, wabaId_);
    };
    friend void from_json(const Darabonba::Json& j, FlowBindPhoneShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ChannelCode, channelCode_);
      DARABONBA_PTR_FROM_JSON(ChannelType, channelType_);
      DARABONBA_PTR_FROM_JSON(FlowCode, flowCode_);
      DARABONBA_PTR_FROM_JSON(FlowVersion, flowVersion_);
      DARABONBA_PTR_FROM_JSON(MultiWabaPhoneNumbers, multiWabaPhoneNumbersShrink_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PhoneNumbers, phoneNumbersShrink_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(WabaId, wabaId_);
    };
    FlowBindPhoneShrinkRequest() = default ;
    FlowBindPhoneShrinkRequest(const FlowBindPhoneShrinkRequest &) = default ;
    FlowBindPhoneShrinkRequest(FlowBindPhoneShrinkRequest &&) = default ;
    FlowBindPhoneShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FlowBindPhoneShrinkRequest() = default ;
    FlowBindPhoneShrinkRequest& operator=(const FlowBindPhoneShrinkRequest &) = default ;
    FlowBindPhoneShrinkRequest& operator=(FlowBindPhoneShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->channelCode_ == nullptr
        && this->channelType_ == nullptr && this->flowCode_ == nullptr && this->flowVersion_ == nullptr && this->multiWabaPhoneNumbersShrink_ == nullptr && this->ownerId_ == nullptr
        && this->phoneNumbersShrink_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->wabaId_ == nullptr; };
    // channelCode Field Functions 
    bool hasChannelCode() const { return this->channelCode_ != nullptr;};
    void deleteChannelCode() { this->channelCode_ = nullptr;};
    inline string getChannelCode() const { DARABONBA_PTR_GET_DEFAULT(channelCode_, "") };
    inline FlowBindPhoneShrinkRequest& setChannelCode(string channelCode) { DARABONBA_PTR_SET_VALUE(channelCode_, channelCode) };


    // channelType Field Functions 
    bool hasChannelType() const { return this->channelType_ != nullptr;};
    void deleteChannelType() { this->channelType_ = nullptr;};
    inline string getChannelType() const { DARABONBA_PTR_GET_DEFAULT(channelType_, "") };
    inline FlowBindPhoneShrinkRequest& setChannelType(string channelType) { DARABONBA_PTR_SET_VALUE(channelType_, channelType) };


    // flowCode Field Functions 
    bool hasFlowCode() const { return this->flowCode_ != nullptr;};
    void deleteFlowCode() { this->flowCode_ = nullptr;};
    inline string getFlowCode() const { DARABONBA_PTR_GET_DEFAULT(flowCode_, "") };
    inline FlowBindPhoneShrinkRequest& setFlowCode(string flowCode) { DARABONBA_PTR_SET_VALUE(flowCode_, flowCode) };


    // flowVersion Field Functions 
    bool hasFlowVersion() const { return this->flowVersion_ != nullptr;};
    void deleteFlowVersion() { this->flowVersion_ = nullptr;};
    inline string getFlowVersion() const { DARABONBA_PTR_GET_DEFAULT(flowVersion_, "") };
    inline FlowBindPhoneShrinkRequest& setFlowVersion(string flowVersion) { DARABONBA_PTR_SET_VALUE(flowVersion_, flowVersion) };


    // multiWabaPhoneNumbersShrink Field Functions 
    bool hasMultiWabaPhoneNumbersShrink() const { return this->multiWabaPhoneNumbersShrink_ != nullptr;};
    void deleteMultiWabaPhoneNumbersShrink() { this->multiWabaPhoneNumbersShrink_ = nullptr;};
    inline string getMultiWabaPhoneNumbersShrink() const { DARABONBA_PTR_GET_DEFAULT(multiWabaPhoneNumbersShrink_, "") };
    inline FlowBindPhoneShrinkRequest& setMultiWabaPhoneNumbersShrink(string multiWabaPhoneNumbersShrink) { DARABONBA_PTR_SET_VALUE(multiWabaPhoneNumbersShrink_, multiWabaPhoneNumbersShrink) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline FlowBindPhoneShrinkRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // phoneNumbersShrink Field Functions 
    bool hasPhoneNumbersShrink() const { return this->phoneNumbersShrink_ != nullptr;};
    void deletePhoneNumbersShrink() { this->phoneNumbersShrink_ = nullptr;};
    inline string getPhoneNumbersShrink() const { DARABONBA_PTR_GET_DEFAULT(phoneNumbersShrink_, "") };
    inline FlowBindPhoneShrinkRequest& setPhoneNumbersShrink(string phoneNumbersShrink) { DARABONBA_PTR_SET_VALUE(phoneNumbersShrink_, phoneNumbersShrink) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline FlowBindPhoneShrinkRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline FlowBindPhoneShrinkRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // wabaId Field Functions 
    bool hasWabaId() const { return this->wabaId_ != nullptr;};
    void deleteWabaId() { this->wabaId_ = nullptr;};
    inline string getWabaId() const { DARABONBA_PTR_GET_DEFAULT(wabaId_, "") };
    inline FlowBindPhoneShrinkRequest& setWabaId(string wabaId) { DARABONBA_PTR_SET_VALUE(wabaId_, wabaId) };


  protected:
    // The message channel code, which is the channel ID. You can view the channel ID on the [Channel Management](https://chatapp.console.aliyun.com/ChannelsManagement) page.
    shared_ptr<string> channelCode_ {};
    // The message channel type. Valid values:
    // - INSTAGRAM
    // - WHATSAPP
    // - MESSENGER
    // 
    // <props="intl">- VIBER
    // 
    // This parameter is required.
    shared_ptr<string> channelType_ {};
    // The flow code. You can view the flow code in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder).
    // 
    // This parameter is required.
    shared_ptr<string> flowCode_ {};
    // The flow version. To view the flow version, click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas page.
    shared_ptr<string> flowVersion_ {};
    // The multi-WABA binding.
    shared_ptr<string> multiWabaPhoneNumbersShrink_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The list of phone numbers, Page IDs, or account IDs<props="intl">, or service IDs under the channel instance.
    shared_ptr<string> phoneNumbersShrink_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The WABA account ID, Page ID, or account ID<props="intl">, or service ID.
    // 
    // - If the ChannelType parameter is set to WHATSAPP, specify the WABA account ID. You can view the WABA account ID by choosing [**Channel Management**](https://chatapp.console.aliyun.com/ChannelsManagement) > **Management** > **WABA Management**.
    // 
    // - If the ChannelType parameter is not set to WHATSAPP, specify the Page ID for MESSENGER, the account ID for INSTAGRAM<props="intl">, or the service ID for VIBER.
    shared_ptr<string> wabaId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cams20200606
#endif
