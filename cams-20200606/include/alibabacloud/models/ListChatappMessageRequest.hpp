// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTCHATAPPMESSAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTCHATAPPMESSAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cams20200606
{
namespace Models
{
  class ListChatappMessageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListChatappMessageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BusinessNumber, businessNumber_);
      DARABONBA_PTR_TO_JSON(ChannelType, channelType_);
      DARABONBA_PTR_TO_JSON(ClientAcceptStatus, clientAcceptStatus_);
      DARABONBA_PTR_TO_JSON(CustSpaceId, custSpaceId_);
      DARABONBA_PTR_TO_JSON(EndTime, endTime_);
      DARABONBA_PTR_TO_JSON(EndTimeStr, endTimeStr_);
      DARABONBA_PTR_TO_JSON(EventAction, eventAction_);
      DARABONBA_PTR_TO_JSON(GroupMessageId, groupMessageId_);
      DARABONBA_PTR_TO_JSON(MessageItem, messageItem_);
      DARABONBA_PTR_TO_JSON(MessageStatus, messageStatus_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(Page, page_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(StartTime, startTime_);
      DARABONBA_PTR_TO_JSON(StartTimeStr, startTimeStr_);
      DARABONBA_PTR_TO_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_TO_JSON(UserNumber, userNumber_);
    };
    friend void from_json(const Darabonba::Json& j, ListChatappMessageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BusinessNumber, businessNumber_);
      DARABONBA_PTR_FROM_JSON(ChannelType, channelType_);
      DARABONBA_PTR_FROM_JSON(ClientAcceptStatus, clientAcceptStatus_);
      DARABONBA_PTR_FROM_JSON(CustSpaceId, custSpaceId_);
      DARABONBA_PTR_FROM_JSON(EndTime, endTime_);
      DARABONBA_PTR_FROM_JSON(EndTimeStr, endTimeStr_);
      DARABONBA_PTR_FROM_JSON(EventAction, eventAction_);
      DARABONBA_PTR_FROM_JSON(GroupMessageId, groupMessageId_);
      DARABONBA_PTR_FROM_JSON(MessageItem, messageItem_);
      DARABONBA_PTR_FROM_JSON(MessageStatus, messageStatus_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(Page, page_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(StartTime, startTime_);
      DARABONBA_PTR_FROM_JSON(StartTimeStr, startTimeStr_);
      DARABONBA_PTR_FROM_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_FROM_JSON(UserNumber, userNumber_);
    };
    ListChatappMessageRequest() = default ;
    ListChatappMessageRequest(const ListChatappMessageRequest &) = default ;
    ListChatappMessageRequest(ListChatappMessageRequest &&) = default ;
    ListChatappMessageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListChatappMessageRequest() = default ;
    ListChatappMessageRequest& operator=(const ListChatappMessageRequest &) = default ;
    ListChatappMessageRequest& operator=(ListChatappMessageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Page : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Page& obj) { 
        DARABONBA_PTR_TO_JSON(Index, index_);
        DARABONBA_PTR_TO_JSON(Size, size_);
      };
      friend void from_json(const Darabonba::Json& j, Page& obj) { 
        DARABONBA_PTR_FROM_JSON(Index, index_);
        DARABONBA_PTR_FROM_JSON(Size, size_);
      };
      Page() = default ;
      Page(const Page &) = default ;
      Page(Page &&) = default ;
      Page(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Page() = default ;
      Page& operator=(const Page &) = default ;
      Page& operator=(Page &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->index_ == nullptr
        && this->size_ == nullptr; };
      // index Field Functions 
      bool hasIndex() const { return this->index_ != nullptr;};
      void deleteIndex() { this->index_ = nullptr;};
      inline int64_t getIndex() const { DARABONBA_PTR_GET_DEFAULT(index_, 0L) };
      inline Page& setIndex(int64_t index) { DARABONBA_PTR_SET_VALUE(index_, index) };


      // size Field Functions 
      bool hasSize() const { return this->size_ != nullptr;};
      void deleteSize() { this->size_ = nullptr;};
      inline int64_t getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, 0L) };
      inline Page& setSize(int64_t size) { DARABONBA_PTR_SET_VALUE(size_, size) };


    protected:
      // The page number.
      // 
      // This parameter is required.
      shared_ptr<int64_t> index_ {};
      // The number of entries per page.
      // 
      // This parameter is required.
      shared_ptr<int64_t> size_ {};
    };

    virtual bool empty() const override { return this->businessNumber_ == nullptr
        && this->channelType_ == nullptr && this->clientAcceptStatus_ == nullptr && this->custSpaceId_ == nullptr && this->endTime_ == nullptr && this->endTimeStr_ == nullptr
        && this->eventAction_ == nullptr && this->groupMessageId_ == nullptr && this->messageItem_ == nullptr && this->messageStatus_ == nullptr && this->ownerId_ == nullptr
        && this->page_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->startTime_ == nullptr && this->startTimeStr_ == nullptr
        && this->templateCode_ == nullptr && this->userNumber_ == nullptr; };
    // businessNumber Field Functions 
    bool hasBusinessNumber() const { return this->businessNumber_ != nullptr;};
    void deleteBusinessNumber() { this->businessNumber_ = nullptr;};
    inline string getBusinessNumber() const { DARABONBA_PTR_GET_DEFAULT(businessNumber_, "") };
    inline ListChatappMessageRequest& setBusinessNumber(string businessNumber) { DARABONBA_PTR_SET_VALUE(businessNumber_, businessNumber) };


    // channelType Field Functions 
    bool hasChannelType() const { return this->channelType_ != nullptr;};
    void deleteChannelType() { this->channelType_ = nullptr;};
    inline string getChannelType() const { DARABONBA_PTR_GET_DEFAULT(channelType_, "") };
    inline ListChatappMessageRequest& setChannelType(string channelType) { DARABONBA_PTR_SET_VALUE(channelType_, channelType) };


    // clientAcceptStatus Field Functions 
    bool hasClientAcceptStatus() const { return this->clientAcceptStatus_ != nullptr;};
    void deleteClientAcceptStatus() { this->clientAcceptStatus_ = nullptr;};
    inline string getClientAcceptStatus() const { DARABONBA_PTR_GET_DEFAULT(clientAcceptStatus_, "") };
    inline ListChatappMessageRequest& setClientAcceptStatus(string clientAcceptStatus) { DARABONBA_PTR_SET_VALUE(clientAcceptStatus_, clientAcceptStatus) };


    // custSpaceId Field Functions 
    bool hasCustSpaceId() const { return this->custSpaceId_ != nullptr;};
    void deleteCustSpaceId() { this->custSpaceId_ = nullptr;};
    inline string getCustSpaceId() const { DARABONBA_PTR_GET_DEFAULT(custSpaceId_, "") };
    inline ListChatappMessageRequest& setCustSpaceId(string custSpaceId) { DARABONBA_PTR_SET_VALUE(custSpaceId_, custSpaceId) };


    // endTime Field Functions 
    bool hasEndTime() const { return this->endTime_ != nullptr;};
    void deleteEndTime() { this->endTime_ = nullptr;};
    inline int64_t getEndTime() const { DARABONBA_PTR_GET_DEFAULT(endTime_, 0L) };
    inline ListChatappMessageRequest& setEndTime(int64_t endTime) { DARABONBA_PTR_SET_VALUE(endTime_, endTime) };


    // endTimeStr Field Functions 
    bool hasEndTimeStr() const { return this->endTimeStr_ != nullptr;};
    void deleteEndTimeStr() { this->endTimeStr_ = nullptr;};
    inline string getEndTimeStr() const { DARABONBA_PTR_GET_DEFAULT(endTimeStr_, "") };
    inline ListChatappMessageRequest& setEndTimeStr(string endTimeStr) { DARABONBA_PTR_SET_VALUE(endTimeStr_, endTimeStr) };


    // eventAction Field Functions 
    bool hasEventAction() const { return this->eventAction_ != nullptr;};
    void deleteEventAction() { this->eventAction_ = nullptr;};
    inline string getEventAction() const { DARABONBA_PTR_GET_DEFAULT(eventAction_, "") };
    inline ListChatappMessageRequest& setEventAction(string eventAction) { DARABONBA_PTR_SET_VALUE(eventAction_, eventAction) };


    // groupMessageId Field Functions 
    bool hasGroupMessageId() const { return this->groupMessageId_ != nullptr;};
    void deleteGroupMessageId() { this->groupMessageId_ = nullptr;};
    inline string getGroupMessageId() const { DARABONBA_PTR_GET_DEFAULT(groupMessageId_, "") };
    inline ListChatappMessageRequest& setGroupMessageId(string groupMessageId) { DARABONBA_PTR_SET_VALUE(groupMessageId_, groupMessageId) };


    // messageItem Field Functions 
    bool hasMessageItem() const { return this->messageItem_ != nullptr;};
    void deleteMessageItem() { this->messageItem_ = nullptr;};
    inline string getMessageItem() const { DARABONBA_PTR_GET_DEFAULT(messageItem_, "") };
    inline ListChatappMessageRequest& setMessageItem(string messageItem) { DARABONBA_PTR_SET_VALUE(messageItem_, messageItem) };


    // messageStatus Field Functions 
    bool hasMessageStatus() const { return this->messageStatus_ != nullptr;};
    void deleteMessageStatus() { this->messageStatus_ = nullptr;};
    inline string getMessageStatus() const { DARABONBA_PTR_GET_DEFAULT(messageStatus_, "") };
    inline ListChatappMessageRequest& setMessageStatus(string messageStatus) { DARABONBA_PTR_SET_VALUE(messageStatus_, messageStatus) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline ListChatappMessageRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // page Field Functions 
    bool hasPage() const { return this->page_ != nullptr;};
    void deletePage() { this->page_ = nullptr;};
    inline const ListChatappMessageRequest::Page & getPage() const { DARABONBA_PTR_GET_CONST(page_, ListChatappMessageRequest::Page) };
    inline ListChatappMessageRequest::Page getPage() { DARABONBA_PTR_GET(page_, ListChatappMessageRequest::Page) };
    inline ListChatappMessageRequest& setPage(const ListChatappMessageRequest::Page & page) { DARABONBA_PTR_SET_VALUE(page_, page) };
    inline ListChatappMessageRequest& setPage(ListChatappMessageRequest::Page && page) { DARABONBA_PTR_SET_RVALUE(page_, page) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline ListChatappMessageRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline ListChatappMessageRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // startTime Field Functions 
    bool hasStartTime() const { return this->startTime_ != nullptr;};
    void deleteStartTime() { this->startTime_ = nullptr;};
    inline int64_t getStartTime() const { DARABONBA_PTR_GET_DEFAULT(startTime_, 0L) };
    inline ListChatappMessageRequest& setStartTime(int64_t startTime) { DARABONBA_PTR_SET_VALUE(startTime_, startTime) };


    // startTimeStr Field Functions 
    bool hasStartTimeStr() const { return this->startTimeStr_ != nullptr;};
    void deleteStartTimeStr() { this->startTimeStr_ = nullptr;};
    inline string getStartTimeStr() const { DARABONBA_PTR_GET_DEFAULT(startTimeStr_, "") };
    inline ListChatappMessageRequest& setStartTimeStr(string startTimeStr) { DARABONBA_PTR_SET_VALUE(startTimeStr_, startTimeStr) };


    // templateCode Field Functions 
    bool hasTemplateCode() const { return this->templateCode_ != nullptr;};
    void deleteTemplateCode() { this->templateCode_ = nullptr;};
    inline string getTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(templateCode_, "") };
    inline ListChatappMessageRequest& setTemplateCode(string templateCode) { DARABONBA_PTR_SET_VALUE(templateCode_, templateCode) };


    // userNumber Field Functions 
    bool hasUserNumber() const { return this->userNumber_ != nullptr;};
    void deleteUserNumber() { this->userNumber_ = nullptr;};
    inline string getUserNumber() const { DARABONBA_PTR_GET_DEFAULT(userNumber_, "") };
    inline ListChatappMessageRequest& setUserNumber(string userNumber) { DARABONBA_PTR_SET_VALUE(userNumber_, userNumber) };


  protected:
    // The business phone number.
    // 
    // - For a WhatsApp channel, you can view the business phone number on the [**Channel Management**](https://chatapp.console.aliyun.com/CustomerList) > **Management** > **WABA Management** > **Number Management** page.
    // 
    // <props="intl">- For a Viber channel, you can view the Service ID on the [**Channel Management**](https://chatapp.console.aliyun.com/CustomerList) > **Management** > **Service Account Management** page.
    // 
    // This parameter is required.
    shared_ptr<string> businessNumber_ {};
    // The channel type. Valid values:
    // 
    // - **whatsapp**.
    // 
    // - **viber**.
    // 
    // This parameter is required.
    shared_ptr<string> channelType_ {};
    // The user reception status.
    shared_ptr<string> clientAcceptStatus_ {};
    // The space ID of the ISV sub-customer or the instance ID of the direct customer. You can view the space ID on the [Channel Management](https://chatapp.console.aliyun.com/CustomerList) page.
    // 
    // This parameter is required.
    shared_ptr<string> custSpaceId_ {};
    // The end time. The value is a timestamp in milliseconds.
    shared_ptr<int64_t> endTime_ {};
    // The end time. Format: YYYY-MM-DD HH:mm:ss.
    shared_ptr<string> endTimeStr_ {};
    // The message type. Valid values:
    // - DOWN: Downstream message.
    // - UP: Upstream message.
    shared_ptr<string> eventAction_ {};
    // The batch message ID. You can view the batch message ID on the [**Channel Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Management** > **Message List** > **Batch Send List** page.
    shared_ptr<string> groupMessageId_ {};
    // The message item.
    shared_ptr<string> messageItem_ {};
    // The message status.
    shared_ptr<string> messageStatus_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The pagination parameter object.
    // 
    // This parameter is required.
    shared_ptr<ListChatappMessageRequest::Page> page_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The start time. The value is a timestamp in milliseconds.
    shared_ptr<int64_t> startTime_ {};
    // The start time. Format: YYYY-MM-DD HH:mm:ss.
    shared_ptr<string> startTimeStr_ {};
    // The template code. You can view the template code on the [**Channel Management**](https://chatapp.console.aliyun.com/CustomerList) > **Management** > **Template Design** page.
    shared_ptr<string> templateCode_ {};
    // The user phone number. This is the phone number that you imported when sending messages on the [**Channel Management**](https://chatapp.console.aliyun.com/CustomerList) > **Management** > **Send Messages** page.
    shared_ptr<string> userNumber_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cams20200606
#endif
