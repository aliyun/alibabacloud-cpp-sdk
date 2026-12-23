// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETGLOBALCONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETGLOBALCONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class GetGlobalConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetGlobalConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(GlobalConfigName, globalConfigName_);
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
    };
    friend void from_json(const Darabonba::Json& j, GetGlobalConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(GlobalConfigName, globalConfigName_);
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
    };
    GetGlobalConfigRequest() = default ;
    GetGlobalConfigRequest(const GetGlobalConfigRequest &) = default ;
    GetGlobalConfigRequest(GetGlobalConfigRequest &&) = default ;
    GetGlobalConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetGlobalConfigRequest() = default ;
    GetGlobalConfigRequest& operator=(const GetGlobalConfigRequest &) = default ;
    GetGlobalConfigRequest& operator=(GetGlobalConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->globalConfigName_ == nullptr
        && this->lang_ == nullptr && this->regionId_ == nullptr && this->roleFor_ == nullptr; };
    // globalConfigName Field Functions 
    bool hasGlobalConfigName() const { return this->globalConfigName_ != nullptr;};
    void deleteGlobalConfigName() { this->globalConfigName_ = nullptr;};
    inline string getGlobalConfigName() const { DARABONBA_PTR_GET_DEFAULT(globalConfigName_, "") };
    inline GetGlobalConfigRequest& setGlobalConfigName(string globalConfigName) { DARABONBA_PTR_SET_VALUE(globalConfigName_, globalConfigName) };


    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline GetGlobalConfigRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetGlobalConfigRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline string getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, "") };
    inline GetGlobalConfigRequest& setRoleFor(string roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


  protected:
    // The name of the global configuration item. For example, observability_config indicates the observability configuration.
    // 
    // This parameter is required.
    shared_ptr<string> globalConfigName_ {};
    // The language of the returned message. Set this parameter to zh for Chinese or en for English. Explicitly specify this parameter.
    shared_ptr<string> lang_ {};
    // The region where the data management center of Cloud Threat Detection and Response (CTDR) is located. Set this parameter to cn-hangzhou for the Chinese mainland or ap-southeast-1 for regions outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The UID of the member accounts specified when the administrator switches to the member accounts perspective.
    shared_ptr<string> roleFor_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
