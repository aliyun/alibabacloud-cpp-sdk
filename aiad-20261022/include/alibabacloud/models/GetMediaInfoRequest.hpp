// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMEDIAINFOREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETMEDIAINFOREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aiad20261022
{
namespace Models
{
  class GetMediaInfoRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetMediaInfoRequest& obj) { 
      DARABONBA_PTR_TO_JSON(MediaId, mediaId_);
    };
    friend void from_json(const Darabonba::Json& j, GetMediaInfoRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(MediaId, mediaId_);
    };
    GetMediaInfoRequest() = default ;
    GetMediaInfoRequest(const GetMediaInfoRequest &) = default ;
    GetMediaInfoRequest(GetMediaInfoRequest &&) = default ;
    GetMediaInfoRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetMediaInfoRequest() = default ;
    GetMediaInfoRequest& operator=(const GetMediaInfoRequest &) = default ;
    GetMediaInfoRequest& operator=(GetMediaInfoRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mediaId_ == nullptr; };
    // mediaId Field Functions 
    bool hasMediaId() const { return this->mediaId_ != nullptr;};
    void deleteMediaId() { this->mediaId_ = nullptr;};
    inline string getMediaId() const { DARABONBA_PTR_GET_DEFAULT(mediaId_, "") };
    inline GetMediaInfoRequest& setMediaId(string mediaId) { DARABONBA_PTR_SET_VALUE(mediaId_, mediaId) };


  protected:
    // The business ID of the media asset.
    // 
    // This parameter is required.
    shared_ptr<string> mediaId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aiad20261022
#endif
