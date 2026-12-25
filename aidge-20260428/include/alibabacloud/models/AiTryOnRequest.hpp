// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_AITRYONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_AITRYONREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Aidge20260428
{
namespace Models
{
  class AiTryOnRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const AiTryOnRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ClothImageUrl, clothImageUrl_);
      DARABONBA_PTR_TO_JSON(ClothType, clothType_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(ModelImageUrl, modelImageUrl_);
      DARABONBA_PTR_TO_JSON(ModelTemplateUrl, modelTemplateUrl_);
      DARABONBA_PTR_TO_JSON(PoseTemplateUrl, poseTemplateUrl_);
      DARABONBA_PTR_TO_JSON(Quality, quality_);
      DARABONBA_PTR_TO_JSON(Ratio, ratio_);
      DARABONBA_PTR_TO_JSON(Resolution, resolution_);
      DARABONBA_PTR_TO_JSON(TryonType, tryonType_);
    };
    friend void from_json(const Darabonba::Json& j, AiTryOnRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ClothImageUrl, clothImageUrl_);
      DARABONBA_PTR_FROM_JSON(ClothType, clothType_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(ModelImageUrl, modelImageUrl_);
      DARABONBA_PTR_FROM_JSON(ModelTemplateUrl, modelTemplateUrl_);
      DARABONBA_PTR_FROM_JSON(PoseTemplateUrl, poseTemplateUrl_);
      DARABONBA_PTR_FROM_JSON(Quality, quality_);
      DARABONBA_PTR_FROM_JSON(Ratio, ratio_);
      DARABONBA_PTR_FROM_JSON(Resolution, resolution_);
      DARABONBA_PTR_FROM_JSON(TryonType, tryonType_);
    };
    AiTryOnRequest() = default ;
    AiTryOnRequest(const AiTryOnRequest &) = default ;
    AiTryOnRequest(AiTryOnRequest &&) = default ;
    AiTryOnRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~AiTryOnRequest() = default ;
    AiTryOnRequest& operator=(const AiTryOnRequest &) = default ;
    AiTryOnRequest& operator=(AiTryOnRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->clothImageUrl_ == nullptr
        && this->clothType_ == nullptr && this->mode_ == nullptr && this->modelImageUrl_ == nullptr && this->modelTemplateUrl_ == nullptr && this->poseTemplateUrl_ == nullptr
        && this->quality_ == nullptr && this->ratio_ == nullptr && this->resolution_ == nullptr && this->tryonType_ == nullptr; };
    // clothImageUrl Field Functions 
    bool hasClothImageUrl() const { return this->clothImageUrl_ != nullptr;};
    void deleteClothImageUrl() { this->clothImageUrl_ = nullptr;};
    inline string getClothImageUrl() const { DARABONBA_PTR_GET_DEFAULT(clothImageUrl_, "") };
    inline AiTryOnRequest& setClothImageUrl(string clothImageUrl) { DARABONBA_PTR_SET_VALUE(clothImageUrl_, clothImageUrl) };


    // clothType Field Functions 
    bool hasClothType() const { return this->clothType_ != nullptr;};
    void deleteClothType() { this->clothType_ = nullptr;};
    inline string getClothType() const { DARABONBA_PTR_GET_DEFAULT(clothType_, "") };
    inline AiTryOnRequest& setClothType(string clothType) { DARABONBA_PTR_SET_VALUE(clothType_, clothType) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline AiTryOnRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // modelImageUrl Field Functions 
    bool hasModelImageUrl() const { return this->modelImageUrl_ != nullptr;};
    void deleteModelImageUrl() { this->modelImageUrl_ = nullptr;};
    inline string getModelImageUrl() const { DARABONBA_PTR_GET_DEFAULT(modelImageUrl_, "") };
    inline AiTryOnRequest& setModelImageUrl(string modelImageUrl) { DARABONBA_PTR_SET_VALUE(modelImageUrl_, modelImageUrl) };


    // modelTemplateUrl Field Functions 
    bool hasModelTemplateUrl() const { return this->modelTemplateUrl_ != nullptr;};
    void deleteModelTemplateUrl() { this->modelTemplateUrl_ = nullptr;};
    inline string getModelTemplateUrl() const { DARABONBA_PTR_GET_DEFAULT(modelTemplateUrl_, "") };
    inline AiTryOnRequest& setModelTemplateUrl(string modelTemplateUrl) { DARABONBA_PTR_SET_VALUE(modelTemplateUrl_, modelTemplateUrl) };


    // poseTemplateUrl Field Functions 
    bool hasPoseTemplateUrl() const { return this->poseTemplateUrl_ != nullptr;};
    void deletePoseTemplateUrl() { this->poseTemplateUrl_ = nullptr;};
    inline string getPoseTemplateUrl() const { DARABONBA_PTR_GET_DEFAULT(poseTemplateUrl_, "") };
    inline AiTryOnRequest& setPoseTemplateUrl(string poseTemplateUrl) { DARABONBA_PTR_SET_VALUE(poseTemplateUrl_, poseTemplateUrl) };


    // quality Field Functions 
    bool hasQuality() const { return this->quality_ != nullptr;};
    void deleteQuality() { this->quality_ = nullptr;};
    inline string getQuality() const { DARABONBA_PTR_GET_DEFAULT(quality_, "") };
    inline AiTryOnRequest& setQuality(string quality) { DARABONBA_PTR_SET_VALUE(quality_, quality) };


    // ratio Field Functions 
    bool hasRatio() const { return this->ratio_ != nullptr;};
    void deleteRatio() { this->ratio_ = nullptr;};
    inline string getRatio() const { DARABONBA_PTR_GET_DEFAULT(ratio_, "") };
    inline AiTryOnRequest& setRatio(string ratio) { DARABONBA_PTR_SET_VALUE(ratio_, ratio) };


    // resolution Field Functions 
    bool hasResolution() const { return this->resolution_ != nullptr;};
    void deleteResolution() { this->resolution_ = nullptr;};
    inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
    inline AiTryOnRequest& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


    // tryonType Field Functions 
    bool hasTryonType() const { return this->tryonType_ != nullptr;};
    void deleteTryonType() { this->tryonType_ = nullptr;};
    inline string getTryonType() const { DARABONBA_PTR_GET_DEFAULT(tryonType_, "") };
    inline AiTryOnRequest& setTryonType(string tryonType) { DARABONBA_PTR_SET_VALUE(tryonType_, tryonType) };


  protected:
    // The list of product image URLs. This parameter is required for single-item try-on and multi-item outfit scenarios.   
    // * Single-item try-on: Pass images of the same product from different angles. The standard edition supports up to two product images, but requires that all images contain one and only one main product. We recommend that you use product images with a white background.   
    // * Multi-item outfit: Pass images of all products to be worn. The standard edition supports up to two product images (each image can contain multiple products). A single outfit can include up to six clothing items and accessories.   
    // Note:   
    // * For the clothing replacement, face replacement, and pose replacement modes, specify only one mode per call. Do not upload parameters for multiple modes simultaneously.   
    // * The width and height must be between 256 and 2,049 pixels. For the lite edition, we recommend that you upload a 1K resolution image as the input parameter, and the total number of pixels should not exceed 2.3 million.
    shared_ptr<string> clothImageUrl_ {};
    // Specifies the types of products to try on. You can specify multiple types at a time. If you do not specify this parameter, the system automatically identifies all supported categories in the product images.   
    // Valid values: tops, outwear, bottoms, dresses, tops and bottoms, socks, shoes, hats, earrings, necklaces, braceles, scarves, bags, and glasses.
    shared_ptr<string> clothType_ {};
    // The try-on mode, which determines the upper limits for the number of product images and outfit items. Valid values:
    // * `lite`: provides balanced model capabilities.
    // * `plus`: generates images with more stable quality and faster speed.
    shared_ptr<string> mode_ {};
    // The URL of the model scene image. You can specify only one image.   
    // * The image must support public network access over HTTP or HTTPS.   
    // * Supported formats: JPG, JPEG, PNG, BMP, and WEBP.   
    // * The width and height must be between 256 and 2,049 pixels. For the lite mode, we recommend that you upload a 1K resolution image as the input parameter, and the total number of pixels should not exceed 2.3 million.   
    // * The size of a single file cannot exceed 10 MB.
    // 
    // This parameter is required.
    shared_ptr<string> modelImageUrl_ {};
    // The URL of the model template image. You can specify only one image. This image provides reference information for the person\"s identity features, such as gender, skin color, age, and body type.   
    // This parameter is required for the model skin replacement scenario. Do not specify this parameter for the clothing replacement or pose replacement scenarios. For the clothing replacement, face replacement, and pose replacement modes, specify only one mode per call. Do not upload parameters for multiple modes simultaneously.    
    // We recommend that you use the official model templates.   
    // Experience URL: [E-commerce Operation Assistant Aidge Console](https://ecoa.console.aliyun.com/translate?category=assetOptimize&apiType=VirtualTryOn)
    shared_ptr<string> modelTemplateUrl_ {};
    // The URL of the pose template image. You can specify only one image. This image provides a reference for the person\"s pose.
    // This parameter is required for the pose variation scenario.
    // If this parameter is specified, the image is generated based on the template pose.
    // If this parameter is not specified, the pose from the scene image is used if a model scene image is provided. Otherwise, the pose from the model source image is retained.
    // Note: For the clothing replacement, face replacement, and pose replacement modes, specify only one mode per call. Do not upload parameters for multiple modes simultaneously.
    // We recommend that you use the official pose templates.   
    // Experience URL: [E-commerce Operation Assistant Aidge Console](https://ecoa.console.aliyun.com/translate?category=assetOptimize&apiType=VirtualTryOn)
    shared_ptr<string> poseTemplateUrl_ {};
    // The generation quality. Default value: `high`. Valid values:
    // * `low`: provides faster generation speed.
    // * `high`: provides higher generation quality.
    shared_ptr<string> quality_ {};
    // The aspect ratio of the output image. By default, the aspect ratio is the same as that of the original image specified by ModelImageUrl. Valid values: 1:1, 2:3, 3:4, and 9:16.
    shared_ptr<string> ratio_ {};
    // The resolution of the output image.
    // * Synchronous API: supports 1K.
    // * Asynchronous API: supports 1K and 2K. The asynchronous API only supports single-item outfit scenarios.
    // 
    // This parameter is required.
    shared_ptr<string> resolution_ {};
    // Specifies the number of products to try on. This parameter takes effect only in try-on scenarios. Default value: `singletryon`.   
    // Valid values:   
    // * `singletryon`: single-item try-on.   
    // * `multitryon`: multi-item outfit.
    shared_ptr<string> tryonType_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aidge20260428
#endif
