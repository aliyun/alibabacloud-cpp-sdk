// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEIMAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEIMAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class DescribeImageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeImageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ImageInstanceId, imageInstanceId_);
      DARABONBA_PTR_TO_JSON(ImageRegionId, imageRegionId_);
      DARABONBA_PTR_TO_JSON(ImageRepoId, imageRepoId_);
      DARABONBA_PTR_TO_JSON(ImageTag, imageTag_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeImageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ImageInstanceId, imageInstanceId_);
      DARABONBA_PTR_FROM_JSON(ImageRegionId, imageRegionId_);
      DARABONBA_PTR_FROM_JSON(ImageRepoId, imageRepoId_);
      DARABONBA_PTR_FROM_JSON(ImageTag, imageTag_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
    };
    DescribeImageRequest() = default ;
    DescribeImageRequest(const DescribeImageRequest &) = default ;
    DescribeImageRequest(DescribeImageRequest &&) = default ;
    DescribeImageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeImageRequest() = default ;
    DescribeImageRequest& operator=(const DescribeImageRequest &) = default ;
    DescribeImageRequest& operator=(DescribeImageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->imageInstanceId_ == nullptr
        && this->imageRegionId_ == nullptr && this->imageRepoId_ == nullptr && this->imageTag_ == nullptr && this->resourceDirectoryAccountId_ == nullptr; };
    // imageInstanceId Field Functions 
    bool hasImageInstanceId() const { return this->imageInstanceId_ != nullptr;};
    void deleteImageInstanceId() { this->imageInstanceId_ = nullptr;};
    inline string getImageInstanceId() const { DARABONBA_PTR_GET_DEFAULT(imageInstanceId_, "") };
    inline DescribeImageRequest& setImageInstanceId(string imageInstanceId) { DARABONBA_PTR_SET_VALUE(imageInstanceId_, imageInstanceId) };


    // imageRegionId Field Functions 
    bool hasImageRegionId() const { return this->imageRegionId_ != nullptr;};
    void deleteImageRegionId() { this->imageRegionId_ = nullptr;};
    inline string getImageRegionId() const { DARABONBA_PTR_GET_DEFAULT(imageRegionId_, "") };
    inline DescribeImageRequest& setImageRegionId(string imageRegionId) { DARABONBA_PTR_SET_VALUE(imageRegionId_, imageRegionId) };


    // imageRepoId Field Functions 
    bool hasImageRepoId() const { return this->imageRepoId_ != nullptr;};
    void deleteImageRepoId() { this->imageRepoId_ = nullptr;};
    inline string getImageRepoId() const { DARABONBA_PTR_GET_DEFAULT(imageRepoId_, "") };
    inline DescribeImageRequest& setImageRepoId(string imageRepoId) { DARABONBA_PTR_SET_VALUE(imageRepoId_, imageRepoId) };


    // imageTag Field Functions 
    bool hasImageTag() const { return this->imageTag_ != nullptr;};
    void deleteImageTag() { this->imageTag_ = nullptr;};
    inline string getImageTag() const { DARABONBA_PTR_GET_DEFAULT(imageTag_, "") };
    inline DescribeImageRequest& setImageTag(string imageTag) { DARABONBA_PTR_SET_VALUE(imageTag_, imageTag) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline DescribeImageRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


  protected:
    // The ID of the Container Registry Enterprise Edition instance. The ID is in the cri-xxx format.
    // > You can obtain the instance ID by calling the ListInstance operation of Container Registry. The SAS asset ID returned by DescribeImageInstances is not applicable to this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> imageInstanceId_ {};
    // The region ID of the Container Registry Enterprise Enterprise instance.
    // > The region ID must be the same as the region where the Enterprise Enterprise instance specified by ImageInstanceId is deployed, such as cn-hangzhou.
    // 
    // This parameter is required.
    shared_ptr<string> imageRegionId_ {};
    // The ID of the Container Registry Enterprise Edition repository. The ID is in the crr-xxx format.
    // > You can obtain the repository ID by calling the ListRepository operation of Container Registry. The repository ID returned by DescribeImageInstances is not applicable to this parameter.
    // 
    // This parameter is required.
    shared_ptr<string> imageRepoId_ {};
    // The tag of the image in the Container Registry Enterprise Edition repository.
    // > You can obtain the image tag by calling the ListRepoTag operation of Container Registry. The server verifies that the tag exists in the specified repository.
    // 
    // This parameter is required.
    shared_ptr<string> imageTag_ {};
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
