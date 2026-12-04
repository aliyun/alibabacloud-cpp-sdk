// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETDATASTORAGEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETDATASTORAGEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace CloudSiem20241212
{
namespace Models
{
  class GetDataStorageRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetDataStorageRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Lang, lang_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_TO_JSON(WithAutoKeyDetect, withAutoKeyDetect_);
    };
    friend void from_json(const Darabonba::Json& j, GetDataStorageRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Lang, lang_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(RoleFor, roleFor_);
      DARABONBA_PTR_FROM_JSON(WithAutoKeyDetect, withAutoKeyDetect_);
    };
    GetDataStorageRequest() = default ;
    GetDataStorageRequest(const GetDataStorageRequest &) = default ;
    GetDataStorageRequest(GetDataStorageRequest &&) = default ;
    GetDataStorageRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetDataStorageRequest() = default ;
    GetDataStorageRequest& operator=(const GetDataStorageRequest &) = default ;
    GetDataStorageRequest& operator=(GetDataStorageRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->lang_ == nullptr
        && this->regionId_ == nullptr && this->roleFor_ == nullptr && this->withAutoKeyDetect_ == nullptr; };
    // lang Field Functions 
    bool hasLang() const { return this->lang_ != nullptr;};
    void deleteLang() { this->lang_ = nullptr;};
    inline string getLang() const { DARABONBA_PTR_GET_DEFAULT(lang_, "") };
    inline GetDataStorageRequest& setLang(string lang) { DARABONBA_PTR_SET_VALUE(lang_, lang) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline GetDataStorageRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // roleFor Field Functions 
    bool hasRoleFor() const { return this->roleFor_ != nullptr;};
    void deleteRoleFor() { this->roleFor_ = nullptr;};
    inline int64_t getRoleFor() const { DARABONBA_PTR_GET_DEFAULT(roleFor_, 0L) };
    inline GetDataStorageRequest& setRoleFor(int64_t roleFor) { DARABONBA_PTR_SET_VALUE(roleFor_, roleFor) };


    // withAutoKeyDetect Field Functions 
    bool hasWithAutoKeyDetect() const { return this->withAutoKeyDetect_ != nullptr;};
    void deleteWithAutoKeyDetect() { this->withAutoKeyDetect_ = nullptr;};
    inline bool getWithAutoKeyDetect() const { DARABONBA_PTR_GET_DEFAULT(withAutoKeyDetect_, false) };
    inline GetDataStorageRequest& setWithAutoKeyDetect(bool withAutoKeyDetect) { DARABONBA_PTR_SET_VALUE(withAutoKeyDetect_, withAutoKeyDetect) };


  protected:
    // The language of the response message. Valid values:
    // - **zh** (default): Chinese.
    // - **en**: English.
    // 
    // Note: This parameter is required in actual API calls. If this parameter is not provided, the service returns a 400 error with the message "The specified Lang can not be empty." Explicitly pass the language code.
    shared_ptr<string> lang_ {};
    // The region where the data management center for threat analysis is located. Select the region of the management center based on the region where your assets are located. Valid values:
    // - cn-hangzhou: The assets are located in the Chinese mainland.
    // - ap-southeast-1: The assets are located outside the Chinese mainland.
    shared_ptr<string> regionId_ {};
    // The ID of the user whose perspective the administrator switches to.
    shared_ptr<int64_t> roleFor_ {};
    // Specifies whether to read the auto-discovery index configuration of each Logstore. This operation requires accessing Simple Log Service for each Logstore. Default value: false. Set this parameter to true only on the storage management page.
    shared_ptr<bool> withAutoKeyDetect_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace CloudSiem20241212
#endif
