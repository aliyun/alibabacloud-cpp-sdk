// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_STARTAPPINSTANCELOGINFORPARTNERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_STARTAPPINSTANCELOGINFORPARTNERREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class StartAppInstanceLoginForPartnerRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const StartAppInstanceLoginForPartnerRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppId, appId_);
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(BrowserBinding, browserBinding_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ContractVersion, contractVersion_);
      DARABONBA_PTR_TO_JSON(Identifier, identifier_);
      DARABONBA_PTR_TO_JSON(LoginAttemptId, loginAttemptId_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, StartAppInstanceLoginForPartnerRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppId, appId_);
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(BrowserBinding, browserBinding_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ContractVersion, contractVersion_);
      DARABONBA_PTR_FROM_JSON(Identifier, identifier_);
      DARABONBA_PTR_FROM_JSON(LoginAttemptId, loginAttemptId_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    StartAppInstanceLoginForPartnerRequest() = default ;
    StartAppInstanceLoginForPartnerRequest(const StartAppInstanceLoginForPartnerRequest &) = default ;
    StartAppInstanceLoginForPartnerRequest(StartAppInstanceLoginForPartnerRequest &&) = default ;
    StartAppInstanceLoginForPartnerRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~StartAppInstanceLoginForPartnerRequest() = default ;
    StartAppInstanceLoginForPartnerRequest& operator=(const StartAppInstanceLoginForPartnerRequest &) = default ;
    StartAppInstanceLoginForPartnerRequest& operator=(StartAppInstanceLoginForPartnerRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appId_ == nullptr
        && this->bizId_ == nullptr && this->browserBinding_ == nullptr && this->clientToken_ == nullptr && this->contractVersion_ == nullptr && this->identifier_ == nullptr
        && this->loginAttemptId_ == nullptr && this->type_ == nullptr; };
    // appId Field Functions 
    bool hasAppId() const { return this->appId_ != nullptr;};
    void deleteAppId() { this->appId_ = nullptr;};
    inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
    inline StartAppInstanceLoginForPartnerRequest& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline StartAppInstanceLoginForPartnerRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // browserBinding Field Functions 
    bool hasBrowserBinding() const { return this->browserBinding_ != nullptr;};
    void deleteBrowserBinding() { this->browserBinding_ = nullptr;};
    inline string getBrowserBinding() const { DARABONBA_PTR_GET_DEFAULT(browserBinding_, "") };
    inline StartAppInstanceLoginForPartnerRequest& setBrowserBinding(string browserBinding) { DARABONBA_PTR_SET_VALUE(browserBinding_, browserBinding) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline StartAppInstanceLoginForPartnerRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // contractVersion Field Functions 
    bool hasContractVersion() const { return this->contractVersion_ != nullptr;};
    void deleteContractVersion() { this->contractVersion_ = nullptr;};
    inline string getContractVersion() const { DARABONBA_PTR_GET_DEFAULT(contractVersion_, "") };
    inline StartAppInstanceLoginForPartnerRequest& setContractVersion(string contractVersion) { DARABONBA_PTR_SET_VALUE(contractVersion_, contractVersion) };


    // identifier Field Functions 
    bool hasIdentifier() const { return this->identifier_ != nullptr;};
    void deleteIdentifier() { this->identifier_ = nullptr;};
    inline const map<string, string> & getIdentifier() const { DARABONBA_PTR_GET_CONST(identifier_, map<string, string>) };
    inline map<string, string> getIdentifier() { DARABONBA_PTR_GET(identifier_, map<string, string>) };
    inline StartAppInstanceLoginForPartnerRequest& setIdentifier(const map<string, string> & identifier) { DARABONBA_PTR_SET_VALUE(identifier_, identifier) };
    inline StartAppInstanceLoginForPartnerRequest& setIdentifier(map<string, string> && identifier) { DARABONBA_PTR_SET_RVALUE(identifier_, identifier) };


    // loginAttemptId Field Functions 
    bool hasLoginAttemptId() const { return this->loginAttemptId_ != nullptr;};
    void deleteLoginAttemptId() { this->loginAttemptId_ = nullptr;};
    inline string getLoginAttemptId() const { DARABONBA_PTR_GET_DEFAULT(loginAttemptId_, "") };
    inline StartAppInstanceLoginForPartnerRequest& setLoginAttemptId(string loginAttemptId) { DARABONBA_PTR_SET_VALUE(loginAttemptId_, loginAttemptId) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline StartAppInstanceLoginForPartnerRequest& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // Required. The partner application ID bound to the BizId in the current environment.
    // 
    // This parameter is required.
    shared_ptr<string> appId_ {};
    // Required. The Wanxiaozhi business instance ID. It must be 1 to 128 characters in length and can contain letters, digits, underscores, periods, colons, and hyphens.
    // 
    // This parameter is required.
    shared_ptr<string> bizId_ {};
    // Required for v2 and omitted in legacy mode. The browser binding random value generated with 22 to 128 letters, digits, underscores, or hyphens. Keep it consistent within the same flow.
    shared_ptr<string> browserBinding_ {};
    // Required. The idempotency token generated by the caller. It must be non-empty and up to 128 characters in length. Reuse it for retries of the same operation.
    // 
    // This parameter is required.
    shared_ptr<string> clientToken_ {};
    // Optional. The contract version. Pass the string 2 to use flow mode, or omit it to use the legacy challenge mode. Other values are invalid.
    shared_ptr<string> contractVersion_ {};
    // Required in legacy mode and omitted in v2. The identifier. It contains only PhoneNumber, whose value is an 11-digit phone number in the Chinese mainland and can include the +86 prefix.
    shared_ptr<map<string, string>> identifier_ {};
    // Required in legacy mode and omitted in v2. The logon attempt ID. It must be kept consistent between Start and Verify, be non-empty, and be up to 128 characters in length.
    shared_ptr<string> loginAttemptId_ {};
    // Required in legacy mode and omitted in v2. The type. Currently, only PHONE_OTP is supported.
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
