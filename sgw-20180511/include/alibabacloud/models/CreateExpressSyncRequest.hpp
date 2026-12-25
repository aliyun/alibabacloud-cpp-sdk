// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEEXPRESSSYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEEXPRESSSYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class CreateExpressSyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateExpressSyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BucketName, bucketName_);
      DARABONBA_PTR_TO_JSON(BucketPrefix, bucketPrefix_);
      DARABONBA_PTR_TO_JSON(BucketRegion, bucketRegion_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, CreateExpressSyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BucketName, bucketName_);
      DARABONBA_PTR_FROM_JSON(BucketPrefix, bucketPrefix_);
      DARABONBA_PTR_FROM_JSON(BucketRegion, bucketRegion_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    CreateExpressSyncRequest() = default ;
    CreateExpressSyncRequest(const CreateExpressSyncRequest &) = default ;
    CreateExpressSyncRequest(CreateExpressSyncRequest &&) = default ;
    CreateExpressSyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateExpressSyncRequest() = default ;
    CreateExpressSyncRequest& operator=(const CreateExpressSyncRequest &) = default ;
    CreateExpressSyncRequest& operator=(CreateExpressSyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bucketName_ == nullptr
        && this->bucketPrefix_ == nullptr && this->bucketRegion_ == nullptr && this->description_ == nullptr && this->name_ == nullptr && this->securityToken_ == nullptr; };
    // bucketName Field Functions 
    bool hasBucketName() const { return this->bucketName_ != nullptr;};
    void deleteBucketName() { this->bucketName_ = nullptr;};
    inline string getBucketName() const { DARABONBA_PTR_GET_DEFAULT(bucketName_, "") };
    inline CreateExpressSyncRequest& setBucketName(string bucketName) { DARABONBA_PTR_SET_VALUE(bucketName_, bucketName) };


    // bucketPrefix Field Functions 
    bool hasBucketPrefix() const { return this->bucketPrefix_ != nullptr;};
    void deleteBucketPrefix() { this->bucketPrefix_ = nullptr;};
    inline string getBucketPrefix() const { DARABONBA_PTR_GET_DEFAULT(bucketPrefix_, "") };
    inline CreateExpressSyncRequest& setBucketPrefix(string bucketPrefix) { DARABONBA_PTR_SET_VALUE(bucketPrefix_, bucketPrefix) };


    // bucketRegion Field Functions 
    bool hasBucketRegion() const { return this->bucketRegion_ != nullptr;};
    void deleteBucketRegion() { this->bucketRegion_ = nullptr;};
    inline string getBucketRegion() const { DARABONBA_PTR_GET_DEFAULT(bucketRegion_, "") };
    inline CreateExpressSyncRequest& setBucketRegion(string bucketRegion) { DARABONBA_PTR_SET_VALUE(bucketRegion_, bucketRegion) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateExpressSyncRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateExpressSyncRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline CreateExpressSyncRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The name of the bucket. Take note of the following items:
    // 
    // - A synchronization group can be associated with only one OSS bucket. All changes made to the data in the bucket are synchronized to the local client.
    // 
    // - If you have not created any shares connected to the OSS bucket, create a share between the file gateway and the OSS bucket first.
    // 
    // This parameter is required.
    shared_ptr<string> bucketName_ {};
    // The subdirectory of the bucket. If you want to synchronize data changes in a specific subdirectory of the bucket, specify the subdirectory.
    shared_ptr<string> bucketPrefix_ {};
    // The region where the OSS bucket resides.
    // 
    // This parameter is required.
    shared_ptr<string> bucketRegion_ {};
    // The description of the express synchronization group. The description can be up to 255 characters in length.
    shared_ptr<string> description_ {};
    // The name of the express synchronization group. The name must be 1 to 128 characters in length, and can contain letters, Chinese characters, digits, periods (.), underscores (_), and hyphens (-). It must start with a letter or a Chinese character.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
