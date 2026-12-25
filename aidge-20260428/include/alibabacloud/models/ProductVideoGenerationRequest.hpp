// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_PRODUCTVIDEOGENERATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_PRODUCTVIDEOGENERATIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aidge20260428
{
namespace Models
{
  class ProductVideoGenerationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ProductVideoGenerationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(aspect_ratio, aspectRatio_);
      DARABONBA_PTR_TO_JSON(audio_mode, audioMode_);
      DARABONBA_PTR_TO_JSON(duration, duration_);
      DARABONBA_PTR_TO_JSON(model, model_);
      DARABONBA_PTR_TO_JSON(product_images, productImages_);
      DARABONBA_PTR_TO_JSON(product_title, productTitle_);
      DARABONBA_PTR_TO_JSON(resolution, resolution_);
      DARABONBA_PTR_TO_JSON(script, script_);
    };
    friend void from_json(const Darabonba::Json& j, ProductVideoGenerationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(aspect_ratio, aspectRatio_);
      DARABONBA_PTR_FROM_JSON(audio_mode, audioMode_);
      DARABONBA_PTR_FROM_JSON(duration, duration_);
      DARABONBA_PTR_FROM_JSON(model, model_);
      DARABONBA_PTR_FROM_JSON(product_images, productImages_);
      DARABONBA_PTR_FROM_JSON(product_title, productTitle_);
      DARABONBA_PTR_FROM_JSON(resolution, resolution_);
      DARABONBA_PTR_FROM_JSON(script, script_);
    };
    ProductVideoGenerationRequest() = default ;
    ProductVideoGenerationRequest(const ProductVideoGenerationRequest &) = default ;
    ProductVideoGenerationRequest(ProductVideoGenerationRequest &&) = default ;
    ProductVideoGenerationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ProductVideoGenerationRequest() = default ;
    ProductVideoGenerationRequest& operator=(const ProductVideoGenerationRequest &) = default ;
    ProductVideoGenerationRequest& operator=(ProductVideoGenerationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aspectRatio_ == nullptr
        && this->audioMode_ == nullptr && this->duration_ == nullptr && this->model_ == nullptr && this->productImages_ == nullptr && this->productTitle_ == nullptr
        && this->resolution_ == nullptr && this->script_ == nullptr; };
    // aspectRatio Field Functions 
    bool hasAspectRatio() const { return this->aspectRatio_ != nullptr;};
    void deleteAspectRatio() { this->aspectRatio_ = nullptr;};
    inline string getAspectRatio() const { DARABONBA_PTR_GET_DEFAULT(aspectRatio_, "") };
    inline ProductVideoGenerationRequest& setAspectRatio(string aspectRatio) { DARABONBA_PTR_SET_VALUE(aspectRatio_, aspectRatio) };


    // audioMode Field Functions 
    bool hasAudioMode() const { return this->audioMode_ != nullptr;};
    void deleteAudioMode() { this->audioMode_ = nullptr;};
    inline string getAudioMode() const { DARABONBA_PTR_GET_DEFAULT(audioMode_, "") };
    inline ProductVideoGenerationRequest& setAudioMode(string audioMode) { DARABONBA_PTR_SET_VALUE(audioMode_, audioMode) };


    // duration Field Functions 
    bool hasDuration() const { return this->duration_ != nullptr;};
    void deleteDuration() { this->duration_ = nullptr;};
    inline int64_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0L) };
    inline ProductVideoGenerationRequest& setDuration(int64_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline ProductVideoGenerationRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // productImages Field Functions 
    bool hasProductImages() const { return this->productImages_ != nullptr;};
    void deleteProductImages() { this->productImages_ = nullptr;};
    inline const vector<string> & getProductImages() const { DARABONBA_PTR_GET_CONST(productImages_, vector<string>) };
    inline vector<string> getProductImages() { DARABONBA_PTR_GET(productImages_, vector<string>) };
    inline ProductVideoGenerationRequest& setProductImages(const vector<string> & productImages) { DARABONBA_PTR_SET_VALUE(productImages_, productImages) };
    inline ProductVideoGenerationRequest& setProductImages(vector<string> && productImages) { DARABONBA_PTR_SET_RVALUE(productImages_, productImages) };


    // productTitle Field Functions 
    bool hasProductTitle() const { return this->productTitle_ != nullptr;};
    void deleteProductTitle() { this->productTitle_ = nullptr;};
    inline string getProductTitle() const { DARABONBA_PTR_GET_DEFAULT(productTitle_, "") };
    inline ProductVideoGenerationRequest& setProductTitle(string productTitle) { DARABONBA_PTR_SET_VALUE(productTitle_, productTitle) };


    // resolution Field Functions 
    bool hasResolution() const { return this->resolution_ != nullptr;};
    void deleteResolution() { this->resolution_ = nullptr;};
    inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
    inline ProductVideoGenerationRequest& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


    // script Field Functions 
    bool hasScript() const { return this->script_ != nullptr;};
    void deleteScript() { this->script_ = nullptr;};
    inline string getScript() const { DARABONBA_PTR_GET_DEFAULT(script_, "") };
    inline ProductVideoGenerationRequest& setScript(string script) { DARABONBA_PTR_SET_VALUE(script_, script) };


  protected:
    shared_ptr<string> aspectRatio_ {};
    shared_ptr<string> audioMode_ {};
    shared_ptr<int64_t> duration_ {};
    shared_ptr<string> model_ {};
    // This parameter is required.
    shared_ptr<vector<string>> productImages_ {};
    // This parameter is required.
    shared_ptr<string> productTitle_ {};
    shared_ptr<string> resolution_ {};
    shared_ptr<string> script_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aidge20260428
#endif
