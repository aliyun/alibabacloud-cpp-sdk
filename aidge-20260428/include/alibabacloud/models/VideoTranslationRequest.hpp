// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_VIDEOTRANSLATIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_VIDEOTRANSLATIONREQUEST_HPP_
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
  class VideoTranslationRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const VideoTranslationRequest& obj) { 
      DARABONBA_PTR_TO_JSON(BizCode, bizCode_);
      DARABONBA_PTR_TO_JSON(Capabilities, capabilities_);
      DARABONBA_PTR_TO_JSON(EnableLipSync, enableLipSync_);
      DARABONBA_PTR_TO_JSON(EnableQualityCheck, enableQualityCheck_);
      DARABONBA_PTR_TO_JSON(EnhanceSpeechClarity, enhanceSpeechClarity_);
      DARABONBA_PTR_TO_JSON(EraseOnly, eraseOnly_);
      DARABONBA_PTR_TO_JSON(RemoveLogo, removeLogo_);
      DARABONBA_PTR_TO_JSON(SourceLanguage, sourceLanguage_);
      DARABONBA_PTR_TO_JSON(SubtitleMode, subtitleMode_);
      DARABONBA_PTR_TO_JSON(TargetLanguage, targetLanguage_);
      DARABONBA_PTR_TO_JSON(VideoUrl, videoUrl_);
    };
    friend void from_json(const Darabonba::Json& j, VideoTranslationRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(BizCode, bizCode_);
      DARABONBA_PTR_FROM_JSON(Capabilities, capabilities_);
      DARABONBA_PTR_FROM_JSON(EnableLipSync, enableLipSync_);
      DARABONBA_PTR_FROM_JSON(EnableQualityCheck, enableQualityCheck_);
      DARABONBA_PTR_FROM_JSON(EnhanceSpeechClarity, enhanceSpeechClarity_);
      DARABONBA_PTR_FROM_JSON(EraseOnly, eraseOnly_);
      DARABONBA_PTR_FROM_JSON(RemoveLogo, removeLogo_);
      DARABONBA_PTR_FROM_JSON(SourceLanguage, sourceLanguage_);
      DARABONBA_PTR_FROM_JSON(SubtitleMode, subtitleMode_);
      DARABONBA_PTR_FROM_JSON(TargetLanguage, targetLanguage_);
      DARABONBA_PTR_FROM_JSON(VideoUrl, videoUrl_);
    };
    VideoTranslationRequest() = default ;
    VideoTranslationRequest(const VideoTranslationRequest &) = default ;
    VideoTranslationRequest(VideoTranslationRequest &&) = default ;
    VideoTranslationRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~VideoTranslationRequest() = default ;
    VideoTranslationRequest& operator=(const VideoTranslationRequest &) = default ;
    VideoTranslationRequest& operator=(VideoTranslationRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    virtual bool empty() const override { return this->bizCode_ == nullptr
        && this->capabilities_ == nullptr && this->enableLipSync_ == nullptr && this->enableQualityCheck_ == nullptr && this->enhanceSpeechClarity_ == nullptr && this->eraseOnly_ == nullptr
        && this->removeLogo_ == nullptr && this->sourceLanguage_ == nullptr && this->subtitleMode_ == nullptr && this->targetLanguage_ == nullptr && this->videoUrl_ == nullptr; };
    // bizCode Field Functions 
    bool hasBizCode() const { return this->bizCode_ != nullptr;};
    void deleteBizCode() { this->bizCode_ = nullptr;};
    inline string getBizCode() const { DARABONBA_PTR_GET_DEFAULT(bizCode_, "") };
    inline VideoTranslationRequest& setBizCode(string bizCode) { DARABONBA_PTR_SET_VALUE(bizCode_, bizCode) };


    // capabilities Field Functions 
    bool hasCapabilities() const { return this->capabilities_ != nullptr;};
    void deleteCapabilities() { this->capabilities_ = nullptr;};
    inline const vector<string> & getCapabilities() const { DARABONBA_PTR_GET_CONST(capabilities_, vector<string>) };
    inline vector<string> getCapabilities() { DARABONBA_PTR_GET(capabilities_, vector<string>) };
    inline VideoTranslationRequest& setCapabilities(const vector<string> & capabilities) { DARABONBA_PTR_SET_VALUE(capabilities_, capabilities) };
    inline VideoTranslationRequest& setCapabilities(vector<string> && capabilities) { DARABONBA_PTR_SET_RVALUE(capabilities_, capabilities) };


    // enableLipSync Field Functions 
    bool hasEnableLipSync() const { return this->enableLipSync_ != nullptr;};
    void deleteEnableLipSync() { this->enableLipSync_ = nullptr;};
    inline bool getEnableLipSync() const { DARABONBA_PTR_GET_DEFAULT(enableLipSync_, false) };
    inline VideoTranslationRequest& setEnableLipSync(bool enableLipSync) { DARABONBA_PTR_SET_VALUE(enableLipSync_, enableLipSync) };


    // enableQualityCheck Field Functions 
    bool hasEnableQualityCheck() const { return this->enableQualityCheck_ != nullptr;};
    void deleteEnableQualityCheck() { this->enableQualityCheck_ = nullptr;};
    inline bool getEnableQualityCheck() const { DARABONBA_PTR_GET_DEFAULT(enableQualityCheck_, false) };
    inline VideoTranslationRequest& setEnableQualityCheck(bool enableQualityCheck) { DARABONBA_PTR_SET_VALUE(enableQualityCheck_, enableQualityCheck) };


    // enhanceSpeechClarity Field Functions 
    bool hasEnhanceSpeechClarity() const { return this->enhanceSpeechClarity_ != nullptr;};
    void deleteEnhanceSpeechClarity() { this->enhanceSpeechClarity_ = nullptr;};
    inline bool getEnhanceSpeechClarity() const { DARABONBA_PTR_GET_DEFAULT(enhanceSpeechClarity_, false) };
    inline VideoTranslationRequest& setEnhanceSpeechClarity(bool enhanceSpeechClarity) { DARABONBA_PTR_SET_VALUE(enhanceSpeechClarity_, enhanceSpeechClarity) };


    // eraseOnly Field Functions 
    bool hasEraseOnly() const { return this->eraseOnly_ != nullptr;};
    void deleteEraseOnly() { this->eraseOnly_ = nullptr;};
    inline bool getEraseOnly() const { DARABONBA_PTR_GET_DEFAULT(eraseOnly_, false) };
    inline VideoTranslationRequest& setEraseOnly(bool eraseOnly) { DARABONBA_PTR_SET_VALUE(eraseOnly_, eraseOnly) };


    // removeLogo Field Functions 
    bool hasRemoveLogo() const { return this->removeLogo_ != nullptr;};
    void deleteRemoveLogo() { this->removeLogo_ = nullptr;};
    inline bool getRemoveLogo() const { DARABONBA_PTR_GET_DEFAULT(removeLogo_, false) };
    inline VideoTranslationRequest& setRemoveLogo(bool removeLogo) { DARABONBA_PTR_SET_VALUE(removeLogo_, removeLogo) };


    // sourceLanguage Field Functions 
    bool hasSourceLanguage() const { return this->sourceLanguage_ != nullptr;};
    void deleteSourceLanguage() { this->sourceLanguage_ = nullptr;};
    inline string getSourceLanguage() const { DARABONBA_PTR_GET_DEFAULT(sourceLanguage_, "") };
    inline VideoTranslationRequest& setSourceLanguage(string sourceLanguage) { DARABONBA_PTR_SET_VALUE(sourceLanguage_, sourceLanguage) };


    // subtitleMode Field Functions 
    bool hasSubtitleMode() const { return this->subtitleMode_ != nullptr;};
    void deleteSubtitleMode() { this->subtitleMode_ = nullptr;};
    inline string getSubtitleMode() const { DARABONBA_PTR_GET_DEFAULT(subtitleMode_, "") };
    inline VideoTranslationRequest& setSubtitleMode(string subtitleMode) { DARABONBA_PTR_SET_VALUE(subtitleMode_, subtitleMode) };


    // targetLanguage Field Functions 
    bool hasTargetLanguage() const { return this->targetLanguage_ != nullptr;};
    void deleteTargetLanguage() { this->targetLanguage_ = nullptr;};
    inline string getTargetLanguage() const { DARABONBA_PTR_GET_DEFAULT(targetLanguage_, "") };
    inline VideoTranslationRequest& setTargetLanguage(string targetLanguage) { DARABONBA_PTR_SET_VALUE(targetLanguage_, targetLanguage) };


    // videoUrl Field Functions 
    bool hasVideoUrl() const { return this->videoUrl_ != nullptr;};
    void deleteVideoUrl() { this->videoUrl_ = nullptr;};
    inline string getVideoUrl() const { DARABONBA_PTR_GET_DEFAULT(videoUrl_, "") };
    inline VideoTranslationRequest& setVideoUrl(string videoUrl) { DARABONBA_PTR_SET_VALUE(videoUrl_, videoUrl) };


  protected:
    // The font business code.
    shared_ptr<string> bizCode_ {};
    // The list of translation capabilities. Valid values: speech and visual. You can select both. At least one capability must be specified. Duplicate values are not accepted.
    // 
    // This parameter is required.
    shared_ptr<vector<string>> capabilities_ {};
    // Specifies whether to enable lip sync. Default value: false.
    shared_ptr<bool> enableLipSync_ {};
    // Specifies whether to enable the quality check for on-screen text processing. This parameter takes effect only when the Capabilities parameter includes visual and is explicitly set to true. If only speech is selected, this parameter is ignored. The system does not perform quality checks, return quality check fields, or report errors due to this parameter. Enabling the quality check may increase the waiting time. Do not enable it unless necessary. Default value: false.
    shared_ptr<bool> enableQualityCheck_ {};
    // Specifies whether to enable speech clarity enhancement. Default value: false. This parameter takes effect only when Capabilities includes speech.
    shared_ptr<bool> enhanceSpeechClarity_ {};
    // Specifies whether to only erase on-screen text without translation. This parameter is valid only when the Capabilities parameter includes visual. Valid values:
    // - true: Erases only the on-screen text without translation.
    // - false: Translates the on-screen text.
    // Default value: false.
    shared_ptr<bool> eraseOnly_ {};
    // Specifies whether to erase brand logos. This parameter is valid only when the Capabilities parameter includes visual. Valid values:
    // - true: Erases brand logos.
    // - false: Retains brand logos.
    // Default value: false. This parameter is independent of the EraseOnly parameter.
    shared_ptr<bool> removeLogo_ {};
    // The language of the original video (source language). For supported languages, see Language support.
    shared_ptr<string> sourceLanguage_ {};
    // Specifies the subtitle processing mode. This parameter is valid only when the Capabilities parameter includes speech. Valid values:
    // - erase: Erases only the original subtitles.
    // - replace: Replaces the original subtitles with translated subtitles. The original subtitles are erased and subtitles synchronized with the translated speech are added.
    // - If this parameter is not specified, the original subtitles are not processed. The original subtitles are not erased and no new subtitles are added.
    shared_ptr<string> subtitleMode_ {};
    // Required when the Capabilities parameter includes speech. If only visual is included and EraseOnly is set to true, this parameter is optional and is ignored if provided. Required in all other cases.
    shared_ptr<string> targetLanguage_ {};
    // The URL of the video (MP4/MOV, ≤ 200 MB).
    // 
    // This parameter is required.
    shared_ptr<string> videoUrl_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace Aidge20260428
#endif
