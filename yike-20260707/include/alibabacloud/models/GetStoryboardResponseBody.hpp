// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETSTORYBOARDRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETSTORYBOARDRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class GetStoryboardResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetStoryboardResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Storyboard, storyboard_);
    };
    friend void from_json(const Darabonba::Json& j, GetStoryboardResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Storyboard, storyboard_);
    };
    GetStoryboardResponseBody() = default ;
    GetStoryboardResponseBody(const GetStoryboardResponseBody &) = default ;
    GetStoryboardResponseBody(GetStoryboardResponseBody &&) = default ;
    GetStoryboardResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetStoryboardResponseBody() = default ;
    GetStoryboardResponseBody& operator=(const GetStoryboardResponseBody &) = default ;
    GetStoryboardResponseBody& operator=(GetStoryboardResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->requestId_ == nullptr
        && this->storyboard_ == nullptr; };
    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetStoryboardResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // storyboard Field Functions 
    bool hasStoryboard() const { return this->storyboard_ != nullptr;};
    void deleteStoryboard() { this->storyboard_ = nullptr;};
    inline string getStoryboard() const { DARABONBA_PTR_GET_DEFAULT(storyboard_, "") };
    inline GetStoryboardResponseBody& setStoryboard(string storyboard) { DARABONBA_PTR_SET_VALUE(storyboard_, storyboard) };


  protected:
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The complete JSON of the storyboard.
    shared_ptr<string> storyboard_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
