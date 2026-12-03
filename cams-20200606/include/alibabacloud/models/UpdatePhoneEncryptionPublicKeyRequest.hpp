// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEPHONEENCRYPTIONPUBLICKEYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEPHONEENCRYPTIONPUBLICKEYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cams20200606
{
namespace Models
{
  class UpdatePhoneEncryptionPublicKeyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdatePhoneEncryptionPublicKeyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CustSpaceId, custSpaceId_);
      DARABONBA_PTR_TO_JSON(EncryptionPublicKey, encryptionPublicKey_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PhoneNumber, phoneNumber_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdatePhoneEncryptionPublicKeyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CustSpaceId, custSpaceId_);
      DARABONBA_PTR_FROM_JSON(EncryptionPublicKey, encryptionPublicKey_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PhoneNumber, phoneNumber_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
    };
    UpdatePhoneEncryptionPublicKeyRequest() = default ;
    UpdatePhoneEncryptionPublicKeyRequest(const UpdatePhoneEncryptionPublicKeyRequest &) = default ;
    UpdatePhoneEncryptionPublicKeyRequest(UpdatePhoneEncryptionPublicKeyRequest &&) = default ;
    UpdatePhoneEncryptionPublicKeyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdatePhoneEncryptionPublicKeyRequest() = default ;
    UpdatePhoneEncryptionPublicKeyRequest& operator=(const UpdatePhoneEncryptionPublicKeyRequest &) = default ;
    UpdatePhoneEncryptionPublicKeyRequest& operator=(UpdatePhoneEncryptionPublicKeyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->custSpaceId_ == nullptr
        && this->encryptionPublicKey_ == nullptr && this->ownerId_ == nullptr && this->phoneNumber_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr; };
    // custSpaceId Field Functions 
    bool hasCustSpaceId() const { return this->custSpaceId_ != nullptr;};
    void deleteCustSpaceId() { this->custSpaceId_ = nullptr;};
    inline string getCustSpaceId() const { DARABONBA_PTR_GET_DEFAULT(custSpaceId_, "") };
    inline UpdatePhoneEncryptionPublicKeyRequest& setCustSpaceId(string custSpaceId) { DARABONBA_PTR_SET_VALUE(custSpaceId_, custSpaceId) };


    // encryptionPublicKey Field Functions 
    bool hasEncryptionPublicKey() const { return this->encryptionPublicKey_ != nullptr;};
    void deleteEncryptionPublicKey() { this->encryptionPublicKey_ = nullptr;};
    inline string getEncryptionPublicKey() const { DARABONBA_PTR_GET_DEFAULT(encryptionPublicKey_, "") };
    inline UpdatePhoneEncryptionPublicKeyRequest& setEncryptionPublicKey(string encryptionPublicKey) { DARABONBA_PTR_SET_VALUE(encryptionPublicKey_, encryptionPublicKey) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline UpdatePhoneEncryptionPublicKeyRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // phoneNumber Field Functions 
    bool hasPhoneNumber() const { return this->phoneNumber_ != nullptr;};
    void deletePhoneNumber() { this->phoneNumber_ = nullptr;};
    inline string getPhoneNumber() const { DARABONBA_PTR_GET_DEFAULT(phoneNumber_, "") };
    inline UpdatePhoneEncryptionPublicKeyRequest& setPhoneNumber(string phoneNumber) { DARABONBA_PTR_SET_VALUE(phoneNumber_, phoneNumber) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline UpdatePhoneEncryptionPublicKeyRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline UpdatePhoneEncryptionPublicKeyRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


  protected:
    // The space ID of the ISV sub-customer or the instance ID of the direct customer. You can view the space ID on the
    // <props="china">[Channel Management](https://chatapp.console.aliyun.com/ChannelsManagement)
    // <props="intl">[Channel Management](https://chatapp.console.alibabacloud.com/CustomerList)
    // page.
    shared_ptr<string> custSpaceId_ {};
    // The public key.
    // 
    // This parameter is required.
    shared_ptr<string> encryptionPublicKey_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The phone number. You can view the phone number on the **Management** > **WABA Management** > **Phone Number Management** page in the
    // <props="china">[**Channel Management**](https://chatapp.console.aliyun.com/ChannelsManagement)
    // <props="intl">[Channel Management](https://chatapp.console.alibabacloud.com/CustomerList) console.
    // 
    // This parameter is required.
    shared_ptr<string> phoneNumber_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cams20200606
#endif
