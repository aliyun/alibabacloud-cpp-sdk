// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_FLOWBINDPHONEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_FLOWBINDPHONEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cams20200606
{
namespace Models
{
  class FlowBindPhoneRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const FlowBindPhoneRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ChannelCode, channelCode_);
      DARABONBA_PTR_TO_JSON(ChannelType, channelType_);
      DARABONBA_PTR_TO_JSON(FlowCode, flowCode_);
      DARABONBA_PTR_TO_JSON(FlowVersion, flowVersion_);
      DARABONBA_PTR_TO_JSON(MultiWabaPhoneNumbers, multiWabaPhoneNumbers_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PhoneNumbers, phoneNumbers_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(WabaId, wabaId_);
    };
    friend void from_json(const Darabonba::Json& j, FlowBindPhoneRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ChannelCode, channelCode_);
      DARABONBA_PTR_FROM_JSON(ChannelType, channelType_);
      DARABONBA_PTR_FROM_JSON(FlowCode, flowCode_);
      DARABONBA_PTR_FROM_JSON(FlowVersion, flowVersion_);
      DARABONBA_PTR_FROM_JSON(MultiWabaPhoneNumbers, multiWabaPhoneNumbers_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PhoneNumbers, phoneNumbers_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(WabaId, wabaId_);
    };
    FlowBindPhoneRequest() = default ;
    FlowBindPhoneRequest(const FlowBindPhoneRequest &) = default ;
    FlowBindPhoneRequest(FlowBindPhoneRequest &&) = default ;
    FlowBindPhoneRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~FlowBindPhoneRequest() = default ;
    FlowBindPhoneRequest& operator=(const FlowBindPhoneRequest &) = default ;
    FlowBindPhoneRequest& operator=(FlowBindPhoneRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class MultiWabaPhoneNumbers : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const MultiWabaPhoneNumbers& obj) { 
        DARABONBA_PTR_TO_JSON(ChannelCode, channelCode_);
        DARABONBA_PTR_TO_JSON(PhoneNumbers, phoneNumbers_);
        DARABONBA_PTR_TO_JSON(WabaId, wabaId_);
      };
      friend void from_json(const Darabonba::Json& j, MultiWabaPhoneNumbers& obj) { 
        DARABONBA_PTR_FROM_JSON(ChannelCode, channelCode_);
        DARABONBA_PTR_FROM_JSON(PhoneNumbers, phoneNumbers_);
        DARABONBA_PTR_FROM_JSON(WabaId, wabaId_);
      };
      MultiWabaPhoneNumbers() = default ;
      MultiWabaPhoneNumbers(const MultiWabaPhoneNumbers &) = default ;
      MultiWabaPhoneNumbers(MultiWabaPhoneNumbers &&) = default ;
      MultiWabaPhoneNumbers(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~MultiWabaPhoneNumbers() = default ;
      MultiWabaPhoneNumbers& operator=(const MultiWabaPhoneNumbers &) = default ;
      MultiWabaPhoneNumbers& operator=(MultiWabaPhoneNumbers &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->channelCode_ == nullptr
        && this->phoneNumbers_ == nullptr && this->wabaId_ == nullptr; };
      // channelCode Field Functions 
      bool hasChannelCode() const { return this->channelCode_ != nullptr;};
      void deleteChannelCode() { this->channelCode_ = nullptr;};
      inline string getChannelCode() const { DARABONBA_PTR_GET_DEFAULT(channelCode_, "") };
      inline MultiWabaPhoneNumbers& setChannelCode(string channelCode) { DARABONBA_PTR_SET_VALUE(channelCode_, channelCode) };


      // phoneNumbers Field Functions 
      bool hasPhoneNumbers() const { return this->phoneNumbers_ != nullptr;};
      void deletePhoneNumbers() { this->phoneNumbers_ = nullptr;};
      inline const vector<string> & getPhoneNumbers() const { DARABONBA_PTR_GET_CONST(phoneNumbers_, vector<string>) };
      inline vector<string> getPhoneNumbers() { DARABONBA_PTR_GET(phoneNumbers_, vector<string>) };
      inline MultiWabaPhoneNumbers& setPhoneNumbers(const vector<string> & phoneNumbers) { DARABONBA_PTR_SET_VALUE(phoneNumbers_, phoneNumbers) };
      inline MultiWabaPhoneNumbers& setPhoneNumbers(vector<string> && phoneNumbers) { DARABONBA_PTR_SET_RVALUE(phoneNumbers_, phoneNumbers) };


      // wabaId Field Functions 
      bool hasWabaId() const { return this->wabaId_ != nullptr;};
      void deleteWabaId() { this->wabaId_ = nullptr;};
      inline string getWabaId() const { DARABONBA_PTR_GET_DEFAULT(wabaId_, "") };
      inline MultiWabaPhoneNumbers& setWabaId(string wabaId) { DARABONBA_PTR_SET_VALUE(wabaId_, wabaId) };


    protected:
      // The channel code.
      shared_ptr<string> channelCode_ {};
      // The phone number list.
      shared_ptr<vector<string>> phoneNumbers_ {};
      // wabaId
      shared_ptr<string> wabaId_ {};
    };

    virtual bool empty() const override { return this->channelCode_ == nullptr
        && this->channelType_ == nullptr && this->flowCode_ == nullptr && this->flowVersion_ == nullptr && this->multiWabaPhoneNumbers_ == nullptr && this->ownerId_ == nullptr
        && this->phoneNumbers_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->wabaId_ == nullptr; };
    // channelCode Field Functions 
    bool hasChannelCode() const { return this->channelCode_ != nullptr;};
    void deleteChannelCode() { this->channelCode_ = nullptr;};
    inline string getChannelCode() const { DARABONBA_PTR_GET_DEFAULT(channelCode_, "") };
    inline FlowBindPhoneRequest& setChannelCode(string channelCode) { DARABONBA_PTR_SET_VALUE(channelCode_, channelCode) };


    // channelType Field Functions 
    bool hasChannelType() const { return this->channelType_ != nullptr;};
    void deleteChannelType() { this->channelType_ = nullptr;};
    inline string getChannelType() const { DARABONBA_PTR_GET_DEFAULT(channelType_, "") };
    inline FlowBindPhoneRequest& setChannelType(string channelType) { DARABONBA_PTR_SET_VALUE(channelType_, channelType) };


    // flowCode Field Functions 
    bool hasFlowCode() const { return this->flowCode_ != nullptr;};
    void deleteFlowCode() { this->flowCode_ = nullptr;};
    inline string getFlowCode() const { DARABONBA_PTR_GET_DEFAULT(flowCode_, "") };
    inline FlowBindPhoneRequest& setFlowCode(string flowCode) { DARABONBA_PTR_SET_VALUE(flowCode_, flowCode) };


    // flowVersion Field Functions 
    bool hasFlowVersion() const { return this->flowVersion_ != nullptr;};
    void deleteFlowVersion() { this->flowVersion_ = nullptr;};
    inline string getFlowVersion() const { DARABONBA_PTR_GET_DEFAULT(flowVersion_, "") };
    inline FlowBindPhoneRequest& setFlowVersion(string flowVersion) { DARABONBA_PTR_SET_VALUE(flowVersion_, flowVersion) };


    // multiWabaPhoneNumbers Field Functions 
    bool hasMultiWabaPhoneNumbers() const { return this->multiWabaPhoneNumbers_ != nullptr;};
    void deleteMultiWabaPhoneNumbers() { this->multiWabaPhoneNumbers_ = nullptr;};
    inline const vector<FlowBindPhoneRequest::MultiWabaPhoneNumbers> & getMultiWabaPhoneNumbers() const { DARABONBA_PTR_GET_CONST(multiWabaPhoneNumbers_, vector<FlowBindPhoneRequest::MultiWabaPhoneNumbers>) };
    inline vector<FlowBindPhoneRequest::MultiWabaPhoneNumbers> getMultiWabaPhoneNumbers() { DARABONBA_PTR_GET(multiWabaPhoneNumbers_, vector<FlowBindPhoneRequest::MultiWabaPhoneNumbers>) };
    inline FlowBindPhoneRequest& setMultiWabaPhoneNumbers(const vector<FlowBindPhoneRequest::MultiWabaPhoneNumbers> & multiWabaPhoneNumbers) { DARABONBA_PTR_SET_VALUE(multiWabaPhoneNumbers_, multiWabaPhoneNumbers) };
    inline FlowBindPhoneRequest& setMultiWabaPhoneNumbers(vector<FlowBindPhoneRequest::MultiWabaPhoneNumbers> && multiWabaPhoneNumbers) { DARABONBA_PTR_SET_RVALUE(multiWabaPhoneNumbers_, multiWabaPhoneNumbers) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline FlowBindPhoneRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // phoneNumbers Field Functions 
    bool hasPhoneNumbers() const { return this->phoneNumbers_ != nullptr;};
    void deletePhoneNumbers() { this->phoneNumbers_ = nullptr;};
    inline const vector<string> & getPhoneNumbers() const { DARABONBA_PTR_GET_CONST(phoneNumbers_, vector<string>) };
    inline vector<string> getPhoneNumbers() { DARABONBA_PTR_GET(phoneNumbers_, vector<string>) };
    inline FlowBindPhoneRequest& setPhoneNumbers(const vector<string> & phoneNumbers) { DARABONBA_PTR_SET_VALUE(phoneNumbers_, phoneNumbers) };
    inline FlowBindPhoneRequest& setPhoneNumbers(vector<string> && phoneNumbers) { DARABONBA_PTR_SET_RVALUE(phoneNumbers_, phoneNumbers) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline FlowBindPhoneRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline FlowBindPhoneRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // wabaId Field Functions 
    bool hasWabaId() const { return this->wabaId_ != nullptr;};
    void deleteWabaId() { this->wabaId_ = nullptr;};
    inline string getWabaId() const { DARABONBA_PTR_GET_DEFAULT(wabaId_, "") };
    inline FlowBindPhoneRequest& setWabaId(string wabaId) { DARABONBA_PTR_SET_VALUE(wabaId_, wabaId) };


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
    shared_ptr<vector<FlowBindPhoneRequest::MultiWabaPhoneNumbers>> multiWabaPhoneNumbers_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The list of phone numbers, Page IDs, or account IDs<props="intl">, or service IDs under the channel instance.
    shared_ptr<vector<string>> phoneNumbers_ {};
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
