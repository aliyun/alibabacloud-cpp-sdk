// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDMESSAGECHATTEXTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDMESSAGECHATTEXTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class SendMessageChatTextRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendMessageChatTextRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AIAgentId, AIAgentId_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(NeedArchiving, needArchiving_);
      DARABONBA_PTR_TO_JSON(ReceiverId, receiverId_);
      DARABONBA_PTR_TO_JSON(SessionId, sessionId_);
      DARABONBA_PTR_TO_JSON(Text, text_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, SendMessageChatTextRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AIAgentId, AIAgentId_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(NeedArchiving, needArchiving_);
      DARABONBA_PTR_FROM_JSON(ReceiverId, receiverId_);
      DARABONBA_PTR_FROM_JSON(SessionId, sessionId_);
      DARABONBA_PTR_FROM_JSON(Text, text_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    SendMessageChatTextRequest() = default ;
    SendMessageChatTextRequest(const SendMessageChatTextRequest &) = default ;
    SendMessageChatTextRequest(SendMessageChatTextRequest &&) = default ;
    SendMessageChatTextRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendMessageChatTextRequest() = default ;
    SendMessageChatTextRequest& operator=(const SendMessageChatTextRequest &) = default ;
    SendMessageChatTextRequest& operator=(SendMessageChatTextRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->AIAgentId_ == nullptr
        && this->mode_ == nullptr && this->needArchiving_ == nullptr && this->receiverId_ == nullptr && this->sessionId_ == nullptr && this->text_ == nullptr
        && this->type_ == nullptr; };
    // AIAgentId Field Functions 
    bool hasAIAgentId() const { return this->AIAgentId_ != nullptr;};
    void deleteAIAgentId() { this->AIAgentId_ = nullptr;};
    inline string getAIAgentId() const { DARABONBA_PTR_GET_DEFAULT(AIAgentId_, "") };
    inline SendMessageChatTextRequest& setAIAgentId(string AIAgentId) { DARABONBA_PTR_SET_VALUE(AIAgentId_, AIAgentId) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline SendMessageChatTextRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // needArchiving Field Functions 
    bool hasNeedArchiving() const { return this->needArchiving_ != nullptr;};
    void deleteNeedArchiving() { this->needArchiving_ = nullptr;};
    inline bool getNeedArchiving() const { DARABONBA_PTR_GET_DEFAULT(needArchiving_, false) };
    inline SendMessageChatTextRequest& setNeedArchiving(bool needArchiving) { DARABONBA_PTR_SET_VALUE(needArchiving_, needArchiving) };


    // receiverId Field Functions 
    bool hasReceiverId() const { return this->receiverId_ != nullptr;};
    void deleteReceiverId() { this->receiverId_ = nullptr;};
    inline string getReceiverId() const { DARABONBA_PTR_GET_DEFAULT(receiverId_, "") };
    inline SendMessageChatTextRequest& setReceiverId(string receiverId) { DARABONBA_PTR_SET_VALUE(receiverId_, receiverId) };


    // sessionId Field Functions 
    bool hasSessionId() const { return this->sessionId_ != nullptr;};
    void deleteSessionId() { this->sessionId_ = nullptr;};
    inline string getSessionId() const { DARABONBA_PTR_GET_DEFAULT(sessionId_, "") };
    inline SendMessageChatTextRequest& setSessionId(string sessionId) { DARABONBA_PTR_SET_VALUE(sessionId_, sessionId) };


    // text Field Functions 
    bool hasText() const { return this->text_ != nullptr;};
    void deleteText() { this->text_ = nullptr;};
    inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
    inline SendMessageChatTextRequest& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline SendMessageChatTextRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The agent ID.
    // 
    // This parameter is required.
    shared_ptr<string> AIAgentId_ {};
    // The sending mode. Valid values:
    // 
    // - online: online message
    // 
    // - offline: offline message
    // 
    // Default value: offline.
    shared_ptr<string> mode_ {};
    // Specifies whether to archive the chat history. Default value: true.
    shared_ptr<bool> needArchiving_ {};
    // The ID of the user who receives the message. The ID can contain uppercase and lowercase letters and digits and must not exceed 64 bytes in length.
    // 
    // This parameter is required.
    shared_ptr<string> receiverId_ {};
    // The session ID.
    // 
    // This parameter is required.
    shared_ptr<string> sessionId_ {};
    // The text content to send.
    // 
    // This parameter is required.
    shared_ptr<string> text_ {};
    // The type of the message to send. Valid values:
    // 
    // - announcement: proactive notification text
    // 
    // - custom: custom message
    // 
    // This parameter is required.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
