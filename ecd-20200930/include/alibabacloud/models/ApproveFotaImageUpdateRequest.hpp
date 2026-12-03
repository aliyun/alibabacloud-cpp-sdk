// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_APPROVEFOTAIMAGEUPDATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_APPROVEFOTAIMAGEUPDATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ecd20200930
{
namespace Models
{
  class ApproveFotaImageUpdateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ApproveFotaImageUpdateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ImageId, imageId_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
      DARABONBA_PTR_TO_JSON(TaskUid, taskUid_);
    };
    friend void from_json(const Darabonba::Json& j, ApproveFotaImageUpdateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ImageId, imageId_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
      DARABONBA_PTR_FROM_JSON(TaskUid, taskUid_);
    };
    ApproveFotaImageUpdateRequest() = default ;
    ApproveFotaImageUpdateRequest(const ApproveFotaImageUpdateRequest &) = default ;
    ApproveFotaImageUpdateRequest(ApproveFotaImageUpdateRequest &&) = default ;
    ApproveFotaImageUpdateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ApproveFotaImageUpdateRequest() = default ;
    ApproveFotaImageUpdateRequest& operator=(const ApproveFotaImageUpdateRequest &) = default ;
    ApproveFotaImageUpdateRequest& operator=(ApproveFotaImageUpdateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->imageId_ == nullptr
        && this->regionId_ == nullptr && this->taskUid_ == nullptr; };
    // imageId Field Functions 
    bool hasImageId() const { return this->imageId_ != nullptr;};
    void deleteImageId() { this->imageId_ = nullptr;};
    inline string getImageId() const { DARABONBA_PTR_GET_DEFAULT(imageId_, "") };
    inline ApproveFotaImageUpdateRequest& setImageId(string imageId) { DARABONBA_PTR_SET_VALUE(imageId_, imageId) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline ApproveFotaImageUpdateRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


    // taskUid Field Functions 
    bool hasTaskUid() const { return this->taskUid_ != nullptr;};
    void deleteTaskUid() { this->taskUid_ = nullptr;};
    inline string getTaskUid() const { DARABONBA_PTR_GET_DEFAULT(taskUid_, "") };
    inline ApproveFotaImageUpdateRequest& setTaskUid(string taskUid) { DARABONBA_PTR_SET_VALUE(taskUid_, taskUid) };


  protected:
    // The image ID.
    // 
    // This parameter is required.
    shared_ptr<string> imageId_ {};
    // The region ID.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
    // The ID of the image FOTA upgrade task.
    // 
    // This parameter is required.
    shared_ptr<string> taskUid_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Ecd20200930
#endif
