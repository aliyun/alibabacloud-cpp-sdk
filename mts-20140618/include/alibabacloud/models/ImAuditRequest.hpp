// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_IMAUDITREQUEST_HPP_
#define ALIBABACLOUD_MODELS_IMAUDITREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mts20140618
{
namespace Models
{
  class ImAuditRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ImAuditRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizType, bizType_);
      DARABONBA_PTR_TO_JSON(Contents, contents_);
      DARABONBA_PTR_TO_JSON(Images, images_);
      DARABONBA_PTR_TO_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_TO_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_TO_JSON(Scenes, scenes_);
    };
    friend void from_json(const Darabonba::Json& j, ImAuditRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizType, bizType_);
      DARABONBA_PTR_FROM_JSON(Contents, contents_);
      DARABONBA_PTR_FROM_JSON(Images, images_);
      DARABONBA_PTR_FROM_JSON(OwnerId, ownerId_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerAccount, resourceOwnerAccount_);
      DARABONBA_PTR_FROM_JSON(ResourceOwnerId, resourceOwnerId_);
      DARABONBA_PTR_FROM_JSON(Scenes, scenes_);
    };
    ImAuditRequest() = default ;
    ImAuditRequest(const ImAuditRequest &) = default ;
    ImAuditRequest(ImAuditRequest &&) = default ;
    ImAuditRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ImAuditRequest() = default ;
    ImAuditRequest& operator=(const ImAuditRequest &) = default ;
    ImAuditRequest& operator=(ImAuditRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizType_ == nullptr
        && this->contents_ == nullptr && this->images_ == nullptr && this->ownerId_ == nullptr && this->resourceOwnerAccount_ == nullptr && this->resourceOwnerId_ == nullptr
        && this->scenes_ == nullptr; };
    // bizType Field Functions 
    bool hasBizType() const { return this->bizType_ != nullptr;};
    void deleteBizType() { this->bizType_ = nullptr;};
    inline string getBizType() const { DARABONBA_PTR_GET_DEFAULT(bizType_, "") };
    inline ImAuditRequest& setBizType(string bizType) { DARABONBA_PTR_SET_VALUE(bizType_, bizType) };


    // contents Field Functions 
    bool hasContents() const { return this->contents_ != nullptr;};
    void deleteContents() { this->contents_ = nullptr;};
    inline string getContents() const { DARABONBA_PTR_GET_DEFAULT(contents_, "") };
    inline ImAuditRequest& setContents(string contents) { DARABONBA_PTR_SET_VALUE(contents_, contents) };


    // images Field Functions 
    bool hasImages() const { return this->images_ != nullptr;};
    void deleteImages() { this->images_ = nullptr;};
    inline string getImages() const { DARABONBA_PTR_GET_DEFAULT(images_, "") };
    inline ImAuditRequest& setImages(string images) { DARABONBA_PTR_SET_VALUE(images_, images) };


    // ownerId Field Functions 
    bool hasOwnerId() const { return this->ownerId_ != nullptr;};
    void deleteOwnerId() { this->ownerId_ = nullptr;};
    inline int64_t getOwnerId() const { DARABONBA_PTR_GET_DEFAULT(ownerId_, 0L) };
    inline ImAuditRequest& setOwnerId(int64_t ownerId) { DARABONBA_PTR_SET_VALUE(ownerId_, ownerId) };


    // resourceOwnerAccount Field Functions 
    bool hasResourceOwnerAccount() const { return this->resourceOwnerAccount_ != nullptr;};
    void deleteResourceOwnerAccount() { this->resourceOwnerAccount_ = nullptr;};
    inline string getResourceOwnerAccount() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerAccount_, "") };
    inline ImAuditRequest& setResourceOwnerAccount(string resourceOwnerAccount) { DARABONBA_PTR_SET_VALUE(resourceOwnerAccount_, resourceOwnerAccount) };


    // resourceOwnerId Field Functions 
    bool hasResourceOwnerId() const { return this->resourceOwnerId_ != nullptr;};
    void deleteResourceOwnerId() { this->resourceOwnerId_ = nullptr;};
    inline int64_t getResourceOwnerId() const { DARABONBA_PTR_GET_DEFAULT(resourceOwnerId_, 0L) };
    inline ImAuditRequest& setResourceOwnerId(int64_t resourceOwnerId) { DARABONBA_PTR_SET_VALUE(resourceOwnerId_, resourceOwnerId) };


    // scenes Field Functions 
    bool hasScenes() const { return this->scenes_ != nullptr;};
    void deleteScenes() { this->scenes_ = nullptr;};
    inline string getScenes() const { DARABONBA_PTR_GET_DEFAULT(scenes_, "") };
    inline ImAuditRequest& setScenes(string scenes) { DARABONBA_PTR_SET_VALUE(scenes_, scenes) };


  protected:
    // The business type. Default value: public configuration.
    shared_ptr<string> bizType_ {};
    // The JSON array of text content. This is a user-defined array. By default, a maximum of five text segments are processed. Each text segment can contain up to 10,000 characters, including punctuation marks. Specify at least one of the Images and Contents parameters.
    shared_ptr<string> contents_ {};
    // The JSON array of image URLs. By default, a maximum of five images are processed. You can obtain the URLs by choosing **MPS console** > **media management** > **media list**. Specify at least one of the Images and Contents parameters. The image files to be moderated must meet the following limits. Otherwise, the job may fail:
    // 
    // - The size of an image does not exceed 20 MB, the height or width does not exceed 30,000 pixels, and the total number of pixels does not exceed 250 million.
    // 
    // - (Recommended) The resolution of an image is no less than 256 × 256 pixels. A low resolution may affect the moderation results.
    shared_ptr<string> images_ {};
    shared_ptr<int64_t> ownerId_ {};
    shared_ptr<string> resourceOwnerAccount_ {};
    shared_ptr<int64_t> resourceOwnerId_ {};
    // The moderation scenarios. You can specify multiple scenarios and separate them with commas (,). For example, {"porn","terrorism"} indicates that the images are moderated for both pornographic content and terrorist and political content. Valid values:
    // 
    // - porn: intelligent detection of pornographic content in images.
    // 
    // - terrorism: detection of terrorist and political content in images.
    // 
    // - ad: detection of ad violations in images and text.
    // 
    // - qrcode: detection of QR codes in images.
    // 
    // - live: detection of undesirable scenes in images.
    // 
    // - logo: detection of logos in images.
    // 
    // - antispam: text anti-spam. This value applies only to text.
    // 
    // This parameter is required.
    shared_ptr<string> scenes_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Mts20140618
#endif
