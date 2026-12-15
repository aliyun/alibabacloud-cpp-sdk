// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SAVEDQUERYRESOURCE_HPP_
#define ALIBABACLOUD_MODELS_SAVEDQUERYRESOURCE_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class SavedQueryResource : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SavedQueryResource& obj) { 
      DARABONBA_PTR_TO_JSON(provider, provider_);
      DARABONBA_PTR_TO_JSON(spec, spec_);
    };
    friend void from_json(const Darabonba::Json& j, SavedQueryResource& obj) { 
      DARABONBA_PTR_FROM_JSON(provider, provider_);
      DARABONBA_PTR_FROM_JSON(spec, spec_);
    };
    SavedQueryResource() = default ;
    SavedQueryResource(const SavedQueryResource &) = default ;
    SavedQueryResource(SavedQueryResource &&) = default ;
    SavedQueryResource(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SavedQueryResource() = default ;
    SavedQueryResource& operator=(const SavedQueryResource &) = default ;
    SavedQueryResource& operator=(SavedQueryResource &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->provider_ == nullptr
        && this->spec_ == nullptr; };
    // provider Field Functions 
    bool hasProvider() const { return this->provider_ != nullptr;};
    void deleteProvider() { this->provider_ = nullptr;};
    inline string getProvider() const { DARABONBA_PTR_GET_DEFAULT(provider_, "") };
    inline SavedQueryResource& setProvider(string provider) { DARABONBA_PTR_SET_VALUE(provider_, provider) };


    // spec Field Functions 
    bool hasSpec() const { return this->spec_ != nullptr;};
    void deleteSpec() { this->spec_ = nullptr;};
    inline string getSpec() const { DARABONBA_PTR_GET_DEFAULT(spec_, "") };
    inline SavedQueryResource& setSpec(string spec) { DARABONBA_PTR_SET_VALUE(spec_, spec) };


  protected:
    // The resource provider. The value is fixed to DLF.
    // 
    // This parameter is required.
    shared_ptr<string> provider_ {};
    // The extensible Fusion tier identifier, such as standard or preview. The value cannot be empty or consist only of whitespace, and can contain up to 32 Unicode characters. The system does not verify whether the specification is enabled when saving the value.
    // 
    // This parameter is required.
    shared_ptr<string> spec_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
