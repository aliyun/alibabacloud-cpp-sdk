// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATESTORYBOARDSHOTREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATESTORYBOARDSHOTREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class UpdateStoryboardShotRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateStoryboardShotRequest& obj) { 
      DARABONBA_PTR_TO_JSON(DurationSeconds, durationSeconds_);
      DARABONBA_PTR_TO_JSON(ShotDesc, shotDesc_);
      DARABONBA_PTR_TO_JSON(ShotId, shotId_);
      DARABONBA_PTR_TO_JSON(StoryboardId, storyboardId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateStoryboardShotRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(DurationSeconds, durationSeconds_);
      DARABONBA_PTR_FROM_JSON(ShotDesc, shotDesc_);
      DARABONBA_PTR_FROM_JSON(ShotId, shotId_);
      DARABONBA_PTR_FROM_JSON(StoryboardId, storyboardId_);
    };
    UpdateStoryboardShotRequest() = default ;
    UpdateStoryboardShotRequest(const UpdateStoryboardShotRequest &) = default ;
    UpdateStoryboardShotRequest(UpdateStoryboardShotRequest &&) = default ;
    UpdateStoryboardShotRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateStoryboardShotRequest() = default ;
    UpdateStoryboardShotRequest& operator=(const UpdateStoryboardShotRequest &) = default ;
    UpdateStoryboardShotRequest& operator=(UpdateStoryboardShotRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->durationSeconds_ == nullptr
        && this->shotDesc_ == nullptr && this->shotId_ == nullptr && this->storyboardId_ == nullptr; };
    // durationSeconds Field Functions 
    bool hasDurationSeconds() const { return this->durationSeconds_ != nullptr;};
    void deleteDurationSeconds() { this->durationSeconds_ = nullptr;};
    inline string getDurationSeconds() const { DARABONBA_PTR_GET_DEFAULT(durationSeconds_, "") };
    inline UpdateStoryboardShotRequest& setDurationSeconds(string durationSeconds) { DARABONBA_PTR_SET_VALUE(durationSeconds_, durationSeconds) };


    // shotDesc Field Functions 
    bool hasShotDesc() const { return this->shotDesc_ != nullptr;};
    void deleteShotDesc() { this->shotDesc_ = nullptr;};
    inline string getShotDesc() const { DARABONBA_PTR_GET_DEFAULT(shotDesc_, "") };
    inline UpdateStoryboardShotRequest& setShotDesc(string shotDesc) { DARABONBA_PTR_SET_VALUE(shotDesc_, shotDesc) };


    // shotId Field Functions 
    bool hasShotId() const { return this->shotId_ != nullptr;};
    void deleteShotId() { this->shotId_ = nullptr;};
    inline string getShotId() const { DARABONBA_PTR_GET_DEFAULT(shotId_, "") };
    inline UpdateStoryboardShotRequest& setShotId(string shotId) { DARABONBA_PTR_SET_VALUE(shotId_, shotId) };


    // storyboardId Field Functions 
    bool hasStoryboardId() const { return this->storyboardId_ != nullptr;};
    void deleteStoryboardId() { this->storyboardId_ = nullptr;};
    inline string getStoryboardId() const { DARABONBA_PTR_GET_DEFAULT(storyboardId_, "") };
    inline UpdateStoryboardShotRequest& setStoryboardId(string storyboardId) { DARABONBA_PTR_SET_VALUE(storyboardId_, storyboardId) };


  protected:
    // The new planned duration of the shot in integer seconds. Valid values: 3 to 30. This parameter is optional. If you do not specify this parameter, the original duration is retained, because updating the description usually does not require changing the duration. **If the duration changes, you must specify this parameter.** Non-numeric or out-of-range values are rejected.
    shared_ptr<string> durationSeconds_ {};
    // The new natural language description of the shot. The description must be 2,048 characters or fewer and cannot be empty. This parameter is required.
    shared_ptr<string> shotDesc_ {};
    // The ID of the shot to update. The shot must already exist in the shots[] array of the storyboard. Otherwise, the request is rejected. You can obtain this ID from the shotId field in the shots[] array returned by GetStoryboard.
    shared_ptr<string> shotId_ {};
    // The storyboard ID.
    shared_ptr<string> storyboardId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
