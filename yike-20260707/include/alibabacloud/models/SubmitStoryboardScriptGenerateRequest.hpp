// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITSTORYBOARDSCRIPTGENERATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITSTORYBOARDSCRIPTGENERATEREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Yike20260707
{
namespace Models
{
  class SubmitStoryboardScriptGenerateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitStoryboardScriptGenerateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AvatarPortrait, avatarPortrait_);
      DARABONBA_PTR_TO_JSON(DurationTargetSeconds, durationTargetSeconds_);
      DARABONBA_PTR_TO_JSON(EnableAvatar, enableAvatar_);
      DARABONBA_PTR_TO_JSON(OverwriteShots, overwriteShots_);
      DARABONBA_PTR_TO_JSON(ScriptParams, scriptParams_);
      DARABONBA_PTR_TO_JSON(ScriptType, scriptType_);
      DARABONBA_PTR_TO_JSON(StoryboardId, storyboardId_);
      DARABONBA_PTR_TO_JSON(TextContent, textContent_);
      DARABONBA_PTR_TO_JSON(TextType, textType_);
      DARABONBA_PTR_TO_JSON(UserMaterials, userMaterials_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitStoryboardScriptGenerateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AvatarPortrait, avatarPortrait_);
      DARABONBA_PTR_FROM_JSON(DurationTargetSeconds, durationTargetSeconds_);
      DARABONBA_PTR_FROM_JSON(EnableAvatar, enableAvatar_);
      DARABONBA_PTR_FROM_JSON(OverwriteShots, overwriteShots_);
      DARABONBA_PTR_FROM_JSON(ScriptParams, scriptParams_);
      DARABONBA_PTR_FROM_JSON(ScriptType, scriptType_);
      DARABONBA_PTR_FROM_JSON(StoryboardId, storyboardId_);
      DARABONBA_PTR_FROM_JSON(TextContent, textContent_);
      DARABONBA_PTR_FROM_JSON(TextType, textType_);
      DARABONBA_PTR_FROM_JSON(UserMaterials, userMaterials_);
    };
    SubmitStoryboardScriptGenerateRequest() = default ;
    SubmitStoryboardScriptGenerateRequest(const SubmitStoryboardScriptGenerateRequest &) = default ;
    SubmitStoryboardScriptGenerateRequest(SubmitStoryboardScriptGenerateRequest &&) = default ;
    SubmitStoryboardScriptGenerateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitStoryboardScriptGenerateRequest() = default ;
    SubmitStoryboardScriptGenerateRequest& operator=(const SubmitStoryboardScriptGenerateRequest &) = default ;
    SubmitStoryboardScriptGenerateRequest& operator=(SubmitStoryboardScriptGenerateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->avatarPortrait_ == nullptr
        && this->durationTargetSeconds_ == nullptr && this->enableAvatar_ == nullptr && this->overwriteShots_ == nullptr && this->scriptParams_ == nullptr && this->scriptType_ == nullptr
        && this->storyboardId_ == nullptr && this->textContent_ == nullptr && this->textType_ == nullptr && this->userMaterials_ == nullptr; };
    // avatarPortrait Field Functions 
    bool hasAvatarPortrait() const { return this->avatarPortrait_ != nullptr;};
    void deleteAvatarPortrait() { this->avatarPortrait_ = nullptr;};
    inline string getAvatarPortrait() const { DARABONBA_PTR_GET_DEFAULT(avatarPortrait_, "") };
    inline SubmitStoryboardScriptGenerateRequest& setAvatarPortrait(string avatarPortrait) { DARABONBA_PTR_SET_VALUE(avatarPortrait_, avatarPortrait) };


    // durationTargetSeconds Field Functions 
    bool hasDurationTargetSeconds() const { return this->durationTargetSeconds_ != nullptr;};
    void deleteDurationTargetSeconds() { this->durationTargetSeconds_ = nullptr;};
    inline string getDurationTargetSeconds() const { DARABONBA_PTR_GET_DEFAULT(durationTargetSeconds_, "") };
    inline SubmitStoryboardScriptGenerateRequest& setDurationTargetSeconds(string durationTargetSeconds) { DARABONBA_PTR_SET_VALUE(durationTargetSeconds_, durationTargetSeconds) };


    // enableAvatar Field Functions 
    bool hasEnableAvatar() const { return this->enableAvatar_ != nullptr;};
    void deleteEnableAvatar() { this->enableAvatar_ = nullptr;};
    inline string getEnableAvatar() const { DARABONBA_PTR_GET_DEFAULT(enableAvatar_, "") };
    inline SubmitStoryboardScriptGenerateRequest& setEnableAvatar(string enableAvatar) { DARABONBA_PTR_SET_VALUE(enableAvatar_, enableAvatar) };


    // overwriteShots Field Functions 
    bool hasOverwriteShots() const { return this->overwriteShots_ != nullptr;};
    void deleteOverwriteShots() { this->overwriteShots_ = nullptr;};
    inline bool getOverwriteShots() const { DARABONBA_PTR_GET_DEFAULT(overwriteShots_, false) };
    inline SubmitStoryboardScriptGenerateRequest& setOverwriteShots(bool overwriteShots) { DARABONBA_PTR_SET_VALUE(overwriteShots_, overwriteShots) };


    // scriptParams Field Functions 
    bool hasScriptParams() const { return this->scriptParams_ != nullptr;};
    void deleteScriptParams() { this->scriptParams_ = nullptr;};
    inline string getScriptParams() const { DARABONBA_PTR_GET_DEFAULT(scriptParams_, "") };
    inline SubmitStoryboardScriptGenerateRequest& setScriptParams(string scriptParams) { DARABONBA_PTR_SET_VALUE(scriptParams_, scriptParams) };


    // scriptType Field Functions 
    bool hasScriptType() const { return this->scriptType_ != nullptr;};
    void deleteScriptType() { this->scriptType_ = nullptr;};
    inline string getScriptType() const { DARABONBA_PTR_GET_DEFAULT(scriptType_, "") };
    inline SubmitStoryboardScriptGenerateRequest& setScriptType(string scriptType) { DARABONBA_PTR_SET_VALUE(scriptType_, scriptType) };


    // storyboardId Field Functions 
    bool hasStoryboardId() const { return this->storyboardId_ != nullptr;};
    void deleteStoryboardId() { this->storyboardId_ = nullptr;};
    inline string getStoryboardId() const { DARABONBA_PTR_GET_DEFAULT(storyboardId_, "") };
    inline SubmitStoryboardScriptGenerateRequest& setStoryboardId(string storyboardId) { DARABONBA_PTR_SET_VALUE(storyboardId_, storyboardId) };


    // textContent Field Functions 
    bool hasTextContent() const { return this->textContent_ != nullptr;};
    void deleteTextContent() { this->textContent_ = nullptr;};
    inline string getTextContent() const { DARABONBA_PTR_GET_DEFAULT(textContent_, "") };
    inline SubmitStoryboardScriptGenerateRequest& setTextContent(string textContent) { DARABONBA_PTR_SET_VALUE(textContent_, textContent) };


    // textType Field Functions 
    bool hasTextType() const { return this->textType_ != nullptr;};
    void deleteTextType() { this->textType_ = nullptr;};
    inline string getTextType() const { DARABONBA_PTR_GET_DEFAULT(textType_, "") };
    inline SubmitStoryboardScriptGenerateRequest& setTextType(string textType) { DARABONBA_PTR_SET_VALUE(textType_, textType) };


    // userMaterials Field Functions 
    bool hasUserMaterials() const { return this->userMaterials_ != nullptr;};
    void deleteUserMaterials() { this->userMaterials_ = nullptr;};
    inline string getUserMaterials() const { DARABONBA_PTR_GET_DEFAULT(userMaterials_, "") };
    inline SubmitStoryboardScriptGenerateRequest& setUserMaterials(string userMaterials) { DARABONBA_PTR_SET_VALUE(userMaterials_, userMaterials) };


  protected:
    // The virtual avatar.
    shared_ptr<string> avatarPortrait_ {};
    // The duration.
    shared_ptr<string> durationTargetSeconds_ {};
    // Specifies whether to enable the avatar.
    shared_ptr<string> enableAvatar_ {};
    // Specifies whether to completely replace the existing shots. This is a Boolean value. Default value: false. If this parameter is set to false and the existing shots are not empty, the request is rejected. If this parameter is set to true, the generated script completely replaces the shots[] array.
    shared_ptr<bool> overwriteShots_ {};
    // The script generation parameters in JSON string format. Fields for the default policy include theme, sellingPoints (an array of selling points), shotCount (the expected number of shots), and styleOverride. If not specified, the system uses the storyboard metadata by default. Fields for the broadcast policy include TextType (the system rejects a value of 1. Version 1 only supports the voiceover script semantics, which is 2), TextContent (voiceover script text or an HTTP/HTTPS URL, up to 10,000 characters), SubjectAnchor, VisualComposition, and ShotlistSpec (whitelist: financial and creator-talk).
    shared_ptr<string> scriptParams_ {};
    // The routing key for the script generation policy. If not specified, the default policy is used. Valid values: briefing-voiceover (news voiceover) and creator-talk (creator talk). Invalid values are rejected.
    shared_ptr<string> scriptType_ {};
    // The storyboard ID returned by CreateStoryboard.
    // 
    // This parameter is required.
    shared_ptr<string> storyboardId_ {};
    // The text content entered by the user.
    shared_ptr<string> textContent_ {};
    // The text type.
    shared_ptr<string> textType_ {};
    // The user materials.
    shared_ptr<string> userMaterials_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Yike20260707
#endif
