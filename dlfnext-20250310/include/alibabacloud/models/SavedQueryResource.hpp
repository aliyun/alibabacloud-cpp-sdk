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
    // 资源提供方，固定为 DLF。
    // 
    // This parameter is required.
    shared_ptr<string> provider_ {};
    // 可扩展的 Fusion tier 标识，例如 standard、preview。非空且不能全为空白，最多 32 个 Unicode 字符；保存时不校验规格是否已启用。
    // 
    // This parameter is required.
    shared_ptr<string> spec_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
