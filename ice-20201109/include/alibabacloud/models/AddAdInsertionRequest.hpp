// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ADDADINSERTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ADDADINSERTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class AddAdInsertionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AddAdInsertionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AdMarkerPassthrough, adMarkerPassthrough_);
      DARABONBA_PTR_TO_JSON(AdsUrl, adsUrl_);
      DARABONBA_PTR_TO_JSON(CdnAdSegmentUrlPrefix, cdnAdSegmentUrlPrefix_);
      DARABONBA_PTR_TO_JSON(CdnContentSegmentUrlPrefix, cdnContentSegmentUrlPrefix_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(ConfigAliases, configAliases_);
      DARABONBA_PTR_TO_JSON(ContentUrlPrefix, contentUrlPrefix_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(PersonalizationThreshold, personalizationThreshold_);
      DARABONBA_PTR_TO_JSON(SlateAdUrl, slateAdUrl_);
    };
    friend void from_json(const Darabonba::Json& j, AddAdInsertionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AdMarkerPassthrough, adMarkerPassthrough_);
      DARABONBA_PTR_FROM_JSON(AdsUrl, adsUrl_);
      DARABONBA_PTR_FROM_JSON(CdnAdSegmentUrlPrefix, cdnAdSegmentUrlPrefix_);
      DARABONBA_PTR_FROM_JSON(CdnContentSegmentUrlPrefix, cdnContentSegmentUrlPrefix_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(ConfigAliases, configAliases_);
      DARABONBA_PTR_FROM_JSON(ContentUrlPrefix, contentUrlPrefix_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(PersonalizationThreshold, personalizationThreshold_);
      DARABONBA_PTR_FROM_JSON(SlateAdUrl, slateAdUrl_);
    };
    AddAdInsertionRequest() = default ;
    AddAdInsertionRequest(const AddAdInsertionRequest &) = default ;
    AddAdInsertionRequest(AddAdInsertionRequest &&) = default ;
    AddAdInsertionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AddAdInsertionRequest() = default ;
    AddAdInsertionRequest& operator=(const AddAdInsertionRequest &) = default ;
    AddAdInsertionRequest& operator=(AddAdInsertionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->adMarkerPassthrough_ == nullptr
        && this->adsUrl_ == nullptr && this->cdnAdSegmentUrlPrefix_ == nullptr && this->cdnContentSegmentUrlPrefix_ == nullptr && this->clientToken_ == nullptr && this->configAliases_ == nullptr
        && this->contentUrlPrefix_ == nullptr && this->name_ == nullptr && this->personalizationThreshold_ == nullptr && this->slateAdUrl_ == nullptr; };
    // adMarkerPassthrough Field Functions 
    bool hasAdMarkerPassthrough() const { return this->adMarkerPassthrough_ != nullptr;};
    void deleteAdMarkerPassthrough() { this->adMarkerPassthrough_ = nullptr;};
    inline string getAdMarkerPassthrough() const { DARABONBA_PTR_GET_DEFAULT(adMarkerPassthrough_, "") };
    inline AddAdInsertionRequest& setAdMarkerPassthrough(string adMarkerPassthrough) { DARABONBA_PTR_SET_VALUE(adMarkerPassthrough_, adMarkerPassthrough) };


    // adsUrl Field Functions 
    bool hasAdsUrl() const { return this->adsUrl_ != nullptr;};
    void deleteAdsUrl() { this->adsUrl_ = nullptr;};
    inline string getAdsUrl() const { DARABONBA_PTR_GET_DEFAULT(adsUrl_, "") };
    inline AddAdInsertionRequest& setAdsUrl(string adsUrl) { DARABONBA_PTR_SET_VALUE(adsUrl_, adsUrl) };


    // cdnAdSegmentUrlPrefix Field Functions 
    bool hasCdnAdSegmentUrlPrefix() const { return this->cdnAdSegmentUrlPrefix_ != nullptr;};
    void deleteCdnAdSegmentUrlPrefix() { this->cdnAdSegmentUrlPrefix_ = nullptr;};
    inline string getCdnAdSegmentUrlPrefix() const { DARABONBA_PTR_GET_DEFAULT(cdnAdSegmentUrlPrefix_, "") };
    inline AddAdInsertionRequest& setCdnAdSegmentUrlPrefix(string cdnAdSegmentUrlPrefix) { DARABONBA_PTR_SET_VALUE(cdnAdSegmentUrlPrefix_, cdnAdSegmentUrlPrefix) };


    // cdnContentSegmentUrlPrefix Field Functions 
    bool hasCdnContentSegmentUrlPrefix() const { return this->cdnContentSegmentUrlPrefix_ != nullptr;};
    void deleteCdnContentSegmentUrlPrefix() { this->cdnContentSegmentUrlPrefix_ = nullptr;};
    inline string getCdnContentSegmentUrlPrefix() const { DARABONBA_PTR_GET_DEFAULT(cdnContentSegmentUrlPrefix_, "") };
    inline AddAdInsertionRequest& setCdnContentSegmentUrlPrefix(string cdnContentSegmentUrlPrefix) { DARABONBA_PTR_SET_VALUE(cdnContentSegmentUrlPrefix_, cdnContentSegmentUrlPrefix) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline AddAdInsertionRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // configAliases Field Functions 
    bool hasConfigAliases() const { return this->configAliases_ != nullptr;};
    void deleteConfigAliases() { this->configAliases_ = nullptr;};
    inline string getConfigAliases() const { DARABONBA_PTR_GET_DEFAULT(configAliases_, "") };
    inline AddAdInsertionRequest& setConfigAliases(string configAliases) { DARABONBA_PTR_SET_VALUE(configAliases_, configAliases) };


    // contentUrlPrefix Field Functions 
    bool hasContentUrlPrefix() const { return this->contentUrlPrefix_ != nullptr;};
    void deleteContentUrlPrefix() { this->contentUrlPrefix_ = nullptr;};
    inline string getContentUrlPrefix() const { DARABONBA_PTR_GET_DEFAULT(contentUrlPrefix_, "") };
    inline AddAdInsertionRequest& setContentUrlPrefix(string contentUrlPrefix) { DARABONBA_PTR_SET_VALUE(contentUrlPrefix_, contentUrlPrefix) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline AddAdInsertionRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // personalizationThreshold Field Functions 
    bool hasPersonalizationThreshold() const { return this->personalizationThreshold_ != nullptr;};
    void deletePersonalizationThreshold() { this->personalizationThreshold_ = nullptr;};
    inline int32_t getPersonalizationThreshold() const { DARABONBA_PTR_GET_DEFAULT(personalizationThreshold_, 0) };
    inline AddAdInsertionRequest& setPersonalizationThreshold(int32_t personalizationThreshold) { DARABONBA_PTR_SET_VALUE(personalizationThreshold_, personalizationThreshold) };


    // slateAdUrl Field Functions 
    bool hasSlateAdUrl() const { return this->slateAdUrl_ != nullptr;};
    void deleteSlateAdUrl() { this->slateAdUrl_ = nullptr;};
    inline string getSlateAdUrl() const { DARABONBA_PTR_GET_DEFAULT(slateAdUrl_, "") };
    inline AddAdInsertionRequest& setSlateAdUrl(string slateAdUrl) { DARABONBA_PTR_SET_VALUE(slateAdUrl_, slateAdUrl) };


  protected:
    // Specifies whether ad marker passthrough is enabled. Valid values: ON and OFF. Default value: OFF.
    shared_ptr<string> adMarkerPassthrough_ {};
    // The ad decision server URL. It supports the HTTP and HTTPS protocols and can be up to 2,048 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> adsUrl_ {};
    // The CDN prefix for ad segments. It supports the HTTP and HTTPS protocols and can be up to 512 characters in length.
    shared_ptr<string> cdnAdSegmentUrlPrefix_ {};
    // The CDN prefix for video content segments. It supports the HTTP and HTTPS protocols and can be up to 512 characters in length.
    shared_ptr<string> cdnContentSegmentUrlPrefix_ {};
    // The client token that is used to ensure idempotency. Each submission must use a unique token to prevent duplicate form submissions. It can be up to 200 characters in length.
    shared_ptr<string> clientToken_ {};
    // The dynamic configuration aliases. This parameter is a JSON string. You can add up to 20 player_params.{name} entries. The name part can be up to 150 characters in length. Under each player_params.xxx, you can add up to 50 key-value pairs. The key can be up to 150 characters in length, and the value can be up to 500 characters in length. Example:
    // {
    //   "player_params.{name}": {
    //     "{key}": "{value}"
    //   }
    // }
    shared_ptr<string> configAliases_ {};
    // The content URL prefix. It supports the HTTP and HTTPS protocols and can be up to 512 characters in length.
    // 
    // This parameter is required.
    shared_ptr<string> contentUrlPrefix_ {};
    // The configuration name. The name must be unique within the same account. It can be up to 128 characters in length and can contain only letters, digits, underscores (_), and hyphens (-).
    // 
    // This parameter is required.
    shared_ptr<string> name_ {};
    // The personalization configuration threshold. Unit: seconds. Default value: 8.
    shared_ptr<int32_t> personalizationThreshold_ {};
    // The slate ad URL. It supports the HTTP and HTTPS protocols and only MP4 files (.mp4). It can be up to 2,048 characters in length.
    shared_ptr<string> slateAdUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
