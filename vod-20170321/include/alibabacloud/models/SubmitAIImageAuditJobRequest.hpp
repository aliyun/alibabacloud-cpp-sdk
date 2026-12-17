// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITAIIMAGEAUDITJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITAIIMAGEAUDITJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Vod20170321
{
namespace Models
{
  class SubmitAIImageAuditJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitAIImageAuditJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(CensorProvider, censorProvider_);
      DARABONBA_PTR_TO_JSON(ImageService, imageService_);
      DARABONBA_PTR_TO_JSON(MediaAuditConfiguration, mediaAuditConfiguration_);
      DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
      DARABONBA_PTR_TO_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(ServiceParameters, serviceParameters_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitAIImageAuditJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(CensorProvider, censorProvider_);
      DARABONBA_PTR_FROM_JSON(ImageService, imageService_);
      DARABONBA_PTR_FROM_JSON(MediaAuditConfiguration, mediaAuditConfiguration_);
      DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
      DARABONBA_PTR_FROM_JSON(OwnerAccount, ownerAccount_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(ServiceParameters, serviceParameters_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
    };
    SubmitAIImageAuditJobRequest() = default ;
    SubmitAIImageAuditJobRequest(const SubmitAIImageAuditJobRequest &) = default ;
    SubmitAIImageAuditJobRequest(SubmitAIImageAuditJobRequest &&) = default ;
    SubmitAIImageAuditJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitAIImageAuditJobRequest() = default ;
    SubmitAIImageAuditJobRequest& operator=(const SubmitAIImageAuditJobRequest &) = default ;
    SubmitAIImageAuditJobRequest& operator=(SubmitAIImageAuditJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->censorProvider_ == nullptr
        && this->imageService_ == nullptr && this->mediaAuditConfiguration_ == nullptr && this->mediaId_ == nullptr && this->ownerAccount_ == nullptr && this->ownerId_ == nullptr
        && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr && this->serviceParameters_ == nullptr && this->templateId_ == nullptr; };
    // censorProvider Field Functions 
    bool hasCensorProvider() const { return this->censorProvider_ != nullptr;};
    void deleteCensorProvider() { this->censorProvider_ = nullptr;};
    inline string getCensorProvider() const { DARABONBA_PTR_GET_DEFAULT(censorProvider_, "") };
    inline SubmitAIImageAuditJobRequest& setCensorProvider(string censorProvider) { DARABONBA_PTR_SET_VALUE(censorProvider_, censorProvider) };


    // imageService Field Functions 
    bool hasImageService() const { return this->imageService_ != nullptr;};
    void deleteImageService() { this->imageService_ = nullptr;};
    inline string getImageService() const { DARABONBA_PTR_GET_DEFAULT(imageService_, "") };
    inline SubmitAIImageAuditJobRequest& setImageService(string imageService) { DARABONBA_PTR_SET_VALUE(imageService_, imageService) };


    // mediaAuditConfiguration Field Functions 
    bool hasMediaAuditConfiguration() const { return this->mediaAuditConfiguration_ != nullptr;};
    void deleteMediaAuditConfiguration() { this->mediaAuditConfiguration_ = nullptr;};
    inline string getMediaAuditConfiguration() const { DARABONBA_PTR_GET_DEFAULT(mediaAuditConfiguration_, "") };
    inline SubmitAIImageAuditJobRequest& setMediaAuditConfiguration(string mediaAuditConfiguration) { DARABONBA_PTR_SET_VALUE(mediaAuditConfiguration_, mediaAuditConfiguration) };


    // mediaId Field Functions 
    bool hasMediaId() const { return this->mediaId_ != nullptr;};
    void deleteMediaId() { this->mediaId_ = nullptr;};
    inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
    inline SubmitAIImageAuditJobRequest& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


    // ownerAccount Field Functions 
    bool hasOwnerAccount() const { return this->ownerAccount_ != nullptr;};
    void deleteOwnerAccount() { this->ownerAccount_ = nullptr;};
    inline string getOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(ownerAccount_, "") };
    inline SubmitAIImageAuditJobRequest& setOwnerAccount(string ownerAccount) { DARABONBA_PTR_SET_VALUE(ownerAccount_, ownerAccount) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline string getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, "") };
    inline SubmitAIImageAuditJobRequest& setOwnerId(string ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline SubmitAIImageAuditJobRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline string getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, "") };
    inline SubmitAIImageAuditJobRequest& setResourceOwnerId(string resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // serviceParameters Field Functions 
    bool hasServiceParameters() const { return this->serviceParameters_ != nullptr;};
    void deleteServiceParameters() { this->serviceParameters_ = nullptr;};
    inline string getServiceParameters() const { DARABONBA_PTR_GET_DEFAULT(serviceParameters_, "") };
    inline SubmitAIImageAuditJobRequest& setServiceParameters(string serviceParameters) { DARABONBA_PTR_SET_VALUE(serviceParameters_, serviceParameters) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline string getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, "") };
    inline SubmitAIImageAuditJobRequest& setTemplateId(string templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


  protected:
    // The image review engine. If this parameter is not specified, MTS review is used. If you set this parameter to `GreenEnhanced`, Content Moderation Enhanced Edition is used.
    shared_ptr<string> censorProvider_ {};
    // The image review service name when you use Content Moderation Enhanced Edition for review. If this parameter is not specified, `baselineCheck` (general baseline check) is used.
    shared_ptr<string> imageService_ {};
    // The configuration information of the review task.
    // - Other configuration items for the review task. Currently, only the ResourceType field is supported. This field specifies the media file type, and the review standards and rules can be adjusted based on the type.
    // - ResourceType usage instructions: Only letters, digits, and underscores are allowed.
    // 
    // >- You can customize the ResourceType field based on the usage instructions. After customization, [fill out the Yida form](https://yida.alibaba-inc.com/o/ticketapply) and commit it to Alibaba Cloud for spooling before the changes take effect.
    // >- To adjust the review standards and rules for a specific ResourceType, [fill out the Yida form](https://yida.alibaba-inc.com/o/ticketapply) to request technical support.
    shared_ptr<string> mediaAuditConfiguration_ {};
    // The image ID.
    // 
    // The unique identifier of the image returned after the image is uploaded to ApsaraVideo VOD.
    // 
    // Before uploading the image, call the [CreateUploadImage](~~CreateUploadImage~~) operation to obtain the upload URL and credential, and then upload the file. The CreateUploadImage operation only retrieves the upload URL and credential and does not upload the file.
    // 
    // This parameter is required.
    shared_ptr<string> mediaId_ {};
    shared_ptr<string> ownerAccount_ {};
    shared_ptr<string> ownerId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<string> resourceOwnerId_ {};
    // The image review parameters passed to Content Moderation Enhanced Edition, in JSON string format. You can use `dataId` to identify the image to be reviewed. ApsaraVideo VOD automatically populates `imageUrl` and overwrites any passed value with the same name. If JSON parsing fails, the system ignores the custom parameters.
    shared_ptr<string> serviceParameters_ {};
    // The AI template ID. You can obtain the ID by using one of the following methods:
    // - Call the [Add an AI template](https://help.aliyun.com/document_detail/102930.html) operation. The AI template ID is the value of the TemplateId response parameter.
    // - After the AI template is added, call the [Query AI templates](https://help.aliyun.com/document_detail/102936.html) operation to query the AI template ID. The ID is the value of the TemplateId response parameter.
    // 
    // This parameter is required.
    shared_ptr<string> templateId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Vod20170321
#endif
