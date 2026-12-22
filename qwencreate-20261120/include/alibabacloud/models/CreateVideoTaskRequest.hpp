// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEVIDEOTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEVIDEOTASKREQUEST_HPP_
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
  class CreateVideoTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateVideoTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(input, input_);
      DARABONBA_PTR_TO_JSON(model, model_);
      DARABONBA_PTR_TO_JSON(parameters, parameters_);
    };
    friend void from_json(const Darabonba::Json& j, CreateVideoTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(input, input_);
      DARABONBA_PTR_FROM_JSON(model, model_);
      DARABONBA_PTR_FROM_JSON(parameters, parameters_);
    };
    CreateVideoTaskRequest() = default ;
    CreateVideoTaskRequest(const CreateVideoTaskRequest &) = default ;
    CreateVideoTaskRequest(CreateVideoTaskRequest &&) = default ;
    CreateVideoTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateVideoTaskRequest() = default ;
    CreateVideoTaskRequest& operator=(const CreateVideoTaskRequest &) = default ;
    CreateVideoTaskRequest& operator=(CreateVideoTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Parameters : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Parameters& obj) { 
        DARABONBA_PTR_TO_JSON(aiWatermark, aiWatermark_);
        DARABONBA_PTR_TO_JSON(audio, audio_);
        DARABONBA_PTR_TO_JSON(brandWatermark, brandWatermark_);
        DARABONBA_PTR_TO_JSON(duration, duration_);
        DARABONBA_PTR_TO_JSON(outputFormat, outputFormat_);
        DARABONBA_PTR_TO_JSON(ratio, ratio_);
        DARABONBA_PTR_TO_JSON(referenceTaskType, referenceTaskType_);
        DARABONBA_PTR_TO_JSON(resolution, resolution_);
        DARABONBA_PTR_TO_JSON(returnLastFrame, returnLastFrame_);
        DARABONBA_PTR_TO_JSON(seed, seed_);
      };
      friend void from_json(const Darabonba::Json& j, Parameters& obj) { 
        DARABONBA_PTR_FROM_JSON(aiWatermark, aiWatermark_);
        DARABONBA_PTR_FROM_JSON(audio, audio_);
        DARABONBA_PTR_FROM_JSON(brandWatermark, brandWatermark_);
        DARABONBA_PTR_FROM_JSON(duration, duration_);
        DARABONBA_PTR_FROM_JSON(outputFormat, outputFormat_);
        DARABONBA_PTR_FROM_JSON(ratio, ratio_);
        DARABONBA_PTR_FROM_JSON(referenceTaskType, referenceTaskType_);
        DARABONBA_PTR_FROM_JSON(resolution, resolution_);
        DARABONBA_PTR_FROM_JSON(returnLastFrame, returnLastFrame_);
        DARABONBA_PTR_FROM_JSON(seed, seed_);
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
        && this->audio_ == nullptr && this->brandWatermark_ == nullptr && this->duration_ == nullptr && this->outputFormat_ == nullptr && this->ratio_ == nullptr
        && this->referenceTaskType_ == nullptr && this->resolution_ == nullptr && this->returnLastFrame_ == nullptr && this->seed_ == nullptr; };
      // aiWatermark Field Functions 
      bool hasAiWatermark() const { return this->aiWatermark_ != nullptr;};
      void deleteAiWatermark() { this->aiWatermark_ = nullptr;};
      inline bool getAiWatermark() const { DARABONBA_PTR_GET_DEFAULT(aiWatermark_, false) };
      inline Parameters& setAiWatermark(bool aiWatermark) { DARABONBA_PTR_SET_VALUE(aiWatermark_, aiWatermark) };


      // audio Field Functions 
      bool hasAudio() const { return this->audio_ != nullptr;};
      void deleteAudio() { this->audio_ = nullptr;};
      inline bool getAudio() const { DARABONBA_PTR_GET_DEFAULT(audio_, false) };
      inline Parameters& setAudio(bool audio) { DARABONBA_PTR_SET_VALUE(audio_, audio) };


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


      // outputFormat Field Functions 
      bool hasOutputFormat() const { return this->outputFormat_ != nullptr;};
      void deleteOutputFormat() { this->outputFormat_ = nullptr;};
      inline string getOutputFormat() const { DARABONBA_PTR_GET_DEFAULT(outputFormat_, "") };
      inline Parameters& setOutputFormat(string outputFormat) { DARABONBA_PTR_SET_VALUE(outputFormat_, outputFormat) };


      // ratio Field Functions 
      bool hasRatio() const { return this->ratio_ != nullptr;};
      void deleteRatio() { this->ratio_ = nullptr;};
      inline string getRatio() const { DARABONBA_PTR_GET_DEFAULT(ratio_, "") };
      inline Parameters& setRatio(string ratio) { DARABONBA_PTR_SET_VALUE(ratio_, ratio) };


      // referenceTaskType Field Functions 
      bool hasReferenceTaskType() const { return this->referenceTaskType_ != nullptr;};
      void deleteReferenceTaskType() { this->referenceTaskType_ = nullptr;};
      inline string getReferenceTaskType() const { DARABONBA_PTR_GET_DEFAULT(referenceTaskType_, "") };
      inline Parameters& setReferenceTaskType(string referenceTaskType) { DARABONBA_PTR_SET_VALUE(referenceTaskType_, referenceTaskType) };


      // resolution Field Functions 
      bool hasResolution() const { return this->resolution_ != nullptr;};
      void deleteResolution() { this->resolution_ = nullptr;};
      inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
      inline Parameters& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


      // returnLastFrame Field Functions 
      bool hasReturnLastFrame() const { return this->returnLastFrame_ != nullptr;};
      void deleteReturnLastFrame() { this->returnLastFrame_ = nullptr;};
      inline bool getReturnLastFrame() const { DARABONBA_PTR_GET_DEFAULT(returnLastFrame_, false) };
      inline Parameters& setReturnLastFrame(bool returnLastFrame) { DARABONBA_PTR_SET_VALUE(returnLastFrame_, returnLastFrame) };


      // seed Field Functions 
      bool hasSeed() const { return this->seed_ != nullptr;};
      void deleteSeed() { this->seed_ = nullptr;};
      inline int32_t getSeed() const { DARABONBA_PTR_GET_DEFAULT(seed_, 0) };
      inline Parameters& setSeed(int32_t seed) { DARABONBA_PTR_SET_VALUE(seed_, seed) };


    protected:
      // Specifies whether to add an AI watermark to the output video. Set this parameter to true to enable the feature, or set it to false or leave it empty to disable the feature. This feature can be enabled simultaneously with brandWatermark.
      shared_ptr<bool> aiWatermark_ {};
      // Specifies whether to generate audio. Default value: true. A value of true indicates that audio is generated, and a value of false indicates that audio is not generated.
      shared_ptr<bool> audio_ {};
      // Specifies whether to add a brand watermark to the output video. Set this parameter to true to enable the feature, or set it to false or leave it empty to disable the feature. This feature can be enabled simultaneously with aiWatermark.
      shared_ptr<bool> brandWatermark_ {};
      // The video duration in seconds. For c_qwen_video, c_qwen_video_lite, and c_qwen_video_turbo, valid values are integers from 2 to 30, and the default value is 5. For c_qwen_video_1.0 and c_qwen_video_turbo_1.0, valid values are integers from 2 to 45, and the default value is -1. For all models, you can set this parameter to -1 to enable smart duration.
      shared_ptr<int32_t> duration_ {};
      // The video output format. Valid values: mp4 and mov. This parameter is supported only by c_qwen_video_1.0 and c_qwen_video_turbo_1.0.
      shared_ptr<string> outputFormat_ {};
      // The video aspect ratio. Valid values: adaptive, 16:9, 9:16, 4:3, 3:4, and 1:1. c_qwen_video_1.0 and c_qwen_video_turbo_1.0 also support 21:9.
      shared_ptr<string> ratio_ {};
      // The reference task type. Valid values: auto (default), reference (reference generation), edit (editing), and extend (extension). This parameter is supported only by c_qwen_video_1.0 and c_qwen_video_turbo_1.0.
      shared_ptr<string> referenceTaskType_ {};
      // The output resolution. Default value: 1080P. c_qwen_video_lite supports 720P and 1080P. Other models support 480P, 720P, and 1080P.
      shared_ptr<string> resolution_ {};
      // Specifies whether to return the last frame image. Default value: false. This parameter is supported only by c_qwen_video_1.0 and c_qwen_video_turbo_1.0.
      shared_ptr<bool> returnLastFrame_ {};
      // The random seed. Valid values are integers from 0 to 2147483647.
      shared_ptr<int32_t> seed_ {};
    };

    class Input : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Input& obj) { 
        DARABONBA_PTR_TO_JSON(media, media_);
        DARABONBA_PTR_TO_JSON(prompt, prompt_);
      };
      friend void from_json(const Darabonba::Json& j, Input& obj) { 
        DARABONBA_PTR_FROM_JSON(media, media_);
        DARABONBA_PTR_FROM_JSON(prompt, prompt_);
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
      class Media : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Media& obj) { 
          DARABONBA_PTR_TO_JSON(type, type_);
          DARABONBA_PTR_TO_JSON(url, url_);
        };
        friend void from_json(const Darabonba::Json& j, Media& obj) { 
          DARABONBA_PTR_FROM_JSON(type, type_);
          DARABONBA_PTR_FROM_JSON(url, url_);
        };
        Media() = default ;
        Media(const Media &) = default ;
        Media(Media &&) = default ;
        Media(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Media() = default ;
        Media& operator=(const Media &) = default ;
        Media& operator=(Media &&) = default ;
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
        inline Media& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        // url Field Functions 
        bool hasUrl() const { return this->url_ != nullptr;};
        void deleteUrl() { this->url_ = nullptr;};
        inline string getUrl() const { DARABONBA_PTR_GET_DEFAULT(url_, "") };
        inline Media& setUrl(string url) { DARABONBA_PTR_SET_VALUE(url_, url) };


      protected:
        // The purpose of the media. Valid values: first_frame (first frame image), last_frame (last frame image), reference_image (reference image), reference_video (reference video), and reference_audio (reference audio).
        shared_ptr<string> type_ {};
        // The public HTTP or HTTPS URL of the reference media. The file content must match the media purpose specified by type.
        shared_ptr<string> url_ {};
      };

      virtual bool empty() const override { return this->media_ == nullptr
        && this->prompt_ == nullptr; };
      // media Field Functions 
      bool hasMedia() const { return this->media_ != nullptr;};
      void deleteMedia() { this->media_ = nullptr;};
      inline const vector<Input::Media> & getMedia() const { DARABONBA_PTR_GET_CONST(media_, vector<Input::Media>) };
      inline vector<Input::Media> getMedia() { DARABONBA_PTR_GET(media_, vector<Input::Media>) };
      inline Input& setMedia(const vector<Input::Media> & media) { DARABONBA_PTR_SET_VALUE(media_, media) };
      inline Input& setMedia(vector<Input::Media> && media) { DARABONBA_PTR_SET_RVALUE(media_, media) };


      // prompt Field Functions 
      bool hasPrompt() const { return this->prompt_ != nullptr;};
      void deletePrompt() { this->prompt_ = nullptr;};
      inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
      inline Input& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    protected:
      // The list of reference media. For each item, use type to specify the media purpose and url to specify the file address. This parameter can be omitted when using text-only generation.
      shared_ptr<vector<Input::Media>> media_ {};
      // The description of the desired scene, action, or camera shot to generate. This parameter is required when no reference media is provided.
      shared_ptr<string> prompt_ {};
    };

    virtual bool empty() const override { return this->input_ == nullptr
        && this->model_ == nullptr && this->parameters_ == nullptr; };
    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline const CreateVideoTaskRequest::Input & getInput() const { DARABONBA_PTR_GET_CONST(input_, CreateVideoTaskRequest::Input) };
    inline CreateVideoTaskRequest::Input getInput() { DARABONBA_PTR_GET(input_, CreateVideoTaskRequest::Input) };
    inline CreateVideoTaskRequest& setInput(const CreateVideoTaskRequest::Input & input) { DARABONBA_PTR_SET_VALUE(input_, input) };
    inline CreateVideoTaskRequest& setInput(CreateVideoTaskRequest::Input && input) { DARABONBA_PTR_SET_RVALUE(input_, input) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline CreateVideoTaskRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // parameters Field Functions 
    bool hasParameters() const { return this->parameters_ != nullptr;};
    void deleteParameters() { this->parameters_ = nullptr;};
    inline const CreateVideoTaskRequest::Parameters & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, CreateVideoTaskRequest::Parameters) };
    inline CreateVideoTaskRequest::Parameters getParameters() { DARABONBA_PTR_GET(parameters_, CreateVideoTaskRequest::Parameters) };
    inline CreateVideoTaskRequest& setParameters(const CreateVideoTaskRequest::Parameters & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
    inline CreateVideoTaskRequest& setParameters(CreateVideoTaskRequest::Parameters && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


  protected:
    // The video generation input. You must provide at least one of the text prompt (prompt) or the reference media (media). You can also provide both.
    // 
    // This parameter is required.
    shared_ptr<CreateVideoTaskRequest::Input> input_ {};
    // The required model name. Valid values: c_qwen_video, c_qwen_video_lite, c_qwen_video_turbo, c_qwen_video_1.0, and c_qwen_video_turbo_1.0.
    // 
    // This parameter is required.
    shared_ptr<string> model_ {};
    // The optional video generation parameters used to set the target duration and the resolution supported by the model.
    shared_ptr<CreateVideoTaskRequest::Parameters> parameters_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace QwenCreate20261120
#endif
