// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SENDSMSVERIFYCODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SENDSMSVERIFYCODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class SendSmsVerifyCodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SendSmsVerifyCodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AutoRetry, autoRetry_);
      DARABONBA_PTR_TO_JSON(CodeLength, codeLength_);
      DARABONBA_PTR_TO_JSON(CodeType, codeType_);
      DARABONBA_PTR_TO_JSON(CountryCode, countryCode_);
      DARABONBA_PTR_TO_JSON(DuplicatePolicy, duplicatePolicy_);
      DARABONBA_PTR_TO_JSON(Interval, interval_);
      DARABONBA_PTR_TO_JSON(OutId, outId_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(ReturnVerifyCode, returnVerifyCode_);
      DARABONBA_PTR_TO_JSON(SchemeName, schemeName_);
      DARABONBA_PTR_TO_JSON(SignName, signName_);
      DARABONBA_PTR_TO_JSON(SmsUpExtendCode, smsUpExtendCode_);
      DARABONBA_PTR_TO_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_TO_JSON(TemplateParam, templateParam_);
      DARABONBA_PTR_TO_JSON(ValidTime, validTime_);
    };
    friend void from_json(const Darabonba::Json& j, SendSmsVerifyCodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AutoRetry, autoRetry_);
      DARABONBA_PTR_FROM_JSON(CodeLength, codeLength_);
      DARABONBA_PTR_FROM_JSON(CodeType, codeType_);
      DARABONBA_PTR_FROM_JSON(CountryCode, countryCode_);
      DARABONBA_PTR_FROM_JSON(DuplicatePolicy, duplicatePolicy_);
      DARABONBA_PTR_FROM_JSON(Interval, interval_);
      DARABONBA_PTR_FROM_JSON(OutId, outId_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(ReturnVerifyCode, returnVerifyCode_);
      DARABONBA_PTR_FROM_JSON(SchemeName, schemeName_);
      DARABONBA_PTR_FROM_JSON(SignName, signName_);
      DARABONBA_PTR_FROM_JSON(SmsUpExtendCode, smsUpExtendCode_);
      DARABONBA_PTR_FROM_JSON(TemplateCode, templateCode_);
      DARABONBA_PTR_FROM_JSON(TemplateParam, templateParam_);
      DARABONBA_PTR_FROM_JSON(ValidTime, validTime_);
    };
    SendSmsVerifyCodeRequest() = default ;
    SendSmsVerifyCodeRequest(const SendSmsVerifyCodeRequest &) = default ;
    SendSmsVerifyCodeRequest(SendSmsVerifyCodeRequest &&) = default ;
    SendSmsVerifyCodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SendSmsVerifyCodeRequest() = default ;
    SendSmsVerifyCodeRequest& operator=(const SendSmsVerifyCodeRequest &) = default ;
    SendSmsVerifyCodeRequest& operator=(SendSmsVerifyCodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->autoRetry_ == nullptr
        && this->codeLength_ == nullptr && this->codeType_ == nullptr && this->countryCode_ == nullptr && this->duplicatePolicy_ == nullptr && this->interval_ == nullptr
        && this->outId_ == nullptr && this->ownerId_ == nullptr && this->phoneNumber_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr
        && this->returnVerifyCode_ == nullptr && this->schemeName_ == nullptr && this->signName_ == nullptr && this->smsUpExtendCode_ == nullptr && this->templateCode_ == nullptr
        && this->templateParam_ == nullptr && this->validTime_ == nullptr; };
    // autoRetry Field Functions 
    bool hasAutoRetry() const { return this->autoRetry_ != nullptr;};
    void deleteAutoRetry() { this->autoRetry_ = nullptr;};
    inline int64_t getAutoRetry() const { DARABONBA_PTR_GET_DEFAULT(autoRetry_, 0L) };
    inline SendSmsVerifyCodeRequest& setAutoRetry(int64_t autoRetry) { DARABONBA_PTR_SET_VALUE(autoRetry_, autoRetry) };


    // codeLength Field Functions 
    bool hasCodeLength() const { return this->codeLength_ != nullptr;};
    void deleteCodeLength() { this->codeLength_ = nullptr;};
    inline int64_t getCodeLength() const { DARABONBA_PTR_GET_DEFAULT(codeLength_, 0L) };
    inline SendSmsVerifyCodeRequest& setCodeLength(int64_t codeLength) { DARABONBA_PTR_SET_VALUE(codeLength_, codeLength) };


    // codeType Field Functions 
    bool hasCodeType() const { return this->codeType_ != nullptr;};
    void deleteCodeType() { this->codeType_ = nullptr;};
    inline int64_t getCodeType() const { DARABONBA_PTR_GET_DEFAULT(codeType_, 0L) };
    inline SendSmsVerifyCodeRequest& setCodeType(int64_t codeType) { DARABONBA_PTR_SET_VALUE(codeType_, codeType) };


    // countryCode Field Functions 
    bool hasCountryCode() const { return this->countryCode_ != nullptr;};
    void deleteCountryCode() { this->countryCode_ = nullptr;};
    inline string getCountryCode() const { DARABONBA_PTR_GET_DEFAULT(countryCode_, "") };
    inline SendSmsVerifyCodeRequest& setCountryCode(string countryCode) { DARABONBA_PTR_SET_VALUE(countryCode_, countryCode) };


    // duplicatePolicy Field Functions 
    bool hasDuplicatePolicy() const { return this->duplicatePolicy_ != nullptr;};
    void deleteDuplicatePolicy() { this->duplicatePolicy_ = nullptr;};
    inline int64_t getDuplicatePolicy() const { DARABONBA_PTR_GET_DEFAULT(duplicatePolicy_, 0L) };
    inline SendSmsVerifyCodeRequest& setDuplicatePolicy(int64_t duplicatePolicy) { DARABONBA_PTR_SET_VALUE(duplicatePolicy_, duplicatePolicy) };


    // interval Field Functions 
    bool hasInterval() const { return this->interval_ != nullptr;};
    void deleteInterval() { this->interval_ = nullptr;};
    inline int64_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0L) };
    inline SendSmsVerifyCodeRequest& setInterval(int64_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


    // outId Field Functions 
    bool hasOutId() const { return this->outId_ != nullptr;};
    void deleteOutId() { this->outId_ = nullptr;};
    inline string getOutId() const { DARABONBA_PTR_GET_DEFAULT(outId_, "") };
    inline SendSmsVerifyCodeRequest& setOutId(string outId) { DARABONBA_PTR_SET_VALUE(outId_, outId) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline SendSmsVerifyCodeRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // phoneNumber Field Functions 
    bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
    void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
    inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
    inline SendSmsVerifyCodeRequest& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline SendSmsVerifyCodeRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline SendSmsVerifyCodeRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // returnVerifyCode Field Functions 
    bool hasReturnVerifyCode() const { return this->returnVerifyCode_ != nullptr;};
    void deleteReturnVerifyCode() { this->returnVerifyCode_ = nullptr;};
    inline bool getReturnVerifyCode() const { DARABONBA_PTR_GET_DEFAULT(returnVerifyCode_, false) };
    inline SendSmsVerifyCodeRequest& setReturnVerifyCode(bool returnVerifyCode) { DARABONBA_PTR_SET_VALUE(returnVerifyCode_, returnVerifyCode) };


    // schemeName Field Functions 
    bool hasSchemeName() const { return this->schemeName_ != nullptr;};
    void deleteSchemeName() { this->schemeName_ = nullptr;};
    inline string getSchemeName() const { DARABONBA_PTR_GET_DEFAULT(schemeName_, "") };
    inline SendSmsVerifyCodeRequest& setSchemeName(string schemeName) { DARABONBA_PTR_SET_VALUE(schemeName_, schemeName) };


    // signName Field Functions 
    bool hasSignName() const { return this->signName_ != nullptr;};
    void deleteSignName() { this->signName_ = nullptr;};
    inline string getSignName() const { DARABONBA_PTR_GET_DEFAULT(signName_, "") };
    inline SendSmsVerifyCodeRequest& setSignName(string signName) { DARABONBA_PTR_SET_VALUE(signName_, signName) };


    // smsUpExtendCode Field Functions 
    bool hasSmsUpExtendCode() const { return this->smsUpExtendCode_ != nullptr;};
    void deleteSmsUpExtendCode() { this->smsUpExtendCode_ = nullptr;};
    inline string getSmsUpExtendCode() const { DARABONBA_PTR_GET_DEFAULT(smsUpExtendCode_, "") };
    inline SendSmsVerifyCodeRequest& setSmsUpExtendCode(string smsUpExtendCode) { DARABONBA_PTR_SET_VALUE(smsUpExtendCode_, smsUpExtendCode) };


    // templateCode Field Functions 
    bool hasTemplateCode() const { return this->templateCode_ != nullptr;};
    void deleteTemplateCode() { this->templateCode_ = nullptr;};
    inline string getTemplateCode() const { DARABONBA_PTR_GET_DEFAULT(templateCode_, "") };
    inline SendSmsVerifyCodeRequest& setTemplateCode(string templateCode) { DARABONBA_PTR_SET_VALUE(templateCode_, templateCode) };


    // templateParam Field Functions 
    bool hasTemplateParam() const { return this->templateParam_ != nullptr;};
    void deleteTemplateParam() { this->templateParam_ = nullptr;};
    inline string getTemplateParam() const { DARABONBA_PTR_GET_DEFAULT(templateParam_, "") };
    inline SendSmsVerifyCodeRequest& setTemplateParam(string templateParam) { DARABONBA_PTR_SET_VALUE(templateParam_, templateParam) };


    // validTime Field Functions 
    bool hasValidTime() const { return this->validTime_ != nullptr;};
    void deleteValidTime() { this->validTime_ = nullptr;};
    inline int64_t getValidTime() const { DARABONBA_PTR_GET_DEFAULT(validTime_, 0L) };
    inline SendSmsVerifyCodeRequest& setValidTime(int64_t validTime) { DARABONBA_PTR_SET_VALUE(validTime_, validTime) };


  protected:
    // Specifies whether to automatically replace the signature and retry. This feature is enabled by default. Valid values:
    // 
    // - 1: Enable automatic retry. After this feature is enabled, if the carrier returns a clear failure status within the validity period of the verification code, Alibaba Cloud tries to use other methods to send the verification code to improve the delivery success rate. Other methods include but are not limited to retrying through other carriers and replacing the signature.
    // 
    // - 0: Disable automatic retry.
    shared_ptr<int64_t> autoRetry_ {};
    // The length of the verification code. Valid values: 4 to 8. Default value: 4.
    shared_ptr<int64_t> codeLength_ {};
    // The type of the generated verification code. This parameter is required when a placeholder is passed for the TemplateParam parameter. The system generates the verification code based on the specified rule. Valid values:
    // - 1: Digits only (default).
    // - 2: Uppercase letters only.
    // - 3: Lowercase letters only.
    // - 4: Mixed uppercase and lowercase letters.
    // - 5: Mixed digits and uppercase letters.
    // - 6: Mixed digits and lowercase letters.
    // - 7: Mixed digits, uppercase letters, and lowercase letters.
    shared_ptr<int64_t> codeType_ {};
    // The country code of the phone number. Default value: 86. Currently, only domestic phone numbers are supported.
    shared_ptr<string> countryCode_ {};
    // The verification rule that specifies how to handle old verification codes when duplicate verification codes are sent to the same phone number in the same scenario within the validity period. Valid values:
    // 
    // - 1: Overwrite (default). The old verification code becomes invalid.
    // 
    // - 2: Retain. Multiple verification codes remain valid and can be verified within their validity periods.
    shared_ptr<int64_t> duplicatePolicy_ {};
    // The time interval for sending verification codes. Unit: seconds. This parameter is used for frequency control. Default value: 60.
    shared_ptr<int64_t> interval_ {};
    // The external serial number.
    shared_ptr<string> outId_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The phone number of the SMS recipient.
    // 
    // This parameter is required.
    shared_ptr<string> phoneNumber_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // Specifies whether to return the verification code. Valid values:
    // - **true**: Return the verification code.
    // - **false**: Do not return the verification code.
    shared_ptr<bool> returnVerifyCode_ {};
    // The scheme name. If you do not specify this parameter, the default value "Default Scheme" is used. The name can be up to 20 characters in length.
    shared_ptr<string> schemeName_ {};
    // The signature name. Custom signatures are not supported. Use a complimentary signature provided by the system. You can select the signature to be delivered on the [Complimentary Signature Configuration](https://dypns.console.aliyun.com/smsCertParamsConfig/sign) page.
    // 
    // This parameter is required.
    shared_ptr<string> signName_ {};
    // The extension code for upstream SMS messages. Upstream SMS messages are sent to communication service providers to customize services, complete queries, or handle business operations. These messages are charged based on the standard SMS rates of carriers.
    // 
    // > The extension code is automatically generated by the system when a signature is created and cannot be manually specified. Ignore this field unless you have special requirements. To use this field, contact your account manager.
    shared_ptr<string> smsUpExtendCode_ {};
    // The SMS template code. If you select a complimentary signature for the `SignName` parameter, you must use a complimentary template to send the SMS. You can select a template that suits your business scenario on the [Complimentary Template Configuration](https://dypns.console.aliyun.com/smsCertParamsConfig/template) page.
    // 
    // This parameter is required.
    shared_ptr<string> templateCode_ {};
    // The SMS template parameters. You can pass values for the verification code position in two ways:
    // 
    // - Use "##code##" as a placeholder and specify the verification code generation rule by using the CodeType parameter.
    // - Pass a specific verification code value to send it directly to the recipient.
    // 
    // Example: If the template content is "Your verification code is ${code}. It is valid for ${min} minutes. Do not disclose it to others.".
    // <notice>Replace code in the preceding text with the actual parameter name in your applied verification code template.</notice>
    // - You can pass `{"code":"##code##","min":"5"}` for this field to let the system generate a verification code based on the rule.
    // 
    // - Alternatively, you can pass a specific verification code value such as `{"code":"123456","min":"5"}`.
    // 
    // > - For `{"code":"##code##","min":"5"}`, the verification code is dynamically generated by the API and can be verified by Alibaba Cloud API operations.
    // > - For `{"code":"123456","min":"5"}`, the verification code is configured by the user and not dynamically generated by the API. Alibaba Cloud API operations cannot verify it.
    // 
    // > - If you need to include line breaks in the JSON string, handle them according to the standard JSON protocol.
    // > - For template variable specifications, refer to [SMS template specifications](https://help.aliyun.com/document_detail/108253.html).
    // 
    // This parameter is required.
    shared_ptr<string> templateParam_ {};
    // The validity period of the verification code. Unit: seconds. Default value: 300.
    shared_ptr<int64_t> validTime_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
