// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDMESSAGEWITHTEMPLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDMESSAGEWITHTEMPLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20180501
{
namespace Models
{
  class SendMessageWithTemplateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendMessageWithTemplateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ChannelId, channelId_);
      DARABONBA_PTR_TO_JSON(From, from_);
      DARABONBA_PTR_TO_JSON(SmsUpExtendCode, smsUpExtendCode_);
      DARABONBA_PTR_TO_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_TO_JSON(TemplateParam, templateParam_);
      DARABONBA_PTR_TO_JSON(To, to_);
      DARABONBA_PTR_TO_JSON(ValidityPeriod, validityPeriod_);
    };
    friend void from_json(const Darabonba::Json& j, SendMessageWithTemplateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ChannelId, channelId_);
      DARABONBA_PTR_FROM_JSON(From, from_);
      DARABONBA_PTR_FROM_JSON(SmsUpExtendCode, smsUpExtendCode_);
      DARABONBA_PTR_FROM_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_FROM_JSON(TemplateParam, templateParam_);
      DARABONBA_PTR_FROM_JSON(To, to_);
      DARABONBA_PTR_FROM_JSON(ValidityPeriod, validityPeriod_);
    };
    SendMessageWithTemplateRequest() = default ;
    SendMessageWithTemplateRequest(const SendMessageWithTemplateRequest &) = default ;
    SendMessageWithTemplateRequest(SendMessageWithTemplateRequest &&) = default ;
    SendMessageWithTemplateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendMessageWithTemplateRequest() = default ;
    SendMessageWithTemplateRequest& operator=(const SendMessageWithTemplateRequest &) = default ;
    SendMessageWithTemplateRequest& operator=(SendMessageWithTemplateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->channelId_ == nullptr
        && this->from_ == nullptr && this->smsUpExtendCode_ == nullptr && this->templateCode_ == nullptr && this->templateParam_ == nullptr && this->to_ == nullptr
        && this->validityPeriod_ == nullptr; };
    // channelId Field Functions 
    bool hasChannelId() const { return this->channelId_ != nullptr;};
    void deleteChannelId() { this->channelId_ = nullptr;};
    inline string getChannelId() const { DARABONBA_PTR_GET_DEFAULT(channelId_, "") };
    inline SendMessageWithTemplateRequest& setChannelId(string channelId) { DARABONBA_PTR_SET_VALUE(channelId_, channelId) };


    // from Field Functions 
    bool hasFrom() const { return this->from_ != nullptr;};
    void deleteFrom() { this->from_ = nullptr;};
    inline string getFrom() const { DARABONBA_PTR_GET_DEFAULT(from_, "") };
    inline SendMessageWithTemplateRequest& setFrom(string from) { DARABONBA_PTR_SET_VALUE(from_, from) };


    // smsUpExtendCode Field Functions 
    bool hasSmsUpExtendCode() const { return this->smsUpExtendCode_ != nullptr;};
    void deleteSmsUpExtendCode() { this->smsUpExtendCode_ = nullptr;};
    inline string getSmsUpExtendCode() const { DARABONBA_PTR_GET_DEFAULT(smsUpExtendCode_, "") };
    inline SendMessageWithTemplateRequest& setSmsUpExtendCode(string smsUpExtendCode) { DARABONBA_PTR_SET_VALUE(smsUpExtendCode_, smsUpExtendCode) };


    // templateCode Field Functions 
    bool hasTemplateCode() const { return this->templateCode_ != nullptr;};
    void deleteTemplateCode() { this->templateCode_ = nullptr;};
    inline string getTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(templateCode_, "") };
    inline SendMessageWithTemplateRequest& setTemplateCode(string templateCode) { DARABONBA_PTR_SET_VALUE(templateCode_, templateCode) };


    // templateParam Field Functions 
    bool hasTemplateParam() const { return this->templateParam_ != nullptr;};
    void deleteTemplateParam() { this->templateParam_ = nullptr;};
    inline string getTemplateParam() const { DARABONBA_PTR_GET_DEFAULT(templateParam_, "") };
    inline SendMessageWithTemplateRequest& setTemplateParam(string templateParam) { DARABONBA_PTR_SET_VALUE(templateParam_, templateParam) };


    // to Field Functions 
    bool hasTo() const { return this->to_ != nullptr;};
    void deleteTo() { this->to_ = nullptr;};
    inline string getTo() const { DARABONBA_PTR_GET_DEFAULT(to_, "") };
    inline SendMessageWithTemplateRequest& setTo(string to) { DARABONBA_PTR_SET_VALUE(to_, to) };


    // validityPeriod Field Functions 
    bool hasValidityPeriod() const { return this->validityPeriod_ != nullptr;};
    void deleteValidityPeriod() { this->validityPeriod_ = nullptr;};
    inline int64_t getValidityPeriod() const { DARABONBA_PTR_GET_DEFAULT(validityPeriod_, 0L) };
    inline SendMessageWithTemplateRequest& setValidityPeriod(int64_t validityPeriod) { DARABONBA_PTR_SET_VALUE(validityPeriod_, validityPeriod) };


  protected:
    // The channel ID.
    shared_ptr<string> channelId_ {};
    // The sender identifier. Specify the name of the text message signature. You can log on to the [Short Message Service console](https://sms-intl.console.aliyun.com/overview), choose **Send to Chinese Mainland** > **Signatures**, and view the signature name in the signature list.
    // 
    // This parameter is required.
    shared_ptr<string> from_ {};
    // The extension code for upstream text messages.
    shared_ptr<string> smsUpExtendCode_ {};
    // The code of the text message template. You can log on to the [Short Message Service console](https://sms-intl.console.aliyun.com/overview), choose **Send to Chinese Mainland** > **Message Templates**, and view the template code in the template list.
    // 
    // This parameter is required.
    shared_ptr<string> templateCode_ {};
    // The actual values of the variables in the text message template. This parameter is required if the template contains variables.
    shared_ptr<string> templateParam_ {};
    // The phone number of the recipient. Format: country code + phone number. Example: 861503871\*\*\*\*.
    // 
    // For more information about country codes, see [Dialing codes](https://www.alibabacloud.com/help/zh/short-message-service/latest/dialing-codes).
    // 
    // This parameter is required.
    shared_ptr<string> to_ {};
    // The validity period of the text message.
    shared_ptr<int64_t> validityPeriod_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20180501
#endif
