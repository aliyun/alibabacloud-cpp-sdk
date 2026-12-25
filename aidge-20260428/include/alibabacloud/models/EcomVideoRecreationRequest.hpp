// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_ECOMVIDEORECREATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_ECOMVIDEORECREATIONREQUEST_HPP_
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
  class EcomVideoRecreationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const EcomVideoRecreationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(Output, output_);
    };
    friend void from_json(const Darabonba::Json& j, EcomVideoRecreationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(Output, output_);
    };
    EcomVideoRecreationRequest() = default ;
    EcomVideoRecreationRequest(const EcomVideoRecreationRequest &) = default ;
    EcomVideoRecreationRequest(EcomVideoRecreationRequest &&) = default ;
    EcomVideoRecreationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~EcomVideoRecreationRequest() = default ;
    EcomVideoRecreationRequest& operator=(const EcomVideoRecreationRequest &) = default ;
    EcomVideoRecreationRequest& operator=(EcomVideoRecreationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Output : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Output& obj) { 
        DARABONBA_PTR_TO_JSON(Duration, duration_);
        DARABONBA_PTR_TO_JSON(Quality, quality_);
        DARABONBA_PTR_TO_JSON(Ratio, ratio_);
        DARABONBA_PTR_TO_JSON(Subtitles, subtitles_);
      };
      friend void from_json(const Darabonba::Json& j, Output& obj) { 
        DARABONBA_PTR_FROM_JSON(Duration, duration_);
        DARABONBA_PTR_FROM_JSON(Quality, quality_);
        DARABONBA_PTR_FROM_JSON(Ratio, ratio_);
        DARABONBA_PTR_FROM_JSON(Subtitles, subtitles_);
      };
      Output() = default ;
      Output(const Output &) = default ;
      Output(Output &&) = default ;
      Output(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Output() = default ;
      Output& operator=(const Output &) = default ;
      Output& operator=(Output &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Subtitles : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Subtitles& obj) { 
          DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        };
        friend void from_json(const Darabonba::Json& j, Subtitles& obj) { 
          DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        };
        Subtitles() = default ;
        Subtitles(const Subtitles &) = default ;
        Subtitles(Subtitles &&) = default ;
        Subtitles(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Subtitles() = default ;
        Subtitles& operator=(const Subtitles &) = default ;
        Subtitles& operator=(Subtitles &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->enabled_ == nullptr; };
        // enabled Field Functions 
        bool hasEnabled() const { return this->enabled_ != nullptr;};
        void deleteEnabled() { this->enabled_ = nullptr;};
        inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
        inline Subtitles& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      protected:
        // Specifies whether to enable subtitles.
        shared_ptr<bool> enabled_ {};
      };

      virtual bool empty() const override { return this->duration_ == nullptr
        && this->quality_ == nullptr && this->ratio_ == nullptr && this->subtitles_ == nullptr; };
      // duration Field Functions 
      bool hasDuration() const { return this->duration_ != nullptr;};
      void deleteDuration() { this->duration_ = nullptr;};
      inline int32_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0) };
      inline Output& setDuration(int32_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


      // quality Field Functions 
      bool hasQuality() const { return this->quality_ != nullptr;};
      void deleteQuality() { this->quality_ = nullptr;};
      inline string getQuality() const { DARABONBA_PTR_GET_DEFAULT(quality_, "") };
      inline Output& setQuality(string quality) { DARABONBA_PTR_SET_VALUE(quality_, quality) };


      // ratio Field Functions 
      bool hasRatio() const { return this->ratio_ != nullptr;};
      void deleteRatio() { this->ratio_ = nullptr;};
      inline string getRatio() const { DARABONBA_PTR_GET_DEFAULT(ratio_, "") };
      inline Output& setRatio(string ratio) { DARABONBA_PTR_SET_VALUE(ratio_, ratio) };


      // subtitles Field Functions 
      bool hasSubtitles() const { return this->subtitles_ != nullptr;};
      void deleteSubtitles() { this->subtitles_ = nullptr;};
      inline const Output::Subtitles & getSubtitles() const { DARABONBA_PTR_GET_CONST(subtitles_, Output::Subtitles) };
      inline Output::Subtitles getSubtitles() { DARABONBA_PTR_GET(subtitles_, Output::Subtitles) };
      inline Output& setSubtitles(const Output::Subtitles & subtitles) { DARABONBA_PTR_SET_VALUE(subtitles_, subtitles) };
      inline Output& setSubtitles(Output::Subtitles && subtitles) { DARABONBA_PTR_SET_RVALUE(subtitles_, subtitles) };


    protected:
      // The target duration in seconds. In reference mode, the input value is ignored and forced to -1, following the original video duration. In rebuild mode, you can pass an integer from 5 to 60 seconds, or pass -1 for automatic duration.
      shared_ptr<int32_t> duration_ {};
      // The output resolution. Default value: 720p.
      shared_ptr<string> quality_ {};
      // The output aspect ratio. Default value: auto (automatically matches the original video).
      shared_ptr<string> ratio_ {};
      // The subtitle settings.
      shared_ptr<Output::Subtitles> subtitles_ {};
    };

    class Input : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Input& obj) { 
        DARABONBA_PTR_TO_JSON(ChangeDescription, changeDescription_);
        DARABONBA_PTR_TO_JSON(Mode, mode_);
        DARABONBA_PTR_TO_JSON(PersonReferenceImageUrls, personReferenceImageUrls_);
        DARABONBA_PTR_TO_JSON(ProductImageUrls, productImageUrls_);
        DARABONBA_PTR_TO_JSON(ProductInfo, productInfo_);
        DARABONBA_PTR_TO_JSON(RecreateMode, recreateMode_);
        DARABONBA_PTR_TO_JSON(SourceVideoUrl, sourceVideoUrl_);
      };
      friend void from_json(const Darabonba::Json& j, Input& obj) { 
        DARABONBA_PTR_FROM_JSON(ChangeDescription, changeDescription_);
        DARABONBA_PTR_FROM_JSON(Mode, mode_);
        DARABONBA_PTR_FROM_JSON(PersonReferenceImageUrls, personReferenceImageUrls_);
        DARABONBA_PTR_FROM_JSON(ProductImageUrls, productImageUrls_);
        DARABONBA_PTR_FROM_JSON(ProductInfo, productInfo_);
        DARABONBA_PTR_FROM_JSON(RecreateMode, recreateMode_);
        DARABONBA_PTR_FROM_JSON(SourceVideoUrl, sourceVideoUrl_);
      };
      Input() = default ;
      Input(const Input &) = default ;
      Input(Input &&) = default ;
      Input(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Input() = default ;
      Input& operator=(const Input &) = default ;
      Input& operator=(Input &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ProductInfo : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProductInfo& obj) { 
          DARABONBA_PTR_TO_JSON(Category, category_);
          DARABONBA_PTR_TO_JSON(Detail, detail_);
          DARABONBA_PTR_TO_JSON(Title, title_);
        };
        friend void from_json(const Darabonba::Json& j, ProductInfo& obj) { 
          DARABONBA_PTR_FROM_JSON(Category, category_);
          DARABONBA_PTR_FROM_JSON(Detail, detail_);
          DARABONBA_PTR_FROM_JSON(Title, title_);
        };
        ProductInfo() = default ;
        ProductInfo(const ProductInfo &) = default ;
        ProductInfo(ProductInfo &&) = default ;
        ProductInfo(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProductInfo() = default ;
        ProductInfo& operator=(const ProductInfo &) = default ;
        ProductInfo& operator=(ProductInfo &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->category_ == nullptr
        && this->detail_ == nullptr && this->title_ == nullptr; };
        // category Field Functions 
        bool hasCategory() const { return this->category_ != nullptr;};
        void deleteCategory() { this->category_ = nullptr;};
        inline string getCategory() const { DARABONBA_PTR_GET_DEFAULT(category_, "") };
        inline ProductInfo& setCategory(string category) { DARABONBA_PTR_SET_VALUE(category_, category) };


        // detail Field Functions 
        bool hasDetail() const { return this->detail_ != nullptr;};
        void deleteDetail() { this->detail_ = nullptr;};
        inline string getDetail() const { DARABONBA_PTR_GET_DEFAULT(detail_, "") };
        inline ProductInfo& setDetail(string detail) { DARABONBA_PTR_SET_VALUE(detail_, detail) };


        // title Field Functions 
        bool hasTitle() const { return this->title_ != nullptr;};
        void deleteTitle() { this->title_ = nullptr;};
        inline string getTitle() const { DARABONBA_PTR_GET_DEFAULT(title_, "") };
        inline ProductInfo& setTitle(string title) { DARABONBA_PTR_SET_VALUE(title_, title) };


      protected:
        // The product category.  
        // Example: Women\"s clothing/Sun protection clothing
        shared_ptr<string> category_ {};
        // The actual product information (such as SKU, brand, color, material, size, specifications, logo, and usage instructions), used to constrain voiceover facts.  
        // Example: Pale yellow, cooling fabric, sun protection down to the back of the hand, UPF50+
        shared_ptr<string> detail_ {};
        // Required for product replacement. The name of the target product to be replaced. Maximum length: 200 characters.  
        // Example: Pale yellow cooling sun protection clothing
        shared_ptr<string> title_ {};
      };

      virtual bool empty() const override { return this->changeDescription_ == nullptr
        && this->mode_ == nullptr && this->personReferenceImageUrls_ == nullptr && this->productImageUrls_ == nullptr && this->productInfo_ == nullptr && this->recreateMode_ == nullptr
        && this->sourceVideoUrl_ == nullptr; };
      // changeDescription Field Functions 
      bool hasChangeDescription() const { return this->changeDescription_ != nullptr;};
      void deleteChangeDescription() { this->changeDescription_ = nullptr;};
      inline string getChangeDescription() const { DARABONBA_PTR_GET_DEFAULT(changeDescription_, "") };
      inline Input& setChangeDescription(string changeDescription) { DARABONBA_PTR_SET_VALUE(changeDescription_, changeDescription) };


      // mode Field Functions 
      bool hasMode() const { return this->mode_ != nullptr;};
      void deleteMode() { this->mode_ = nullptr;};
      inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
      inline Input& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


      // personReferenceImageUrls Field Functions 
      bool hasPersonReferenceImageUrls() const { return this->personReferenceImageUrls_ != nullptr;};
      void deletePersonReferenceImageUrls() { this->personReferenceImageUrls_ = nullptr;};
      inline const vector<string> & getPersonReferenceImageUrls() const { DARABONBA_PTR_GET_CONST(personReferenceImageUrls_, vector<string>) };
      inline vector<string> getPersonReferenceImageUrls() { DARABONBA_PTR_GET(personReferenceImageUrls_, vector<string>) };
      inline Input& setPersonReferenceImageUrls(const vector<string> & personReferenceImageUrls) { DARABONBA_PTR_SET_VALUE(personReferenceImageUrls_, personReferenceImageUrls) };
      inline Input& setPersonReferenceImageUrls(vector<string> && personReferenceImageUrls) { DARABONBA_PTR_SET_RVALUE(personReferenceImageUrls_, personReferenceImageUrls) };


      // productImageUrls Field Functions 
      bool hasProductImageUrls() const { return this->productImageUrls_ != nullptr;};
      void deleteProductImageUrls() { this->productImageUrls_ = nullptr;};
      inline const vector<string> & getProductImageUrls() const { DARABONBA_PTR_GET_CONST(productImageUrls_, vector<string>) };
      inline vector<string> getProductImageUrls() { DARABONBA_PTR_GET(productImageUrls_, vector<string>) };
      inline Input& setProductImageUrls(const vector<string> & productImageUrls) { DARABONBA_PTR_SET_VALUE(productImageUrls_, productImageUrls) };
      inline Input& setProductImageUrls(vector<string> && productImageUrls) { DARABONBA_PTR_SET_RVALUE(productImageUrls_, productImageUrls) };


      // productInfo Field Functions 
      bool hasProductInfo() const { return this->productInfo_ != nullptr;};
      void deleteProductInfo() { this->productInfo_ = nullptr;};
      inline const Input::ProductInfo & getProductInfo() const { DARABONBA_PTR_GET_CONST(productInfo_, Input::ProductInfo) };
      inline Input::ProductInfo getProductInfo() { DARABONBA_PTR_GET(productInfo_, Input::ProductInfo) };
      inline Input& setProductInfo(const Input::ProductInfo & productInfo) { DARABONBA_PTR_SET_VALUE(productInfo_, productInfo) };
      inline Input& setProductInfo(Input::ProductInfo && productInfo) { DARABONBA_PTR_SET_RVALUE(productInfo_, productInfo) };


      // recreateMode Field Functions 
      bool hasRecreateMode() const { return this->recreateMode_ != nullptr;};
      void deleteRecreateMode() { this->recreateMode_ = nullptr;};
      inline string getRecreateMode() const { DARABONBA_PTR_GET_DEFAULT(recreateMode_, "") };
      inline Input& setRecreateMode(string recreateMode) { DARABONBA_PTR_SET_VALUE(recreateMode_, recreateMode) };


      // sourceVideoUrl Field Functions 
      bool hasSourceVideoUrl() const { return this->sourceVideoUrl_ != nullptr;};
      void deleteSourceVideoUrl() { this->sourceVideoUrl_ = nullptr;};
      inline string getSourceVideoUrl() const { DARABONBA_PTR_GET_DEFAULT(sourceVideoUrl_, "") };
      inline Input& setSourceVideoUrl(string sourceVideoUrl) { DARABONBA_PTR_SET_VALUE(sourceVideoUrl_, sourceVideoUrl) };


    protected:
      // The description or supplementary constraints for the target person during person replacement. Length: 1 to 500 characters. Required when PersonReferenceImageUrls is not provided.   
      // Example: The target person is an adult male, retaining the original clothing and actions.
      shared_ptr<string> changeDescription_ {};
      // The replacement mode. Valid values: product_replacement (default) and person_replacement.
      shared_ptr<string> mode_ {};
      // The URLs of the reference images for the target person during person replacement. You can provide 1 to 5 images, which must be of the same person. We recommend arranging them in the order of facial close-up, front, 45-degree angle, side, and back.
      shared_ptr<vector<string>> personReferenceImageUrls_ {};
      // Required for product replacement. The URL of the target product image. You can upload 1 to 8 images for the same SKU. If more than 8 images are passed, only the first 8 images are used. We recommend that the subject is clear, unoccluded, and has a clean background.
      shared_ptr<vector<string>> productImageUrls_ {};
      // The target product information. We recommend that you fill in this field to improve voiceover accuracy.
      shared_ptr<Input::ProductInfo> productInfo_ {};
      // The generation mode. Default value: reference. Valid values: reference (directly references the original video) and rebuild (deconstructs the original video before regenerating). The reference mode only supports input videos up to 60 seconds.
      shared_ptr<string> recreateMode_ {};
      // The HTTP(S) URL of the reference video. The duration ranges from 2 to 360 seconds. The URL must remain accessible during task execution. We recommend a validity period of no less than 24 hours.
      // 
      // This parameter is required.
      shared_ptr<string> sourceVideoUrl_ {};
    };

    virtual bool empty() const override { return this->input_ == nullptr
        && this->output_ == nullptr; };
    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline const EcomVideoRecreationRequest::Input & getInput() const { DARABONBA_PTR_GET_CONST(input_, EcomVideoRecreationRequest::Input) };
    inline EcomVideoRecreationRequest::Input getInput() { DARABONBA_PTR_GET(input_, EcomVideoRecreationRequest::Input) };
    inline EcomVideoRecreationRequest& setInput(const EcomVideoRecreationRequest::Input & input) { DARABONBA_PTR_SET_VALUE(input_, input) };
    inline EcomVideoRecreationRequest& setInput(EcomVideoRecreationRequest::Input && input) { DARABONBA_PTR_SET_RVALUE(input_, input) };


    // output Field Functions 
    bool hasOutput() const { return this->output_ != nullptr;};
    void deleteOutput() { this->output_ = nullptr;};
    inline const EcomVideoRecreationRequest::Output & getOutput() const { DARABONBA_PTR_GET_CONST(output_, EcomVideoRecreationRequest::Output) };
    inline EcomVideoRecreationRequest::Output getOutput() { DARABONBA_PTR_GET(output_, EcomVideoRecreationRequest::Output) };
    inline EcomVideoRecreationRequest& setOutput(const EcomVideoRecreationRequest::Output & output) { DARABONBA_PTR_SET_VALUE(output_, output) };
    inline EcomVideoRecreationRequest& setOutput(EcomVideoRecreationRequest::Output && output) { DARABONBA_PTR_SET_RVALUE(output_, output) };


  protected:
    // The input parameters for video recreation.
    // 
    // This parameter is required.
    shared_ptr<EcomVideoRecreationRequest::Input> input_ {};
    // The output specifications and subtitle configuration for the final video.
    shared_ptr<EcomVideoRecreationRequest::Output> output_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aidge20260428
#endif
