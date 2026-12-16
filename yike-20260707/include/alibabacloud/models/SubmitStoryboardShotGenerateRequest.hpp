// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITSTORYBOARDSHOTGENERATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITSTORYBOARDSHOTGENERATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class SubmitStoryboardShotGenerateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitStoryboardShotGenerateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(Params, params_);
      DARABONBA_PTR_TO_JSON(ShotIds, shotIds_);
      DARABONBA_PTR_TO_JSON(StoryboardId, storyboardId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitStoryboardShotGenerateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(Params, params_);
      DARABONBA_PTR_FROM_JSON(ShotIds, shotIds_);
      DARABONBA_PTR_FROM_JSON(StoryboardId, storyboardId_);
    };
    SubmitStoryboardShotGenerateRequest() = default ;
    SubmitStoryboardShotGenerateRequest(const SubmitStoryboardShotGenerateRequest &) = default ;
    SubmitStoryboardShotGenerateRequest(SubmitStoryboardShotGenerateRequest &&) = default ;
    SubmitStoryboardShotGenerateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitStoryboardShotGenerateRequest() = default ;
    SubmitStoryboardShotGenerateRequest& operator=(const SubmitStoryboardShotGenerateRequest &) = default ;
    SubmitStoryboardShotGenerateRequest& operator=(SubmitStoryboardShotGenerateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mode_ == nullptr
        && this->params_ == nullptr && this->shotIds_ == nullptr && this->storyboardId_ == nullptr; };
    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline SubmitStoryboardShotGenerateRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // params Field Functions 
    bool hasParams() const { return this->params_ != nullptr;};
    void deleteParams() { this->params_ = nullptr;};
    inline string getParams() const { DARABONBA_PTR_GET_DEFAULT(params_, "") };
    inline SubmitStoryboardShotGenerateRequest& setParams(string params) { DARABONBA_PTR_SET_VALUE(params_, params) };


    // shotIds Field Functions 
    bool hasShotIds() const { return this->shotIds_ != nullptr;};
    void deleteShotIds() { this->shotIds_ = nullptr;};
    inline string getShotIds() const { DARABONBA_PTR_GET_DEFAULT(shotIds_, "") };
    inline SubmitStoryboardShotGenerateRequest& setShotIds(string shotIds) { DARABONBA_PTR_SET_VALUE(shotIds_, shotIds) };


    // storyboardId Field Functions 
    bool hasStoryboardId() const { return this->storyboardId_ != nullptr;};
    void deleteStoryboardId() { this->storyboardId_ = nullptr;};
    inline string getStoryboardId() const { DARABONBA_PTR_GET_DEFAULT(storyboardId_, "") };
    inline SubmitStoryboardShotGenerateRequest& setStoryboardId(string storyboardId) { DARABONBA_PTR_SET_VALUE(storyboardId_, storyboardId) };


  protected:
    // For short drama generation, an empty string or an omitted value indicates parallel generation. The value serial indicates one-click continuous shot generation for all shots in the storyboard. This field can be omitted during fix operations. If explicitly specified, the value must match the mode of the source quality inspection task.
    shared_ptr<string> mode_ {};
    // The composite task parameters for short drama generation, formatted as a JSON object string. Set action=review to enable quality inspection, or action=fix to perform fix operations. For fix operations, the issues field is required. Each item in issues must contain a shotId and a non-empty array of problemId strings. You can use sourceJobId to specify the job ID of the source quality inspection. The requestToken parameter can be used to deduplicate composite tasks.
    shared_ptr<string> params_ {};
    // Required for parallel generation. The IDs of the shots to generate. All specified IDs must exist in the shots[] array of the storyboard. If any ID does not exist, the entire batch is rejected. Shots that are already being generated are included in the batch without duplicate submissions. Omit this field for serial generation and fix operations.
    shared_ptr<string> shotIds_ {};
    // The storyboard ID.
    shared_ptr<string> storyboardId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
