// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEAPPCHATREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEAPPCHATREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class CreateAppChatRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateAppChatRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BotId, botId_);
      DARABONBA_PTR_TO_JSON(ChatId, chatId_);
      DARABONBA_PTR_TO_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_TO_JSON(Messages, messages_);
      DARABONBA_PTR_TO_JSON(MetaData, metaData_);
      DARABONBA_PTR_TO_JSON(SiteId, siteId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateAppChatRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BotId, botId_);
      DARABONBA_PTR_FROM_JSON(ChatId, chatId_);
      DARABONBA_PTR_FROM_JSON(ConversationId, conversationId_);
      DARABONBA_PTR_FROM_JSON(Messages, messages_);
      DARABONBA_PTR_FROM_JSON(MetaData, metaData_);
      DARABONBA_PTR_FROM_JSON(SiteId, siteId_);
    };
    CreateAppChatRequest() = default ;
    CreateAppChatRequest(const CreateAppChatRequest &) = default ;
    CreateAppChatRequest(CreateAppChatRequest &&) = default ;
    CreateAppChatRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateAppChatRequest() = default ;
    CreateAppChatRequest& operator=(const CreateAppChatRequest &) = default ;
    CreateAppChatRequest& operator=(CreateAppChatRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->botId_ == nullptr
        && this->chatId_ == nullptr && this->conversationId_ == nullptr && this->messages_ == nullptr && this->metaData_ == nullptr && this->siteId_ == nullptr; };
    // botId Field Functions 
    bool hasBotId() const { return this->botId_ != nullptr;};
    void deleteBotId() { this->botId_ = nullptr;};
    inline string getBotId() const { DARABONBA_PTR_GET_DEFAULT(botId_, "") };
    inline CreateAppChatRequest& setBotId(string botId) { DARABONBA_PTR_SET_VALUE(botId_, botId) };


    // chatId Field Functions 
    bool hasChatId() const { return this->chatId_ != nullptr;};
    void deleteChatId() { this->chatId_ = nullptr;};
    inline string getChatId() const { DARABONBA_PTR_GET_DEFAULT(chatId_, "") };
    inline CreateAppChatRequest& setChatId(string chatId) { DARABONBA_PTR_SET_VALUE(chatId_, chatId) };


    // conversationId Field Functions 
    bool hasConversationId() const { return this->conversationId_ != nullptr;};
    void deleteConversationId() { this->conversationId_ = nullptr;};
    inline string getConversationId() const { DARABONBA_PTR_GET_DEFAULT(conversationId_, "") };
    inline CreateAppChatRequest& setConversationId(string conversationId) { DARABONBA_PTR_SET_VALUE(conversationId_, conversationId) };


    // messages Field Functions 
    bool hasMessages() const { return this->messages_ != nullptr;};
    void deleteMessages() { this->messages_ = nullptr;};
    inline string getMessages() const { DARABONBA_PTR_GET_DEFAULT(messages_, "") };
    inline CreateAppChatRequest& setMessages(string messages) { DARABONBA_PTR_SET_VALUE(messages_, messages) };


    // metaData Field Functions 
    bool hasMetaData() const { return this->metaData_ != nullptr;};
    void deleteMetaData() { this->metaData_ = nullptr;};
    inline string getMetaData() const { DARABONBA_PTR_GET_DEFAULT(metaData_, "") };
    inline CreateAppChatRequest& setMetaData(string metaData) { DARABONBA_PTR_SET_VALUE(metaData_, metaData) };


    // siteId Field Functions 
    bool hasSiteId() const { return this->siteId_ != nullptr;};
    void deleteSiteId() { this->siteId_ = nullptr;};
    inline string getSiteId() const { DARABONBA_PTR_GET_DEFAULT(siteId_, "") };
    inline CreateAppChatRequest& setSiteId(string siteId) { DARABONBA_PTR_SET_VALUE(siteId_, siteId) };


  protected:
    // The bot ID.
    shared_ptr<string> botId_ {};
    // The chat ID passed in to resume a conversation after execution is interrupted.
    shared_ptr<string> chatId_ {};
    // The conversation ID. This parameter is required from the second round onward in multi-turn conversation scenarios.
    shared_ptr<string> conversationId_ {};
    // The list of conversation messages in JSON array format.
    shared_ptr<string> messages_ {};
    // The JSON object string for the article writing source. Only Wxz3Article supports knowledgeBaseId, projectId, and siteId, which must be consistent with the source in the user message.
    shared_ptr<string> metaData_ {};
    // The site ID.
    shared_ptr<string> siteId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
