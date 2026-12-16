// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITVIDEOCREATIVEGENERATIONJOBREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITVIDEOCREATIVEGENERATIONJOBREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class SubmitVideoCreativeGenerationJobRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitVideoCreativeGenerationJobRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AspectRatio, aspectRatio_);
      DARABONBA_PTR_TO_JSON(AvatarData, avatarData_);
      DARABONBA_PTR_TO_JSON(JobParams, jobParams_);
      DARABONBA_PTR_TO_JSON(OutputLanguages, outputLanguages_);
      DARABONBA_PTR_TO_JSON(Resolution, resolution_);
      DARABONBA_PTR_TO_JSON(SceneType, sceneType_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
      DARABONBA_PTR_TO_JSON(UserMaterials, userMaterials_);
      DARABONBA_PTR_TO_JSON(WithSubtitles, withSubtitles_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitVideoCreativeGenerationJobRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AspectRatio, aspectRatio_);
      DARABONBA_PTR_FROM_JSON(AvatarData, avatarData_);
      DARABONBA_PTR_FROM_JSON(JobParams, jobParams_);
      DARABONBA_PTR_FROM_JSON(OutputLanguages, outputLanguages_);
      DARABONBA_PTR_FROM_JSON(Resolution, resolution_);
      DARABONBA_PTR_FROM_JSON(SceneType, sceneType_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
      DARABONBA_PTR_FROM_JSON(UserMaterials, userMaterials_);
      DARABONBA_PTR_FROM_JSON(WithSubtitles, withSubtitles_);
    };
    SubmitVideoCreativeGenerationJobRequest() = default ;
    SubmitVideoCreativeGenerationJobRequest(const SubmitVideoCreativeGenerationJobRequest &) = default ;
    SubmitVideoCreativeGenerationJobRequest(SubmitVideoCreativeGenerationJobRequest &&) = default ;
    SubmitVideoCreativeGenerationJobRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitVideoCreativeGenerationJobRequest() = default ;
    SubmitVideoCreativeGenerationJobRequest& operator=(const SubmitVideoCreativeGenerationJobRequest &) = default ;
    SubmitVideoCreativeGenerationJobRequest& operator=(SubmitVideoCreativeGenerationJobRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aspectRatio_ == nullptr
        && this->avatarData_ == nullptr && this->jobParams_ == nullptr && this->outputLanguages_ == nullptr && this->resolution_ == nullptr && this->sceneType_ == nullptr
        && this->userData_ == nullptr && this->userMaterials_ == nullptr && this->withSubtitles_ == nullptr; };
    // aspectRatio Field Functions 
    bool hasAspectRatio() const { return this->aspectRatio_ != nullptr;};
    void deleteAspectRatio() { this->aspectRatio_ = nullptr;};
    inline string getAspectRatio() const { DARABONBA_PTR_GET_DEFAULT(aspectRatio_, "") };
    inline SubmitVideoCreativeGenerationJobRequest& setAspectRatio(string aspectRatio) { DARABONBA_PTR_SET_VALUE(aspectRatio_, aspectRatio) };


    // avatarData Field Functions 
    bool hasAvatarData() const { return this->avatarData_ != nullptr;};
    void deleteAvatarData() { this->avatarData_ = nullptr;};
    inline string getAvatarData() const { DARABONBA_PTR_GET_DEFAULT(avatarData_, "") };
    inline SubmitVideoCreativeGenerationJobRequest& setAvatarData(string avatarData) { DARABONBA_PTR_SET_VALUE(avatarData_, avatarData) };


    // jobParams Field Functions 
    bool hasJobParams() const { return this->jobParams_ != nullptr;};
    void deleteJobParams() { this->jobParams_ = nullptr;};
    inline string getJobParams() const { DARABONBA_PTR_GET_DEFAULT(jobParams_, "") };
    inline SubmitVideoCreativeGenerationJobRequest& setJobParams(string jobParams) { DARABONBA_PTR_SET_VALUE(jobParams_, jobParams) };


    // outputLanguages Field Functions 
    bool hasOutputLanguages() const { return this->outputLanguages_ != nullptr;};
    void deleteOutputLanguages() { this->outputLanguages_ = nullptr;};
    inline string getOutputLanguages() const { DARABONBA_PTR_GET_DEFAULT(outputLanguages_, "") };
    inline SubmitVideoCreativeGenerationJobRequest& setOutputLanguages(string outputLanguages) { DARABONBA_PTR_SET_VALUE(outputLanguages_, outputLanguages) };


    // resolution Field Functions 
    bool hasResolution() const { return this->resolution_ != nullptr;};
    void deleteResolution() { this->resolution_ = nullptr;};
    inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
    inline SubmitVideoCreativeGenerationJobRequest& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


    // sceneType Field Functions 
    bool hasSceneType() const { return this->sceneType_ != nullptr;};
    void deleteSceneType() { this->sceneType_ = nullptr;};
    inline string getSceneType() const { DARABONBA_PTR_GET_DEFAULT(sceneType_, "") };
    inline SubmitVideoCreativeGenerationJobRequest& setSceneType(string sceneType) { DARABONBA_PTR_SET_VALUE(sceneType_, sceneType) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline SubmitVideoCreativeGenerationJobRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


    // userMaterials Field Functions 
    bool hasUserMaterials() const { return this->userMaterials_ != nullptr;};
    void deleteUserMaterials() { this->userMaterials_ = nullptr;};
    inline string getUserMaterials() const { DARABONBA_PTR_GET_DEFAULT(userMaterials_, "") };
    inline SubmitVideoCreativeGenerationJobRequest& setUserMaterials(string userMaterials) { DARABONBA_PTR_SET_VALUE(userMaterials_, userMaterials) };


    // withSubtitles Field Functions 
    bool hasWithSubtitles() const { return this->withSubtitles_ != nullptr;};
    void deleteWithSubtitles() { this->withSubtitles_ = nullptr;};
    inline bool getWithSubtitles() const { DARABONBA_PTR_GET_DEFAULT(withSubtitles_, false) };
    inline SubmitVideoCreativeGenerationJobRequest& setWithSubtitles(bool withSubtitles) { DARABONBA_PTR_SET_VALUE(withSubtitles_, withSubtitles) };


  protected:
    // The aspect ratio. Valid values: 16:9 (default), 9:16, 4:3, and 3:4.
    // 
    // This parameter is required.
    shared_ptr<string> aspectRatio_ {};
    // The digital human information. It is a JSON string and is required for the creator-talk, creator-sales, and avatar-broadcast scenes. It contains the following fields:
    // - AvatarPortrait: the digital human portrait. Required. String. The media asset ID of the portrait image or the image URL.
    // - AvatarVoice: the digital human voice. Optional. String. The audio ID of the human voice or the audio URL.
    shared_ptr<string> avatarData_ {};
    // The job parameters. It is a JSON string and contains the following fields:
    // - TextType: Integer. Required. The text type. Valid values: 1 (original draft, such as product or news information, which the system automatically converts into a voiceover script) and 2 (voiceover script).
    // - TextContent: String. Required. The text content. Maximum length: 10,000 characters.
    // - VoiceDuration: Integer. Optional. The expected voiceover duration. Set this field when TextType is 1. Unit: seconds. Default value: 60. The final video will be slightly shorter than the expected duration.
    // - NarrationVoiceId: String. The narration voice ID. Only valid for briefing-voiceover.
    // - SceneImage: Object. Optional. The scene image. Only the three creator marketing scenes (creator-sales, creator-talk, and product-showcase) can carry effective fields. If effective fields are passed in other scenes, an InvalidParameter error is returned. If both fields are empty (including not passed or an empty object {}), it is equivalent to not being provided, and the behavior is consistent with the existing pipeline without rejecting the job. Prompt and BackgroundMediaId or BackgroundMediaUrl are both optional, can coexist, and are not mutually exclusive. If only Prompt is passed, the text mode is used to generate a scene image. If only the background image is passed, the background image mode is used to fuse based on the background image. If both are passed, the background image prevails. If both BackgroundMediaId and BackgroundMediaUrl are passed, BackgroundMediaUrl takes precedence. It contains the following sub-fields:
    //   - Prompt: String. Optional. The text description of the scene image. Maximum length: 2,000 characters. If the length exceeds the limit, an InvalidParameter error is returned. A blank string is considered as not provided.
    //   - BackgroundMediaId: String. Optional. The media asset ID of the background image. It is parsed into a URL by ice-media during submission. If the parsing fails, the job is rejected immediately.
    //   - BackgroundMediaUrl: String. Optional. The direct URL of the background image. It must be an HTTP or HTTPS URL. In this case, media asset parsing is not performed.
    // - Watermark: Boolean. Optional. Specifies whether to enable the AI watermark. Valid values: true and false.
    // - SubtitleLayout: String. Optional. The subtitle layout strategy. Valid values: single-line (single line first) and auto-wrap (automatic line wrapping). Default value: auto-wrap. This field takes effect only when WithSubtitles is set to true.
    // 
    // This parameter is required.
    shared_ptr<string> jobParams_ {};
    // The output language. It is a JSON array string. Valid values: CN, EN, and YUE. avatar-broadcast and creator-sales only support Chinese.
    shared_ptr<string> outputLanguages_ {};
    // The resolution. Valid values:
    // - 1080P
    // - 720P (default)
    // 
    // This parameter is required.
    shared_ptr<string> resolution_ {};
    // The scene type. Valid values:
    // - briefing-voiceover: News broadcast (supplements voiceover with B-roll footage or without a digital human).
    // - creator-talk: Creator explanation (multi-shot, news, science, or finance).
    // - creator-sales: Creator sales (three-part structure, sales, review, or store visit).
    // - avatar-broadcast: Digital human broadcast (fixed single shot, broadcast, announcement, or template).
    // 
    // This parameter is required.
    shared_ptr<string> sceneType_ {};
    // The custom parameters. It is a JSON string and is returned as-is in query or callback results. Maximum length: 8,192 characters. System reserved words:
    // * NotifyAddress: the callback URL (must start with http(s)://, maximum length: 2,048 characters). The callback is triggered after the node reaches the desired state.
    // * UserId: the UID of the actual resource ownership. If missing, it falls back to CallerUid.
    shared_ptr<string> userData_ {};
    // The list of user materials. It is a JSON array string and contains the following fields:
    // - MediaId: the media asset ID (images or videos uploaded to Wanjing Yike).
    // - Type: the media type.
    // - Action: the material usage method. Valid values: match (matches suitable clips from the video material based on the voiceover) and insert (inserts the video material before the CTA shot, which is intelligently analyzed after generating shots based on the voiceover, and is only valid for videos). Default value: match.
    shared_ptr<string> userMaterials_ {};
    // Specifies whether to include subtitles. Default value: true.
    shared_ptr<bool> withSubtitles_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
