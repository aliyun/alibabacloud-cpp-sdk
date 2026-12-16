// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITSTORYBOARDCOMPOSEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITSTORYBOARDCOMPOSEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class SubmitStoryboardComposeRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitStoryboardComposeRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ComposeParams, composeParams_);
      DARABONBA_PTR_TO_JSON(StoryboardId, storyboardId_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitStoryboardComposeRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ComposeParams, composeParams_);
      DARABONBA_PTR_FROM_JSON(StoryboardId, storyboardId_);
    };
    SubmitStoryboardComposeRequest() = default ;
    SubmitStoryboardComposeRequest(const SubmitStoryboardComposeRequest &) = default ;
    SubmitStoryboardComposeRequest(SubmitStoryboardComposeRequest &&) = default ;
    SubmitStoryboardComposeRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitStoryboardComposeRequest() = default ;
    SubmitStoryboardComposeRequest& operator=(const SubmitStoryboardComposeRequest &) = default ;
    SubmitStoryboardComposeRequest& operator=(SubmitStoryboardComposeRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->composeParams_ == nullptr
        && this->storyboardId_ == nullptr; };
    // composeParams Field Functions 
    bool hasComposeParams() const { return this->composeParams_ != nullptr;};
    void deleteComposeParams() { this->composeParams_ = nullptr;};
    inline string getComposeParams() const { DARABONBA_PTR_GET_DEFAULT(composeParams_, "") };
    inline SubmitStoryboardComposeRequest& setComposeParams(string composeParams) { DARABONBA_PTR_SET_VALUE(composeParams_, composeParams) };


    // storyboardId Field Functions 
    bool hasStoryboardId() const { return this->storyboardId_ != nullptr;};
    void deleteStoryboardId() { this->storyboardId_ = nullptr;};
    inline string getStoryboardId() const { DARABONBA_PTR_GET_DEFAULT(storyboardId_, "") };
    inline SubmitStoryboardComposeRequest& setStoryboardId(string storyboardId) { DARABONBA_PTR_SET_VALUE(storyboardId_, storyboardId) };


  protected:
    // The composition parameters in JSON string format. This parameter is optional. Fields:
    // - subtitleParams (Object): The subtitle parameter object, which is passed through to the engine as-is.
    // - bgmUrl (String): The URL of the background music. The URL must start with http:// or https:// and be no more than 2,048 characters in length. Otherwise, the request is rejected.
    // - shotIds (Array): The array of shot IDs that participate in the composition and their sequence. By default, all completed shots are used. If this field is specified, each item must be a completed shot that has the status of completed and video artifacts generated. Otherwise, the request is rejected.
    shared_ptr<string> composeParams_ {};
    // The storyboard ID.
    shared_ptr<string> storyboardId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
