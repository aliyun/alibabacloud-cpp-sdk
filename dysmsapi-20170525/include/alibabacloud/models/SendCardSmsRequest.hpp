// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDCARDSMSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDCARDSMSREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class SendCardSmsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendCardSmsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CardObjects, cardObjects_);
      DARABONBA_PTR_TO_JSON(CardTemplateCode, cardTemplateCode_);
      DARABONBA_PTR_TO_JSON(DigitalTemplateCode, digitalTemplateCode_);
      DARABONBA_PTR_TO_JSON(DigitalTemplateParam, digitalTemplateParam_);
      DARABONBA_PTR_TO_JSON(FallbackType, fallbackType_);
      DARABONBA_PTR_TO_JSON(OutId, outId_);
      DARABONBA_PTR_TO_JSON(SignName, signName_);
      DARABONBA_PTR_TO_JSON(SmsTemplateCode, smsTemplateCode_);
      DARABONBA_PTR_TO_JSON(SmsTemplateParam, smsTemplateParam_);
      DARABONBA_PTR_TO_JSON(SmsUpExtendCode, smsUpExtendCode_);
      DARABONBA_PTR_TO_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_TO_JSON(TemplateParam, templateParam_);
    };
    friend void from_json(const Darabonba::Json& j, SendCardSmsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CardObjects, cardObjects_);
      DARABONBA_PTR_FROM_JSON(CardTemplateCode, cardTemplateCode_);
      DARABONBA_PTR_FROM_JSON(DigitalTemplateCode, digitalTemplateCode_);
      DARABONBA_PTR_FROM_JSON(DigitalTemplateParam, digitalTemplateParam_);
      DARABONBA_PTR_FROM_JSON(FallbackType, fallbackType_);
      DARABONBA_PTR_FROM_JSON(OutId, outId_);
      DARABONBA_PTR_FROM_JSON(SignName, signName_);
      DARABONBA_PTR_FROM_JSON(SmsTemplateCode, smsTemplateCode_);
      DARABONBA_PTR_FROM_JSON(SmsTemplateParam, smsTemplateParam_);
      DARABONBA_PTR_FROM_JSON(SmsUpExtendCode, smsUpExtendCode_);
      DARABONBA_PTR_FROM_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_FROM_JSON(TemplateParam, templateParam_);
    };
    SendCardSmsRequest() = default ;
    SendCardSmsRequest(const SendCardSmsRequest &) = default ;
    SendCardSmsRequest(SendCardSmsRequest &&) = default ;
    SendCardSmsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendCardSmsRequest() = default ;
    SendCardSmsRequest& operator=(const SendCardSmsRequest &) = default ;
    SendCardSmsRequest& operator=(SendCardSmsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CardObjects : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CardObjects& obj) { 
        DARABONBA_PTR_TO_JSON(customUrl, customUrl_);
        DARABONBA_PTR_TO_JSON(dyncParams, dyncParams_);
        DARABONBA_PTR_TO_JSON(mobile, mobile_);
      };
      friend void from_json(const Darabonba::Json& j, CardObjects& obj) { 
        DARABONBA_PTR_FROM_JSON(customUrl, customUrl_);
        DARABONBA_PTR_FROM_JSON(dyncParams, dyncParams_);
        DARABONBA_PTR_FROM_JSON(mobile, mobile_);
      };
      CardObjects() = default ;
      CardObjects(const CardObjects &) = default ;
      CardObjects(CardObjects &&) = default ;
      CardObjects(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CardObjects() = default ;
      CardObjects& operator=(const CardObjects &) = default ;
      CardObjects& operator=(CardObjects &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->customUrl_ == nullptr
        && this->dyncParams_ == nullptr && this->mobile_ == nullptr; };
      // customUrl Field Functions 
      bool hasCustomUrl() const { return this->customUrl_ != nullptr;};
      void deleteCustomUrl() { this->customUrl_ = nullptr;};
      inline string getCustomUrl() const { DARABONBA_PTR_GET_DEFAULT(customUrl_, "") };
      inline CardObjects& setCustomUrl(string customUrl) { DARABONBA_PTR_SET_VALUE(customUrl_, customUrl) };


      // dyncParams Field Functions 
      bool hasDyncParams() const { return this->dyncParams_ != nullptr;};
      void deleteDyncParams() { this->dyncParams_ = nullptr;};
      inline string getDyncParams() const { DARABONBA_PTR_GET_DEFAULT(dyncParams_, "") };
      inline CardObjects& setDyncParams(string dyncParams) { DARABONBA_PTR_SET_VALUE(dyncParams_, dyncParams) };


      // mobile Field Functions 
      bool hasMobile() const { return this->mobile_ != nullptr;};
      void deleteMobile() { this->mobile_ = nullptr;};
      inline string getMobile() const { DARABONBA_PTR_GET_DEFAULT(mobile_, "") };
      inline CardObjects& setMobile(string mobile) { DARABONBA_PTR_SET_VALUE(mobile_, mobile) };


    protected:
      // The redirect URL when rendering fails.
      shared_ptr<string> customUrl_ {};
      // The dynamic parameters. Dynamic parameter variables do not require ${}.
      shared_ptr<string> dyncParams_ {};
      // The phone number that receives the card short message.
      shared_ptr<string> mobile_ {};
    };

    virtual bool empty() const override { return this->cardObjects_ == nullptr
        && this->cardTemplateCode_ == nullptr && this->digitalTemplateCode_ == nullptr && this->digitalTemplateParam_ == nullptr && this->fallbackType_ == nullptr && this->outId_ == nullptr
        && this->signName_ == nullptr && this->smsTemplateCode_ == nullptr && this->smsTemplateParam_ == nullptr && this->smsUpExtendCode_ == nullptr && this->templateCode_ == nullptr
        && this->templateParam_ == nullptr; };
    // cardObjects Field Functions 
    bool hasCardObjects() const { return this->cardObjects_ != nullptr;};
    void deleteCardObjects() { this->cardObjects_ = nullptr;};
    inline const vector<SendCardSmsRequest::CardObjects> & getCardObjects() const { DARABONBA_PTR_GET_CONST(cardObjects_, vector<SendCardSmsRequest::CardObjects>) };
    inline vector<SendCardSmsRequest::CardObjects> getCardObjects() { DARABONBA_PTR_GET(cardObjects_, vector<SendCardSmsRequest::CardObjects>) };
    inline SendCardSmsRequest& setCardObjects(const vector<SendCardSmsRequest::CardObjects> & cardObjects) { DARABONBA_PTR_SET_VALUE(cardObjects_, cardObjects) };
    inline SendCardSmsRequest& setCardObjects(vector<SendCardSmsRequest::CardObjects> && cardObjects) { DARABONBA_PTR_SET_RVALUE(cardObjects_, cardObjects) };


    // cardTemplateCode Field Functions 
    bool hasCardTemplateCode() const { return this->cardTemplateCode_ != nullptr;};
    void deleteCardTemplateCode() { this->cardTemplateCode_ = nullptr;};
    inline string getCardTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(cardTemplateCode_, "") };
    inline SendCardSmsRequest& setCardTemplateCode(string cardTemplateCode) { DARABONBA_PTR_SET_VALUE(cardTemplateCode_, cardTemplateCode) };


    // digitalTemplateCode Field Functions 
    bool hasDigitalTemplateCode() const { return this->digitalTemplateCode_ != nullptr;};
    void deleteDigitalTemplateCode() { this->digitalTemplateCode_ = nullptr;};
    inline string getDigitalTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(digitalTemplateCode_, "") };
    inline SendCardSmsRequest& setDigitalTemplateCode(string digitalTemplateCode) { DARABONBA_PTR_SET_VALUE(digitalTemplateCode_, digitalTemplateCode) };


    // digitalTemplateParam Field Functions 
    bool hasDigitalTemplateParam() const { return this->digitalTemplateParam_ != nullptr;};
    void deleteDigitalTemplateParam() { this->digitalTemplateParam_ = nullptr;};
    inline string getDigitalTemplateParam() const { DARABONBA_PTR_GET_DEFAULT(digitalTemplateParam_, "") };
    inline SendCardSmsRequest& setDigitalTemplateParam(string digitalTemplateParam) { DARABONBA_PTR_SET_VALUE(digitalTemplateParam_, digitalTemplateParam) };


    // fallbackType Field Functions 
    bool hasFallbackType() const { return this->fallbackType_ != nullptr;};
    void deleteFallbackType() { this->fallbackType_ = nullptr;};
    inline string getFallbackType() const { DARABONBA_PTR_GET_DEFAULT(fallbackType_, "") };
    inline SendCardSmsRequest& setFallbackType(string fallbackType) { DARABONBA_PTR_SET_VALUE(fallbackType_, fallbackType) };


    // outId Field Functions 
    bool hasOutId() const { return this->outId_ != nullptr;};
    void deleteOutId() { this->outId_ = nullptr;};
    inline string getOutId() const { DARABONBA_PTR_GET_DEFAULT(outId_, "") };
    inline SendCardSmsRequest& setOutId(string outId) { DARABONBA_PTR_SET_VALUE(outId_, outId) };


    // signName Field Functions 
    bool hasSignName() const { return this->signName_ != nullptr;};
    void deleteSignName() { this->signName_ = nullptr;};
    inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
    inline SendCardSmsRequest& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


    // smsTemplateCode Field Functions 
    bool hasSmsTemplateCode() const { return this->smsTemplateCode_ != nullptr;};
    void deleteSmsTemplateCode() { this->smsTemplateCode_ = nullptr;};
    inline string getSmsTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(smsTemplateCode_, "") };
    inline SendCardSmsRequest& setSmsTemplateCode(string smsTemplateCode) { DARABONBA_PTR_SET_VALUE(smsTemplateCode_, smsTemplateCode) };


    // smsTemplateParam Field Functions 
    bool hasSmsTemplateParam() const { return this->smsTemplateParam_ != nullptr;};
    void deleteSmsTemplateParam() { this->smsTemplateParam_ = nullptr;};
    inline string getSmsTemplateParam() const { DARABONBA_PTR_GET_DEFAULT(smsTemplateParam_, "") };
    inline SendCardSmsRequest& setSmsTemplateParam(string smsTemplateParam) { DARABONBA_PTR_SET_VALUE(smsTemplateParam_, smsTemplateParam) };


    // smsUpExtendCode Field Functions 
    bool hasSmsUpExtendCode() const { return this->smsUpExtendCode_ != nullptr;};
    void deleteSmsUpExtendCode() { this->smsUpExtendCode_ = nullptr;};
    inline string getSmsUpExtendCode() const { DARABONBA_PTR_GET_DEFAULT(smsUpExtendCode_, "") };
    inline SendCardSmsRequest& setSmsUpExtendCode(string smsUpExtendCode) { DARABONBA_PTR_SET_VALUE(smsUpExtendCode_, smsUpExtendCode) };


    // templateCode Field Functions 
    bool hasTemplateCode() const { return this->templateCode_ != nullptr;};
    void deleteTemplateCode() { this->templateCode_ = nullptr;};
    inline string getTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(templateCode_, "") };
    inline SendCardSmsRequest& setTemplateCode(string templateCode) { DARABONBA_PTR_SET_VALUE(templateCode_, templateCode) };


    // templateParam Field Functions 
    bool hasTemplateParam() const { return this->templateParam_ != nullptr;};
    void deleteTemplateParam() { this->templateParam_ = nullptr;};
    inline string getTemplateParam() const { DARABONBA_PTR_GET_DEFAULT(templateParam_, "") };
    inline SendCardSmsRequest& setTemplateParam(string templateParam) { DARABONBA_PTR_SET_VALUE(templateParam_, templateParam) };


  protected:
    // The card short message objects.
    // 
    // This parameter is required.
    shared_ptr<vector<SendCardSmsRequest::CardObjects>> cardObjects_ {};
    // The card short message template code. Select an approved card short message template code on the [Template management](https://dysms.console.aliyun.com/domestic/card) page under **Card SMS** in the console.
    // 
    // This parameter is required.
    shared_ptr<string> cardTemplateCode_ {};
    // The template code for the fallback digital short message. This parameter is required when **FallbackType** is set to **DIGITALSMS** for falling back to a digital short message.
    // 
    // You can view the digital short message template list on the [Template management](https://dysms.console.aliyun.com/domestic/digit) page under **Digital SMS** in the console.
    // 
    // >The template must have been added and passed the review.
    shared_ptr<string> digitalTemplateCode_ {};
    // The actual values of the template variables in the fallback digital short message template. This parameter is required when the digital short message template specified by **DigitalTemplateCode** contains variables.
    // 
    // >If the JSON string needs to contain line breaks, follow the standard JSON protocol.
    shared_ptr<string> digitalTemplateParam_ {};
    // The fallback type. Valid values:
    // - **SMS**: falls back to a text short message for phone numbers that do not support card short messages.
    // - **DIGITALSMS**: falls back to a digital short message for phone numbers that do not support card short messages.
    // - **NONE**: no fallback.
    // 
    // This parameter is required.
    shared_ptr<string> fallbackType_ {};
    // The ID reserved for the caller.
    shared_ptr<string> outId_ {};
    // The SMS signature name. You can call the [QuerySmsSignList](https://help.aliyun.com/document_detail/419282.html) operation to query the signatures that are created for the current account or view the signature list in the [SMS console](https://dysms.console.aliyun.com/domestic/text/sign).
    // >The signature must have passed the review.
    // 
    // This parameter is required.
    shared_ptr<string> signName_ {};
    // The template code for the fallback text short message. This parameter is required when **FallbackType** is set to **SMS** for falling back to a text short message.
    // 
    // You can call the [QuerySmsTemplateList](https://help.aliyun.com/document_detail/419288.html) operation to query the templates that are created for the current account or view the template list in the [SMS console](https://dysms.console.aliyun.com/domestic/text/template).
    // >The template must have been added and passed the review.
    shared_ptr<string> smsTemplateCode_ {};
    // The actual values of the template variables in the fallback text short message template. This parameter is required when the text short message template specified by **SmsTemplateCode** contains variables.
    // 
    // >If the JSON string needs to contain line breaks, follow the standard JSON protocol.
    shared_ptr<string> smsTemplateParam_ {};
    // The uplink short message extension code. Uplink short messages are messages sent to a telecommunications service provider to subscribe to a service, complete a query, or handle a business. Uplink short messages are charged based on the standard SMS rates of the carrier.
    // >Ignore this field if you do not have the preceding requirements.
    shared_ptr<string> smsUpExtendCode_ {};
    // The template code for custom message content.
    // 
    // Custom content is delivered to the terminal in the format of the selected text short message template plus the card parsing link. Log on to the [SMS console](https://dysms.console.aliyun.com/overview), select **Domestic Messages** or **International/Hong Kong, Macao, and Taiwan Messages**, and view the **Template CODE** on the **Template Management** tab.
    // 
    // > - The template code must have been added and passed the review. When sending international/Hong Kong, Macao, and Taiwan messages, use the corresponding international/Hong Kong, Macao, and Taiwan SMS template.
    // > - Example: If the selected text short message template content is "You have a message to check" and the card parsing link is `1*.cn/2**d`, the final delivered content is `You have a message to check 1*.cn/2**d`. Test and control the character count before sending.
    shared_ptr<string> templateCode_ {};
    // The actual values of the template variables in the custom message content template. This parameter is required when the SMS template specified by **TemplateCode** contains variables.
    // 
    // >If the JSON string needs to contain line breaks, follow the standard JSON protocol.
    shared_ptr<string> templateParam_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
