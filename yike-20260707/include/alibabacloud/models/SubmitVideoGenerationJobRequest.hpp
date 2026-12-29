// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITVIDEOGENERATIONJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITVIDEOGENERATIONJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class SubmitVideoGenerationJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitVideoGenerationJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AspectRatio, aspectRatio_);
      DARABONBA_PTR_TO_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_TO_JSON(Duration, duration_);
      DARABONBA_PTR_TO_JSON(Input, input_);
      DARABONBA_PTR_TO_JSON(JobParameters, jobParameters_);
      DARABONBA_PTR_TO_JSON(JobType, jobType_);
      DARABONBA_PTR_TO_JSON(MediaProcessing, mediaProcessing_);
      DARABONBA_PTR_TO_JSON(Model, model_);
      DARABONBA_PTR_TO_JSON(N, n_);
      DARABONBA_PTR_TO_JSON(Output, output_);
      DARABONBA_PTR_TO_JSON(Resolution, resolution_);
      DARABONBA_PTR_TO_JSON(Scene, scene_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitVideoGenerationJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AspectRatio, aspectRatio_);
      DARABONBA_PTR_FROM_JSON(ClientToken, clientToken_);
      DARABONBA_PTR_FROM_JSON(Duration, duration_);
      DARABONBA_PTR_FROM_JSON(Input, input_);
      DARABONBA_PTR_FROM_JSON(JobParameters, jobParameters_);
      DARABONBA_PTR_FROM_JSON(JobType, jobType_);
      DARABONBA_PTR_FROM_JSON(MediaProcessing, mediaProcessing_);
      DARABONBA_PTR_FROM_JSON(Model, model_);
      DARABONBA_PTR_FROM_JSON(N, n_);
      DARABONBA_PTR_FROM_JSON(Output, output_);
      DARABONBA_PTR_FROM_JSON(Resolution, resolution_);
      DARABONBA_PTR_FROM_JSON(Scene, scene_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
    };
    SubmitVideoGenerationJobRequest() = default ;
    SubmitVideoGenerationJobRequest(const SubmitVideoGenerationJobRequest &) = default ;
    SubmitVideoGenerationJobRequest(SubmitVideoGenerationJobRequest &&) = default ;
    SubmitVideoGenerationJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitVideoGenerationJobRequest() = default ;
    SubmitVideoGenerationJobRequest& operator=(const SubmitVideoGenerationJobRequest &) = default ;
    SubmitVideoGenerationJobRequest& operator=(SubmitVideoGenerationJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aspectRatio_ == nullptr
        && this->clientToken_ == nullptr && this->duration_ == nullptr && this->input_ == nullptr && this->jobParameters_ == nullptr && this->jobType_ == nullptr
        && this->mediaProcessing_ == nullptr && this->model_ == nullptr && this->n_ == nullptr && this->output_ == nullptr && this->resolution_ == nullptr
        && this->scene_ == nullptr && this->userData_ == nullptr; };
    // aspectRatio Field Functions 
    bool hasAspectRatio() const { return this->aspectRatio_ != nullptr;};
    void deleteAspectRatio() { this->aspectRatio_ = nullptr;};
    inline string getAspectRatio() const { DARABONBA_PTR_GET_DEFAULT(aspectRatio_, "") };
    inline SubmitVideoGenerationJobRequest& setAspectRatio(string aspectRatio) { DARABONBA_PTR_SET_VALUE(aspectRatio_, aspectRatio) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline SubmitVideoGenerationJobRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


    // duration Field Functions 
    bool hasDuration() const { return this->duration_ != nullptr;};
    void deleteDuration() { this->duration_ = nullptr;};
    inline string getDuration() const { DARABONBA_PTR_GET_DEFAULT(duration_, "") };
    inline SubmitVideoGenerationJobRequest& setDuration(string duration) { DARABONBA_PTR_SET_VALUE(duration_, duration) };


    // input Field Functions 
    bool hasInput() const { return this->input_ != nullptr;};
    void deleteInput() { this->input_ = nullptr;};
    inline string getInput() const { DARABONBA_PTR_GET_DEFAULT(input_, "") };
    inline SubmitVideoGenerationJobRequest& setInput(string input) { DARABONBA_PTR_SET_VALUE(input_, input) };


    // jobParameters Field Functions 
    bool hasJobParameters() const { return this->jobParameters_ != nullptr;};
    void deleteJobParameters() { this->jobParameters_ = nullptr;};
    inline string getJobParameters() const { DARABONBA_PTR_GET_DEFAULT(jobParameters_, "") };
    inline SubmitVideoGenerationJobRequest& setJobParameters(string jobParameters) { DARABONBA_PTR_SET_VALUE(jobParameters_, jobParameters) };


    // jobType Field Functions 
    bool hasJobType() const { return this->jobType_ != nullptr;};
    void deleteJobType() { this->jobType_ = nullptr;};
    inline string getJobType() const { DARABONBA_PTR_GET_DEFAULT(jobType_, "") };
    inline SubmitVideoGenerationJobRequest& setJobType(string jobType) { DARABONBA_PTR_SET_VALUE(jobType_, jobType) };


    // mediaProcessing Field Functions 
    bool hasMediaProcessing() const { return this->mediaProcessing_ != nullptr;};
    void deleteMediaProcessing() { this->mediaProcessing_ = nullptr;};
    inline string getMediaProcessing() const { DARABONBA_PTR_GET_DEFAULT(mediaProcessing_, "") };
    inline SubmitVideoGenerationJobRequest& setMediaProcessing(string mediaProcessing) { DARABONBA_PTR_SET_VALUE(mediaProcessing_, mediaProcessing) };


    // model Field Functions 
    bool hasModel() const { return this->model_ != nullptr;};
    void deleteModel() { this->model_ = nullptr;};
    inline string getModel() const { DARABONBA_PTR_GET_DEFAULT(model_, "") };
    inline SubmitVideoGenerationJobRequest& setModel(string model) { DARABONBA_PTR_SET_VALUE(model_, model) };


    // n Field Functions 
    bool hasN() const { return this->n_ != nullptr;};
    void deleteN() { this->n_ = nullptr;};
    inline int32_t getN() const { DARABONBA_PTR_GET_DEFAULT(n_, 0) };
    inline SubmitVideoGenerationJobRequest& setN(int32_t n) { DARABONBA_PTR_SET_VALUE(n_, n) };


    // output Field Functions 
    bool hasOutput() const { return this->output_ != nullptr;};
    void deleteOutput() { this->output_ = nullptr;};
    inline string getOutput() const { DARABONBA_PTR_GET_DEFAULT(output_, "") };
    inline SubmitVideoGenerationJobRequest& setOutput(string output) { DARABONBA_PTR_SET_VALUE(output_, output) };


    // resolution Field Functions 
    bool hasResolution() const { return this->resolution_ != nullptr;};
    void deleteResolution() { this->resolution_ = nullptr;};
    inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
    inline SubmitVideoGenerationJobRequest& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


    // scene Field Functions 
    bool hasScene() const { return this->scene_ != nullptr;};
    void deleteScene() { this->scene_ = nullptr;};
    inline string getScene() const { DARABONBA_PTR_GET_DEFAULT(scene_, "") };
    inline SubmitVideoGenerationJobRequest& setScene(string scene) { DARABONBA_PTR_SET_VALUE(scene_, scene) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitVideoGenerationJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


  protected:
    // The aspect ratio. Valid values: 16:9 (default), 9:16, 4:3, 3:4, 1:1, 21:9, and adaptive.
    // - Wonder-Select-*: adaptive is available only for video_edit and video_extend.
    // - kling-4.5-preview: This parameter can be set only for text-to-video tasks.
    shared_ptr<string> aspectRatio_ {};
    // The idempotency parameter. A unique, case-sensitive, 32-character random string. This parameter ensures that the request is completed only once and prevents duplicate operations caused by multiple retries.
    shared_ptr<string> clientToken_ {};
    // The output duration. Valid values: 4 to 15 seconds. Default value: 5 seconds.
    // - video_edit: Only -1 (adaptive) can be specified.
    // - Wonder-Ultra-*: Supports 4 to 30 seconds.
    // - Wonder-Select-*: Supports 2 to 45 seconds.
    // - kling-4.5-preview: Supports 3 to 45 seconds.
    shared_ptr<string> duration_ {};
    // The task input. Required. A JSON string that contains the following fields:
    // - Prompt: String. Required. The prompt.
    //   - For the Wonder-Select series, this field is required only for text-to-video tasks and optional for other tasks.
    //   - For kling-4.5-preview, this field is required only for text-to-video tasks and optional for other tasks.
    // - Medias: The media list.
    //   - When JobType is set to image_to_video, this field is required and only one media file is needed.
    //   - When JobType is set to first_last_frame, this field is required and exactly two media files are needed.
    //   - When JobType is set to last_frame, this field is required and only one media file is needed.
    //   - When JobType is set to reference_to_video, this field is required. A maximum of 9 media files are supported. For Wonder-Pro and Wonder-Standard, a maximum of 15 files are supported. For Wonder-Ultra, a maximum of 50 files are supported. For Wonder-Ultra-Flash, a maximum of 20 files are supported. For Wonder-Select-*, at least 1 file is required, with a maximum of 50 images, 10 videos, and 10 audio files. The duration of a single video must be between 2 and 45 seconds.
    // > The Media structure contains the following fields: Type, the media type, String. Valid values: image, video, and audio. URL, the media download URL, String. MediaId, the media asset ID, String.
    // >
    shared_ptr<string> input_ {};
    // The task feature parameters. A JSON string that contains the following fields:
    // - EnableAudio: Bool. Optional. Specifies whether to output audio. Valid values: true and false.
    //   - kling-4.5-preview does not support the EnableAudio parameter.
    // - Watermark: Bool. Optional. Specifies whether to include a watermark. Valid values: true (the generated video contains an "AI-generated" watermark in the lower-right corner) and false (the generated video does not contain a watermark).
    // - OutputFormat: String. Optional. The output format. Valid values: mov and mp4. Valid only for Wonder-Ultra-* and Wonder-Select-*.
    // - ReturnLastFrame: Bool. Optional. Specifies whether to return the last frame. Valid values: true and false. Valid only for the Wonder series.
    shared_ptr<string> jobParameters_ {};
    // The task type. Required. Valid values:
    // - text_to_video: Text-to-video.
    // - image_to_video: Image-to-video.
    // - first_last_frame: First and last frame-to-video.
    // - reference_to_video: Reference-to-video.
    // - video_extend: Video extension. Valid only for Wonder-Ultra-* and Wonder-Select-*.
    // - video_edit: Video editing. Valid only for Wonder-Ultra-* and Wonder-Select-*.
    // - last_frame: Last frame-to-video. Valid only for Wonder-Select-*.
    // - auto: All-purpose reference model. Valid only for Wonder-Select-*.
    // - draft_to_master: Draft-to-master. The Model parameter is not required.
    shared_ptr<string> jobType_ {};
    // The media processing configuration. A JSON string that contains the following fields:
    // - EnableSubtitleRemoval: Bool. Specifies whether to remove subtitles. Valid values: true and false (default).
    // - EnableAudioRemoval: Array. Specifies whether to remove unexpected audio effects. Valid values: empty or `[]` (no processing), `["bgm"]` (remove background music), and `["sfx"]` (remove sound effects).
    shared_ptr<string> mediaProcessing_ {};
    // The model name. Required. Valid values:
    // - Wonder-Ultra
    // - Wonder-Ultra-Flash
    // - Wonder-Pro
    // - Wonder-Standard
    // - Wonder-Select-Standard
    // - Wonder-Select-Prime
    // - kling-4.5-preview
    shared_ptr<string> model_ {};
    // The number of outputs. Valid values: 1 to 4. Default value: 1.
    shared_ptr<int32_t> n_ {};
    // The output configuration JSON string. OssUri is the optional Object Storage Service (OSS) output directory of the customer. If this parameter is not specified, a signed URL for the service-generated artifact is returned.
    shared_ptr<string> output_ {};
    // The resolution. Valid values:
    // - 1080P
    // - 720P (default)
    // - 480P
    // 
    // **Note:** kling-4.5-preview supports only 480P and 1080P. The default value is 1080P.
    shared_ptr<string> resolution_ {};
    // The scene type. Valid values: general.
    shared_ptr<string> scene_ {};
    // The custom user parameters. A JSON string. The callback result returns this parameter as is. The system reserves the NotifyAddress field, which is the callback URL. A callback is triggered after the task is completed.
    shared_ptr<string> userData_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
