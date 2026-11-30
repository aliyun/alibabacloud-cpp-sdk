// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEVIRALREPLICATASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEVIRALREPLICATASKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace QwenCreate20261120
{
namespace Models
{
  class CreateViralReplicaTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateViralReplicaTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(input, input_);
      DARABONBA_PTR_TO_JSON(parameters, parameters_);
    };
    friend void from_json(const Darabonba::Json& j, CreateViralReplicaTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(input, input_);
      DARABONBA_PTR_FROM_JSON(parameters, parameters_);
    };
    CreateViralReplicaTaskRequest() = default ;
    CreateViralReplicaTaskRequest(const CreateViralReplicaTaskRequest &) = default ;
    CreateViralReplicaTaskRequest(CreateViralReplicaTaskRequest &&) = default ;
    CreateViralReplicaTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateViralReplicaTaskRequest() = default ;
    CreateViralReplicaTaskRequest& operator=(const CreateViralReplicaTaskRequest &) = default ;
    CreateViralReplicaTaskRequest& operator=(CreateViralReplicaTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Parameters : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Parameters& obj) { 
        DARABONBA_PTR_TO_JSON(aiWatermark, aiWatermark_);
        DARABONBA_PTR_TO_JSON(brandWatermark, brandWatermark_);
        DARABONBA_PTR_TO_JSON(duration, duration_);
        DARABONBA_PTR_TO_JSON(language, language_);
        DARABONBA_PTR_TO_JSON(resolution, resolution_);
        DARABONBA_PTR_TO_JSON(size, size_);
        DARABONBA_PTR_TO_JSON(subtitle, subtitle_);
      };
      friend void from_json(const Darabonba::Json& j, Parameters& obj) { 
        DARABONBA_PTR_FROM_JSON(aiWatermark, aiWatermark_);
        DARABONBA_PTR_FROM_JSON(brandWatermark, brandWatermark_);
        DARABONBA_PTR_FROM_JSON(duration, duration_);
        DARABONBA_PTR_FROM_JSON(language, language_);
        DARABONBA_PTR_FROM_JSON(resolution, resolution_);
        DARABONBA_PTR_FROM_JSON(size, size_);
        DARABONBA_PTR_FROM_JSON(subtitle, subtitle_);
      };
      Parameters() = default ;
      Parameters(const Parameters &) = default ;
      Parameters(Parameters &&) = default ;
      Parameters(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Parameters() = default ;
      Parameters& operator=(const Parameters &) = default ;
      Parameters& operator=(Parameters &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->aiWatermark_ == nullptr
        && this->brandWatermark_ == nullptr && this->duration_ == nullptr && this->language_ == nullptr && this->resolution_ == nullptr && this->size_ == nullptr
        && this->subtitle_ == nullptr; };
      // aiWatermark Field Functions 
      bool hasAiWatermark() const { return this->aiWatermark_ != nullptr;};
      void deleteAiWatermark() { this->aiWatermark_ = nullptr;};
      inline bool getAiWatermark() const { DARABONBA_PTR_GET_DEFAULT(aiWatermark_, false) };
      inline Parameters& setAiWatermark(bool aiWatermark) { DARABONBA_PTR_SET_VALUE(aiWatermark_, aiWatermark) };


      // brandWatermark Field Functions 
      bool hasBrandWatermark() const { return this->brandWatermark_ != nullptr;};
      void deleteBrandWatermark() { this->brandWatermark_ = nullptr;};
      inline bool getBrandWatermark() const { DARABONBA_PTR_GET_DEFAULT(brandWatermark_, false) };
      inline Parameters& setBrandWatermark(bool brandWatermark) { DARABONBA_PTR_SET_VALUE(brandWatermark_, brandWatermark) };


      // duration Field Functions 
      bool hasDuration() const { return this->duration_ != nullptr;};
      void deleteDuration() { this->duration_ = nullptr;};
      inline int32_t getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, 0) };
      inline Parameters& setDuration(int32_t duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


      // language Field Functions 
      bool hasLanguage() const { return this->language_ != nullptr;};
      void deleteLanguage() { this->language_ = nullptr;};
      inline string getLanguage() const { DARABONBA_PTR_GET_DEFAULT(language_, "") };
      inline Parameters& setLanguage(string language) { DARABONBA_PTR_SET_VALUE(language_, language) };


      // resolution Field Functions 
      bool hasResolution() const { return this->resolution_ != nullptr;};
      void deleteResolution() { this->resolution_ = nullptr;};
      inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
      inline Parameters& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


      // size Field Functions 
      bool hasSize() const { return this->size_ != nullptr;};
      void deleteSize() { this->size_ = nullptr;};
      inline string getSize() const { DARABONBA_PTR_GET_DEFAULT(size_, "") };
      inline Parameters& setSize(string size) { DARABONBA_PTR_SET_VALUE(size_, size) };


      // subtitle Field Functions 
      bool hasSubtitle() const { return this->subtitle_ != nullptr;};
      void deleteSubtitle() { this->subtitle_ = nullptr;};
      inline bool getSubtitle() const { DARABONBA_PTR_GET_DEFAULT(subtitle_, false) };
      inline Parameters& setSubtitle(bool subtitle) { DARABONBA_PTR_SET_VALUE(subtitle_, subtitle) };


    protected:
      // Specifies whether to add an AI watermark to the output video. Set to true to enable this feature, or set to false or omit this parameter to disable it. This feature can be enabled simultaneously with brandWatermark.
      shared_ptr<bool> aiWatermark_ {};
      // Specifies whether to add a brand watermark to the output video. Set to true to enable this feature, or set to false or omit this parameter to disable it. This feature can be enabled simultaneously with aiWatermark.
      shared_ptr<bool> brandWatermark_ {};
      // The target video duration in seconds. Valid values: integers from 1 to 60. If this parameter is omitted, the duration of the main reference video is rounded up to the nearest whole second.
      shared_ptr<int32_t> duration_ {};
      // The language or dialect used in the replicated video. Valid values: zh-CN, yue, dongbei, chongqing, en, ja, ko, es, pt, id, taiwan, shaanxi, sichuan, shanghai, fr, and ar.
      // 
      // This parameter is required.
      shared_ptr<string> language_ {};
      // The resolution of the output video. Valid values: 720P and 1080P.
      // 
      // This parameter is required.
      shared_ptr<string> resolution_ {};
      // The aspect ratio of the output video. Valid values: 9:16, 16:9, 3:4, 4:3, and 1:1.
      // 
      // This parameter is required.
      shared_ptr<string> size_ {};
      // Specifies whether to generate subtitles. Pass a JSON boolean value. true indicates that subtitles are generated, and false indicates that subtitles are not generated.
      // 
      // This parameter is required.
      shared_ptr<bool> subtitle_ {};
    };

    class Input : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Input& obj) { 
        DARABONBA_PTR_TO_JSON(logoImage, logoImage_);
        DARABONBA_PTR_TO_JSON(otherImage, otherImage_);
        DARABONBA_PTR_TO_JSON(productImages, productImages_);
        DARABONBA_PTR_TO_JSON(prompt, prompt_);
        DARABONBA_PTR_TO_JSON(roleMaterials, roleMaterials_);
        DARABONBA_PTR_TO_JSON(videoUrl, videoUrl_);
      };
      friend void from_json(const Darabonba::Json& j, Input& obj) { 
        DARABONBA_PTR_FROM_JSON(logoImage, logoImage_);
        DARABONBA_PTR_FROM_JSON(otherImage, otherImage_);
        DARABONBA_PTR_FROM_JSON(productImages, productImages_);
        DARABONBA_PTR_FROM_JSON(prompt, prompt_);
        DARABONBA_PTR_FROM_JSON(roleMaterials, roleMaterials_);
        DARABONBA_PTR_FROM_JSON(videoUrl, videoUrl_);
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
      class RoleMaterials : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const RoleMaterials& obj) { 
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(url, url_);
        };
        friend void from_json(const Darabonba::Json& j, RoleMaterials& obj) { 
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(url, url_);
        };
        RoleMaterials() = default ;
        RoleMaterials(const RoleMaterials &) = default ;
        RoleMaterials(RoleMaterials &&) = default ;
        RoleMaterials(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~RoleMaterials() = default ;
        RoleMaterials& operator=(const RoleMaterials &) = default ;
        RoleMaterials& operator=(RoleMaterials &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->type_ == nullptr
        && this->url_ == nullptr; };
        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline RoleMaterials& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline RoleMaterials& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The type of the character reference material. image indicates an image, and video indicates a video.
        // 
        // This parameter is required.
        shared_ptr<string> type_ {};
        // The public HTTP or HTTPS URL of the character reference material. The size of an image must not exceed 20 MiB. The size of a video must not exceed 200 MiB, and its duration must not exceed 15 seconds.
        // 
        // This parameter is required.
        shared_ptr<string> url_ {};
      };

      class ProductImages : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ProductImages& obj) { 
          DARABONBA_PTR_TO_JSON(url, url_);
        };
        friend void from_json(const Darabonba::Json& j, ProductImages& obj) { 
          DARABONBA_PTR_FROM_JSON(url, url_);
        };
        ProductImages() = default ;
        ProductImages(const ProductImages &) = default ;
        ProductImages(ProductImages &&) = default ;
        ProductImages(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ProductImages() = default ;
        ProductImages& operator=(const ProductImages &) = default ;
        ProductImages& operator=(ProductImages &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->url_ == nullptr; };
        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline ProductImages& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The public HTTP or HTTPS URL of the product image. The size of a single image must not exceed 20 MiB.
        // 
        // This parameter is required.
        shared_ptr<string> url_ {};
      };

      class OtherImage : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const OtherImage& obj) { 
          DARABONBA_PTR_TO_JSON(url, url_);
        };
        friend void from_json(const Darabonba::Json& j, OtherImage& obj) { 
          DARABONBA_PTR_FROM_JSON(url, url_);
        };
        OtherImage() = default ;
        OtherImage(const OtherImage &) = default ;
        OtherImage(OtherImage &&) = default ;
        OtherImage(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~OtherImage() = default ;
        OtherImage& operator=(const OtherImage &) = default ;
        OtherImage& operator=(OtherImage &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->url_ == nullptr; };
        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline OtherImage& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The public HTTP or HTTPS URL of the other reference image. The file size must not exceed 20 MiB.
        // 
        // This parameter is required.
        shared_ptr<string> url_ {};
      };

      class LogoImage : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const LogoImage& obj) { 
          DARABONBA_PTR_TO_JSON(url, url_);
        };
        friend void from_json(const Darabonba::Json& j, LogoImage& obj) { 
          DARABONBA_PTR_FROM_JSON(url, url_);
        };
        LogoImage() = default ;
        LogoImage(const LogoImage &) = default ;
        LogoImage(LogoImage &&) = default ;
        LogoImage(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~LogoImage() = default ;
        LogoImage& operator=(const LogoImage &) = default ;
        LogoImage& operator=(LogoImage &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->url_ == nullptr; };
        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline LogoImage& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The public HTTP or HTTPS URL of the brand logo image. The file size must not exceed 20 MiB.
        // 
        // This parameter is required.
        shared_ptr<string> url_ {};
      };

      virtual bool empty() const override { return this->logoImage_ == nullptr
        && this->otherImage_ == nullptr && this->productImages_ == nullptr && this->prompt_ == nullptr && this->roleMaterials_ == nullptr && this->videoUrl_ == nullptr; };
      // logoImage Field Functions 
      bool hasLogoImage() const { return this->logoImage_ != nullptr;};
      void deleteLogoImage() { this->logoImage_ = nullptr;};
      inline const Input::LogoImage & getLogoImage() const { DARABONBA_PTR_GET_CONST(logoImage_, Input::LogoImage) };
      inline Input::LogoImage getLogoImage() { DARABONBA_PTR_GET(logoImage_, Input::LogoImage) };
      inline Input& setLogoImage(const Input::LogoImage & logoImage) { DARABONBA_PTR_SET_VALUE(logoImage_, logoImage) };
      inline Input& setLogoImage(Input::LogoImage && logoImage) { DARABONBA_PTR_SET_RVALUE(logoImage_, logoImage) };


      // otherImage Field Functions 
      bool hasOtherImage() const { return this->otherImage_ != nullptr;};
      void deleteOtherImage() { this->otherImage_ = nullptr;};
      inline const Input::OtherImage & getOtherImage() const { DARABONBA_PTR_GET_CONST(otherImage_, Input::OtherImage) };
      inline Input::OtherImage getOtherImage() { DARABONBA_PTR_GET(otherImage_, Input::OtherImage) };
      inline Input& setOtherImage(const Input::OtherImage & otherImage) { DARABONBA_PTR_SET_VALUE(otherImage_, otherImage) };
      inline Input& setOtherImage(Input::OtherImage && otherImage) { DARABONBA_PTR_SET_RVALUE(otherImage_, otherImage) };


      // productImages Field Functions 
      bool hasProductImages() const { return this->productImages_ != nullptr;};
      void deleteProductImages() { this->productImages_ = nullptr;};
      inline const vector<Input::ProductImages> & getProductImages() const { DARABONBA_PTR_GET_CONST(productImages_, vector<Input::ProductImages>) };
      inline vector<Input::ProductImages> getProductImages() { DARABONBA_PTR_GET(productImages_, vector<Input::ProductImages>) };
      inline Input& setProductImages(const vector<Input::ProductImages> & productImages) { DARABONBA_PTR_SET_VALUE(productImages_, productImages) };
      inline Input& setProductImages(vector<Input::ProductImages> && productImages) { DARABONBA_PTR_SET_RVALUE(productImages_, productImages) };


      // prompt Field Functions 
      bool hasPrompt() const { return this->prompt_ != nullptr;};
      void deletePrompt() { this->prompt_ = nullptr;};
      inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
      inline Input& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


      // roleMaterials Field Functions 
      bool hasRoleMaterials() const { return this->roleMaterials_ != nullptr;};
      void deleteRoleMaterials() { this->roleMaterials_ = nullptr;};
      inline const vector<Input::RoleMaterials> & getRoleMaterials() const { DARABONBA_PTR_GET_CONST(roleMaterials_, vector<Input::RoleMaterials>) };
      inline vector<Input::RoleMaterials> getRoleMaterials() { DARABONBA_PTR_GET(roleMaterials_, vector<Input::RoleMaterials>) };
      inline Input& setRoleMaterials(const vector<Input::RoleMaterials> & roleMaterials) { DARABONBA_PTR_SET_VALUE(roleMaterials_, roleMaterials) };
      inline Input& setRoleMaterials(vector<Input::RoleMaterials> && roleMaterials) { DARABONBA_PTR_SET_RVALUE(roleMaterials_, roleMaterials) };


      // videoUrl Field Functions 
      bool hasVideoUrl() const { return this->videoUrl_ != nullptr;};
      void deleteVideoUrl() { this->videoUrl_ = nullptr;};
      inline string getVideoUrl() const { DARABONBA_PTR_GET_DEFAULT(videoUrl_, "") };
      inline Input& setVideoUrl(string videoUrl) { DARABONBA_PTR_SET_VALUE(videoUrl_, videoUrl) };


    protected:
      // The optional brand logo image, provided through the url.
      shared_ptr<Input::LogoImage> logoImage_ {};
      // The optional other reference image, such as a scene image, provided through the url.
      shared_ptr<Input::OtherImage> otherImage_ {};
      // The list of product images to be displayed in the replicated video. This parameter is required. You can specify 1 to 5 images. For each item, provide the url of the image.
      // 
      // This parameter is required.
      shared_ptr<vector<Input::ProductImages>> productImages_ {};
      // The supplementary requirements for the replicated video, such as the product features to be highlighted. This parameter is optional and can contain up to 1,000 characters.
      shared_ptr<string> prompt_ {};
      // The optional list of character reference materials. You can specify up to 3 items in total, including at most 1 video. The remaining items can be images.
      shared_ptr<vector<Input::RoleMaterials>> roleMaterials_ {};
      // The public HTTP or HTTPS URL of the main reference video used to guide the replication. The duration must be greater than 0 and no more than 60 seconds. The file size must not exceed 200 MiB.
      // 
      // This parameter is required.
      shared_ptr<string> videoUrl_ {};
    };

    virtual bool empty() const override { return this->input_ == nullptr
        && this->parameters_ == nullptr; };
    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline const CreateViralReplicaTaskRequest::Input & getInput() const { DARABONBA_PTR_GET_CONST(input_, CreateViralReplicaTaskRequest::Input) };
    inline CreateViralReplicaTaskRequest::Input getInput() { DARABONBA_PTR_GET(input_, CreateViralReplicaTaskRequest::Input) };
    inline CreateViralReplicaTaskRequest& setInput(const CreateViralReplicaTaskRequest::Input & input) { DARABONBA_PTR_SET_VALUE(input_, input) };
    inline CreateViralReplicaTaskRequest& setInput(CreateViralReplicaTaskRequest::Input && input) { DARABONBA_PTR_SET_RVALUE(input_, input) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline const CreateViralReplicaTaskRequest::Parameters & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, CreateViralReplicaTaskRequest::Parameters) };
    inline CreateViralReplicaTaskRequest::Parameters getParameters() { DARABONBA_PTR_GET(parameters_, CreateViralReplicaTaskRequest::Parameters) };
    inline CreateViralReplicaTaskRequest& setParameters(const CreateViralReplicaTaskRequest::Parameters & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
    inline CreateViralReplicaTaskRequest& setParameters(CreateViralReplicaTaskRequest::Parameters && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


  protected:
    // The input materials and customization requirements for the replication task. You must provide a main reference video and product images. You can also add character materials, brand logos, other reference images, and text descriptions.
    // 
    // This parameter is required.
    shared_ptr<CreateViralReplicaTaskRequest::Input> input_ {};
    // The output requirements for the replicated video. You must specify the resolution, aspect ratio, language, and subtitle toggle. You can also specify the target duration.
    // 
    // This parameter is required.
    shared_ptr<CreateViralReplicaTaskRequest::Parameters> parameters_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenCreate20261120
#endif
