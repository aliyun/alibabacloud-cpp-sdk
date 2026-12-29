// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SDDPDETECTOSSOBJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SDDPDETECTOSSOBJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace OssSddp20240222
{
namespace Models
{
  class SddpDetectOssObjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SddpDetectOssObjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(ObjectKey, objectKey_);
      DARABONBA_PTR_TO_JSON(ResultId, resultId_);
    };
    friend void from_json(const Darabonba::Json& j, SddpDetectOssObjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(ObjectKey, objectKey_);
      DARABONBA_PTR_FROM_JSON(ResultId, resultId_);
    };
    SddpDetectOssObjectRequest() = default ;
    SddpDetectOssObjectRequest(const SddpDetectOssObjectRequest &) = default ;
    SddpDetectOssObjectRequest(SddpDetectOssObjectRequest &&) = default ;
    SddpDetectOssObjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SddpDetectOssObjectRequest() = default ;
    SddpDetectOssObjectRequest& operator=(const SddpDetectOssObjectRequest &) = default ;
    SddpDetectOssObjectRequest& operator=(SddpDetectOssObjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->bucketRegionId_ == nullptr && this->lang_ == nullptr && this->objectKey_ == nullptr && this->resultId_ == nullptr; };
    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline SddpDetectOssObjectRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // bucketRegionId Field Functions 
    bool hasBucketRegionId() const { return this->bucketRegionId_ != nullptr;};
    void deleteBucketRegionId() { this->bucketRegionId_ = nullptr;};
    inline string getBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(bucketRegionId_, "") };
    inline SddpDetectOssObjectRequest& setBucketRegionId(string bucketRegionId) { DARABONBA_PTR_SET_VALUE(bucketRegionId_, bucketRegionId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline SddpDetectOssObjectRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // objectKey Field Functions 
    bool hasObjectKey() const { return this->objectKey_ != nullptr;};
    void deleteObjectKey() { this->objectKey_ = nullptr;};
    inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
    inline SddpDetectOssObjectRequest& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


    // resultId Field Functions 
    bool hasResultId() const { return this->resultId_ != nullptr;};
    void deleteResultId() { this->resultId_ = nullptr;};
    inline string getResultId() const { DARABONBA_PTR_GET_DEFAULT(resultId_, "") };
    inline SddpDetectOssObjectRequest& setResultId(string resultId) { DARABONBA_PTR_SET_VALUE(resultId_, resultId) };


  protected:
    // The name of the OSS bucket.
    // 
    // This parameter is required.
    shared_ptr<string> bucketName_ {};
    // The ID of the OSS region to which the bucket belongs. Select this region when you call the operation.
    // 
    // This parameter is required.
    shared_ptr<string> bucketRegionId_ {};
    // The language of the localizable text in the response. Common values are zh_cn (Simplified Chinese) and en_us (English).
    shared_ptr<string> lang_ {};
    // The full name of the object, including the directory prefix. The object key is case-sensitive.
    // 
    // This parameter is required.
    shared_ptr<string> objectKey_ {};
    // Omit this parameter when you submit a task for the first time. When you query the results, specify the ResultId returned by the submit operation.
    shared_ptr<string> resultId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace OssSddp20240222
#endif
