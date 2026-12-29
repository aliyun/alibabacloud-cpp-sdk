// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PUBLICSYNCANDCREATEIMAGESCANTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PUBLICSYNCANDCREATEIMAGESCANTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class PublicSyncAndCreateImageScanTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const PublicSyncAndCreateImageScanTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Images, images_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(SourceIp, sourceIp_);
    };
    friend void from_json(const Darabonba::Json& j, PublicSyncAndCreateImageScanTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Images, images_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(SourceIp, sourceIp_);
    };
    PublicSyncAndCreateImageScanTaskRequest() = default ;
    PublicSyncAndCreateImageScanTaskRequest(const PublicSyncAndCreateImageScanTaskRequest &) = default ;
    PublicSyncAndCreateImageScanTaskRequest(PublicSyncAndCreateImageScanTaskRequest &&) = default ;
    PublicSyncAndCreateImageScanTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~PublicSyncAndCreateImageScanTaskRequest() = default ;
    PublicSyncAndCreateImageScanTaskRequest& operator=(const PublicSyncAndCreateImageScanTaskRequest &) = default ;
    PublicSyncAndCreateImageScanTaskRequest& operator=(PublicSyncAndCreateImageScanTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->images_ == nullptr
        && this->resourceDirectoryAccountId_ == nullptr && this->sourceIp_ == nullptr; };
    // images Field Functions 
    bool hasImages() const { return this->images_ != nullptr;};
    void deleteImages() { this->images_ = nullptr;};
    inline string getImages() const { DARABONBA_PTR_GET_DEFAULT(images_, "") };
    inline PublicSyncAndCreateImageScanTaskRequest& setImages(string images) { DARABONBA_PTR_SET_VALUE(images_, images) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline PublicSyncAndCreateImageScanTaskRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // sourceIp Field Functions 
    bool hasSourceIp() const { return this->sourceIp_ != nullptr;};
    void deleteSourceIp() { this->sourceIp_ = nullptr;};
    inline string getSourceIp() const { DARABONBA_PTR_GET_DEFAULT(sourceIp_, "") };
    inline PublicSyncAndCreateImageScanTaskRequest& setSourceIp(string sourceIp) { DARABONBA_PTR_SET_VALUE(sourceIp_, sourceIp) };


  protected:
    // The information about the image to be imported to the asset center. This parameter is in JSON format and contains the following fields:
    // 
    // - **RegistryType**: The type of the image repository. Valid values:
    //     - acr: ACR Enterprise Edition
    //     - defaultAcr: default ACR
    //     - acrInner: internal ACR
    //     - harbor: Harbor
    //     - quay: Quay
    //     - gitlab: GitLab
    //     - dockerhub: Docker Hub
    // - **RepoId**: The ID of the image repository.
    // - **InstanceId**: The ID of the ACR image repository instance, which is the ID of the ACR Enterprise instance (in the cri-xxx format). The server uses this ID to invoke the ACR Enterprise Edition GetRepository operation to verify the image repository. If the verification failed, IllegalParameter (HTTP 400, error code -101) is returned. Numeric IDs of other image repository types cannot pass this verification.
    // - **RepoNamespace**: The namespace of the image repository.
    // - **RegionId**: The region ID of the image.
    // - **RepoName**: The name of the image repository.
    // - **Digest**: The summary of the image.
    // - **Tag**: The label of the image.
    // - **CreateTime**: The UNIX timestamp when the image was created. Unit: milliseconds.
    // - **UpdateTime**: The UNIX timestamp when the image was updated. Unit: milliseconds.
    // 
    // This parameter is required.
    shared_ptr<string> images_ {};
    // The ID of the member accounts in the resource folder (Alibaba Cloud account).
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The IP address of the access source.
    shared_ptr<string> sourceIp_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
