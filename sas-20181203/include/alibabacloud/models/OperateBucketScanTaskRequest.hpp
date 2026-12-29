// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_OPERATEBUCKETSCANTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_OPERATEBUCKETSCANTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sas20181203
{
namespace Models
{
  class OperateBucketScanTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const OperateBucketScanTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(OperateCode, operateCode_);
      DARABONBA_PTR_TO_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_TO_JSON(Source, source_);
    };
    friend void from_json(const Darabonba::Json& j, OperateBucketScanTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(OperateCode, operateCode_);
      DARABONBA_PTR_FROM_JSON(ResourceDirectoryAccountId, resourceDirectoryAccountId_);
      DARABONBA_PTR_FROM_JSON(Source, source_);
    };
    OperateBucketScanTaskRequest() = default ;
    OperateBucketScanTaskRequest(const OperateBucketScanTaskRequest &) = default ;
    OperateBucketScanTaskRequest(OperateBucketScanTaskRequest &&) = default ;
    OperateBucketScanTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~OperateBucketScanTaskRequest() = default ;
    OperateBucketScanTaskRequest& operator=(const OperateBucketScanTaskRequest &) = default ;
    OperateBucketScanTaskRequest& operator=(OperateBucketScanTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->operateCode_ == nullptr && this->resourceDirectoryAccountId_ == nullptr && this->source_ == nullptr; };
    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline OperateBucketScanTaskRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // operateCode Field Functions 
    bool hasOperateCode() const { return this->operateCode_ != nullptr;};
    void deleteOperateCode() { this->operateCode_ = nullptr;};
    inline int32_t getOperateCode() const { DARABONBA_PTR_GET_DEFAULT(operateCode_, 0) };
    inline OperateBucketScanTaskRequest& setOperateCode(int32_t operateCode) { DARABONBA_PTR_SET_VALUE(operateCode_, operateCode) };


    // resourceDirectoryAccountId Field Functions 
    bool hasResourceDirectoryAccountId() const { return this->resourceDirectoryAccountId_ != nullptr;};
    void deleteResourceDirectoryAccountId() { this->resourceDirectoryAccountId_ = nullptr;};
    inline int64_t getResourceDirectoryAccountId() const { DARABONBA_PTR_GET_DEFAULT(resourceDirectoryAccountId_, 0L) };
    inline OperateBucketScanTaskRequest& setResourceDirectoryAccountId(int64_t resourceDirectoryAccountId) { DARABONBA_PTR_SET_VALUE(resourceDirectoryAccountId_, resourceDirectoryAccountId) };


    // source Field Functions 
    bool hasSource() const { return this->source_ != nullptr;};
    void deleteSource() { this->source_ = nullptr;};
    inline string getSource() const { DARABONBA_PTR_GET_DEFAULT(source_, "") };
    inline OperateBucketScanTaskRequest& setSource(string source) { DARABONBA_PTR_SET_VALUE(source_, source) };


  protected:
    // The name of the bucket. Note: This parameter is actually required. If it is not provided, the API returns InvalidBucketName (400).
    shared_ptr<string> bucketName_ {};
    // The operation to perform on the bucket. Valid values:
    // 
    // - **1**: Cancel the scan.
    shared_ptr<int32_t> operateCode_ {};
    // The ID of the member account in the resource directory. This is an Alibaba Cloud account.
    // > You can invoke the [DescribeMonitorAccounts](~~DescribeMonitorAccounts~~) operation to obtain this parameter.
    shared_ptr<int64_t> resourceDirectoryAccountId_ {};
    // The business source. Valid values:
    // - **OSS**: OSS.
    // - **NAS**: NAS.
    shared_ptr<string> source_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sas20181203
#endif
