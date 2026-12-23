// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEGLOBALCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEGLOBALCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class UpdateGlobalConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateGlobalConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GlobalConfigName, globalConfigName_);
      DARABONBA_PTR_TO_JSON(GlobalConfigValue, globalConfigValue_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateGlobalConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GlobalConfigName, globalConfigName_);
      DARABONBA_PTR_FROM_JSON(GlobalConfigValue, globalConfigValue_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
    };
    UpdateGlobalConfigRequest() = default ;
    UpdateGlobalConfigRequest(const UpdateGlobalConfigRequest &) = default ;
    UpdateGlobalConfigRequest(UpdateGlobalConfigRequest &&) = default ;
    UpdateGlobalConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateGlobalConfigRequest() = default ;
    UpdateGlobalConfigRequest& operator=(const UpdateGlobalConfigRequest &) = default ;
    UpdateGlobalConfigRequest& operator=(UpdateGlobalConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->globalConfigName_ == nullptr
        && this->globalConfigValue_ == nullptr && this->lang_ == nullptr && this->regionId_ == nullptr && this->roleFor_ == nullptr; };
    // globalConfigName Field Functions 
    bool hasGlobalConfigName() const { return this->globalConfigName_ != nullptr;};
    void deleteGlobalConfigName() { this->globalConfigName_ = nullptr;};
    inline string getGlobalConfigName() const { DARABONBA_PTR_GET_DEFAULT(globalConfigName_, "") };
    inline UpdateGlobalConfigRequest& setGlobalConfigName(string globalConfigName) { DARABONBA_PTR_SET_VALUE(globalConfigName_, globalConfigName) };


    // globalConfigValue Field Functions 
    bool hasGlobalConfigValue() const { return this->globalConfigValue_ != nullptr;};
    void deleteGlobalConfigValue() { this->globalConfigValue_ = nullptr;};
    inline string getGlobalConfigValue() const { DARABONBA_PTR_GET_DEFAULT(globalConfigValue_, "") };
    inline UpdateGlobalConfigRequest& setGlobalConfigValue(string globalConfigValue) { DARABONBA_PTR_SET_VALUE(globalConfigValue_, globalConfigValue) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline UpdateGlobalConfigRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline UpdateGlobalConfigRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline string getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, "") };
    inline UpdateGlobalConfigRequest& setRoleFor(string roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


  protected:
    // The name of the global configuration item. For example, observability_config indicates the observability configuration.
    // 
    // This parameter is required.
    shared_ptr<string> globalConfigName_ {};
    // The configuration value corresponding to the configuration item. When you update observability_config, pass a complete JSON object string that includes the global switch observabilityEnabled, the health observability switch healthObservabilityEnabled, the metering observability switch meteringObservabilityEnabled, the retention period observabilityTtl, and the storage region observabilityRegionId. The retention period must be at least 7 days. You can use observabilityLang to specify the data language.
    shared_ptr<string> globalConfigValue_ {};
    // The language of the returned messages. Set the value to zh for Chinese or en for English. Explicitly specifying this parameter is recommended.
    shared_ptr<string> lang_ {};
    // The region where the data management center of Cloud Threat Detection and Response is located. Set the value to cn-hangzhou for the Chinese mainland or ap-southeast-1 for regions outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The UID of the member accounts specified when the administrator switches to the member accounts view.
    shared_ptr<string> roleFor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
