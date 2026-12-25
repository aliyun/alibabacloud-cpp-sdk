// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYSTORAGEBUNDLEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYSTORAGEBUNDLEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Sgw20180511
{
namespace Models
{
  class ModifyStorageBundleRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyStorageBundleRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Description, description_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_TO_JSON(StorageBundleId, storageBundleId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyStorageBundleRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Description, description_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(SecurityToken, securityToken_);
      DARABONBA_PTR_FROM_JSON(StorageBundleId, storageBundleId_);
    };
    ModifyStorageBundleRequest() = default ;
    ModifyStorageBundleRequest(const ModifyStorageBundleRequest &) = default ;
    ModifyStorageBundleRequest(ModifyStorageBundleRequest &&) = default ;
    ModifyStorageBundleRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyStorageBundleRequest() = default ;
    ModifyStorageBundleRequest& operator=(const ModifyStorageBundleRequest &) = default ;
    ModifyStorageBundleRequest& operator=(ModifyStorageBundleRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr && this->securityToken_ == nullptr && this->storageBundleId_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline ModifyStorageBundleRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline ModifyStorageBundleRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // securityToken Field Functions 
    bool hasSecurityToken() const { return this->securityToken_ != nullptr;};
    void deleteSecurityToken() { this->securityToken_ = nullptr;};
    inline string getSecurityToken() const { DARABONBA_PTR_GET_DEFAULT(securityToken_, "") };
    inline ModifyStorageBundleRequest& setSecurityToken(string securityToken) { DARABONBA_PTR_SET_VALUE(securityToken_, securityToken) };


    // storageBundleId Field Functions 
    bool hasStorageBundleId() const { return this->storageBundleId_ != nullptr;};
    void deleteStorageBundleId() { this->storageBundleId_ = nullptr;};
    inline string getStorageBundleId() const { DARABONBA_PTR_GET_DEFAULT(storageBundleId_, "") };
    inline ModifyStorageBundleRequest& setStorageBundleId(string storageBundleId) { DARABONBA_PTR_SET_VALUE(storageBundleId_, storageBundleId) };


  protected:
    // The description of the gateway cluster. The description cannot exceed 128 characters in length.
    shared_ptr<string> description_ {};
    // The name of the gateway cluster. The name must be 1 to 60 characters in length. It can contain letters, Chinese characters, digits, periods (.), underscores (_), and hyphens (-). The name must start with a letter or a Chinese character.
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    shared_ptr<string> securityToken_ {};
    // The ID of the gateway cluster.
    // 
    // This parameter is required.
    shared_ptr<string> storageBundleId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Sgw20180511
#endif
