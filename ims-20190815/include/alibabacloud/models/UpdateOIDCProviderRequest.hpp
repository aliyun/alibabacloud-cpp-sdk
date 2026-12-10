// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEOIDCPROVIDERREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEOIDCPROVIDERREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ims20190815
{
namespace Models
{
  class UpdateOIDCProviderRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateOIDCProviderRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClientIds, clientIds_);
      DARABONBA_PTR_TO_JSON(CustomConditionClaims, customConditionClaims_);
      DARABONBA_PTR_TO_JSON(IssuanceLimitTime, issuanceLimitTime_);
      DARABONBA_PTR_TO_JSON(NewDescription, newDescription_);
      DARABONBA_PTR_TO_JSON(OIDCProviderName, OIDCProviderName_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateOIDCProviderRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClientIds, clientIds_);
      DARABONBA_PTR_FROM_JSON(CustomConditionClaims, customConditionClaims_);
      DARABONBA_PTR_FROM_JSON(IssuanceLimitTime, issuanceLimitTime_);
      DARABONBA_PTR_FROM_JSON(NewDescription, newDescription_);
      DARABONBA_PTR_FROM_JSON(OIDCProviderName, OIDCProviderName_);
    };
    UpdateOIDCProviderRequest() = default ;
    UpdateOIDCProviderRequest(const UpdateOIDCProviderRequest &) = default ;
    UpdateOIDCProviderRequest(UpdateOIDCProviderRequest &&) = default ;
    UpdateOIDCProviderRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateOIDCProviderRequest() = default ;
    UpdateOIDCProviderRequest& operator=(const UpdateOIDCProviderRequest &) = default ;
    UpdateOIDCProviderRequest& operator=(UpdateOIDCProviderRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clientIds_ == nullptr
        && this->customConditionClaims_ == nullptr && this->issuanceLimitTime_ == nullptr && this->newDescription_ == nullptr && this->OIDCProviderName_ == nullptr; };
    // clientIds Field Functions 
    bool hasClientIds() const { return this->clientIds_ != nullptr;};
    void deleteClientIds() { this->clientIds_ = nullptr;};
    inline string getClientIds() const { DARABONBA_PTR_GET_DEFAULT(clientIds_, "") };
    inline UpdateOIDCProviderRequest& setClientIds(string clientIds) { DARABONBA_PTR_SET_VALUE(clientIds_, clientIds) };


    // customConditionClaims Field Functions 
    bool hasCustomConditionClaims() const { return this->customConditionClaims_ != nullptr;};
    void deleteCustomConditionClaims() { this->customConditionClaims_ = nullptr;};
    inline string getCustomConditionClaims() const { DARABONBA_PTR_GET_DEFAULT(customConditionClaims_, "") };
    inline UpdateOIDCProviderRequest& setCustomConditionClaims(string customConditionClaims) { DARABONBA_PTR_SET_VALUE(customConditionClaims_, customConditionClaims) };


    // issuanceLimitTime Field Functions 
    bool hasIssuanceLimitTime() const { return this->issuanceLimitTime_ != nullptr;};
    void deleteIssuanceLimitTime() { this->issuanceLimitTime_ = nullptr;};
    inline int64_t getIssuanceLimitTime() const { DARABONBA_PTR_GET_DEFAULT(issuanceLimitTime_, 0L) };
    inline UpdateOIDCProviderRequest& setIssuanceLimitTime(int64_t issuanceLimitTime) { DARABONBA_PTR_SET_VALUE(issuanceLimitTime_, issuanceLimitTime) };


    // newDescription Field Functions 
    bool hasNewDescription() const { return this->newDescription_ != nullptr;};
    void deleteNewDescription() { this->newDescription_ = nullptr;};
    inline string getNewDescription() const { DARABONBA_PTR_GET_DEFAULT(newDescription_, "") };
    inline UpdateOIDCProviderRequest& setNewDescription(string newDescription) { DARABONBA_PTR_SET_VALUE(newDescription_, newDescription) };


    // OIDCProviderName Field Functions 
    bool hasOIDCProviderName() const { return this->OIDCProviderName_ != nullptr;};
    void deleteOIDCProviderName() { this->OIDCProviderName_ = nullptr;};
    inline string getOIDCProviderName() const { DARABONBA_PTR_GET_DEFAULT(OIDCProviderName_, "") };
    inline UpdateOIDCProviderRequest& setOIDCProviderName(string OIDCProviderName) { DARABONBA_PTR_SET_VALUE(OIDCProviderName_, OIDCProviderName) };


  protected:
    // The client IDs. Separate multiple client IDs with commas (,).
    // 
    // Format: The client ID can contain letters, digits, and the following special characters: `.-_:/`. It cannot start with a special character.
    // 
    // Length: A single client ID can be up to 128 characters in length.
    // 
    // > If you specify this parameter, all existing client IDs of the OIDC IdP are replaced. To add or delete a single client ID, use AddClientIdToOIDCProvider or RemoveClientIdFromOIDCProvider. For more information, see [AddClientIdToOIDCProvider](https://help.aliyun.com/document_detail/332057.html) or [RemoveClientIdFromOIDCProvider](https://help.aliyun.com/document_detail/332058.html).
    shared_ptr<string> clientIds_ {};
    // The custom claims used as conditions for the RAM access policy during subsequent role assumption. The value is a JSON array. Each element contains the Name (claim name) and Format (claim format) fields. Valid values for Format: string and array. You can specify up to 10 claims, and the claim names must be unique.
    // 
    // Claim name: The name can contain letters, digits, and the special characters `.`, `_`, and `-`. The name can be up to 128 characters in length. The following reserved names are not supported: iss, aud, sub, exp, iat, nbf, and nonce.
    // 
    // Claim format: Valid values are string and array.
    shared_ptr<string> customConditionClaims_ {};
    // The earliest allowed issuance time for ID tokens issued by the external IdP. If the time elapsed since the value of the `iat` field in the ID token exceeds this value, the request is rejected.
    // Unit: hours. Valid values: 1 to 168.
    shared_ptr<int64_t> issuanceLimitTime_ {};
    // The description of the OIDC IdP.
    // 
    // Length: The description can be up to 256 characters in length.
    shared_ptr<string> newDescription_ {};
    // The name of the OIDC IdP.
    shared_ptr<string> OIDCProviderName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ims20190815
#endif
