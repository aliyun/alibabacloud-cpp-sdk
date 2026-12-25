// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DETECTOSSOBJECTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DETECTOSSOBJECTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sddp20260120
{
namespace Models
{
  class DetectOssObjectRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DetectOssObjectRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(ObjectKey, objectKey_);
      DARABONBA_PTR_TO_JSON(ResultId, resultId_);
      DARABONBA_PTR_TO_JSON(TemplateId, templateId_);
    };
    friend void from_json(const Darabonba::Json& j, DetectOssObjectRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(BucketRegionId, bucketRegionId_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(ObjectKey, objectKey_);
      DARABONBA_PTR_FROM_JSON(ResultId, resultId_);
      DARABONBA_PTR_FROM_JSON(TemplateId, templateId_);
    };
    DetectOssObjectRequest() = default ;
    DetectOssObjectRequest(const DetectOssObjectRequest &) = default ;
    DetectOssObjectRequest(DetectOssObjectRequest &&) = default ;
    DetectOssObjectRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DetectOssObjectRequest() = default ;
    DetectOssObjectRequest& operator=(const DetectOssObjectRequest &) = default ;
    DetectOssObjectRequest& operator=(DetectOssObjectRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->bucketRegionId_ == nullptr && this->lang_ == nullptr && this->objectKey_ == nullptr && this->resultId_ == nullptr && this->templateId_ == nullptr; };
    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline DetectOssObjectRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // bucketRegionId Field Functions 
    bool hasBucketRegionId() const { return this->bucketRegionId_ != nullptr;};
    void deleteBucketRegionId() { this->bucketRegionId_ = nullptr;};
    inline string getBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(bucketRegionId_, "") };
    inline DetectOssObjectRequest& setBucketRegionId(string bucketRegionId) { DARABONBA_PTR_SET_VALUE(bucketRegionId_, bucketRegionId) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline DetectOssObjectRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // objectKey Field Functions 
    bool hasObjectKey() const { return this->objectKey_ != nullptr;};
    void deleteObjectKey() { this->objectKey_ = nullptr;};
    inline string getObjectKey() const { DARABONBA_PTR_GET_DEFAULT(objectKey_, "") };
    inline DetectOssObjectRequest& setObjectKey(string objectKey) { DARABONBA_PTR_SET_VALUE(objectKey_, objectKey) };


    // resultId Field Functions 
    bool hasResultId() const { return this->resultId_ != nullptr;};
    void deleteResultId() { this->resultId_ = nullptr;};
    inline string getResultId() const { DARABONBA_PTR_GET_DEFAULT(resultId_, "") };
    inline DetectOssObjectRequest& setResultId(string resultId) { DARABONBA_PTR_SET_VALUE(resultId_, resultId) };


    // templateId Field Functions 
    bool hasTemplateId() const { return this->templateId_ != nullptr;};
    void deleteTemplateId() { this->templateId_ = nullptr;};
    inline int64_t getTemplateId() const { DARABONBA_PTR_GET_DEFAULT(templateId_, 0L) };
    inline DetectOssObjectRequest& setTemplateId(int64_t templateId) { DARABONBA_PTR_SET_VALUE(templateId_, templateId) };


  protected:
    // The name of the OSS bucket where the target object is located. Specify only the bucket name. Keep it consistent with the value used during submission when querying.
    // 
    // This parameter is required.
    shared_ptr<string> bucketName_ {};
    // The ID of the region where the bucket is located. It must be the same as the region where the API is called. Use the region used during task submission when querying.
    // 
    // This parameter is required.
    shared_ptr<string> bucketRegionId_ {};
    // The language of the request. Valid values: zh_cn for Simplified Chinese and en_us for American English.
    shared_ptr<string> lang_ {};
    // The full name of the object in the bucket, including the directory prefix. The name is case-sensitive. Do not add oss:// or the bucket name. Keep it consistent with the value used during submission when querying.
    // 
    // This parameter is required.
    shared_ptr<string> objectKey_ {};
    // The ID of the detection result. Omit this parameter when submitting a new task. When querying, specify the ResultId returned by the first call. Do not specify RequestId.
    shared_ptr<string> resultId_ {};
    // The ID of the detection template. This parameter is required during submission and must be a positive integer. You can call ListTemplates, select a template available to the current account from the returned Items, and specify its Id. You can omit this parameter when querying. If specified, it must be the same as the value used during submission.
    shared_ptr<int64_t> templateId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sddp20260120
#endif
