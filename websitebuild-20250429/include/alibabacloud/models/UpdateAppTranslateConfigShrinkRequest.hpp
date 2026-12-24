// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAPPTRANSLATECONFIGSHRINKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAPPTRANSLATECONFIGSHRINKREQUEST_HPP_
#include <darabonba/Core.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class UpdateAppTranslateConfigShrinkRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAppTranslateConfigShrinkRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(DisplayMode, displayMode_);
      DARABONBA_PTR_TO_JSON(Enabled, enabled_);
      DARABONBA_PTR_TO_JSON(SkipBotTranslate, skipBotTranslate_);
      DARABONBA_PTR_TO_JSON(SourceLanguage, sourceLanguage_);
      DARABONBA_PTR_TO_JSON(TargetLanguages, targetLanguagesShrink_);
      DARABONBA_PTR_TO_JSON(TargetSelector, targetSelector_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAppTranslateConfigShrinkRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(DisplayMode, displayMode_);
      DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(SkipBotTranslate, skipBotTranslate_);
      DARABONBA_PTR_FROM_JSON(SourceLanguage, sourceLanguage_);
      DARABONBA_PTR_FROM_JSON(TargetLanguages, targetLanguagesShrink_);
      DARABONBA_PTR_FROM_JSON(TargetSelector, targetSelector_);
    };
    UpdateAppTranslateConfigShrinkRequest() = default ;
    UpdateAppTranslateConfigShrinkRequest(const UpdateAppTranslateConfigShrinkRequest &) = default ;
    UpdateAppTranslateConfigShrinkRequest(UpdateAppTranslateConfigShrinkRequest &&) = default ;
    UpdateAppTranslateConfigShrinkRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAppTranslateConfigShrinkRequest() = default ;
    UpdateAppTranslateConfigShrinkRequest& operator=(const UpdateAppTranslateConfigShrinkRequest &) = default ;
    UpdateAppTranslateConfigShrinkRequest& operator=(UpdateAppTranslateConfigShrinkRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->displayMode_ == nullptr && this->enabled_ == nullptr && this->skipBotTranslate_ == nullptr && this->sourceLanguage_ == nullptr && this->targetLanguagesShrink_ == nullptr
        && this->targetSelector_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline UpdateAppTranslateConfigShrinkRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // displayMode Field Functions 
    bool hasDisplayMode() const { return this->displayMode_ != nullptr;};
    void deleteDisplayMode() { this->displayMode_ = nullptr;};
    inline string getDisplayMode() const { DARABONBA_PTR_GET_DEFAULT(displayMode_, "") };
    inline UpdateAppTranslateConfigShrinkRequest& setDisplayMode(string displayMode) { DARABONBA_PTR_SET_VALUE(displayMode_, displayMode) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline UpdateAppTranslateConfigShrinkRequest& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // skipBotTranslate Field Functions 
    bool hasSkipBotTranslate() const { return this->skipBotTranslate_ != nullptr;};
    void deleteSkipBotTranslate() { this->skipBotTranslate_ = nullptr;};
    inline bool getSkipBotTranslate() const { DARABONBA_PTR_GET_DEFAULT(skipBotTranslate_, false) };
    inline UpdateAppTranslateConfigShrinkRequest& setSkipBotTranslate(bool skipBotTranslate) { DARABONBA_PTR_SET_VALUE(skipBotTranslate_, skipBotTranslate) };


    // sourceLanguage Field Functions 
    bool hasSourceLanguage() const { return this->sourceLanguage_ != nullptr;};
    void deleteSourceLanguage() { this->sourceLanguage_ = nullptr;};
    inline string getSourceLanguage() const { DARABONBA_PTR_GET_DEFAULT(sourceLanguage_, "") };
    inline UpdateAppTranslateConfigShrinkRequest& setSourceLanguage(string sourceLanguage) { DARABONBA_PTR_SET_VALUE(sourceLanguage_, sourceLanguage) };


    // targetLanguagesShrink Field Functions 
    bool hasTargetLanguagesShrink() const { return this->targetLanguagesShrink_ != nullptr;};
    void deleteTargetLanguagesShrink() { this->targetLanguagesShrink_ = nullptr;};
    inline string getTargetLanguagesShrink() const { DARABONBA_PTR_GET_DEFAULT(targetLanguagesShrink_, "") };
    inline UpdateAppTranslateConfigShrinkRequest& setTargetLanguagesShrink(string targetLanguagesShrink) { DARABONBA_PTR_SET_VALUE(targetLanguagesShrink_, targetLanguagesShrink) };


    // targetSelector Field Functions 
    bool hasTargetSelector() const { return this->targetSelector_ != nullptr;};
    void deleteTargetSelector() { this->targetSelector_ = nullptr;};
    inline string getTargetSelector() const { DARABONBA_PTR_GET_DEFAULT(targetSelector_, "") };
    inline UpdateAppTranslateConfigShrinkRequest& setTargetSelector(string targetSelector) { DARABONBA_PTR_SET_VALUE(targetSelector_, targetSelector) };


  protected:
    // The business ID.
    // 
    // This parameter is required.
    shared_ptr<string> bizId_ {};
    // The display mode of the frontend switcher. Valid values: floating (default), selector, and preset.
    shared_ptr<string> displayMode_ {};
    // Specifies whether the translation feature is enabled.
    // 
    // This parameter is required.
    shared_ptr<bool> enabled_ {};
    // Specifies whether to skip real-time translation when a crawler user agent is detected. Default value: false.
    shared_ptr<bool> skipBotTranslate_ {};
    // The standard code of the website source language, such as zh-CN. This parameter is required when translation is enabled.
    shared_ptr<string> sourceLanguage_ {};
    // The list of standard codes for enabled target languages. This parameter is required when translation is enabled and must contain at least one item.
    shared_ptr<string> targetLanguagesShrink_ {};
    // The target DOM CSS selector when displayMode is set to selector.
    shared_ptr<string> targetSelector_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
