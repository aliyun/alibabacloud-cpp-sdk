// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATESTORYBOARDREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATESTORYBOARDREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class CreateStoryboardRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateStoryboardRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AspectRatio, aspectRatio_);
      DARABONBA_PTR_TO_JSON(CustomParams, customParams_);
      DARABONBA_PTR_TO_JSON(Language, language_);
      DARABONBA_PTR_TO_JSON(Name, name_);
      DARABONBA_PTR_TO_JSON(Resolution, resolution_);
      DARABONBA_PTR_TO_JSON(ScriptType, scriptType_);
      DARABONBA_PTR_TO_JSON(ScriptUrl, scriptUrl_);
      DARABONBA_PTR_TO_JSON(StoryboardType, storyboardType_);
      DARABONBA_PTR_TO_JSON(Style, style_);
      DARABONBA_PTR_TO_JSON(UserData, userData_);
      DARABONBA_PTR_TO_JSON(VideoModel, videoModel_);
    };
    friend void from_json(const Darabonba::Json& j, CreateStoryboardRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AspectRatio, aspectRatio_);
      DARABONBA_PTR_FROM_JSON(CustomParams, customParams_);
      DARABONBA_PTR_FROM_JSON(Language, language_);
      DARABONBA_PTR_FROM_JSON(Name, name_);
      DARABONBA_PTR_FROM_JSON(Resolution, resolution_);
      DARABONBA_PTR_FROM_JSON(ScriptType, scriptType_);
      DARABONBA_PTR_FROM_JSON(ScriptUrl, scriptUrl_);
      DARABONBA_PTR_FROM_JSON(StoryboardType, storyboardType_);
      DARABONBA_PTR_FROM_JSON(Style, style_);
      DARABONBA_PTR_FROM_JSON(UserData, userData_);
      DARABONBA_PTR_FROM_JSON(VideoModel, videoModel_);
    };
    CreateStoryboardRequest() = default ;
    CreateStoryboardRequest(const CreateStoryboardRequest &) = default ;
    CreateStoryboardRequest(CreateStoryboardRequest &&) = default ;
    CreateStoryboardRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateStoryboardRequest() = default ;
    CreateStoryboardRequest& operator=(const CreateStoryboardRequest &) = default ;
    CreateStoryboardRequest& operator=(CreateStoryboardRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->aspectRatio_ == nullptr
        && this->customParams_ == nullptr && this->language_ == nullptr && this->name_ == nullptr && this->resolution_ == nullptr && this->scriptType_ == nullptr
        && this->scriptUrl_ == nullptr && this->storyboardType_ == nullptr && this->style_ == nullptr && this->userData_ == nullptr && this->videoModel_ == nullptr; };
    // aspectRatio Field Functions 
    bool hasAspectRatio() const { return this->aspectRatio_ != nullptr;};
    void deleteAspectRatio() { this->aspectRatio_ = nullptr;};
    inline string getAspectRatio() const { DARABONBA_PTR_GET_DEFAULT(aspectRatio_, "") };
    inline CreateStoryboardRequest& setAspectRatio(string aspectRatio) { DARABONBA_PTR_SET_VALUE(aspectRatio_, aspectRatio) };


    // customParams Field Functions 
    bool hasCustomParams() const { return this->customParams_ != nullptr;};
    void deleteCustomParams() { this->customParams_ = nullptr;};
    inline string getCustomParams() const { DARABONBA_PTR_GET_DEFAULT(customParams_, "") };
    inline CreateStoryboardRequest& setCustomParams(string customParams) { DARABONBA_PTR_SET_VALUE(customParams_, customParams) };


    // language Field Functions 
    bool hasLanguage() const { return this->language_ != nullptr;};
    void deleteLanguage() { this->language_ = nullptr;};
    inline string getLanguage() const { DARABONBA_PTR_GET_DEFAULT(language_, "") };
    inline CreateStoryboardRequest& setLanguage(string language) { DARABONBA_PTR_SET_VALUE(language_, language) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline CreateStoryboardRequest& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // resolution Field Functions 
    bool hasResolution() const { return this->resolution_ != nullptr;};
    void deleteResolution() { this->resolution_ = nullptr;};
    inline string getResolution() const { DARABONBA_PTR_GET_DEFAULT(resolution_, "") };
    inline CreateStoryboardRequest& setResolution(string resolution) { DARABONBA_PTR_SET_VALUE(resolution_, resolution) };


    // scriptType Field Functions 
    bool hasScriptType() const { return this->scriptType_ != nullptr;};
    void deleteScriptType() { this->scriptType_ = nullptr;};
    inline string getScriptType() const { DARABONBA_PTR_GET_DEFAULT(scriptType_, "") };
    inline CreateStoryboardRequest& setScriptType(string scriptType) { DARABONBA_PTR_SET_VALUE(scriptType_, scriptType) };


    // scriptUrl Field Functions 
    bool hasScriptUrl() const { return this->scriptUrl_ != nullptr;};
    void deleteScriptUrl() { this->scriptUrl_ = nullptr;};
    inline string getScriptUrl() const { DARABONBA_PTR_GET_DEFAULT(scriptUrl_, "") };
    inline CreateStoryboardRequest& setScriptUrl(string scriptUrl) { DARABONBA_PTR_SET_VALUE(scriptUrl_, scriptUrl) };


    // storyboardType Field Functions 
    bool hasStoryboardType() const { return this->storyboardType_ != nullptr;};
    void deleteStoryboardType() { this->storyboardType_ = nullptr;};
    inline string getStoryboardType() const { DARABONBA_PTR_GET_DEFAULT(storyboardType_, "") };
    inline CreateStoryboardRequest& setStoryboardType(string storyboardType) { DARABONBA_PTR_SET_VALUE(storyboardType_, storyboardType) };


    // style Field Functions 
    bool hasStyle() const { return this->style_ != nullptr;};
    void deleteStyle() { this->style_ = nullptr;};
    inline string getStyle() const { DARABONBA_PTR_GET_DEFAULT(style_, "") };
    inline CreateStoryboardRequest& setStyle(string style) { DARABONBA_PTR_SET_VALUE(style_, style) };


    // userData Field Functions 
    bool hasUserData() const { return this->userData_ != nullptr;};
    void deleteUserData() { this->userData_ = nullptr;};
    inline string getUserData() const { DARABONBA_PTR_GET_DEFAULT(userData_, "") };
    inline CreateStoryboardRequest& setUserData(string userData) { DARABONBA_PTR_SET_VALUE(userData_, userData) };


    // videoModel Field Functions 
    bool hasVideoModel() const { return this->videoModel_ != nullptr;};
    void deleteVideoModel() { this->videoModel_ = nullptr;};
    inline string getVideoModel() const { DARABONBA_PTR_GET_DEFAULT(videoModel_, "") };
    inline CreateStoryboardRequest& setVideoModel(string videoModel) { DARABONBA_PTR_SET_VALUE(videoModel_, videoModel) };


  protected:
    // The aspect ratio. Valid values: 16:9, 9:16, 4:3, and 3:4. Other values are rejected. Default value: 9:16.
    shared_ptr<string> aspectRatio_ {};
    // The optional configuration parameters used when running a custom action.
    shared_ptr<string> customParams_ {};
    // The language. Default value: zh.
    // Supported languages: ar, de, en, es, fr, hi, id, ja, ko, ms, pt, ru, th, vi, yue, zh, and zh-tw.
    // 
    // - ar: Arabic
    // - de: German
    // - en: English
    // - es: Spanish
    // - fr: French
    // - hi: Hindi
    // - id: Indonesian
    // - ja: Japanese
    // - ko: Korean
    // - ms: Malay
    // - pt: Portuguese
    // - ru: Russian
    // - th: Thai
    // - vi: Vietnamese
    // - yue: Cantonese
    // - zh: Chinese
    // - zh-tw: Traditional Chinese
    shared_ptr<string> language_ {};
    // The name of the storyboard. The name can be up to 64 characters in length. This parameter is optional and used only for display purposes.
    shared_ptr<string> name_ {};
    // The resolution. Valid values: 720P and 1080P. Default value: 1080P.
    shared_ptr<string> resolution_ {};
    // The scenario type. This is a scenario semantic declaration at the same level as StoryboardType, which determines the engine type used for delivering shot natural language semantics. This parameter is required when StoryboardType is set to marketing. Valid values: briefing-voiceover (news voiceover broadcasting) and creator-sales-oneshot (influencer sales one-shot). For other StoryboardType values, the default value is the StoryboardType itself. If explicitly specified, the value must match the StoryboardType. Otherwise, the request is rejected.
    shared_ptr<string> scriptType_ {};
    // The URL used to download the script content.
    shared_ptr<string> scriptUrl_ {};
    // The storyboard type. Valid values: marketing (marketing scenarios), shortDrama (short drama scenarios), and general (general scenarios).
    // 
    // This parameter is required.
    shared_ptr<string> storyboardType_ {};
    // The description of the visual style. The description can be up to 512 characters in length.
    shared_ptr<string> style_ {};
    // The custom parameters. The value must be a JSON-formatted string.
    shared_ptr<string> userData_ {};
    // The video model.
    shared_ptr<string> videoModel_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
