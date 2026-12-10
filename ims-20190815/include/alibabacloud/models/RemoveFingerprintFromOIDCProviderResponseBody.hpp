// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_REMOVEFINGERPRINTFROMOIDCPROVIDERRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_REMOVEFINGERPRINTFROMOIDCPROVIDERRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class RemoveFingerprintFromOIDCProviderResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const RemoveFingerprintFromOIDCProviderResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(OIDCProvider, OIDCProvider_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
    };
    friend void from_json(const Darabonba::Json& j, RemoveFingerprintFromOIDCProviderResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(OIDCProvider, OIDCProvider_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
    };
    RemoveFingerprintFromOIDCProviderResponseBody() = default ;
    RemoveFingerprintFromOIDCProviderResponseBody(const RemoveFingerprintFromOIDCProviderResponseBody &) = default ;
    RemoveFingerprintFromOIDCProviderResponseBody(RemoveFingerprintFromOIDCProviderResponseBody &&) = default ;
    RemoveFingerprintFromOIDCProviderResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~RemoveFingerprintFromOIDCProviderResponseBody() = default ;
    RemoveFingerprintFromOIDCProviderResponseBody& operator=(const RemoveFingerprintFromOIDCProviderResponseBody &) = default ;
    RemoveFingerprintFromOIDCProviderResponseBody& operator=(RemoveFingerprintFromOIDCProviderResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class OIDCProvider : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const OIDCProvider& obj) { 
        DARABONBA_PTR_TO_JSON(Arn, arn_);
        DARABONBA_PTR_TO_JSON(ClientIds, clientIds_);
        DARABONBA_PTR_TO_JSON(CreateDate, createDate_);
        DARABONBA_PTR_TO_JSON(CustomConditionClaims, customConditionClaims_);
        DARABONBA_PTR_TO_JSON(Description, description_);
        DARABONBA_PTR_TO_JSON(Fingerprints, fingerprints_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(IssuanceLimitTime, issuanceLimitTime_);
        DARABONBA_PTR_TO_JSON(IssuerUrl, issuerUrl_);
        DARABONBA_PTR_TO_JSON(OIDCProviderName, OIDCProviderName_);
        DARABONBA_PTR_TO_JSON(UpdateDate, updateDate_);
      };
      friend void from_json(const Darabonba::Json& j, OIDCProvider& obj) { 
        DARABONBA_PTR_FROM_JSON(Arn, arn_);
        DARABONBA_PTR_FROM_JSON(ClientIds, clientIds_);
        DARABONBA_PTR_FROM_JSON(CreateDate, createDate_);
        DARABONBA_PTR_FROM_JSON(CustomConditionClaims, customConditionClaims_);
        DARABONBA_PTR_FROM_JSON(Description, description_);
        DARABONBA_PTR_FROM_JSON(Fingerprints, fingerprints_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(IssuanceLimitTime, issuanceLimitTime_);
        DARABONBA_PTR_FROM_JSON(IssuerUrl, issuerUrl_);
        DARABONBA_PTR_FROM_JSON(OIDCProviderName, OIDCProviderName_);
        DARABONBA_PTR_FROM_JSON(UpdateDate, updateDate_);
      };
      OIDCProvider() = default ;
      OIDCProvider(const OIDCProvider &) = default ;
      OIDCProvider(OIDCProvider &&) = default ;
      OIDCProvider(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~OIDCProvider() = default ;
      OIDCProvider& operator=(const OIDCProvider &) = default ;
      OIDCProvider& operator=(OIDCProvider &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->arn_ == nullptr
        && this->clientIds_ == nullptr && this->createDate_ == nullptr && this->customConditionClaims_ == nullptr && this->description_ == nullptr && this->fingerprints_ == nullptr
        && this->gmtCreate_ == nullptr && this->gmtModified_ == nullptr && this->issuanceLimitTime_ == nullptr && this->issuerUrl_ == nullptr && this->OIDCProviderName_ == nullptr
        && this->updateDate_ == nullptr; };
      // arn Field Functions 
      bool hasArn() const { return this->arn_ != nullptr;};
      void deleteArn() { this->arn_ = nullptr;};
      inline string getArn() const { DARABONBA_PTR_GET_DEFAULT(arn_, "") };
      inline OIDCProvider& setArn(string arn) { DARABONBA_PTR_SET_VALUE(arn_, arn) };


      // clientIds Field Functions 
      bool hasClientIds() const { return this->clientIds_ != nullptr;};
      void deleteClientIds() { this->clientIds_ = nullptr;};
      inline string getClientIds() const { DARABONBA_PTR_GET_DEFAULT(clientIds_, "") };
      inline OIDCProvider& setClientIds(string clientIds) { DARABONBA_PTR_SET_VALUE(clientIds_, clientIds) };


      // createDate Field Functions 
      bool hasCreateDate() const { return this->createDate_ != nullptr;};
      void deleteCreateDate() { this->createDate_ = nullptr;};
      inline string getCreateDate() const { DARABONBA_PTR_GET_DEFAULT(createDate_, "") };
      inline OIDCProvider& setCreateDate(string createDate) { DARABONBA_PTR_SET_VALUE(createDate_, createDate) };


      // customConditionClaims Field Functions 
      bool hasCustomConditionClaims() const { return this->customConditionClaims_ != nullptr;};
      void deleteCustomConditionClaims() { this->customConditionClaims_ = nullptr;};
      inline string getCustomConditionClaims() const { DARABONBA_PTR_GET_DEFAULT(customConditionClaims_, "") };
      inline OIDCProvider& setCustomConditionClaims(string customConditionClaims) { DARABONBA_PTR_SET_VALUE(customConditionClaims_, customConditionClaims) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline OIDCProvider& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // fingerprints Field Functions 
      bool hasFingerprints() const { return this->fingerprints_ != nullptr;};
      void deleteFingerprints() { this->fingerprints_ = nullptr;};
      inline string getFingerprints() const { DARABONBA_PTR_GET_DEFAULT(fingerprints_, "") };
      inline OIDCProvider& setFingerprints(string fingerprints) { DARABONBA_PTR_SET_VALUE(fingerprints_, fingerprints) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
      inline OIDCProvider& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
      inline OIDCProvider& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // issuanceLimitTime Field Functions 
      bool hasIssuanceLimitTime() const { return this->issuanceLimitTime_ != nullptr;};
      void deleteIssuanceLimitTime() { this->issuanceLimitTime_ = nullptr;};
      inline int64_t getIssuanceLimitTime() const { DARABONBA_PTR_GET_DEFAULT(issuanceLimitTime_, 0L) };
      inline OIDCProvider& setIssuanceLimitTime(int64_t issuanceLimitTime) { DARABONBA_PTR_SET_VALUE(issuanceLimitTime_, issuanceLimitTime) };


      // issuerUrl Field Functions 
      bool hasIssuerUrl() const { return this->issuerUrl_ != nullptr;};
      void deleteIssuerUrl() { this->issuerUrl_ = nullptr;};
      inline string getIssuerUrl() const { DARABONBA_PTR_GET_DEFAULT(issuerUrl_, "") };
      inline OIDCProvider& setIssuerUrl(string issuerUrl) { DARABONBA_PTR_SET_VALUE(issuerUrl_, issuerUrl) };


      // OIDCProviderName Field Functions 
      bool hasOIDCProviderName() const { return this->OIDCProviderName_ != nullptr;};
      void deleteOIDCProviderName() { this->OIDCProviderName_ = nullptr;};
      inline string getOIDCProviderName() const { DARABONBA_PTR_GET_DEFAULT(OIDCProviderName_, "") };
      inline OIDCProvider& setOIDCProviderName(string OIDCProviderName) { DARABONBA_PTR_SET_VALUE(OIDCProviderName_, OIDCProviderName) };


      // updateDate Field Functions 
      bool hasUpdateDate() const { return this->updateDate_ != nullptr;};
      void deleteUpdateDate() { this->updateDate_ = nullptr;};
      inline string getUpdateDate() const { DARABONBA_PTR_GET_DEFAULT(updateDate_, "") };
      inline OIDCProvider& setUpdateDate(string updateDate) { DARABONBA_PTR_SET_VALUE(updateDate_, updateDate) };


    protected:
      // The ARN of the OIDC IdP.
      shared_ptr<string> arn_ {};
      // The client IDs. Multiple IDs are separated by commas (,).
      shared_ptr<string> clientIds_ {};
      // The creation time in UTC.
      shared_ptr<string> createDate_ {};
      // The custom claims specified as conditions for the RAM access policy during subsequent role assumption. The value is a JSON array. Each element contains the Name (claim name) and Format (claim format, valid values: string and array) fields. You can specify up to 10 claims, and the claim names must be unique.
      // 
      // Claim name: The name can contain letters, digits, and the following special characters: . _ -. The name can be up to 128 characters in length. The following reserved names are not supported: iss, aud, sub, exp, iat, nbf, and nonce.
      // 
      // Claim format: Valid values are string and array.
      shared_ptr<string> customConditionClaims_ {};
      // The description of the OIDC IdP.
      shared_ptr<string> description_ {};
      // The verification fingerprints of the HTTPS CA certificate. Multiple fingerprints are separated by commas (,).
      shared_ptr<string> fingerprints_ {};
      // The creation timestamp.
      shared_ptr<string> gmtCreate_ {};
      // The update timestamp.
      shared_ptr<string> gmtModified_ {};
      // The earliest issuance time allowed for an external IdP to issue an ID token. If the difference between the current time and the value of the iat field in the ID token is greater than this value, the request is rejected.
      // Unit: hours. Valid values: 1 to 168.
      shared_ptr<int64_t> issuanceLimitTime_ {};
      // The issuer URL of the OIDC IdP.
      shared_ptr<string> issuerUrl_ {};
      // The name of the OIDC IdP.
      shared_ptr<string> OIDCProviderName_ {};
      // The update time in UTC.
      shared_ptr<string> updateDate_ {};
    };

    virtual bool empty() const override { return this->OIDCProvider_ == nullptr
        && this->requestId_ == nullptr; };
    // OIDCProvider Field Functions 
    bool hasOIDCProvider() const { return this->OIDCProvider_ != nullptr;};
    void deleteOIDCProvider() { this->OIDCProvider_ = nullptr;};
    inline const RemoveFingerprintFromOIDCProviderResponseBody::OIDCProvider & getOIDCProvider() const { DARABONBA_PTR_GET_CONST(OIDCProvider_, RemoveFingerprintFromOIDCProviderResponseBody::OIDCProvider) };
    inline RemoveFingerprintFromOIDCProviderResponseBody::OIDCProvider getOIDCProvider() { DARABONBA_PTR_GET(OIDCProvider_, RemoveFingerprintFromOIDCProviderResponseBody::OIDCProvider) };
    inline RemoveFingerprintFromOIDCProviderResponseBody& setOIDCProvider(const RemoveFingerprintFromOIDCProviderResponseBody::OIDCProvider & oIDCProvider) { DARABONBA_PTR_SET_VALUE(OIDCProvider_, oIDCProvider) };
    inline RemoveFingerprintFromOIDCProviderResponseBody& setOIDCProvider(RemoveFingerprintFromOIDCProviderResponseBody::OIDCProvider && oIDCProvider) { DARABONBA_PTR_SET_RVALUE(OIDCProvider_, oIDCProvider) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline RemoveFingerprintFromOIDCProviderResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


  protected:
    // The OIDC IdP information.
    shared_ptr<RemoveFingerprintFromOIDCProviderResponseBody::OIDCProvider> OIDCProvider_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif
