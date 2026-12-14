// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVETASKFORSUBMITTINGDOMAINREALNAMEVERIFICATIONBYIDENTITYCREDENTIALREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SAVETASKFORSUBMITTINGDOMAINREALNAMEVERIFICATIONBYIDENTITYCREDENTIALREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Domain20180129
{
namespace Models
{
  class SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DomainName, domainName_);
      DARABONBA_PTR_TO_JSON(IdentityCredential, identityCredential_);
      DARABONBA_PTR_TO_JSON(IdentityCredentialNo, identityCredentialNo_);
      DARABONBA_PTR_TO_JSON(IdentityCredentialType, identityCredentialType_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(UserClientIp, userClientIp_);
    };
    friend void from_json(const Darabonba::Json& j, SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DomainName, domainName_);
      DARABONBA_PTR_FROM_JSON(IdentityCredential, identityCredential_);
      DARABONBA_PTR_FROM_JSON(IdentityCredentialNo, identityCredentialNo_);
      DARABONBA_PTR_FROM_JSON(IdentityCredentialType, identityCredentialType_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(UserClientIp, userClientIp_);
    };
    SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest() = default ;
    SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest(const SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest &) = default ;
    SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest(SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest &&) = default ;
    SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest() = default ;
    SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& operator=(const SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest &) = default ;
    SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& operator=(SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->domainName_ == nullptr
        && this->identityCredential_ == nullptr && this->identityCredentialNo_ == nullptr && this->identityCredentialType_ == nullptr && this->lang_ == nullptr && this->userClientIp_ == nullptr; };
    // domainName Field Functions 
    bool hasDomainName() const { return this->domainName_ != nullptr;};
    void deleteDomainName() { this->domainName_ = nullptr;};
    inline const vector<string> & getDomainName() const { DARABONBA_PTR_GET_CONST(domainName_, vector<string>) };
    inline vector<string> getDomainName() { DARABONBA_PTR_GET(domainName_, vector<string>) };
    inline SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& setDomainName(const vector<string> & domainName) { DARABONBA_PTR_SET_VALUE(domainName_, domainName) };
    inline SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& setDomainName(vector<string> && domainName) { DARABONBA_PTR_SET_RVALUE(domainName_, domainName) };


    // identityCredential Field Functions 
    bool hasIdentityCredential() const { return this->identityCredential_ != nullptr;};
    void deleteIdentityCredential() { this->identityCredential_ = nullptr;};
    inline string getIdentityCredential() const { DARABONBA_PTR_GET_DEFAULT(identityCredential_, "") };
    inline SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& setIdentityCredential(string identityCredential) { DARABONBA_PTR_SET_VALUE(identityCredential_, identityCredential) };


    // identityCredentialNo Field Functions 
    bool hasIdentityCredentialNo() const { return this->identityCredentialNo_ != nullptr;};
    void deleteIdentityCredentialNo() { this->identityCredentialNo_ = nullptr;};
    inline string getIdentityCredentialNo() const { DARABONBA_PTR_GET_DEFAULT(identityCredentialNo_, "") };
    inline SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& setIdentityCredentialNo(string identityCredentialNo) { DARABONBA_PTR_SET_VALUE(identityCredentialNo_, identityCredentialNo) };


    // identityCredentialType Field Functions 
    bool hasIdentityCredentialType() const { return this->identityCredentialType_ != nullptr;};
    void deleteIdentityCredentialType() { this->identityCredentialType_ = nullptr;};
    inline string getIdentityCredentialType() const { DARABONBA_PTR_GET_DEFAULT(identityCredentialType_, "") };
    inline SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& setIdentityCredentialType(string identityCredentialType) { DARABONBA_PTR_SET_VALUE(identityCredentialType_, identityCredentialType) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // userClientIp Field Functions 
    bool hasUserClientIp() const { return this->userClientIp_ != nullptr;};
    void deleteUserClientIp() { this->userClientIp_ = nullptr;};
    inline string getUserClientIp() const { DARABONBA_PTR_GET_DEFAULT(userClientIp_, "") };
    inline SaveTaskForSubmittingDomainRealNameVerificationByIdentityCredentialRequest& setUserClientIp(string userClientIp) { DARABONBA_PTR_SET_VALUE(userClientIp_, userClientIp) };


  protected:
    // The list of domain names.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> domainName_ {};
    // The Base64-encoded image of the real-name verification material. The image must meet the following requirements:
    // - The image is in **JPG** or **BMP** format.
    // - The size of the original image is **55 KB to 1 MB**.
    // 
    // This parameter is required.
    shared_ptr<string> identityCredential_ {};
    // The certificate number of the real-name verification material, such as the ID card number or Unified Social Credit Code.
    // 
    // This parameter is required.
    shared_ptr<string> identityCredentialNo_ {};
    // The type of the certificate used for real-name verification. Valid values:
    // - **SFZ**: ID card.
    // - **HZ**: Passport.
    // - **YYZZ**: Business license.
    // - **ORG**: Organization code certificate.
    // - **XYDM**: Unified Social Credit Code certificate.
    // - **TXZ**: Mainland Travel Permit for Hong Kong and Macao Residents.
    // 
    // If the certificate you use is not listed above, refer to the [Certificate types supported for real-name verification](https://help.aliyun.com/document_detail/72209.html) section to view the value of the corresponding certificate type.
    // > Make sure that the selected certificate type matches the certificate you provide.
    // 
    // This parameter is required.
    shared_ptr<string> identityCredentialType_ {};
    // The language of the error message returned by the operation. Valid values:
    // - **zh**: Chinese.
    // - **en**: English.
    // 
    // Default value: **en**.
    shared_ptr<string> lang_ {};
    // The IP address of the user.
    shared_ptr<string> userClientIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Domain20180129
#endif
