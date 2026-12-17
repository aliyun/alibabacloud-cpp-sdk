// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDMESSAGETOGLOBEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDMESSAGETOGLOBEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20180501
{
namespace Models
{
  class SendMessageToGlobeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendMessageToGlobeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ChannelId, channelId_);
      DARABONBA_PTR_TO_JSON(From, from_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(To, to_);
      DARABONBA_PTR_TO_JSON(Type, type_);
      DARABONBA_PTR_TO_JSON(ValidityPeriod, validityPeriod_);
    };
    friend void from_json(const Darabonba::Json& j, SendMessageToGlobeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ChannelId, channelId_);
      DARABONBA_PTR_FROM_JSON(From, from_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(To, to_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
      DARABONBA_PTR_FROM_JSON(ValidityPeriod, validityPeriod_);
    };
    SendMessageToGlobeRequest() = default ;
    SendMessageToGlobeRequest(const SendMessageToGlobeRequest &) = default ;
    SendMessageToGlobeRequest(SendMessageToGlobeRequest &&) = default ;
    SendMessageToGlobeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendMessageToGlobeRequest() = default ;
    SendMessageToGlobeRequest& operator=(const SendMessageToGlobeRequest &) = default ;
    SendMessageToGlobeRequest& operator=(SendMessageToGlobeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->channelId_ == nullptr
        && this->from_ == nullptr && this->message_ == nullptr && this->taskId_ == nullptr && this->to_ == nullptr && this->type_ == nullptr
        && this->validityPeriod_ == nullptr; };
    // channelId Field Functions 
    bool hasChannelId() const { return this->channelId_ != nullptr;};
    void deleteChannelId() { this->channelId_ = nullptr;};
    inline string getChannelId() const { DARABONBA_PTR_GET_DEFAULT(channelId_, "") };
    inline SendMessageToGlobeRequest& setChannelId(string channelId) { DARABONBA_PTR_SET_VALUE(channelId_, channelId) };


    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline SendMessageToGlobeRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline SendMessageToGlobeRequest& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline SendMessageToGlobeRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline string getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, "") };
    inline SendMessageToGlobeRequest& setTo(string to) { DARABONBA_PTR_SET_VALUE(to_, to) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline SendMessageToGlobeRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


    // validityPeriod Field Functions 
    bool hasValidityPeriod() const { return this->validityPeriod_ != nullptr;};
    void deleteValidityPeriod() { this->validityPeriod_ = nullptr;};
    inline int64_t getValidityPeriod() const { DARABONBA_PTR_GET_DEFAULT(validityPeriod_, 0L) };
    inline SendMessageToGlobeRequest& setValidityPeriod(int64_t validityPeriod) { DARABONBA_PTR_SET_VALUE(validityPeriod_, validityPeriod) };


  protected:
    // The channel ID.
    shared_ptr<string> channelId_ {};
    // The sender ID. Sender IDs are supported and can contain only digits and letters. A sender ID that contains letters can be up to 11 characters in length, and a sender ID that contains only digits can be up to 15 characters in length.
    shared_ptr<string> from_ {};
    // The content of the text message.
    // 
    // This parameter is required.
    shared_ptr<string> message_ {};
    // The task ID. The ID can be up to 255 characters in length. You can obtain the task ID from the TaskId field in the text message receipt.
    shared_ptr<string> taskId_ {};
    // The recipient phone number. Format: `Country code+Phone number`. Example: 8521245567\*\*\*\*.
    // 
    // For more information about country codes, see [Dialing codes](https://www.alibabacloud.com/help/zh/short-message-service/latest/dialing-codes).
    // 
    // > The SendMessageToGlobe operation does not support sending text messages to the Chinese mainland.
    // 
    // This parameter is required.
    shared_ptr<string> to_ {};
    // The message type. Valid values:
    // - OTP: verification code message.
    // - NOTIFY: notification message.
    // - MKT: promotional message.
    shared_ptr<string> type_ {};
    // The validity period of the text message. Unit: seconds.
    shared_ptr<int64_t> validityPeriod_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20180501
#endif
