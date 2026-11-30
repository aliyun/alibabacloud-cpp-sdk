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
        DARABONBA_PTR_TO_JSON(brandWatermark, brandWatermark_);
        DARABONBA_PTR_TO_JSON(duration, duration_);
        DARABONBA_PTR_TO_JSON(resolution, resolution_);
      };
      friend void from_json(const Darabonba::Json& j, Parameters& obj) { 
        DARABONBA_PTR_FROM_JSON(aiWatermark, aiWatermark_);
        DARABONBA_PTR_FROM_JSON(brandWatermark, brandWatermark_);
        DARABONBA_PTR_FROM_JSON(duration, duration_);
        DARABONBA_PTR_FROM_JSON(resolution, resolution_);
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
        && this->brandWatermark_ == nullptr && this->duration_ == nullptr && this->resolution_ == nullptr; };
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


      // resolution Field Functions 
      bool hasResolution() const { return this->resolution_ != nullptr;};
      void deleteResolution() { this->resolution_ = nullptr;};
      inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
      inline Parameters& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


    protected:
      // Specifies whether to add an AI watermark to the output video. Set to `true` to enable, or set to `false` or omit to disable. This can be enabled simultaneously with brandWatermark.
      shared_ptr<bool> aiWatermark_ {};
      // Specifies whether to add a brand watermark to the output video. Set to `true` to enable, or set to `false` or omit to disable. This can be enabled simultaneously with aiWatermark.
      shared_ptr<bool> brandWatermark_ {};
      // The target video duration in seconds. Default value: 5. You can specify an integer from 2 to 30, or specify `-1` to let the model determine the duration.
      shared_ptr<int32_t> duration_ {};
      // The target video resolution. This parameter is required by the server. `c_qwen_video` and `c_qwen_video_turbo` support `480P`, `720P`, and `1080P`. `c_qwen_video_lite` supports `720P` and `1080P`.
      shared_ptr<string> resolution_ {};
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
        // The purpose of the media. Valid values: `first_frame` for the first frame image, `last_frame` for the last frame image, `reference_image` for the reference image, `reference_video` for the reference video, and `reference_audio` for the reference audio.
        shared_ptr<string> type_ {};
        // The public HTTP or HTTPS URL of the reference media item. The file content must match the media purpose specified by the type parameter.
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
      // The list of reference media. For each item, use the type parameter to specify the media purpose and the url parameter to specify the file address. This parameter can be omitted when using text-only generation.
      shared_ptr<vector<Input::Media>> media_ {};
      // The description of the desired scenes, actions, or shots to generate. The maximum length is 5,000 characters. This parameter is required if no reference media is provided.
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
    // The input for video generation. You must provide at least the prompt parameter, the media parameter, or both.
    // 
    // This parameter is required.
    shared_ptr<CreateVideoTaskRequest::Input> input_ {};
    // The identifier of the video generation model. Valid values: `c_qwen_video`, `c_qwen_video_lite`, and `c_qwen_video_turbo`. You must also specify parameters.resolution.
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
