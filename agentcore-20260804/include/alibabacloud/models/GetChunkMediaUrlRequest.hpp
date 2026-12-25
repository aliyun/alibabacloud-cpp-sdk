// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETCHUNKMEDIAURLREQUEST_HPP_
#define ALIBABACLOUD_MODELS_GETCHUNKMEDIAURLREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class GetChunkMediaUrlRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetChunkMediaUrlRequest& obj) { 
      DARABONBA_PTR_TO_JSON(mediaToken, mediaToken_);
      DARABONBA_PTR_TO_JSON(mediaVariant, mediaVariant_);
    };
    friend void from_json(const Darabonba::Json& j, GetChunkMediaUrlRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(mediaToken, mediaToken_);
      DARABONBA_PTR_FROM_JSON(mediaVariant, mediaVariant_);
    };
    GetChunkMediaUrlRequest() = default ;
    GetChunkMediaUrlRequest(const GetChunkMediaUrlRequest &) = default ;
    GetChunkMediaUrlRequest(GetChunkMediaUrlRequest &&) = default ;
    GetChunkMediaUrlRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetChunkMediaUrlRequest() = default ;
    GetChunkMediaUrlRequest& operator=(const GetChunkMediaUrlRequest &) = default ;
    GetChunkMediaUrlRequest& operator=(GetChunkMediaUrlRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->mediaToken_ == nullptr
        && this->mediaVariant_ == nullptr; };
    // mediaToken Field Functions 
    bool hasMediaToken() const { return this->mediaToken_ != nullptr;};
    void deleteMediaToken() { this->mediaToken_ = nullptr;};
    inline string getMediaToken() const { DARABONBA_PTR_GET_DEFAULT(mediaToken_, "") };
    inline GetChunkMediaUrlRequest& setMediaToken(string mediaToken) { DARABONBA_PTR_SET_VALUE(mediaToken_, mediaToken) };


    // mediaVariant Field Functions 
    bool hasMediaVariant() const { return this->mediaVariant_ != nullptr;};
    void deleteMediaVariant() { this->mediaVariant_ = nullptr;};
    inline string getMediaVariant() const { DARABONBA_PTR_GET_DEFAULT(mediaVariant_, "") };
    inline GetChunkMediaUrlRequest& setMediaVariant(string mediaVariant) { DARABONBA_PTR_SET_VALUE(mediaVariant_, mediaVariant) };


  protected:
    // The media access token. Pass the mediaToken returned during chunk retrieval or query exactly as it is. Pass only one non-empty value with a maximum length of 512 characters. The token is valid for 15 minutes. After it expires, retrieve or query the chunk again. Do not pass the chunkToken used for editing chunks.
    // 
    // This parameter is required.
    shared_ptr<string> mediaToken_ {};
    // The media format to download. This parameter is optional. If specified, only one uppercase value is allowed.
    // 
    // - `IMAGE`: Applicable to image chunks. Returns an image by default.
    // - `CLIP`: Applicable to audio and video chunks. Returns an audio or video clip by default.
    // - `FRAME`: Applicable only to video chunks with representative frames. Returns a representative frame image, which may not correspond to the exact timestamp of the search hit.
    // 
    // If the specified media format does not match the chunk type, or if no representative frame is available for the video clip when `FRAME` is requested, the operation returns `404 Resource.NotFound`.
    shared_ptr<string> mediaVariant_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
