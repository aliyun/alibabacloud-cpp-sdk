// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TRIGGERCHATFLOWSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TRIGGERCHATFLOWSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cams20200606
{
namespace Models
{
  class TriggerChatFlowShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TriggerChatFlowShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClaimTimeMillis, claimTimeMillis_);
      DARABONBA_PTR_TO_JSON(Data, dataShrink_);
      DARABONBA_PTR_TO_JSON(DiscardTimeMillis, discardTimeMillis_);
      DARABONBA_PTR_TO_JSON(FlowCode, flowCode_);
      DARABONBA_PTR_TO_JSON(OutId, outId_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(Uuid, uuid_);
    };
    friend void from_json(const Darabonba::Json& j, TriggerChatFlowShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClaimTimeMillis, claimTimeMillis_);
      DARABONBA_PTR_FROM_JSON(Data, dataShrink_);
      DARABONBA_PTR_FROM_JSON(DiscardTimeMillis, discardTimeMillis_);
      DARABONBA_PTR_FROM_JSON(FlowCode, flowCode_);
      DARABONBA_PTR_FROM_JSON(OutId, outId_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(Uuid, uuid_);
    };
    TriggerChatFlowShrinkRequest() = default ;
    TriggerChatFlowShrinkRequest(const TriggerChatFlowShrinkRequest &) = default ;
    TriggerChatFlowShrinkRequest(TriggerChatFlowShrinkRequest &&) = default ;
    TriggerChatFlowShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TriggerChatFlowShrinkRequest() = default ;
    TriggerChatFlowShrinkRequest& operator=(const TriggerChatFlowShrinkRequest &) = default ;
    TriggerChatFlowShrinkRequest& operator=(TriggerChatFlowShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->claimTimeMillis_ == nullptr
        && this->dataShrink_ == nullptr && this->discardTimeMillis_ == nullptr && this->flowCode_ == nullptr && this->outId_ == nullptr && this->ownerId_ == nullptr
        && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->uuid_ == nullptr; };
    // claimTimeMillis Field Functions 
    bool hasClaimTimeMillis() const { return this->claimTimeMillis_ != nullptr;};
    void deleteClaimTimeMillis() { this->claimTimeMillis_ = nullptr;};
    inline int64_t getClaimTimeMillis() const { DARABONBA_PTR_GET_DEFAULT(claimTimeMillis_, 0L) };
    inline TriggerChatFlowShrinkRequest& setClaimTimeMillis(int64_t claimTimeMillis) { DARABONBA_PTR_SET_VALUE(claimTimeMillis_, claimTimeMillis) };


    // dataShrink Field Functions 
    bool hasDataShrink() const { return this->dataShrink_ != nullptr;};
    void deleteDataShrink() { this->dataShrink_ = nullptr;};
    inline string getDataShrink() const { DARABONBA_PTR_GET_DEFAULT(dataShrink_, "") };
    inline TriggerChatFlowShrinkRequest& setDataShrink(string dataShrink) { DARABONBA_PTR_SET_VALUE(dataShrink_, dataShrink) };


    // discardTimeMillis Field Functions 
    bool hasDiscardTimeMillis() const { return this->discardTimeMillis_ != nullptr;};
    void deleteDiscardTimeMillis() { this->discardTimeMillis_ = nullptr;};
    inline int64_t getDiscardTimeMillis() const { DARABONBA_PTR_GET_DEFAULT(discardTimeMillis_, 0L) };
    inline TriggerChatFlowShrinkRequest& setDiscardTimeMillis(int64_t discardTimeMillis) { DARABONBA_PTR_SET_VALUE(discardTimeMillis_, discardTimeMillis) };


    // flowCode Field Functions 
    bool hasFlowCode() const { return this->flowCode_ != nullptr;};
    void deleteFlowCode() { this->flowCode_ = nullptr;};
    inline string getFlowCode() const { DARABONBA_PTR_GET_DEFAULT(flowCode_, "") };
    inline TriggerChatFlowShrinkRequest& setFlowCode(string flowCode) { DARABONBA_PTR_SET_VALUE(flowCode_, flowCode) };


    // outId Field Functions 
    bool hasOutId() const { return this->outId_ != nullptr;};
    void deleteOutId() { this->outId_ = nullptr;};
    inline string getOutId() const { DARABONBA_PTR_GET_DEFAULT(outId_, "") };
    inline TriggerChatFlowShrinkRequest& setOutId(string outId) { DARABONBA_PTR_SET_VALUE(outId_, outId) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline TriggerChatFlowShrinkRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline TriggerChatFlowShrinkRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline TriggerChatFlowShrinkRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // uuid Field Functions 
    bool hasUuid() const { return this->uuid_ != nullptr;};
    void deleteUuid() { this->uuid_ = nullptr;};
    inline string getUuid() const { DARABONBA_PTR_GET_DEFAULT(uuid_, "") };
    inline TriggerChatFlowShrinkRequest& setUuid(string uuid) { DARABONBA_PTR_SET_VALUE(uuid_, uuid) };


  protected:
    // The time when the event is declared to occur, which is the time when the flow is triggered. This is generally the time when the request is constructed. The value is a timestamp in milliseconds.
    shared_ptr<int64_t> claimTimeMillis_ {};
    // The input parameters in key-value format. The keys must match the input parameter policies that you configured for the start node of the flow. To view the variable names of the start node, click the name of the flow with a manual trigger in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console to go to the canvas orchestration page.
    shared_ptr<string> dataShrink_ {};
    // The time when the event is declared to be discarded, which is the expiration time for triggering the flow. If this field is specified and the response time after the request is initiated exceeds this time, the flow trigger is canceled. The value is a timestamp in milliseconds.
    shared_ptr<int64_t> discardTimeMillis_ {};
    // The flow code. You can view the flow code in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console.
    // 
    // This parameter is required.
    shared_ptr<string> flowCode_ {};
    // The custom serial number of the external system. This number is used to associate with the serial number of the external business system. After the flow is triggered, you can obtain this parameter in the flow.
    shared_ptr<string> outId_ {};
    shared_ptr<int64_t> ownerId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The custom unique ID of the event. This ID is used to ensure idempotence for the trigger. Do not include any business semantics in this ID. After the flow is triggered, you can obtain this parameter in the flow.
    shared_ptr<string> uuid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cams20200606
#endif
