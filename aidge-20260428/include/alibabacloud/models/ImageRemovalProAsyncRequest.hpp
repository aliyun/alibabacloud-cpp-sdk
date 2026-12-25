// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_IMAGEREMOVALPROASYNCREQUEST_HPP_
#define ALIBABACLOUD_MODELS_IMAGEREMOVALPROASYNCREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aidge20260428
{
namespace Models
{
  class ImageRemovalProAsyncRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ImageRemovalProAsyncRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(ImageUrl, imageUrl_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(Prompt, prompt_);
    };
    friend void from_json(const Darabonba::Json& j, ImageRemovalProAsyncRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(ImageUrl, imageUrl_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
    };
    ImageRemovalProAsyncRequest() = default ;
    ImageRemovalProAsyncRequest(const ImageRemovalProAsyncRequest &) = default ;
    ImageRemovalProAsyncRequest(ImageRemovalProAsyncRequest &&) = default ;
    ImageRemovalProAsyncRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ImageRemovalProAsyncRequest() = default ;
    ImageRemovalProAsyncRequest& operator=(const ImageRemovalProAsyncRequest &) = default ;
    ImageRemovalProAsyncRequest& operator=(ImageRemovalProAsyncRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->imageUrl_ == nullptr && this->mode_ == nullptr && this->prompt_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline ImageRemovalProAsyncRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // imageUrl Field Functions 
    bool hasImageUrl() const { return this->imageUrl_ != nullptr;};
    void deleteImageUrl() { this->imageUrl_ = nullptr;};
    inline string getImageUrl() const { DARABONBA_PTR_GET_DEFAULT(imageUrl_, "") };
    inline ImageRemovalProAsyncRequest& setImageUrl(string imageUrl) { DARABONBA_PTR_SET_VALUE(imageUrl_, imageUrl) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline ImageRemovalProAsyncRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline ImageRemovalProAsyncRequest& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


  protected:
    // The business order ID of the caller. It is recorded upon acceptance and returned as is when querying the asynchronous task result.
    shared_ptr<string> bizId_ {};
    // The URL of the original image. The image must be in JPG, JPEG, PNG, BMP, or WEBP format. The resolution must be between 256×256 and 3000×3000 pixels, and the file size must be less than or equal to 10 MB.
    // 
    // This parameter is required.
    shared_ptr<string> imageUrl_ {};
    // The erasure mode. Valid values: lite and plus. The lite value uses the original intelligent erasure pipeline, and the plus value uses Vidu 2.5. If this parameter is not passed, is null, or is an empty string, the default value is lite.
    shared_ptr<string> mode_ {};
    // The content in the image that needs to be protected. The maximum length is 200 characters. This parameter takes effect only in plus mode. You do not need to enter a complete erasure prompt. If this parameter is not passed, is null, or is an empty string, no user protection requirements are added.
    shared_ptr<string> prompt_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aidge20260428
#endif
