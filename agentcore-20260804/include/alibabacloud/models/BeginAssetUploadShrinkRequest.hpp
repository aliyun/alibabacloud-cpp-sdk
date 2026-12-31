// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_BEGINASSETUPLOADSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_BEGINASSETUPLOADSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class BeginAssetUploadShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const BeginAssetUploadShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, bodyShrink_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, BeginAssetUploadShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, bodyShrink_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    BeginAssetUploadShrinkRequest() = default ;
    BeginAssetUploadShrinkRequest(const BeginAssetUploadShrinkRequest &) = default ;
    BeginAssetUploadShrinkRequest(BeginAssetUploadShrinkRequest &&) = default ;
    BeginAssetUploadShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~BeginAssetUploadShrinkRequest() = default ;
    BeginAssetUploadShrinkRequest& operator=(const BeginAssetUploadShrinkRequest &) = default ;
    BeginAssetUploadShrinkRequest& operator=(BeginAssetUploadShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bodyShrink_ == nullptr
        && this->clientToken_ == nullptr; };
    // bodyShrink Field Functions 
    bool hasBodyShrink() const { return this->bodyShrink_ != nullptr;};
    void deleteBodyShrink() { this->bodyShrink_ = nullptr;};
    inline string getBodyShrink() const { DARABONBA_PTR_GET_DEFAULT(bodyShrink_, "") };
    inline BeginAssetUploadShrinkRequest& setBodyShrink(string bodyShrink) { DARABONBA_PTR_SET_VALUE(bodyShrink_, bodyShrink) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline BeginAssetUploadShrinkRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // Creates or reuses an asset upload session. The file cannot be empty. In a standard platform library, the maximum size of a document, including embedded images, is 150 MiB. The maximum size of a standalone uploaded image, audio, or video is 1 GiB.
    // 
    // This parameter is required.
    shared_ptr<string> bodyShrink_ {};
    // Optional. If provided, it must be a non-blank string with a maximum length of 128 characters. It is idempotent only for the token saved by the most recent Begin operation for this asset. Subsequent Begin operations, including requests that omit the clientToken, replace the most recent request token. When a match occurs, the same canonicalized request must be used, including the sourceETag. Otherwise, an idempotency conflict is returned. If not provided, it is processed as a new upload intent, and idempotency across request retries is not guaranteed. If the assetId is also not specified, a new asset is created for each request. This is independent of source version deduplication. When an old token replaced by a subsequent Begin operation arrives again, it is processed as a new intent. To overwrite an existing asset, overwrite must be set to true. The current session can be reused according to the sourceETag rules when a stable assetId is specified.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
