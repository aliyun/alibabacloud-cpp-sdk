// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PRODUCTVIDEOGENERATIONSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PRODUCTVIDEOGENERATIONSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aidge20260428
{
namespace Models
{
  class ProductVideoGenerationShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ProductVideoGenerationShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(aspect_ratio, aspectRatio_);
      DARABONBA_PTR_TO_JSON(audio_mode, audioMode_);
      DARABONBA_PTR_TO_JSON(duration, duration_);
      DARABONBA_PTR_TO_JSON(model, model_);
      DARABONBA_PTR_TO_JSON(product_images, productImagesShrink_);
      DARABONBA_PTR_TO_JSON(product_title, productTitle_);
      DARABONBA_PTR_TO_JSON(resolution, resolution_);
      DARABONBA_PTR_TO_JSON(script, script_);
    };
    friend void from_json(const Darabonba::Json& j, ProductVideoGenerationShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(aspect_ratio, aspectRatio_);
      DARABONBA_PTR_FROM_JSON(audio_mode, audioMode_);
      DARABONBA_PTR_FROM_JSON(duration, duration_);
      DARABONBA_PTR_FROM_JSON(model, model_);
      DARABONBA_PTR_FROM_JSON(product_images, productImagesShrink_);
      DARABONBA_PTR_FROM_JSON(product_title, productTitle_);
      DARABONBA_PTR_FROM_JSON(resolution, resolution_);
      DARABONBA_PTR_FROM_JSON(script, script_);
    };
    ProductVideoGenerationShrinkRequest() = default ;
    ProductVideoGenerationShrinkRequest(const ProductVideoGenerationShrinkRequest &) = default ;
    ProductVideoGenerationShrinkRequest(ProductVideoGenerationShrinkRequest &&) = default ;
    ProductVideoGenerationShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ProductVideoGenerationShrinkRequest() = default ;
    ProductVideoGenerationShrinkRequest& operator=(const ProductVideoGenerationShrinkRequest &) = default ;
    ProductVideoGenerationShrinkRequest& operator=(ProductVideoGenerationShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aspectRatio_ == nullptr
        && this->audioMode_ == nullptr && this->duration_ == nullptr && this->model_ == nullptr && this->productImagesShrink_ == nullptr && this->productTitle_ == nullptr
        && this->resolution_ == nullptr && this->script_ == nullptr; };
    // aspectRatio Field Functions 
    bool hasAspectRatio() const { return this->aspectRatio_ != nullptr;};
    void deleteAspectRatio() { this->aspectRatio_ = nullptr;};
    inline string getAspectRatio() const { DARABONBA_PTR_GET_DEFAULT(aspectRatio_, "") };
    inline ProductVideoGenerationShrinkRequest& setAspectRatio(string aspectRatio) { DARABONBA_PTR_SET_VALUE(aspectRatio_, aspectRatio) };


    // audioMode Field Functions 
    bool hasAudioMode() const { return this->audioMode_ != nullptr;};
    void deleteAudioMode() { this->audioMode_ = nullptr;};
    inline string getAudioMode() const { DARABONBA_PTR_GET_DEFAULT(audioMode_, "") };
    inline ProductVideoGenerationShrinkRequest& setAudioMode(string audioMode) { DARABONBA_PTR_SET_VALUE(audioMode_, audioMode) };


    // duration Field Functions 
    bool hasDuration() const { return this->duration_ != nullptr;};
    void deleteDuration() { this->duration_ = nullptr;};
    inline int64_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0L) };
    inline ProductVideoGenerationShrinkRequest& setDuration(int64_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline ProductVideoGenerationShrinkRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // productImagesShrink Field Functions 
    bool hasProductImagesShrink() const { return this->productImagesShrink_ != nullptr;};
    void deleteProductImagesShrink() { this->productImagesShrink_ = nullptr;};
    inline string getProductImagesShrink() const { DARABONBA_PTR_GET_DEFAULT(productImagesShrink_, "") };
    inline ProductVideoGenerationShrinkRequest& setProductImagesShrink(string productImagesShrink) { DARABONBA_PTR_SET_VALUE(productImagesShrink_, productImagesShrink) };


    // productTitle Field Functions 
    bool hasProductTitle() const { return this->productTitle_ != nullptr;};
    void deleteProductTitle() { this->productTitle_ = nullptr;};
    inline string getProductTitle() const { DARABONBA_PTR_GET_DEFAULT(productTitle_, "") };
    inline ProductVideoGenerationShrinkRequest& setProductTitle(string productTitle) { DARABONBA_PTR_SET_VALUE(productTitle_, productTitle) };


    // resolution Field Functions 
    bool hasResolution() const { return this->resolution_ != nullptr;};
    void deleteResolution() { this->resolution_ = nullptr;};
    inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
    inline ProductVideoGenerationShrinkRequest& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


    // script Field Functions 
    bool hasScript() const { return this->script_ != nullptr;};
    void deleteScript() { this->script_ = nullptr;};
    inline string getScript() const { DARABONBA_PTR_GET_DEFAULT(script_, "") };
    inline ProductVideoGenerationShrinkRequest& setScript(string script) { DARABONBA_PTR_SET_VALUE(script_, script) };


  protected:
    shared_ptr<string> aspectRatio_ {};
    shared_ptr<string> audioMode_ {};
    shared_ptr<int64_t> duration_ {};
    shared_ptr<string> model_ {};
    // This parameter is required.
    shared_ptr<string> productImagesShrink_ {};
    // This parameter is required.
    shared_ptr<string> productTitle_ {};
    shared_ptr<string> resolution_ {};
    shared_ptr<string> script_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aidge20260428
#endif
