// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_MEDIAOBJECT_HPP_
#define ALIBABACLOUD_MODELS_MEDIAOBJECT_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ICE20201109
{
namespace Models
{
  class MediaObject : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const MediaObject& obj) { 
      DARABONBA_PTR_TO_JSON(Media, media_);
      DARABONBA_PTR_TO_JSON(Type, type_);
    };
    friend void from_json(const Darabonba::Json& j, MediaObject& obj) { 
      DARABONBA_PTR_FROM_JSON(Media, media_);
      DARABONBA_PTR_FROM_JSON(Type, type_);
    };
    MediaObject() = default ;
    MediaObject(const MediaObject &) = default ;
    MediaObject(MediaObject &&) = default ;
    MediaObject(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~MediaObject() = default ;
    MediaObject& operator=(const MediaObject &) = default ;
    MediaObject& operator=(MediaObject &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->media_ == nullptr
        && this->type_ == nullptr; };
    // media Field Functions 
    bool hasMedia() const { return this->media_ != nullptr;};
    void deleteMedia() { this->media_ = nullptr;};
    inline string getMedia() const { DARABONBA_PTR_GET_DEFAULT(media_, "") };
    inline MediaObject& setMedia(string media) { DARABONBA_PTR_SET_VALUE(media_, media) };


    // type Field Functions 
    bool hasType() const { return this->type_ != nullptr;};
    void deleteType() { this->type_ = nullptr;};
    inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
    inline MediaObject& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


  protected:
    // The file media asset.
    // - If Type is OSS, Media is a URL and supports the OSS and HTTP protocols.     
    // - If Type is Media, Media is a media asset ID.
    shared_ptr<string> media_ {};
    // The input type. Valid values:
    // - OSS: Alibaba Cloud OSS file 
    // - Media: Media asset
    // - ExternalURL: External URL, not currently publicly supported
    shared_ptr<string> type_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace ICE20201109
#endif
