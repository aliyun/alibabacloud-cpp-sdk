// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITFPSHOTJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITFPSHOTJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mts20140618
{
namespace Models
{
  class SubmitFpShotJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitFpShotJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FpShotConfig, fpShotConfig_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(PipelineId, pipelineId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitFpShotJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FpShotConfig, fpShotConfig_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(PipelineId, pipelineId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
    };
    SubmitFpShotJobRequest() = default ;
    SubmitFpShotJobRequest(const SubmitFpShotJobRequest &) = default ;
    SubmitFpShotJobRequest(SubmitFpShotJobRequest &&) = default ;
    SubmitFpShotJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitFpShotJobRequest() = default ;
    SubmitFpShotJobRequest& operator=(const SubmitFpShotJobRequest &) = default ;
    SubmitFpShotJobRequest& operator=(SubmitFpShotJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->fpShotConfig_ == nullptr
        && this->input_ == nullptr && this->ownerAccount_ == nullptr && this->ownerId_ == nullptr && this->pipelineId_ == nullptr && this->resourceOwnerAccount_ == nullptr
        && this->resourceOwnerId_ == nullptr && this->userData_ == nullptr; };
    // fpShotConfig Field Functions 
    bool hasFpShotConfig() const { return this->fpShotConfig_ != nullptr;};
    void deleteFpShotConfig() { this->fpShotConfig_ = nullptr;};
    inline string getFpShotConfig() const { DARABONBA_PTR_GET_DEFAULT(fpShotConfig_, "") };
    inline SubmitFpShotJobRequest& setFpShotConfig(string fpShotConfig) { DARABONBA_PTR_SET_VALUE(fpShotConfig_, fpShotConfig) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
    inline SubmitFpShotJobRequest& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline SubmitFpShotJobRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline SubmitFpShotJobRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // pipelineId Field Functions 
    bool hasPipelineId() const { return this->pipelineId_ != nullptr;};
    void deletePipelineId() { this->pipelineId_ = nullptr;};
    inline string getPipelineId() const { DARABONBA_PTR_GET_DEFAULT(pipelineId_, "") };
    inline SubmitFpShotJobRequest& setPipelineId(string pipelineId) { DARABONBA_PTR_SET_VALUE(pipelineId_, pipelineId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline SubmitFpShotJobRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline SubmitFpShotJobRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitFpShotJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


  protected:
    // The video fingerprinting configuration. It is a JSON object. For more information, see [FpShotConfig details](https://help.aliyun.com/document_detail/93568.html).
    // 
    // This parameter is required.
    shared_ptr<string> fpShotConfig_ {};
    // The job input file URL. OSS URLs, HTTP URLs, and ApsaraVideo VOD media asset URLs are supported.
    // 
    // - OSS URL: an OSS triplet in JSON string format. Example: {"Bucket":"test-bucket","Location":"oss-cn-shanghai","Object":"test.mp4"}.
    // 
    // - HTTP URL: a publicly downloadable URL. Example: http://example-test-****.mp4.
    // 
    // - ApsaraVideo VOD media asset URL: a media asset ID in JSON string format. Example: {"MediaId":"99238***321"}.
    // 
    // 
    // 
    // 
    // > The region of the OSS bucket and the storage region of the media asset must be the same as the region of ApsaraVideo Media Processing (MPS).
    // 
    // This parameter is required.
    shared_ptr<string> input_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<int64_t> ownerId_ {};
    // The ID of the MPS queue. It is used to bind message notifications. You can obtain the ID by choosing **ApsaraVideo Media Processing console** > **Global Settings** > **MPS Queues**.
    shared_ptr<string> pipelineId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The custom user data. The maximum length is 128 bytes. It cannot start with a special character.
    shared_ptr<string> userData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mts20140618
#endif
