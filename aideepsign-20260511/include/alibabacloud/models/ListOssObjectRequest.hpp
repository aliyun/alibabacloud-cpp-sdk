// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTOSSOBJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTOSSOBJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AIDeepSign20260511
{
namespace Models
{
  class ListOssObjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListOssObjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_TO_JSON(SourcePrefix, sourcePrefix_);
    };
    friend void from_json(const Darabonba::Json& j, ListOssObjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_FROM_JSON(SourcePrefix, sourcePrefix_);
    };
    ListOssObjectRequest() = default ;
    ListOssObjectRequest(const ListOssObjectRequest &) = default ;
    ListOssObjectRequest(ListOssObjectRequest &&) = default ;
    ListOssObjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListOssObjectRequest() = default ;
    ListOssObjectRequest& operator=(const ListOssObjectRequest &) = default ;
    ListOssObjectRequest& operator=(ListOssObjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->bucketRegionId_ == nullptr && this->sourcePrefix_ == nullptr; };
    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline ListOssObjectRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // bucketRegionId Field Functions 
    bool hasBucketRegionId() const { return this->bucketRegionId_ != nullptr;};
    void deleteBucketRegionId() { this->bucketRegionId_ = nullptr;};
    inline string getBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(bucketRegionId_, "") };
    inline ListOssObjectRequest& setBucketRegionId(string bucketRegionId) { DARABONBA_PTR_SET_VALUE(bucketRegionId_, bucketRegionId) };


    // sourcePrefix Field Functions 
    bool hasSourcePrefix() const { return this->sourcePrefix_ != nullptr;};
    void deleteSourcePrefix() { this->sourcePrefix_ = nullptr;};
    inline string getSourcePrefix() const { DARABONBA_PTR_GET_DEFAULT(sourcePrefix_, "") };
    inline ListOssObjectRequest& setSourcePrefix(string sourcePrefix) { DARABONBA_PTR_SET_VALUE(sourcePrefix_, sourcePrefix) };


  protected:
    // The name of the user\"s OSS bucket. You must authorize the service-linked role AliyunServiceRoleForAIDeepSign to access the bucket in advance.
    // 
    // This parameter is required.
    shared_ptr<string> bucketName_ {};
    // The region of the user\"s OSS bucket. It must match the actual region of the bucket.
    // 
    // This parameter is required.
    shared_ptr<string> bucketRegionId_ {};
    // The prefix of the input directory. Valid values are ai-deepsign/ or its subdirectories. If the trailing slash is omitted, the service appends it before querying. The maximum length after appending is 1,023 UTF-8 bytes.
    // 
    // This parameter is required.
    shared_ptr<string> sourcePrefix_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AIDeepSign20260511
#endif
