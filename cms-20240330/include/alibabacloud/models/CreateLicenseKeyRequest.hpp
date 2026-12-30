// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATELICENSEKEYREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATELICENSEKEYREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cms20240330
{
namespace Models
{
  class CreateLicenseKeyRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateLicenseKeyRequest& obj) { 
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(keyName, keyName_);
    };
    friend void from_json(const Darabonba::Json& j, CreateLicenseKeyRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(keyName, keyName_);
    };
    CreateLicenseKeyRequest() = default ;
    CreateLicenseKeyRequest(const CreateLicenseKeyRequest &) = default ;
    CreateLicenseKeyRequest(CreateLicenseKeyRequest &&) = default ;
    CreateLicenseKeyRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateLicenseKeyRequest() = default ;
    CreateLicenseKeyRequest& operator=(const CreateLicenseKeyRequest &) = default ;
    CreateLicenseKeyRequest& operator=(CreateLicenseKeyRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->description_ == nullptr
        && this->keyName_ == nullptr; };
    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline CreateLicenseKeyRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // keyName Field Functions 
    bool hasKeyName() const { return this->keyName_ != nullptr;};
    void deleteKeyName() { this->keyName_ = nullptr;};
    inline string getKeyName() const { DARABONBA_PTR_GET_DEFAULT(keyName_, "") };
    inline CreateLicenseKeyRequest& setKeyName(string keyName) { DARABONBA_PTR_SET_VALUE(keyName_, keyName) };


  protected:
    // The purpose description of the collection credential. The description can be up to 256 characters in length. The server removes leading and trailing whitespace. A blank description is treated as not provided.
    shared_ptr<string> description_ {};
    // The name of the collection credential. The name is case-sensitive and must be 1 to 32 characters in length. It can contain only letters, digits, underscores (_), and hyphens (-). Only system_initial indicates the initial system credential. initial and default can be used as regular names.
    // 
    // This parameter is required.
    shared_ptr<string> keyName_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Cms20240330
#endif
