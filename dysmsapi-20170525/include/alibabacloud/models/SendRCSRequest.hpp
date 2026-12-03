// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDRCSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDRCSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dysmsapi20170525
{
namespace Models
{
  class SendRCSRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendRCSRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FallbackStrategy, fallbackStrategy_);
      DARABONBA_PTR_TO_JSON(OutId, outId_);
      DARABONBA_PTR_TO_JSON(PhoneNumbers, phoneNumbers_);
      DARABONBA_PTR_TO_JSON(SignName, signName_);
      DARABONBA_PTR_TO_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_TO_JSON(TemplateParam, templateParam_);
    };
    friend void from_json(const Darabonba::Json& j, SendRCSRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FallbackStrategy, fallbackStrategy_);
      DARABONBA_PTR_FROM_JSON(OutId, outId_);
      DARABONBA_PTR_FROM_JSON(PhoneNumbers, phoneNumbers_);
      DARABONBA_PTR_FROM_JSON(SignName, signName_);
      DARABONBA_PTR_FROM_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_FROM_JSON(TemplateParam, templateParam_);
    };
    SendRCSRequest() = default ;
    SendRCSRequest(const SendRCSRequest &) = default ;
    SendRCSRequest(SendRCSRequest &&) = default ;
    SendRCSRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendRCSRequest() = default ;
    SendRCSRequest& operator=(const SendRCSRequest &) = default ;
    SendRCSRequest& operator=(SendRCSRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fallbackStrategy_ == nullptr
        && this->outId_ == nullptr && this->phoneNumbers_ == nullptr && this->signName_ == nullptr && this->templateCode_ == nullptr && this->templateParam_ == nullptr; };
    // fallbackStrategy Field Functions 
    bool hasFallbackStrategy() const { return this->fallbackStrategy_ != nullptr;};
    void deleteFallbackStrategy() { this->fallbackStrategy_ = nullptr;};
    inline string getFallbackStrategy() const { DARABONBA_PTR_GET_DEFAULT(fallbackStrategy_, "") };
    inline SendRCSRequest& setFallbackStrategy(string fallbackStrategy) { DARABONBA_PTR_SET_VALUE(fallbackStrategy_, fallbackStrategy) };


    // outId Field Functions 
    bool hasOutId() const { return this->outId_ != nullptr;};
    void deleteOutId() { this->outId_ = nullptr;};
    inline string getOutId() const { DARABONBA_PTR_GET_DEFAULT(outId_, "") };
    inline SendRCSRequest& setOutId(string outId) { DARABONBA_PTR_SET_VALUE(outId_, outId) };


    // phoneNumbers Field Functions 
    bool hasPhoneNumbers() const { return this->phoneNumbers_ != nullptr;};
    void deletePhoneNumbers() { this->phoneNumbers_ = nullptr;};
    inline string getPhoneNumbers() const { DARABONBA_PTR_GET_DEFAULT(phoneNumbers_, "") };
    inline SendRCSRequest& setPhoneNumbers(string phoneNumbers) { DARABONBA_PTR_SET_VALUE(phoneNumbers_, phoneNumbers) };


    // signName Field Functions 
    bool hasSignName() const { return this->signName_ != nullptr;};
    void deleteSignName() { this->signName_ = nullptr;};
    inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
    inline SendRCSRequest& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


    // templateCode Field Functions 
    bool hasTemplateCode() const { return this->templateCode_ != nullptr;};
    void deleteTemplateCode() { this->templateCode_ = nullptr;};
    inline string getTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(templateCode_, "") };
    inline SendRCSRequest& setTemplateCode(string templateCode) { DARABONBA_PTR_SET_VALUE(templateCode_, templateCode) };


    // templateParam Field Functions 
    bool hasTemplateParam() const { return this->templateParam_ != nullptr;};
    void deleteTemplateParam() { this->templateParam_ = nullptr;};
    inline string getTemplateParam() const { DARABONBA_PTR_GET_DEFAULT(templateParam_, "") };
    inline SendRCSRequest& setTemplateParam(string templateParam) { DARABONBA_PTR_SET_VALUE(templateParam_, templateParam) };


  protected:
    // The fallback configuration for 5G messages. Pass a JSON string to specify the time threshold, target template, and template variables for falling back to text messages.
    // 
    // If `FallbackStrategy` is omitted, the message does not fall back to a text message after a 5G message sending failure.
    // 
    // - `fallbackTimeThreshold` (Object, optional): The fallback time threshold. If `FallbackStrategy` is passed but this field is omitted, the default relative time of 120 minutes is used. If this field is passed, both `type` and `value` are required.
    //   - `type` (String): Set to `RELATIVE` for relative time, or `ABSOLUTE` for absolute time.
    //   - `value`: If `type` is `RELATIVE`, pass an integer from 1 to 4320, in minutes. If `type` is `ABSOLUTE`, pass a string in the `yyyy-MM-dd HH:mm:ss` format.
    // - `fallbackPolicies` (Array, required): The fallback policies. The current list length must be 1. List elements contain the following fields:
    //   - `priority` (Integer, optional): The fallback priority. Currently fixed to 1. Other values are processed as 1.
    //   - `targetSmsType` (String, required): The target fallback type. Currently, only `SMS` (text message) is supported.
    //   - `targetTemplateCode` (String, required): The code of the text message template used for fallback.
    //   - `templateVariables` (Object, optional): The key-value pairs of the fallback template variables. The key names must match the variable names in the template. The system passes them through with the original key names.
    //   - `extraParams` (Object, optional): The extended parameters. For example, provide the signature name through `signName`.
    shared_ptr<string> fallbackStrategy_ {};
    // The external transaction extension field, which is carried in the receipt message.
    shared_ptr<string> outId_ {};
    // The 11-digit mobile phone number.
    // 
    // This parameter is required.
    shared_ptr<string> phoneNumbers_ {};
    // The name of the SMS signature.
    // 
    // This parameter is required.
    shared_ptr<string> signName_ {};
    // The template code.
    // 
    // This parameter is required.
    shared_ptr<string> templateCode_ {};
    // The template parameters in JSON format, such as {"username":"Li","account":"1001112"}.
    shared_ptr<string> templateParam_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dysmsapi20170525
#endif
