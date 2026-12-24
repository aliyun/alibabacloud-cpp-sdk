// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAPPTRANSLATECONFIGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAPPTRANSLATECONFIGREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
namespace Models
{
  class UpdateAppTranslateConfigRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAppTranslateConfigRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizId, bizId_);
      DARABONBA_PTR_TO_JSON(DisplayMode, displayMode_);
      DARABONBA_PTR_TO_JSON(Enabled, enabled_);
      DARABONBA_PTR_TO_JSON(SkipBotTranslate, skipBotTranslate_);
      DARABONBA_PTR_TO_JSON(SourceLanguage, sourceLanguage_);
      DARABONBA_PTR_TO_JSON(TargetLanguages, targetLanguages_);
      DARABONBA_PTR_TO_JSON(TargetSelector, targetSelector_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAppTranslateConfigRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizId, bizId_);
      DARABONBA_PTR_FROM_JSON(DisplayMode, displayMode_);
      DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
      DARABONBA_PTR_FROM_JSON(SkipBotTranslate, skipBotTranslate_);
      DARABONBA_PTR_FROM_JSON(SourceLanguage, sourceLanguage_);
      DARABONBA_PTR_FROM_JSON(TargetLanguages, targetLanguages_);
      DARABONBA_PTR_FROM_JSON(TargetSelector, targetSelector_);
    };
    UpdateAppTranslateConfigRequest() = default ;
    UpdateAppTranslateConfigRequest(const UpdateAppTranslateConfigRequest &) = default ;
    UpdateAppTranslateConfigRequest(UpdateAppTranslateConfigRequest &&) = default ;
    UpdateAppTranslateConfigRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAppTranslateConfigRequest() = default ;
    UpdateAppTranslateConfigRequest& operator=(const UpdateAppTranslateConfigRequest &) = default ;
    UpdateAppTranslateConfigRequest& operator=(UpdateAppTranslateConfigRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizId_ == nullptr
        && this->displayMode_ == nullptr && this->enabled_ == nullptr && this->skipBotTranslate_ == nullptr && this->sourceLanguage_ == nullptr && this->targetLanguages_ == nullptr
        && this->targetSelector_ == nullptr; };
    // bizId Field Functions 
    bool hasBizId() const { return this->bizId_ != nullptr;};
    void deleteBizId() { this->bizId_ = nullptr;};
    inline string getBizId() const { DARABONBA_PTR_GET_DEFAULT(bizId_, "") };
    inline UpdateAppTranslateConfigRequest& setBizId(string bizId) { DARABONBA_PTR_SET_VALUE(bizId_, bizId) };


    // displayMode Field Functions 
    bool hasDisplayMode() const { return this->displayMode_ != nullptr;};
    void deleteDisplayMode() { this->displayMode_ = nullptr;};
    inline string getDisplayMode() const { DARABONBA_PTR_GET_DEFAULT(displayMode_, "") };
    inline UpdateAppTranslateConfigRequest& setDisplayMode(string displayMode) { DARABONBA_PTR_SET_VALUE(displayMode_, displayMode) };


    // enabled Field Functions 
    bool hasEnabled() const { return this->enabled_ != nullptr;};
    void deleteEnabled() { this->enabled_ = nullptr;};
    inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
    inline UpdateAppTranslateConfigRequest& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


    // skipBotTranslate Field Functions 
    bool hasSkipBotTranslate() const { return this->skipBotTranslate_ != nullptr;};
    void deleteSkipBotTranslate() { this->skipBotTranslate_ = nullptr;};
    inline bool getSkipBotTranslate() const { DARABONBA_PTR_GET_DEFAULT(skipBotTranslate_, false) };
    inline UpdateAppTranslateConfigRequest& setSkipBotTranslate(bool skipBotTranslate) { DARABONBA_PTR_SET_VALUE(skipBotTranslate_, skipBotTranslate) };


    // sourceLanguage Field Functions 
    bool hasSourceLanguage() const { return this->sourceLanguage_ != nullptr;};
    void deleteSourceLanguage() { this->sourceLanguage_ = nullptr;};
    inline string getSourceLanguage() const { DARABONBA_PTR_GET_DEFAULT(sourceLanguage_, "") };
    inline UpdateAppTranslateConfigRequest& setSourceLanguage(string sourceLanguage) { DARABONBA_PTR_SET_VALUE(sourceLanguage_, sourceLanguage) };


    // targetLanguages Field Functions 
    bool hasTargetLanguages() const { return this->targetLanguages_ != nullptr;};
    void deleteTargetLanguages() { this->targetLanguages_ = nullptr;};
    inline const vector<string> & getTargetLanguages() const { DARABONBA_PTR_GET_CONST(targetLanguages_, vector<string>) };
    inline vector<string> getTargetLanguages() { DARABONBA_PTR_GET(targetLanguages_, vector<string>) };
    inline UpdateAppTranslateConfigRequest& setTargetLanguages(const vector<string> & targetLanguages) { DARABONBA_PTR_SET_VALUE(targetLanguages_, targetLanguages) };
    inline UpdateAppTranslateConfigRequest& setTargetLanguages(vector<string> && targetLanguages) { DARABONBA_PTR_SET_RVALUE(targetLanguages_, targetLanguages) };


    // targetSelector Field Functions 
    bool hasTargetSelector() const { return this->targetSelector_ != nullptr;};
    void deleteTargetSelector() { this->targetSelector_ = nullptr;};
    inline string getTargetSelector() const { DARABONBA_PTR_GET_DEFAULT(targetSelector_, "") };
    inline UpdateAppTranslateConfigRequest& setTargetSelector(string targetSelector) { DARABONBA_PTR_SET_VALUE(targetSelector_, targetSelector) };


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
    shared_ptr<vector<string>> targetLanguages_ {};
    // The target DOM CSS selector when displayMode is set to selector.
    shared_ptr<string> targetSelector_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
