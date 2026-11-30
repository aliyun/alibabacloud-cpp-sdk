// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_IMAGEASYNCMODERATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_IMAGEASYNCMODERATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Green20220302
{
namespace Models
{
  class ImageAsyncModerationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ImageAsyncModerationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Service, service_);
      DARABONBA_PTR_TO_JSON(ServiceParameters, serviceParameters_);
    };
    friend void from_json(const Darabonba::Json& j, ImageAsyncModerationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Service, service_);
      DARABONBA_PTR_FROM_JSON(ServiceParameters, serviceParameters_);
    };
    ImageAsyncModerationRequest() = default ;
    ImageAsyncModerationRequest(const ImageAsyncModerationRequest &) = default ;
    ImageAsyncModerationRequest(ImageAsyncModerationRequest &&) = default ;
    ImageAsyncModerationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ImageAsyncModerationRequest() = default ;
    ImageAsyncModerationRequest& operator=(const ImageAsyncModerationRequest &) = default ;
    ImageAsyncModerationRequest& operator=(ImageAsyncModerationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->service_ == nullptr
        && this->serviceParameters_ == nullptr; };
    // service Field Functions 
    bool hasService() const { return this->service_ != nullptr;};
    void deleteService() { this->service_ = nullptr;};
    inline string getService() const { DARABONBA_PTR_GET_DEFAULT(service_, "") };
    inline ImageAsyncModerationRequest& setService(string service) { DARABONBA_PTR_SET_VALUE(service_, service) };


    // serviceParameters Field Functions 
    bool hasServiceParameters() const { return this->serviceParameters_ != nullptr;};
    void deleteServiceParameters() { this->serviceParameters_ = nullptr;};
    inline string getServiceParameters() const { DARABONBA_PTR_GET_DEFAULT(serviceParameters_, "") };
    inline ImageAsyncModerationRequest& setServiceParameters(string serviceParameters) { DARABONBA_PTR_SET_VALUE(serviceParameters_, serviceParameters) };


  protected:
    // The moderation services supported by Image Moderation Enhancement Edition. Valid values:
    // - baselineCheck: General baseline check.
    // - baselineCheck_pro: General baseline check - Professional Edition.
    // - baselineCheck_cb: General baseline check - Overseas Edition.
    // - tonalityImprove: Content governance moderation.
    // - aigcCheck: AIGC image moderation.
    // - profilePhotoCheck: Profile photo moderation.
    // - advertisingCheck: Marketing material moderation.
    // - liveStreamCheck: Video or live stream snapshot moderation.
    shared_ptr<string> service_ {};
    // The parameter set for the content moderation object in JSON character string format. When you specify imageUrl, the URL must be accessible from the Content Moderation backend via Direct Internet Access. Internal network URLs that require authentication, private links with access restrictions, or temporarily invalid URLs are not supported. Otherwise, a download error(imageUrl) fault is returned.
    shared_ptr<string> serviceParameters_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Green20220302
#endif
