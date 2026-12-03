// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CHECKSMSVERIFYCODEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CHECKSMSVERIFYCODEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dypnsapi20170525
{
namespace Models
{
  class CheckSmsVerifyCodeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CheckSmsVerifyCodeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CaseAuthPolicy, caseAuthPolicy_);
      DARABONBA_PTR_TO_JSON(CountryCode, countryCode_);
      DARABONBA_PTR_TO_JSON(OutId, outId_);
      DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
      DARABONBA_PTR_TO_JSON(SchemeName, schemeName_);
      DARABONBA_PTR_TO_JSON(VerifyCode, verifyCode_);
    };
    friend void from_json(const Darabonba::Json& j, CheckSmsVerifyCodeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CaseAuthPolicy, caseAuthPolicy_);
      DARABONBA_PTR_FROM_JSON(CountryCode, countryCode_);
      DARABONBA_PTR_FROM_JSON(OutId, outId_);
      DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
      DARABONBA_PTR_FROM_JSON(SchemeName, schemeName_);
      DARABONBA_PTR_FROM_JSON(VerifyCode, verifyCode_);
    };
    CheckSmsVerifyCodeRequest() = default ;
    CheckSmsVerifyCodeRequest(const CheckSmsVerifyCodeRequest &) = default ;
    CheckSmsVerifyCodeRequest(CheckSmsVerifyCodeRequest &&) = default ;
    CheckSmsVerifyCodeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CheckSmsVerifyCodeRequest() = default ;
    CheckSmsVerifyCodeRequest& operator=(const CheckSmsVerifyCodeRequest &) = default ;
    CheckSmsVerifyCodeRequest& operator=(CheckSmsVerifyCodeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->caseAuthPolicy_ == nullptr
        && this->countryCode_ == nullptr && this->outId_ == nullptr && this->phoneNumber_ == nullptr && this->schemeName_ == nullptr && this->verifyCode_ == nullptr; };
    // caseAuthPolicy Field Functions 
    bool hasCaseAuthPolicy() const { return this->caseAuthPolicy_ != nullptr;};
    void deleteCaseAuthPolicy() { this->caseAuthPolicy_ = nullptr;};
    inline int64_t getCaseAuthPolicy() const { DARABONBA_PTR_GET_DEFAULT(caseAuthPolicy_, 0L) };
    inline CheckSmsVerifyCodeRequest& setCaseAuthPolicy(int64_t caseAuthPolicy) { DARABONBA_PTR_SET_VALUE(caseAuthPolicy_, caseAuthPolicy) };


    // countryCode Field Functions 
    bool hasCountryCode() const { return this->countryCode_ != nullptr;};
    void deleteCountryCode() { this->countryCode_ = nullptr;};
    inline string getCountryCode() const { DARABONBA_PTR_GET_DEFAULT(countryCode_, "") };
    inline CheckSmsVerifyCodeRequest& setCountryCode(string countryCode) { DARABONBA_PTR_SET_VALUE(countryCode_, countryCode) };


    // outId Field Functions 
    bool hasOutId() const { return this->outId_ != nullptr;};
    void deleteOutId() { this->outId_ = nullptr;};
    inline string getOutId() const { DARABONBA_PTR_GET_DEFAULT(outId_, "") };
    inline CheckSmsVerifyCodeRequest& setOutId(string outId) { DARABONBA_PTR_SET_VALUE(outId_, outId) };


    // phoneNumber Field Functions 
    bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
    void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
    inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
    inline CheckSmsVerifyCodeRequest& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


    // schemeName Field Functions 
    bool hasSchemeName() const { return this->schemeName_ != nullptr;};
    void deleteSchemeName() { this->schemeName_ = nullptr;};
    inline string getSchemeName() const { DARABONBA_PTR_GET_DEFAULT(schemeName_, "") };
    inline CheckSmsVerifyCodeRequest& setSchemeName(string schemeName) { DARABONBA_PTR_SET_VALUE(schemeName_, schemeName) };


    // verifyCode Field Functions 
    bool hasVerifyCode() const { return this->verifyCode_ != nullptr;};
    void deleteVerifyCode() { this->verifyCode_ = nullptr;};
    inline string getVerifyCode() const { DARABONBA_PTR_GET_DEFAULT(verifyCode_, "") };
    inline CheckSmsVerifyCodeRequest& setVerifyCode(string verifyCode) { DARABONBA_PTR_SET_VALUE(verifyCode_, verifyCode) };


  protected:
    // The case sensitivity policy for verifying the verification code. Valid values:
    // 
    // - 1: Case-insensitive.
    // - 2: Case-sensitive.
    shared_ptr<int64_t> caseAuthPolicy_ {};
    // The country code of the phone number. Default value: 86.
    shared_ptr<string> countryCode_ {};
    // The external serial number.
    shared_ptr<string> outId_ {};
    // The phone number.
    // 
    // This parameter is required.
    shared_ptr<string> phoneNumber_ {};
    // The scheme name. If you do not specify this parameter, the default value "Default Scheme" is used. The value can be up to 20 characters in length.
    // >Notice: If the scheme name specified in the send API is not empty, ensure that this parameter is not empty and matches the scheme name in the send API.</notice>
    shared_ptr<string> schemeName_ {};
    // The verification code.
    // > - The TemplateParam field of the SendSmsVerifyCode API can be configured in two ways:
    // > - - {"code":"##code##","min":"5"}
    // > - - {"code":"123456","min":"5"}
    // > - {"code":"##code##","min":"5"}: The verification code is dynamically generated by the API, and the Alibaba Cloud API can complete the verification.
    // > - {"code":"123456","min":"5"}: The verification code is configured by the user and is not dynamically generated by the API. The Alibaba Cloud API cannot verify it.
    // > - Pass the corresponding verification code based on your actual situation.
    // 
    // This parameter is required.
    shared_ptr<string> verifyCode_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Dypnsapi20170525
#endif
