// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MODIFYCLOUDDRIVESERVICEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MODIFYCLOUDDRIVESERVICEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class ModifyCloudDriveServiceRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ModifyCloudDriveServiceRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AllowClientDisplay, allowClientDisplay_);
      DARABONBA_PTR_TO_JSON(AutoCreateUserEnable, autoCreateUserEnable_);
      DARABONBA_PTR_TO_JSON(AutoCreateUserMaxSize, autoCreateUserMaxSize_);
      DARABONBA_PTR_TO_JSON(CdsId, cdsId_);
      DARABONBA_PTR_TO_JSON(CdsName, cdsName_);
      DARABONBA_PTR_TO_JSON(MaxSize, maxSize_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, ModifyCloudDriveServiceRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AllowClientDisplay, allowClientDisplay_);
      DARABONBA_PTR_FROM_JSON(AutoCreateUserEnable, autoCreateUserEnable_);
      DARABONBA_PTR_FROM_JSON(AutoCreateUserMaxSize, autoCreateUserMaxSize_);
      DARABONBA_PTR_FROM_JSON(CdsId, cdsId_);
      DARABONBA_PTR_FROM_JSON(CdsName, cdsName_);
      DARABONBA_PTR_FROM_JSON(MaxSize, maxSize_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    ModifyCloudDriveServiceRequest() = default ;
    ModifyCloudDriveServiceRequest(const ModifyCloudDriveServiceRequest &) = default ;
    ModifyCloudDriveServiceRequest(ModifyCloudDriveServiceRequest &&) = default ;
    ModifyCloudDriveServiceRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ModifyCloudDriveServiceRequest() = default ;
    ModifyCloudDriveServiceRequest& operator=(const ModifyCloudDriveServiceRequest &) = default ;
    ModifyCloudDriveServiceRequest& operator=(ModifyCloudDriveServiceRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->allowClientDisplay_ == nullptr
        && this->autoCreateUserEnable_ == nullptr && this->autoCreateUserMaxSize_ == nullptr && this->cdsId_ == nullptr && this->cdsName_ == nullptr && this->maxSize_ == nullptr
        && this->regionId_ == nullptr; };
    // allowClientDisplay Field Functions 
    bool hasAllowClientDisplay() const { return this->allowClientDisplay_ != nullptr;};
    void deleteAllowClientDisplay() { this->allowClientDisplay_ = nullptr;};
    inline string getAllowClientDisplay() const { DARABONBA_PTR_GET_DEFAULT(allowClientDisplay_, "") };
    inline ModifyCloudDriveServiceRequest& setAllowClientDisplay(string allowClientDisplay) { DARABONBA_PTR_SET_VALUE(allowClientDisplay_, allowClientDisplay) };


    // autoCreateUserEnable Field Functions 
    bool hasAutoCreateUserEnable() const { return this->autoCreateUserEnable_ != nullptr;};
    void deleteAutoCreateUserEnable() { this->autoCreateUserEnable_ = nullptr;};
    inline string getAutoCreateUserEnable() const { DARABONBA_PTR_GET_DEFAULT(autoCreateUserEnable_, "") };
    inline ModifyCloudDriveServiceRequest& setAutoCreateUserEnable(string autoCreateUserEnable) { DARABONBA_PTR_SET_VALUE(autoCreateUserEnable_, autoCreateUserEnable) };


    // autoCreateUserMaxSize Field Functions 
    bool hasAutoCreateUserMaxSize() const { return this->autoCreateUserMaxSize_ != nullptr;};
    void deleteAutoCreateUserMaxSize() { this->autoCreateUserMaxSize_ = nullptr;};
    inline int64_t getAutoCreateUserMaxSize() const { DARABONBA_PTR_GET_DEFAULT(autoCreateUserMaxSize_, 0L) };
    inline ModifyCloudDriveServiceRequest& setAutoCreateUserMaxSize(int64_t autoCreateUserMaxSize) { DARABONBA_PTR_SET_VALUE(autoCreateUserMaxSize_, autoCreateUserMaxSize) };


    // cdsId Field Functions 
    bool hasCdsId() const { return this->cdsId_ != nullptr;};
    void deleteCdsId() { this->cdsId_ = nullptr;};
    inline string getCdsId() const { DARABONBA_PTR_GET_DEFAULT(cdsId_, "") };
    inline ModifyCloudDriveServiceRequest& setCdsId(string cdsId) { DARABONBA_PTR_SET_VALUE(cdsId_, cdsId) };


    // cdsName Field Functions 
    bool hasCdsName() const { return this->cdsName_ != nullptr;};
    void deleteCdsName() { this->cdsName_ = nullptr;};
    inline string getCdsName() const { DARABONBA_PTR_GET_DEFAULT(cdsName_, "") };
    inline ModifyCloudDriveServiceRequest& setCdsName(string cdsName) { DARABONBA_PTR_SET_VALUE(cdsName_, cdsName) };


    // maxSize Field Functions 
    bool hasMaxSize() const { return this->maxSize_ != nullptr;};
    void deleteMaxSize() { this->maxSize_ = nullptr;};
    inline int64_t getMaxSize() const { DARABONBA_PTR_GET_DEFAULT(maxSize_, 0L) };
    inline ModifyCloudDriveServiceRequest& setMaxSize(int64_t maxSize) { DARABONBA_PTR_SET_VALUE(maxSize_, maxSize) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ModifyCloudDriveServiceRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // Specifies whether to allow users to log on to the cloud disk by using a software client.
    shared_ptr<string> allowClientDisplay_ {};
    // Specifies whether to automatically create a personal space for a cloud disk user after the user is successfully added in user management.
    shared_ptr<string> autoCreateUserEnable_ {};
    // The maximum personal space capacity for a user during the automatic creation of a cloud disk user, in bytes.
    shared_ptr<int64_t> autoCreateUserMaxSize_ {};
    // The ID of the Wuying cloud disk.
    // 
    // This parameter is required.
    shared_ptr<string> cdsId_ {};
    // The name of the Wuying cloud disk.
    shared_ptr<string> cdsName_ {};
    // The maximum storage capacity of the cloud disk, in bytes.
    shared_ptr<int64_t> maxSize_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
