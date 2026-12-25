// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESTORAGEBUNDLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESTORAGEBUNDLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class CreateStorageBundleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateStorageBundleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BackendBucketRegionId, backendBucketRegionId_);
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
    };
    friend void from_json(const Darabonba::Json& j, CreateStorageBundleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BackendBucketRegionId, backendBucketRegionId_);
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
    };
    CreateStorageBundleRequest() = default ;
    CreateStorageBundleRequest(const CreateStorageBundleRequest &) = default ;
    CreateStorageBundleRequest(CreateStorageBundleRequest &&) = default ;
    CreateStorageBundleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateStorageBundleRequest() = default ;
    CreateStorageBundleRequest& operator=(const CreateStorageBundleRequest &) = default ;
    CreateStorageBundleRequest& operator=(CreateStorageBundleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->backendBucketRegionId_ == nullptr
        && this->description_ == nullptr && this->name_ == nullptr && this->securityToken_ == nullptr; };
    // backendBucketRegionId Field Functions 
    bool hasBackendBucketRegionId() const { return this->backendBucketRegionId_ != nullptr;};
    void deleteBackendBucketRegionId() { this->backendBucketRegionId_ = nullptr;};
    inline string getBackendBucketRegionId() const { DARABONBA_PTR_GET_DEFAULT(backendBucketRegionId_, "") };
    inline CreateStorageBundleRequest& setBackendBucketRegionId(string backendBucketRegionId) { DARABONBA_PTR_SET_VALUE(backendBucketRegionId_, backendBucketRegionId) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateStorageBundleRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateStorageBundleRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline CreateStorageBundleRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


  protected:
    // The region where the gateway cluster resides. You can call the DescribeRegions operation to obtain valid region IDs.
    // 
    // This parameter is required.
    shared_ptr<string> backendBucketRegionId_ {};
    // The description of the gateway cluster. The description can be up to 128 characters in length.
    shared_ptr<string> description_ {};
    // The name of the gateway cluster. The name must be 1 to 60 characters in length, and can contain letters, Chinese characters, digits, periods (.), underscores (_), and hyphens (-). It must start with a letter or a Chinese character.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    shared_ptr<string> securityToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
