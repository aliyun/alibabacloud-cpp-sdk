// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETACCESSCONTROLSETTINGSRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETACCESSCONTROLSETTINGSRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace DlfNext20250310
{
namespace Models
{
  class GetAccessControlSettingsResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAccessControlSettingsResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(canManage, canManage_);
      DARABONBA_PTR_TO_JSON(catalogVisibilityEnabled, catalogVisibilityEnabled_);
    };
    friend void from_json(const Darabonba::Json& j, GetAccessControlSettingsResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(canManage, canManage_);
      DARABONBA_PTR_FROM_JSON(catalogVisibilityEnabled, catalogVisibilityEnabled_);
    };
    GetAccessControlSettingsResponseBody() = default ;
    GetAccessControlSettingsResponseBody(const GetAccessControlSettingsResponseBody &) = default ;
    GetAccessControlSettingsResponseBody(GetAccessControlSettingsResponseBody &&) = default ;
    GetAccessControlSettingsResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAccessControlSettingsResponseBody() = default ;
    GetAccessControlSettingsResponseBody& operator=(const GetAccessControlSettingsResponseBody &) = default ;
    GetAccessControlSettingsResponseBody& operator=(GetAccessControlSettingsResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->canManage_ == nullptr
        && this->catalogVisibilityEnabled_ == nullptr; };
    // canManage Field Functions 
    bool hasCanManage() const { return this->canManage_ != nullptr;};
    void deleteCanManage() { this->canManage_ = nullptr;};
    inline bool getCanManage() const { DARABONBA_PTR_GET_DEFAULT(canManage_, false) };
    inline GetAccessControlSettingsResponseBody& setCanManage(bool canManage) { DARABONBA_PTR_SET_VALUE(canManage_, canManage) };


    // catalogVisibilityEnabled Field Functions 
    bool hasCatalogVisibilityEnabled() const { return this->catalogVisibilityEnabled_ != nullptr;};
    void deleteCatalogVisibilityEnabled() { this->catalogVisibilityEnabled_ = nullptr;};
    inline bool getCatalogVisibilityEnabled() const { DARABONBA_PTR_GET_DEFAULT(catalogVisibilityEnabled_, false) };
    inline GetAccessControlSettingsResponseBody& setCatalogVisibilityEnabled(bool catalogVisibilityEnabled) { DARABONBA_PTR_SET_VALUE(catalogVisibilityEnabled_, catalogVisibilityEnabled) };


  protected:
    // Indicates whether the current caller has permissions to update the tenant access control settings. Valid values:
    // - true: The caller has permissions to update the settings.
    // - false: The caller does not have permissions to update the settings.
    shared_ptr<bool> canManage_ {};
    // Indicates whether catalog visibility control is enabled. Valid values:
    // - true: Enabled.
    // - false: Disabled.
    shared_ptr<bool> catalogVisibilityEnabled_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace DlfNext20250310
#endif
