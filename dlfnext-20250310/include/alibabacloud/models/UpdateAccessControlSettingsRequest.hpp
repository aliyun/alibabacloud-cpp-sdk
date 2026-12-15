// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEACCESSCONTROLSETTINGSREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEACCESSCONTROLSETTINGSREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class UpdateAccessControlSettingsRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAccessControlSettingsRequest& obj) { 
      DARABONBA_PTR_TO_JSON(catalogVisibilityEnabled, catalogVisibilityEnabled_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAccessControlSettingsRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(catalogVisibilityEnabled, catalogVisibilityEnabled_);
    };
    UpdateAccessControlSettingsRequest() = default ;
    UpdateAccessControlSettingsRequest(const UpdateAccessControlSettingsRequest &) = default ;
    UpdateAccessControlSettingsRequest(UpdateAccessControlSettingsRequest &&) = default ;
    UpdateAccessControlSettingsRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAccessControlSettingsRequest() = default ;
    UpdateAccessControlSettingsRequest& operator=(const UpdateAccessControlSettingsRequest &) = default ;
    UpdateAccessControlSettingsRequest& operator=(UpdateAccessControlSettingsRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->catalogVisibilityEnabled_ == nullptr; };
    // catalogVisibilityEnabled Field Functions 
    bool hasCatalogVisibilityEnabled() const { return this->catalogVisibilityEnabled_ != nullptr;};
    void deleteCatalogVisibilityEnabled() { this->catalogVisibilityEnabled_ = nullptr;};
    inline bool getCatalogVisibilityEnabled() const { DARABONBA_PTR_GET_DEFAULT(catalogVisibilityEnabled_, false) };
    inline UpdateAccessControlSettingsRequest& setCatalogVisibilityEnabled(bool catalogVisibilityEnabled) { DARABONBA_PTR_SET_VALUE(catalogVisibilityEnabled_, catalogVisibilityEnabled) };


  protected:
    // Specifies whether Catalog visibility control is enabled. Valid values:
    // - true: Enabled.
    // - false: Disabled.
    shared_ptr<bool> catalogVisibilityEnabled_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
