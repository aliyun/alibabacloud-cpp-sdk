// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MATCHIMAGECACHEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_MATCHIMAGECACHEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Acc20240402
{
namespace Models
{
  class MatchImageCacheRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MatchImageCacheRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Image, image_);
      DARABONBA_PTR_TO_JSON(Platform, platform_);
      DARABONBA_PTR_TO_JSON(RegionId, regionId_);
    };
    friend void from_json(const Darabonba::Json& j, MatchImageCacheRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Image, image_);
      DARABONBA_PTR_FROM_JSON(Platform, platform_);
      DARABONBA_PTR_FROM_JSON(RegionId, regionId_);
    };
    MatchImageCacheRequest() = default ;
    MatchImageCacheRequest(const MatchImageCacheRequest &) = default ;
    MatchImageCacheRequest(MatchImageCacheRequest &&) = default ;
    MatchImageCacheRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MatchImageCacheRequest() = default ;
    MatchImageCacheRequest& operator=(const MatchImageCacheRequest &) = default ;
    MatchImageCacheRequest& operator=(MatchImageCacheRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->image_ == nullptr
        && this->platform_ == nullptr && this->regionId_ == nullptr; };
    // image Field Functions 
    bool hasImage() const { return this->image_ != nullptr;};
    void deleteImage() { this->image_ = nullptr;};
    inline string getImage() const { DARABONBA_PTR_GET_DEFAULT(image_, "") };
    inline MatchImageCacheRequest& setImage(string image) { DARABONBA_PTR_SET_VALUE(image_, image) };


    // platform Field Functions 
    bool hasPlatform() const { return this->platform_ != nullptr;};
    void deletePlatform() { this->platform_ = nullptr;};
    inline string getPlatform() const { DARABONBA_PTR_GET_DEFAULT(platform_, "") };
    inline MatchImageCacheRequest& setPlatform(string platform) { DARABONBA_PTR_SET_VALUE(platform_, platform) };


    // regionId Field Functions 
    bool hasRegionId() const { return this->regionId_ != nullptr;};
    void deleteRegionId() { this->regionId_ = nullptr;};
    inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
    inline MatchImageCacheRequest& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


  protected:
    // The name of the container image to be matched.
    // 
    // This parameter is required.
    shared_ptr<string> image_ {};
    // The image platform used to match image caches. Default value: `linux/amd64`.
    shared_ptr<string> platform_ {};
    // The region ID of the image caches to be matched.
    // 
    // This parameter is required.
    shared_ptr<string> regionId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Acc20240402
#endif
