// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GENERATEDOWNLOADSECRETKEYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GENERATEDOWNLOADSECRETKEYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vod20170321
{
namespace Models
{
  class GenerateDownloadSecretKeyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GenerateDownloadSecretKeyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppDecryptKey, appDecryptKey_);
      DARABONBA_PTR_TO_JSON(AppIdentification, appIdentification_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    friend void from_json(const Darabonba::Json& j, GenerateDownloadSecretKeyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppDecryptKey, appDecryptKey_);
      DARABONBA_PTR_FROM_JSON(AppIdentification, appIdentification_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    GenerateDownloadSecretKeyRequest() = default ;
    GenerateDownloadSecretKeyRequest(const GenerateDownloadSecretKeyRequest &) = default ;
    GenerateDownloadSecretKeyRequest(GenerateDownloadSecretKeyRequest &&) = default ;
    GenerateDownloadSecretKeyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GenerateDownloadSecretKeyRequest() = default ;
    GenerateDownloadSecretKeyRequest& operator=(const GenerateDownloadSecretKeyRequest &) = default ;
    GenerateDownloadSecretKeyRequest& operator=(GenerateDownloadSecretKeyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->appDecryptKey_ == nullptr
        && this->appIdentification_ == nullptr && this->ownerId_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr; };
    // appDecryptKey Field Functions 
    bool hasAppDecryptKey() const { return this->appDecryptKey_ != nullptr;};
    void deleteAppDecryptKey() { this->appDecryptKey_ = nullptr;};
    inline string getAppDecryptKey() const { DARABONBA_PTR_GET_DEFAULT(appDecryptKey_, "") };
    inline GenerateDownloadSecretKeyRequest& setAppDecryptKey(string appDecryptKey) { DARABONBA_PTR_SET_VALUE(appDecryptKey_, appDecryptKey) };


    // appIdentification Field Functions 
    bool hasAppIdentification() const { return this->appIdentification_ != nullptr;};
    void deleteAppIdentification() { this->appIdentification_ = nullptr;};
    inline string getAppIdentification() const { DARABONBA_PTR_GET_DEFAULT(appIdentification_, "") };
    inline GenerateDownloadSecretKeyRequest& setAppIdentification(string appIdentification) { DARABONBA_PTR_SET_VALUE(appIdentification_, appIdentification) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline GenerateDownloadSecretKeyRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline GenerateDownloadSecretKeyRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline GenerateDownloadSecretKeyRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


  protected:
    // The custom private key string for encryption. The string must be 16 to 32 characters in length and can contain letters and digits. It must contain uppercase letters, lowercase letters, and digits.
    // 
    // This parameter is required.
    shared_ptr<string> appDecryptKey_ {};
    // The unique identifier of the app.
    // 
    // - Android: the SHA-1 value of the keystore file. The obtained SHA-1 value must be a string that contains colons.
    // - iOS: the bundle ID of the app.
    // - Windows: the serial number of the digital signature certificate.
    // 
    // For more information about how to obtain the unique identifier of the app, see [Obtain the unique identifier of an app](~~86107#section-wtj-9d7-lg2~~).
    // 
    // This parameter is required.
    shared_ptr<string> appIdentification_ {};
    shared_ptr<int64_t> ownerId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vod20170321
#endif
