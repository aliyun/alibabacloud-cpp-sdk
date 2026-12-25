// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTINGIMAGESGENERATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_LISTINGIMAGESGENERATIONREQUEST_HPP_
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
  class ListingImagesGenerationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListingImagesGenerationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(FirstImageWhiteBackground, firstImageWhiteBackground_);
      DARABONBA_PTR_TO_JSON(ImageUrl, imageUrl_);
      DARABONBA_PTR_TO_JSON(Mode, mode_);
      DARABONBA_PTR_TO_JSON(ProductDescription, productDescription_);
      DARABONBA_PTR_TO_JSON(ProductTitle, productTitle_);
      DARABONBA_PTR_TO_JSON(Ratio, ratio_);
      DARABONBA_PTR_TO_JSON(ReferenceImageUrl, referenceImageUrl_);
      DARABONBA_PTR_TO_JSON(RequestedImageCount, requestedImageCount_);
      DARABONBA_PTR_TO_JSON(Resolution, resolution_);
      DARABONBA_PTR_TO_JSON(SuiteType, suiteType_);
      DARABONBA_PTR_TO_JSON(TargetLanguage, targetLanguage_);
    };
    friend void from_json(const Darabonba::Json& j, ListingImagesGenerationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(FirstImageWhiteBackground, firstImageWhiteBackground_);
      DARABONBA_PTR_FROM_JSON(ImageUrl, imageUrl_);
      DARABONBA_PTR_FROM_JSON(Mode, mode_);
      DARABONBA_PTR_FROM_JSON(ProductDescription, productDescription_);
      DARABONBA_PTR_FROM_JSON(ProductTitle, productTitle_);
      DARABONBA_PTR_FROM_JSON(Ratio, ratio_);
      DARABONBA_PTR_FROM_JSON(ReferenceImageUrl, referenceImageUrl_);
      DARABONBA_PTR_FROM_JSON(RequestedImageCount, requestedImageCount_);
      DARABONBA_PTR_FROM_JSON(Resolution, resolution_);
      DARABONBA_PTR_FROM_JSON(SuiteType, suiteType_);
      DARABONBA_PTR_FROM_JSON(TargetLanguage, targetLanguage_);
    };
    ListingImagesGenerationRequest() = default ;
    ListingImagesGenerationRequest(const ListingImagesGenerationRequest &) = default ;
    ListingImagesGenerationRequest(ListingImagesGenerationRequest &&) = default ;
    ListingImagesGenerationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListingImagesGenerationRequest() = default ;
    ListingImagesGenerationRequest& operator=(const ListingImagesGenerationRequest &) = default ;
    ListingImagesGenerationRequest& operator=(ListingImagesGenerationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->firstImageWhiteBackground_ == nullptr
        && this->imageUrl_ == nullptr && this->mode_ == nullptr && this->productDescription_ == nullptr && this->productTitle_ == nullptr && this->ratio_ == nullptr
        && this->referenceImageUrl_ == nullptr && this->requestedImageCount_ == nullptr && this->resolution_ == nullptr && this->suiteType_ == nullptr && this->targetLanguage_ == nullptr; };
    // firstImageWhiteBackground Field Functions 
    bool hasFirstImageWhiteBackground() const { return this->firstImageWhiteBackground_ != nullptr;};
    void deleteFirstImageWhiteBackground() { this->firstImageWhiteBackground_ = nullptr;};
    inline bool getFirstImageWhiteBackground() const { DARABONBA_PTR_GET_DEFAULT(firstImageWhiteBackground_, false) };
    inline ListingImagesGenerationRequest& setFirstImageWhiteBackground(bool firstImageWhiteBackground) { DARABONBA_PTR_SET_VALUE(firstImageWhiteBackground_, firstImageWhiteBackground) };


    // imageUrl Field Functions 
    bool hasImageUrl() const { return this->imageUrl_ != nullptr;};
    void deleteImageUrl() { this->imageUrl_ = nullptr;};
    inline const vector<string> & getImageUrl() const { DARABONBA_PTR_GET_CONST(imageUrl_, vector<string>) };
    inline vector<string> getImageUrl() { DARABONBA_PTR_GET(imageUrl_, vector<string>) };
    inline ListingImagesGenerationRequest& setImageUrl(const vector<string> & imageUrl) { DARABONBA_PTR_SET_VALUE(imageUrl_, imageUrl) };
    inline ListingImagesGenerationRequest& setImageUrl(vector<string> && imageUrl) { DARABONBA_PTR_SET_RVALUE(imageUrl_, imageUrl) };


    // mode Field Functions 
    bool hasMode() const { return this->mode_ != nullptr;};
    void deleteMode() { this->mode_ = nullptr;};
    inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
    inline ListingImagesGenerationRequest& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


    // productDescription Field Functions 
    bool hasProductDescription() const { return this->productDescription_ != nullptr;};
    void deleteProductDescription() { this->productDescription_ = nullptr;};
    inline string getProductDescription() const { DARABONBA_PTR_GET_DEFAULT(productDescription_, "") };
    inline ListingImagesGenerationRequest& setProductDescription(string productDescription) { DARABONBA_PTR_SET_VALUE(productDescription_, productDescription) };


    // productTitle Field Functions 
    bool hasProductTitle() const { return this->productTitle_ != nullptr;};
    void deleteProductTitle() { this->productTitle_ = nullptr;};
    inline string getProductTitle() const { DARABONBA_PTR_GET_DEFAULT(productTitle_, "") };
    inline ListingImagesGenerationRequest& setProductTitle(string productTitle) { DARABONBA_PTR_SET_VALUE(productTitle_, productTitle) };


    // ratio Field Functions 
    bool hasRatio() const { return this->ratio_ != nullptr;};
    void deleteRatio() { this->ratio_ = nullptr;};
    inline string getRatio() const { DARABONBA_PTR_GET_DEFAULT(ratio_, "") };
    inline ListingImagesGenerationRequest& setRatio(string ratio) { DARABONBA_PTR_SET_VALUE(ratio_, ratio) };


    // referenceImageUrl Field Functions 
    bool hasReferenceImageUrl() const { return this->referenceImageUrl_ != nullptr;};
    void deleteReferenceImageUrl() { this->referenceImageUrl_ = nullptr;};
    inline const vector<string> & getReferenceImageUrl() const { DARABONBA_PTR_GET_CONST(referenceImageUrl_, vector<string>) };
    inline vector<string> getReferenceImageUrl() { DARABONBA_PTR_GET(referenceImageUrl_, vector<string>) };
    inline ListingImagesGenerationRequest& setReferenceImageUrl(const vector<string> & referenceImageUrl) { DARABONBA_PTR_SET_VALUE(referenceImageUrl_, referenceImageUrl) };
    inline ListingImagesGenerationRequest& setReferenceImageUrl(vector<string> && referenceImageUrl) { DARABONBA_PTR_SET_RVALUE(referenceImageUrl_, referenceImageUrl) };


    // requestedImageCount Field Functions 
    bool hasRequestedImageCount() const { return this->requestedImageCount_ != nullptr;};
    void deleteRequestedImageCount() { this->requestedImageCount_ = nullptr;};
    inline int32_t getRequestedImageCount() const { DARABONBA_PTR_GET_DEFAULT(requestedImageCount_, 0) };
    inline ListingImagesGenerationRequest& setRequestedImageCount(int32_t requestedImageCount) { DARABONBA_PTR_SET_VALUE(requestedImageCount_, requestedImageCount) };


    // resolution Field Functions 
    bool hasResolution() const { return this->resolution_ != nullptr;};
    void deleteResolution() { this->resolution_ = nullptr;};
    inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
    inline ListingImagesGenerationRequest& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


    // suiteType Field Functions 
    bool hasSuiteType() const { return this->suiteType_ != nullptr;};
    void deleteSuiteType() { this->suiteType_ = nullptr;};
    inline string getSuiteType() const { DARABONBA_PTR_GET_DEFAULT(suiteType_, "") };
    inline ListingImagesGenerationRequest& setSuiteType(string suiteType) { DARABONBA_PTR_SET_VALUE(suiteType_, suiteType) };


    // targetLanguage Field Functions 
    bool hasTargetLanguage() const { return this->targetLanguage_ != nullptr;};
    void deleteTargetLanguage() { this->targetLanguage_ = nullptr;};
    inline string getTargetLanguage() const { DARABONBA_PTR_GET_DEFAULT(targetLanguage_, "") };
    inline ListingImagesGenerationRequest& setTargetLanguage(string targetLanguage) { DARABONBA_PTR_SET_VALUE(targetLanguage_, targetLanguage) };


  protected:
    // Specifies whether the first image has a white background. This parameter takes effect only when the suite type is mainImage and no reference images are provided. If set to true, the first image is generated with a white background. If reference images are provided, this parameter does not take effect. Default value: false.
    shared_ptr<bool> firstImageWhiteBackground_ {};
    // The product image URLs. Supports multiple specifications or angles for the same product. The lite mode supports up to 2 images, and the plus mode supports up to 5 images. We recommend using white-background images. The URLs must be publicly accessible over HTTP or HTTPS. Supported formats: JPG, JPEG, PNG, BMP, and WEBP. Resolution: 256 to 2,049 pixels per side. Maximum file size: 10 MB.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> imageUrl_ {};
    // The generation mode. Valid values:
    // - plus: The only supported value.
    // 
    // This parameter is required.
    shared_ptr<string> mode_ {};
    // The product description. The length is 1 to 2,000 characters. It can include materials, specifications, usage, and actual selling points, which are used to generate the suite content.
    shared_ptr<string> productDescription_ {};
    // The product title. The length is 1 to 200 characters.
    // 
    // This parameter is required.
    shared_ptr<string> productTitle_ {};
    // The aspect ratio. Valid values: 1:1, 2:3, 3:2, 3:4, 4:3, 9:16, and 16:9. This parameter takes effect only for main images and detail images. Both A+ types use fixed sizes, so this parameter does not take effect for A+ images. Default value: 1:1.
    shared_ptr<string> ratio_ {};
    // The layout reference images for each page. If specified, the number of images must equal RequestedImageCount, and the images correspond to each page in array order. Currently, this parameter references the structural layout, while the overall style is provided by separate style text. Upload as many images as you need to generate. Maximum number of images: 8.
    shared_ptr<vector<string>> referenceImageUrl_ {};
    // The number of images to generate. When no reference images are provided, the valid values are integers from 4 to 8. Default value: 6.
    shared_ptr<int32_t> requestedImageCount_ {};
    // The resolution. Valid values:
    // - 1K: 1K resolution.
    // - 2K: 2K resolution.
    // This parameter is required for non-A+ suites. It does not take effect when SuiteType is set to aplus or aplusProWeb.
    shared_ptr<string> resolution_ {};
    // The suite image type. Valid values:
    // - mainImage: Main image.
    // - detailImage: Detail image.
    // - aplus: Standard A+ image.
    // - aplusProWeb: Premium A+ image for web.
    // 
    // This parameter is required.
    shared_ptr<string> suiteType_ {};
    // The target language code. Valid values:
    // - zh: Chinese.
    // - en: English.
    // - de: German.
    // - fr: French.
    // - ru: Russian.
    // - it: Italian.
    // - es: Spanish.
    // - ko: Korean.
    // - th: Thai.
    // - pt: Portuguese.
    // - ms: Malay.
    // - nl: Dutch.
    // - pl: Polish.
    // - sv: Swedish.
    // - tr: Turkish.
    // - ja: Japanese.
    // 
    // This parameter is required.
    shared_ptr<string> targetLanguage_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aidge20260428
#endif
