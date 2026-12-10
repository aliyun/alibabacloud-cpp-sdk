// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEOIDCPROVIDERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEOIDCPROVIDERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class CreateOIDCProviderRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateOIDCProviderRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientIds, clientIds_);
      DARABONBA_PTR_TO_JSON(CustomConditionClaims, customConditionClaims_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Fingerprints, fingerprints_);
      DARABONBA_PTR_TO_JSON(IssuanceLimitTime, issuanceLimitTime_);
      DARABONBA_PTR_TO_JSON(IssuerUrl, issuerUrl_);
      DARABONBA_PTR_TO_JSON(OIDCProviderName, OIDCProviderName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateOIDCProviderRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientIds, clientIds_);
      DARABONBA_PTR_FROM_JSON(CustomConditionClaims, customConditionClaims_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Fingerprints, fingerprints_);
      DARABONBA_PTR_FROM_JSON(IssuanceLimitTime, issuanceLimitTime_);
      DARABONBA_PTR_FROM_JSON(IssuerUrl, issuerUrl_);
      DARABONBA_PTR_FROM_JSON(OIDCProviderName, OIDCProviderName_);
    };
    CreateOIDCProviderRequest() = default ;
    CreateOIDCProviderRequest(const CreateOIDCProviderRequest &) = default ;
    CreateOIDCProviderRequest(CreateOIDCProviderRequest &&) = default ;
    CreateOIDCProviderRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateOIDCProviderRequest() = default ;
    CreateOIDCProviderRequest& operator=(const CreateOIDCProviderRequest &) = default ;
    CreateOIDCProviderRequest& operator=(CreateOIDCProviderRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientIds_ == nullptr
        && this->customConditionClaims_ == nullptr && this->description_ == nullptr && this->fingerprints_ == nullptr && this->issuanceLimitTime_ == nullptr && this->issuerUrl_ == nullptr
        && this->OIDCProviderName_ == nullptr; };
    // clientIds Field Functions 
    bool hasClientIds() const { return this->clientIds_ != nullptr;};
    void deleteClientIds() { this->clientIds_ = nullptr;};
    inline string getClientIds() const { DARABONBA_PTR_GET_DEFAULT(clientIds_, "") };
    inline CreateOIDCProviderRequest& setClientIds(string clientIds) { DARABONBA_PTR_SET_VALUE(clientIds_, clientIds) };


    // customConditionClaims Field Functions 
    bool hasCustomConditionClaims() const { return this->customConditionClaims_ != nullptr;};
    void deleteCustomConditionClaims() { this->customConditionClaims_ = nullptr;};
    inline string getCustomConditionClaims() const { DARABONBA_PTR_GET_DEFAULT(customConditionClaims_, "") };
    inline CreateOIDCProviderRequest& setCustomConditionClaims(string customConditionClaims) { DARABONBA_PTR_SET_VALUE(customConditionClaims_, customConditionClaims) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateOIDCProviderRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // fingerprints Field Functions 
    bool hasFingerprints() const { return this->fingerprints_ != nullptr;};
    void deleteFingerprints() { this->fingerprints_ = nullptr;};
    inline string getFingerprints() const { DARABONBA_PTR_GET_DEFAULT(fingerprints_, "") };
    inline CreateOIDCProviderRequest& setFingerprints(string fingerprints) { DARABONBA_PTR_SET_VALUE(fingerprints_, fingerprints) };


    // issuanceLimitTime Field Functions 
    bool hasIssuanceLimitTime() const { return this->issuanceLimitTime_ != nullptr;};
    void deleteIssuanceLimitTime() { this->issuanceLimitTime_ = nullptr;};
    inline int64_t getIssuanceLimitTime() const { DARABONBA_PTR_GET_DEFAULT(issuanceLimitTime_, 0L) };
    inline CreateOIDCProviderRequest& setIssuanceLimitTime(int64_t issuanceLimitTime) { DARABONBA_PTR_SET_VALUE(issuanceLimitTime_, issuanceLimitTime) };


    // issuerUrl Field Functions 
    bool hasIssuerUrl() const { return this->issuerUrl_ != nullptr;};
    void deleteIssuerUrl() { this->issuerUrl_ = nullptr;};
    inline string getIssuerUrl() const { DARABONBA_PTR_GET_DEFAULT(issuerUrl_, "") };
    inline CreateOIDCProviderRequest& setIssuerUrl(string issuerUrl) { DARABONBA_PTR_SET_VALUE(issuerUrl_, issuerUrl) };


    // OIDCProviderName Field Functions 
    bool hasOIDCProviderName() const { return this->OIDCProviderName_ != nullptr;};
    void deleteOIDCProviderName() { this->OIDCProviderName_ = nullptr;};
    inline string getOIDCProviderName() const { DARABONBA_PTR_GET_DEFAULT(OIDCProviderName_, "") };
    inline CreateOIDCProviderRequest& setOIDCProviderName(string OIDCProviderName) { DARABONBA_PTR_SET_VALUE(OIDCProviderName_, OIDCProviderName) };


  protected:
    // The client IDs. The IDs are provided by the external IdP. Separate multiple client IDs with commas (,).
    // 
    // Format: A client ID can contain letters, digits, and special characters such as periods (.), hyphens (-), underscores (_), colons (:), and forward slashes (/). It cannot start with a special character.
    // 
    // Length: A single client ID can be up to 128 characters in length.
    shared_ptr<string> clientIds_ {};
    // The custom claims that are used as conditions for the Resource Access Management (RAM) access policy during subsequent role assumption. The value is a JSON array. Each element contains the Name (claim name) and Format (claim format) fields. You can specify up to 10 claims, and the claim names must be unique.
    // 
    // Claim name: The name can contain letters, digits, and special characters such as periods (.), underscores (_), and hyphens (-). The name can be up to 128 characters in length. The following reserved names are not supported: iss, aud, sub, exp, iat, nbf, and nonce.
    // 
    // Claim format: Valid values: string and array.
    shared_ptr<string> customConditionClaims_ {};
    // The description of the OIDC IdP.
    // 
    // Length: The description can be up to 256 characters in length.
    shared_ptr<string> description_ {};
    // The verification fingerprints of the HTTPS CA certificate. The fingerprints are provided by the external IdP. Separate multiple fingerprints with commas (,).
    // 
    // 
    // Format: A fingerprint can contain only letters and digits.
    // 
    // Length: A single fingerprint can be up to 128 characters in length.
    shared_ptr<string> fingerprints_ {};
    // The earliest allowed issuance time for the external IdP to issue an ID token. If the difference between the current time and the `iat` field in the ID token exceeds this value, the request is rejected.
    // Unit: hours. Valid values: 1 to 168.
    shared_ptr<int64_t> issuanceLimitTime_ {};
    // The issuer URL. The URL is provided by the external IdP and must be unique within the same Alibaba Cloud account.
    // 
    // Format: The URL must start with `https` and conform to the standard URL format. It cannot contain query parameters (identified by `?`), fragments (identified by `#`), or logon information (identified by `@`).
    // 
    // Length: The URL can be up to 255 characters in length.
    shared_ptr<string> issuerUrl_ {};
    // The name of the OIDC IdP.
    // 
    // Format: The name can contain letters, digits, and special characters such as periods (.), hyphens (-), and underscores (_). It cannot start or end with a special character.
    // 
    // Length: The name can be up to 128 characters in length.
    shared_ptr<string> OIDCProviderName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif
