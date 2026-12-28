// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEUSERCLOUDACCESSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEUSERCLOUDACCESSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20190101
{
namespace Models
{
  class CreateUserCloudAccessRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateUserCloudAccessRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CloudAccessDesc, cloudAccessDesc_);
      DARABONBA_PTR_TO_JSON(CloudAccessKey, cloudAccessKey_);
      DARABONBA_PTR_TO_JSON(CloudAccessSecret, cloudAccessSecret_);
      DARABONBA_PTR_TO_JSON(CloudType, cloudType_);
      DARABONBA_PTR_TO_JSON(CloudUserId, cloudUserId_);
      DARABONBA_PTR_TO_JSON(KmsKeyRegion, kmsKeyRegion_);
      DARABONBA_PTR_TO_JSON(KmsMainKeyId, kmsMainKeyId_);
    };
    friend void from_json(const Darabonba::Json& j, CreateUserCloudAccessRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CloudAccessDesc, cloudAccessDesc_);
      DARABONBA_PTR_FROM_JSON(CloudAccessKey, cloudAccessKey_);
      DARABONBA_PTR_FROM_JSON(CloudAccessSecret, cloudAccessSecret_);
      DARABONBA_PTR_FROM_JSON(CloudType, cloudType_);
      DARABONBA_PTR_FROM_JSON(CloudUserId, cloudUserId_);
      DARABONBA_PTR_FROM_JSON(KmsKeyRegion, kmsKeyRegion_);
      DARABONBA_PTR_FROM_JSON(KmsMainKeyId, kmsMainKeyId_);
    };
    CreateUserCloudAccessRequest() = default ;
    CreateUserCloudAccessRequest(const CreateUserCloudAccessRequest &) = default ;
    CreateUserCloudAccessRequest(CreateUserCloudAccessRequest &&) = default ;
    CreateUserCloudAccessRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateUserCloudAccessRequest() = default ;
    CreateUserCloudAccessRequest& operator=(const CreateUserCloudAccessRequest &) = default ;
    CreateUserCloudAccessRequest& operator=(CreateUserCloudAccessRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->cloudAccessDesc_ == nullptr
        && this->cloudAccessKey_ == nullptr && this->cloudAccessSecret_ == nullptr && this->cloudType_ == nullptr && this->cloudUserId_ == nullptr && this->kmsKeyRegion_ == nullptr
        && this->kmsMainKeyId_ == nullptr; };
    // cloudAccessDesc Field Functions 
    bool hasCloudAccessDesc() const { return this->cloudAccessDesc_ != nullptr;};
    void deleteCloudAccessDesc() { this->cloudAccessDesc_ = nullptr;};
    inline string getCloudAccessDesc() const { DARABONBA_PTR_GET_DEFAULT(cloudAccessDesc_, "") };
    inline CreateUserCloudAccessRequest& setCloudAccessDesc(string cloudAccessDesc) { DARABONBA_PTR_SET_VALUE(cloudAccessDesc_, cloudAccessDesc) };


    // cloudAccessKey Field Functions 
    bool hasCloudAccessKey() const { return this->cloudAccessKey_ != nullptr;};
    void deleteCloudAccessKey() { this->cloudAccessKey_ = nullptr;};
    inline string getCloudAccessKey() const { DARABONBA_PTR_GET_DEFAULT(cloudAccessKey_, "") };
    inline CreateUserCloudAccessRequest& setCloudAccessKey(string cloudAccessKey) { DARABONBA_PTR_SET_VALUE(cloudAccessKey_, cloudAccessKey) };


    // cloudAccessSecret Field Functions 
    bool hasCloudAccessSecret() const { return this->cloudAccessSecret_ != nullptr;};
    void deleteCloudAccessSecret() { this->cloudAccessSecret_ = nullptr;};
    inline string getCloudAccessSecret() const { DARABONBA_PTR_GET_DEFAULT(cloudAccessSecret_, "") };
    inline CreateUserCloudAccessRequest& setCloudAccessSecret(string cloudAccessSecret) { DARABONBA_PTR_SET_VALUE(cloudAccessSecret_, cloudAccessSecret) };


    // cloudType Field Functions 
    bool hasCloudType() const { return this->cloudType_ != nullptr;};
    void deleteCloudType() { this->cloudType_ = nullptr;};
    inline string getCloudType() const { DARABONBA_PTR_GET_DEFAULT(cloudType_, "") };
    inline CreateUserCloudAccessRequest& setCloudType(string cloudType) { DARABONBA_PTR_SET_VALUE(cloudType_, cloudType) };


    // cloudUserId Field Functions 
    bool hasCloudUserId() const { return this->cloudUserId_ != nullptr;};
    void deleteCloudUserId() { this->cloudUserId_ = nullptr;};
    inline string getCloudUserId() const { DARABONBA_PTR_GET_DEFAULT(cloudUserId_, "") };
    inline CreateUserCloudAccessRequest& setCloudUserId(string cloudUserId) { DARABONBA_PTR_SET_VALUE(cloudUserId_, cloudUserId) };


    // kmsKeyRegion Field Functions 
    bool hasKmsKeyRegion() const { return this->kmsKeyRegion_ != nullptr;};
    void deleteKmsKeyRegion() { this->kmsKeyRegion_ = nullptr;};
    inline string getKmsKeyRegion() const { DARABONBA_PTR_GET_DEFAULT(kmsKeyRegion_, "") };
    inline CreateUserCloudAccessRequest& setKmsKeyRegion(string kmsKeyRegion) { DARABONBA_PTR_SET_VALUE(kmsKeyRegion_, kmsKeyRegion) };


    // kmsMainKeyId Field Functions 
    bool hasKmsMainKeyId() const { return this->kmsMainKeyId_ != nullptr;};
    void deleteKmsMainKeyId() { this->kmsMainKeyId_ = nullptr;};
    inline string getKmsMainKeyId() const { DARABONBA_PTR_GET_DEFAULT(kmsMainKeyId_, "") };
    inline CreateUserCloudAccessRequest& setKmsMainKeyId(string kmsMainKeyId) { DARABONBA_PTR_SET_VALUE(kmsMainKeyId_, kmsMainKeyId) };


  protected:
    // The description of the third-party cloud access record. The description must not contain an AccessKey ID or AccessKey Secret.
    shared_ptr<string> cloudAccessDesc_ {};
    // The AccessKey ID issued by the third-party cloud, paired with CloudAccessSecret.
    // 
    // This parameter is required.
    shared_ptr<string> cloudAccessKey_ {};
    // The AccessKey Secret of the third-party cloud, paired with CloudAccessKey.
    // 
    // This parameter is required.
    shared_ptr<string> cloudAccessSecret_ {};
    // The identifier of the third-party cloud vendor. `aws` indicates Amazon Web Services.
    // 
    // This parameter is required.
    shared_ptr<string> cloudType_ {};
    // The identifier of the third-party cloud user, used to distinguish different access identities.
    // 
    // This parameter is required.
    shared_ptr<string> cloudUserId_ {};
    // The region ID of the Alibaba Cloud KMS master key. The CloudMonitor monitoring service invokes KMS in this region to generate a data key (DK).
    // 
    // This parameter is required.
    shared_ptr<string> kmsKeyRegion_ {};
    // The key ID of the Alibaba Cloud KMS master key used to protect the data key (DK). The data key (DK) is used to encrypt the third-party cloud access keys.
    shared_ptr<string> kmsMainKeyId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20190101
#endif
