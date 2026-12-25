// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_DESCRIBEEXPRESSSYNCSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_DESCRIBEEXPRESSSYNCSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class DescribeExpressSyncsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const DescribeExpressSyncsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(BucketPrefix, bucketPrefix_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, DescribeExpressSyncsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(BucketPrefix, bucketPrefix_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    DescribeExpressSyncsRequest() = default ;
    DescribeExpressSyncsRequest(const DescribeExpressSyncsRequest &) = default ;
    DescribeExpressSyncsRequest(DescribeExpressSyncsRequest &&) = default ;
    DescribeExpressSyncsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~DescribeExpressSyncsRequest() = default ;
    DescribeExpressSyncsRequest& operator=(const DescribeExpressSyncsRequest &) = default ;
    DescribeExpressSyncsRequest& operator=(DescribeExpressSyncsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->bucketPrefix_ == nullptr && this->securityToken_ == nullptr; };
    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline DescribeExpressSyncsRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // bucketPrefix Field Functions 
    bool hasBucketPrefix() const { return this->bucketPrefix_ != nullptr;};
    void deleteBucketPrefix() { this->bucketPrefix_ = nullptr;};
    inline string getBucketPrefix() const { DARABONBA_PTR_GET_DEFAULT(bucketPrefix_, "") };
    inline DescribeExpressSyncsRequest& setBucketPrefix(string bucketPrefix) { DARABONBA_PTR_SET_VALUE(bucketPrefix_, bucketPrefix) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline DescribeExpressSyncsRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The name of the bucket. If this parameter is not specified, all express synchronization groups under the user are queried by default.
    shared_ptr<string> bucketName_ {};
    // The subdirectory of the bucket. If this parameter is not specified, the express synchronization groups of the bucket are queried. If an empty string is passed, the express synchronization groups in the root directory of the bucket are queried by default.
    // > Scenarios where the bucket name is empty and only the bucket subdirectory is queried are not supported.
    shared_ptr<string> bucketPrefix_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
