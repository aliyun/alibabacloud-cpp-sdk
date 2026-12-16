// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSTORYBOARDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETSTORYBOARDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class GetStoryboardRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetStoryboardRequest& obj) { 
      DARABONBA_PTR_TO_JSON(StoryboardId, storyboardId_);
    };
    friend void from_json(const Darabonba::Json& j, GetStoryboardRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(StoryboardId, storyboardId_);
    };
    GetStoryboardRequest() = default ;
    GetStoryboardRequest(const GetStoryboardRequest &) = default ;
    GetStoryboardRequest(GetStoryboardRequest &&) = default ;
    GetStoryboardRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetStoryboardRequest() = default ;
    GetStoryboardRequest& operator=(const GetStoryboardRequest &) = default ;
    GetStoryboardRequest& operator=(GetStoryboardRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->storyboardId_ == nullptr; };
    // storyboardId Field Functions 
    bool hasStoryboardId() const { return this->storyboardId_ != nullptr;};
    void deleteStoryboardId() { this->storyboardId_ = nullptr;};
    inline string getStoryboardId() const { DARABONBA_PTR_GET_DEFAULT(storyboardId_, "") };
    inline GetStoryboardRequest& setStoryboardId(string storyboardId) { DARABONBA_PTR_SET_VALUE(storyboardId_, storyboardId) };


  protected:
    // The ID of the storyboard. This ID is returned by the CreateStoryboard operation and serves as the unique identifier for the storyboard.
    shared_ptr<string> storyboardId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
