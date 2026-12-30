// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETTRANSLATIONTASKRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETTRANSLATIONTASKRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RealTranslationAgent20260622
{
namespace Models
{
  class GetTranslationTaskResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetTranslationTaskResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(Code, code_);
      DARABONBA_PTR_TO_JSON(Data, data_);
      DARABONBA_PTR_TO_JSON(Message, message_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(Success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetTranslationTaskResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(Code, code_);
      DARABONBA_PTR_FROM_JSON(Data, data_);
      DARABONBA_PTR_FROM_JSON(Message, message_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(Success, success_);
    };
    GetTranslationTaskResponseBody() = default ;
    GetTranslationTaskResponseBody(const GetTranslationTaskResponseBody &) = default ;
    GetTranslationTaskResponseBody(GetTranslationTaskResponseBody &&) = default ;
    GetTranslationTaskResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetTranslationTaskResponseBody() = default ;
    GetTranslationTaskResponseBody& operator=(const GetTranslationTaskResponseBody &) = default ;
    GetTranslationTaskResponseBody& operator=(GetTranslationTaskResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(AgentRequestId, agentRequestId_);
        DARABONBA_PTR_TO_JSON(AgentSessionId, agentSessionId_);
        DARABONBA_PTR_TO_JSON(AgentTraceId, agentTraceId_);
        DARABONBA_PTR_TO_JSON(BaseTaskId, baseTaskId_);
        DARABONBA_PTR_TO_JSON(Config, config_);
        DARABONBA_PTR_TO_JSON(CostCredits, costCredits_);
        DARABONBA_PTR_TO_JSON(CostTime, costTime_);
        DARABONBA_PTR_TO_JSON(CreditsDeducted, creditsDeducted_);
        DARABONBA_PTR_TO_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_TO_JSON(EstimatedCostCredits, estimatedCostCredits_);
        DARABONBA_PTR_TO_JSON(EstimatedTime, estimatedTime_);
        DARABONBA_PTR_TO_JSON(ExtractedTerms, extractedTerms_);
        DARABONBA_PTR_TO_JSON(FailureCode, failureCode_);
        DARABONBA_PTR_TO_JSON(FileFormat, fileFormat_);
        DARABONBA_PTR_TO_JSON(FileName, fileName_);
        DARABONBA_PTR_TO_JSON(FinishedAt, finishedAt_);
        DARABONBA_PTR_TO_JSON(Fonts, fonts_);
        DARABONBA_PTR_TO_JSON(FullPreviewAllowed, fullPreviewAllowed_);
        DARABONBA_PTR_TO_JSON(OrgId, orgId_);
        DARABONBA_PTR_TO_JSON(OriginalFileName, originalFileName_);
        DARABONBA_PTR_TO_JSON(PageCount, pageCount_);
        DARABONBA_PTR_TO_JSON(Progress, progress_);
        DARABONBA_PTR_TO_JSON(Status, status_);
        DARABONBA_PTR_TO_JSON(TaskId, taskId_);
        DARABONBA_PTR_TO_JSON(TaskType, taskType_);
        DARABONBA_PTR_TO_JSON(WordCount, wordCount_);
        DARABONBA_PTR_TO_JSON(WorkSpaceId, workSpaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(AgentRequestId, agentRequestId_);
        DARABONBA_PTR_FROM_JSON(AgentSessionId, agentSessionId_);
        DARABONBA_PTR_FROM_JSON(AgentTraceId, agentTraceId_);
        DARABONBA_PTR_FROM_JSON(BaseTaskId, baseTaskId_);
        DARABONBA_PTR_FROM_JSON(Config, config_);
        DARABONBA_PTR_FROM_JSON(CostCredits, costCredits_);
        DARABONBA_PTR_FROM_JSON(CostTime, costTime_);
        DARABONBA_PTR_FROM_JSON(CreditsDeducted, creditsDeducted_);
        DARABONBA_PTR_FROM_JSON(ErrorMessage, errorMessage_);
        DARABONBA_PTR_FROM_JSON(EstimatedCostCredits, estimatedCostCredits_);
        DARABONBA_PTR_FROM_JSON(EstimatedTime, estimatedTime_);
        DARABONBA_PTR_FROM_JSON(ExtractedTerms, extractedTerms_);
        DARABONBA_PTR_FROM_JSON(FailureCode, failureCode_);
        DARABONBA_PTR_FROM_JSON(FileFormat, fileFormat_);
        DARABONBA_PTR_FROM_JSON(FileName, fileName_);
        DARABONBA_PTR_FROM_JSON(FinishedAt, finishedAt_);
        DARABONBA_PTR_FROM_JSON(Fonts, fonts_);
        DARABONBA_PTR_FROM_JSON(FullPreviewAllowed, fullPreviewAllowed_);
        DARABONBA_PTR_FROM_JSON(OrgId, orgId_);
        DARABONBA_PTR_FROM_JSON(OriginalFileName, originalFileName_);
        DARABONBA_PTR_FROM_JSON(PageCount, pageCount_);
        DARABONBA_PTR_FROM_JSON(Progress, progress_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
        DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
        DARABONBA_PTR_FROM_JSON(TaskType, taskType_);
        DARABONBA_PTR_FROM_JSON(WordCount, wordCount_);
        DARABONBA_PTR_FROM_JSON(WorkSpaceId, workSpaceId_);
      };
      Data() = default ;
      Data(const Data &) = default ;
      Data(Data &&) = default ;
      Data(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Data() = default ;
      Data& operator=(const Data &) = default ;
      Data& operator=(Data &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ExtractedTerms : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ExtractedTerms& obj) { 
          DARABONBA_PTR_TO_JSON(SourceTerm, sourceTerm_);
          DARABONBA_PTR_TO_JSON(TargetTerm, targetTerm_);
        };
        friend void from_json(const Darabonba::Json& j, ExtractedTerms& obj) { 
          DARABONBA_PTR_FROM_JSON(SourceTerm, sourceTerm_);
          DARABONBA_PTR_FROM_JSON(TargetTerm, targetTerm_);
        };
        ExtractedTerms() = default ;
        ExtractedTerms(const ExtractedTerms &) = default ;
        ExtractedTerms(ExtractedTerms &&) = default ;
        ExtractedTerms(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ExtractedTerms() = default ;
        ExtractedTerms& operator=(const ExtractedTerms &) = default ;
        ExtractedTerms& operator=(ExtractedTerms &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->sourceTerm_ == nullptr
        && this->targetTerm_ == nullptr; };
        // sourceTerm Field Functions 
        bool hasSourceTerm() const { return this->sourceTerm_ != nullptr;};
        void deleteSourceTerm() { this->sourceTerm_ = nullptr;};
        inline string getSourceTerm() const { DARABONBA_PTR_GET_DEFAULT(sourceTerm_, "") };
        inline ExtractedTerms& setSourceTerm(string sourceTerm) { DARABONBA_PTR_SET_VALUE(sourceTerm_, sourceTerm) };


        // targetTerm Field Functions 
        bool hasTargetTerm() const { return this->targetTerm_ != nullptr;};
        void deleteTargetTerm() { this->targetTerm_ = nullptr;};
        inline string getTargetTerm() const { DARABONBA_PTR_GET_DEFAULT(targetTerm_, "") };
        inline ExtractedTerms& setTargetTerm(string targetTerm) { DARABONBA_PTR_SET_VALUE(targetTerm_, targetTerm) };


      protected:
        // The source term.
        shared_ptr<string> sourceTerm_ {};
        // The target term.
        shared_ptr<string> targetTerm_ {};
      };

      class Config : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Config& obj) { 
          DARABONBA_PTR_TO_JSON(SecurityLevel, securityLevel_);
          DARABONBA_PTR_TO_JSON(SourceLanguage, sourceLanguage_);
          DARABONBA_PTR_TO_JSON(Style, style_);
          DARABONBA_PTR_TO_JSON(TargetLanguage, targetLanguage_);
          DARABONBA_PTR_TO_JSON(Template, template_);
          DARABONBA_PTR_TO_JSON(VideoOutput, videoOutput_);
        };
        friend void from_json(const Darabonba::Json& j, Config& obj) { 
          DARABONBA_PTR_FROM_JSON(SecurityLevel, securityLevel_);
          DARABONBA_PTR_FROM_JSON(SourceLanguage, sourceLanguage_);
          DARABONBA_PTR_FROM_JSON(Style, style_);
          DARABONBA_PTR_FROM_JSON(TargetLanguage, targetLanguage_);
          DARABONBA_PTR_FROM_JSON(Template, template_);
          DARABONBA_PTR_FROM_JSON(VideoOutput, videoOutput_);
        };
        Config() = default ;
        Config(const Config &) = default ;
        Config(Config &&) = default ;
        Config(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Config() = default ;
        Config& operator=(const Config &) = default ;
        Config& operator=(Config &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class VideoOutput : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const VideoOutput& obj) { 
            DARABONBA_PTR_TO_JSON(CustomSubtitleCueCount, customSubtitleCueCount_);
            DARABONBA_PTR_TO_JSON(CustomSubtitleEnabled, customSubtitleEnabled_);
            DARABONBA_PTR_TO_JSON(DubbingEnabled, dubbingEnabled_);
            DARABONBA_PTR_TO_JSON(LipSyncEnabled, lipSyncEnabled_);
            DARABONBA_PTR_TO_JSON(SourceSubtitleErased, sourceSubtitleErased_);
            DARABONBA_PTR_TO_JSON(SubtitleContent, subtitleContent_);
            DARABONBA_PTR_TO_JSON(SubtitleEnabled, subtitleEnabled_);
            DARABONBA_PTR_TO_JSON(SubtitleFileEnabled, subtitleFileEnabled_);
            DARABONBA_PTR_TO_JSON(SubtitlePosition, subtitlePosition_);
          };
          friend void from_json(const Darabonba::Json& j, VideoOutput& obj) { 
            DARABONBA_PTR_FROM_JSON(CustomSubtitleCueCount, customSubtitleCueCount_);
            DARABONBA_PTR_FROM_JSON(CustomSubtitleEnabled, customSubtitleEnabled_);
            DARABONBA_PTR_FROM_JSON(DubbingEnabled, dubbingEnabled_);
            DARABONBA_PTR_FROM_JSON(LipSyncEnabled, lipSyncEnabled_);
            DARABONBA_PTR_FROM_JSON(SourceSubtitleErased, sourceSubtitleErased_);
            DARABONBA_PTR_FROM_JSON(SubtitleContent, subtitleContent_);
            DARABONBA_PTR_FROM_JSON(SubtitleEnabled, subtitleEnabled_);
            DARABONBA_PTR_FROM_JSON(SubtitleFileEnabled, subtitleFileEnabled_);
            DARABONBA_PTR_FROM_JSON(SubtitlePosition, subtitlePosition_);
          };
          VideoOutput() = default ;
          VideoOutput(const VideoOutput &) = default ;
          VideoOutput(VideoOutput &&) = default ;
          VideoOutput(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~VideoOutput() = default ;
          VideoOutput& operator=(const VideoOutput &) = default ;
          VideoOutput& operator=(VideoOutput &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          virtual bool empty() const override { return this->customSubtitleCueCount_ == nullptr
        && this->customSubtitleEnabled_ == nullptr && this->dubbingEnabled_ == nullptr && this->lipSyncEnabled_ == nullptr && this->sourceSubtitleErased_ == nullptr && this->subtitleContent_ == nullptr
        && this->subtitleEnabled_ == nullptr && this->subtitleFileEnabled_ == nullptr && this->subtitlePosition_ == nullptr; };
          // customSubtitleCueCount Field Functions 
          bool hasCustomSubtitleCueCount() const { return this->customSubtitleCueCount_ != nullptr;};
          void deleteCustomSubtitleCueCount() { this->customSubtitleCueCount_ = nullptr;};
          inline int32_t getCustomSubtitleCueCount() const { DARABONBA_PTR_GET_DEFAULT(customSubtitleCueCount_, 0) };
          inline VideoOutput& setCustomSubtitleCueCount(int32_t customSubtitleCueCount) { DARABONBA_PTR_SET_VALUE(customSubtitleCueCount_, customSubtitleCueCount) };


          // customSubtitleEnabled Field Functions 
          bool hasCustomSubtitleEnabled() const { return this->customSubtitleEnabled_ != nullptr;};
          void deleteCustomSubtitleEnabled() { this->customSubtitleEnabled_ = nullptr;};
          inline bool getCustomSubtitleEnabled() const { DARABONBA_PTR_GET_DEFAULT(customSubtitleEnabled_, false) };
          inline VideoOutput& setCustomSubtitleEnabled(bool customSubtitleEnabled) { DARABONBA_PTR_SET_VALUE(customSubtitleEnabled_, customSubtitleEnabled) };


          // dubbingEnabled Field Functions 
          bool hasDubbingEnabled() const { return this->dubbingEnabled_ != nullptr;};
          void deleteDubbingEnabled() { this->dubbingEnabled_ = nullptr;};
          inline bool getDubbingEnabled() const { DARABONBA_PTR_GET_DEFAULT(dubbingEnabled_, false) };
          inline VideoOutput& setDubbingEnabled(bool dubbingEnabled) { DARABONBA_PTR_SET_VALUE(dubbingEnabled_, dubbingEnabled) };


          // lipSyncEnabled Field Functions 
          bool hasLipSyncEnabled() const { return this->lipSyncEnabled_ != nullptr;};
          void deleteLipSyncEnabled() { this->lipSyncEnabled_ = nullptr;};
          inline bool getLipSyncEnabled() const { DARABONBA_PTR_GET_DEFAULT(lipSyncEnabled_, false) };
          inline VideoOutput& setLipSyncEnabled(bool lipSyncEnabled) { DARABONBA_PTR_SET_VALUE(lipSyncEnabled_, lipSyncEnabled) };


          // sourceSubtitleErased Field Functions 
          bool hasSourceSubtitleErased() const { return this->sourceSubtitleErased_ != nullptr;};
          void deleteSourceSubtitleErased() { this->sourceSubtitleErased_ = nullptr;};
          inline bool getSourceSubtitleErased() const { DARABONBA_PTR_GET_DEFAULT(sourceSubtitleErased_, false) };
          inline VideoOutput& setSourceSubtitleErased(bool sourceSubtitleErased) { DARABONBA_PTR_SET_VALUE(sourceSubtitleErased_, sourceSubtitleErased) };


          // subtitleContent Field Functions 
          bool hasSubtitleContent() const { return this->subtitleContent_ != nullptr;};
          void deleteSubtitleContent() { this->subtitleContent_ = nullptr;};
          inline string getSubtitleContent() const { DARABONBA_PTR_GET_DEFAULT(subtitleContent_, "") };
          inline VideoOutput& setSubtitleContent(string subtitleContent) { DARABONBA_PTR_SET_VALUE(subtitleContent_, subtitleContent) };


          // subtitleEnabled Field Functions 
          bool hasSubtitleEnabled() const { return this->subtitleEnabled_ != nullptr;};
          void deleteSubtitleEnabled() { this->subtitleEnabled_ = nullptr;};
          inline bool getSubtitleEnabled() const { DARABONBA_PTR_GET_DEFAULT(subtitleEnabled_, false) };
          inline VideoOutput& setSubtitleEnabled(bool subtitleEnabled) { DARABONBA_PTR_SET_VALUE(subtitleEnabled_, subtitleEnabled) };


          // subtitleFileEnabled Field Functions 
          bool hasSubtitleFileEnabled() const { return this->subtitleFileEnabled_ != nullptr;};
          void deleteSubtitleFileEnabled() { this->subtitleFileEnabled_ = nullptr;};
          inline bool getSubtitleFileEnabled() const { DARABONBA_PTR_GET_DEFAULT(subtitleFileEnabled_, false) };
          inline VideoOutput& setSubtitleFileEnabled(bool subtitleFileEnabled) { DARABONBA_PTR_SET_VALUE(subtitleFileEnabled_, subtitleFileEnabled) };


          // subtitlePosition Field Functions 
          bool hasSubtitlePosition() const { return this->subtitlePosition_ != nullptr;};
          void deleteSubtitlePosition() { this->subtitlePosition_ = nullptr;};
          inline string getSubtitlePosition() const { DARABONBA_PTR_GET_DEFAULT(subtitlePosition_, "") };
          inline VideoOutput& setSubtitlePosition(string subtitlePosition) { DARABONBA_PTR_SET_VALUE(subtitlePosition_, subtitlePosition) };


        protected:
          // The number of custom subtitle cues. This parameter is returned only when custom subtitles are enabled.
          shared_ptr<int32_t> customSubtitleCueCount_ {};
          // Specifies whether custom subtitles are used.
          shared_ptr<bool> customSubtitleEnabled_ {};
          // Specifies whether to generate dubbing in the target language.
          shared_ptr<bool> dubbingEnabled_ {};
          // Specifies whether lip sync is enabled for the current task.
          shared_ptr<bool> lipSyncEnabled_ {};
          // Specifies whether to erase the original subtitles in the video.
          shared_ptr<bool> sourceSubtitleErased_ {};
          // Specifies whether to display only the translated text or bilingual subtitles.
          shared_ptr<string> subtitleContent_ {};
          // Specifies whether to display subtitles on the screen.
          shared_ptr<bool> subtitleEnabled_ {};
          // Specifies whether to deliver additional SRT and ASS subtitle files.
          shared_ptr<bool> subtitleFileEnabled_ {};
          // The position of the subtitles.
          shared_ptr<string> subtitlePosition_ {};
        };

        virtual bool empty() const override { return this->securityLevel_ == nullptr
        && this->sourceLanguage_ == nullptr && this->style_ == nullptr && this->targetLanguage_ == nullptr && this->template_ == nullptr && this->videoOutput_ == nullptr; };
        // securityLevel Field Functions 
        bool hasSecurityLevel() const { return this->securityLevel_ != nullptr;};
        void deleteSecurityLevel() { this->securityLevel_ = nullptr;};
        inline string getSecurityLevel() const { DARABONBA_PTR_GET_DEFAULT(securityLevel_, "") };
        inline Config& setSecurityLevel(string securityLevel) { DARABONBA_PTR_SET_VALUE(securityLevel_, securityLevel) };


        // sourceLanguage Field Functions 
        bool hasSourceLanguage() const { return this->sourceLanguage_ != nullptr;};
        void deleteSourceLanguage() { this->sourceLanguage_ = nullptr;};
        inline string getSourceLanguage() const { DARABONBA_PTR_GET_DEFAULT(sourceLanguage_, "") };
        inline Config& setSourceLanguage(string sourceLanguage) { DARABONBA_PTR_SET_VALUE(sourceLanguage_, sourceLanguage) };


        // style Field Functions 
        bool hasStyle() const { return this->style_ != nullptr;};
        void deleteStyle() { this->style_ = nullptr;};
        inline string getStyle() const { DARABONBA_PTR_GET_DEFAULT(style_, "") };
        inline Config& setStyle(string style) { DARABONBA_PTR_SET_VALUE(style_, style) };


        // targetLanguage Field Functions 
        bool hasTargetLanguage() const { return this->targetLanguage_ != nullptr;};
        void deleteTargetLanguage() { this->targetLanguage_ = nullptr;};
        inline string getTargetLanguage() const { DARABONBA_PTR_GET_DEFAULT(targetLanguage_, "") };
        inline Config& setTargetLanguage(string targetLanguage) { DARABONBA_PTR_SET_VALUE(targetLanguage_, targetLanguage) };


        // template Field Functions 
        bool hasTemplate() const { return this->template_ != nullptr;};
        void deleteTemplate() { this->template_ = nullptr;};
        inline string getTemplate() const { DARABONBA_PTR_GET_DEFAULT(template_, "") };
        inline Config& setTemplate(string _template) { DARABONBA_PTR_SET_VALUE(template_, _template) };


        // videoOutput Field Functions 
        bool hasVideoOutput() const { return this->videoOutput_ != nullptr;};
        void deleteVideoOutput() { this->videoOutput_ = nullptr;};
        inline const Config::VideoOutput & getVideoOutput() const { DARABONBA_PTR_GET_CONST(videoOutput_, Config::VideoOutput) };
        inline Config::VideoOutput getVideoOutput() { DARABONBA_PTR_GET(videoOutput_, Config::VideoOutput) };
        inline Config& setVideoOutput(const Config::VideoOutput & videoOutput) { DARABONBA_PTR_SET_VALUE(videoOutput_, videoOutput) };
        inline Config& setVideoOutput(Config::VideoOutput && videoOutput) { DARABONBA_PTR_SET_RVALUE(videoOutput_, videoOutput) };


      protected:
        // The confidentiality level. Valid values:
        // - public: Standard confidentiality.
        shared_ptr<string> securityLevel_ {};
        // The source language of the file.
        shared_ptr<string> sourceLanguage_ {};
        // The translation style. This parameter takes effect only when the translated file is a PPT file. Valid values:
        // - normal: Standard. The original information is fully preserved.
        // - minimal: Concise. The information is more concise and the layout is more visually appealing.
        shared_ptr<string> style_ {};
        // The target language.
        shared_ptr<string> targetLanguage_ {};
        // The translation template. Valid values:
        // - common: General.
        shared_ptr<string> template_ {};
        // The video subtitle and dubbing options. This parameter takes effect only for video tasks.
        shared_ptr<Config::VideoOutput> videoOutput_ {};
      };

      virtual bool empty() const override { return this->agentRequestId_ == nullptr
        && this->agentSessionId_ == nullptr && this->agentTraceId_ == nullptr && this->baseTaskId_ == nullptr && this->config_ == nullptr && this->costCredits_ == nullptr
        && this->costTime_ == nullptr && this->creditsDeducted_ == nullptr && this->errorMessage_ == nullptr && this->estimatedCostCredits_ == nullptr && this->estimatedTime_ == nullptr
        && this->extractedTerms_ == nullptr && this->failureCode_ == nullptr && this->fileFormat_ == nullptr && this->fileName_ == nullptr && this->finishedAt_ == nullptr
        && this->fonts_ == nullptr && this->fullPreviewAllowed_ == nullptr && this->orgId_ == nullptr && this->originalFileName_ == nullptr && this->pageCount_ == nullptr
        && this->progress_ == nullptr && this->status_ == nullptr && this->taskId_ == nullptr && this->taskType_ == nullptr && this->wordCount_ == nullptr
        && this->workSpaceId_ == nullptr; };
      // agentRequestId Field Functions 
      bool hasAgentRequestId() const { return this->agentRequestId_ != nullptr;};
      void deleteAgentRequestId() { this->agentRequestId_ = nullptr;};
      inline string getAgentRequestId() const { DARABONBA_PTR_GET_DEFAULT(agentRequestId_, "") };
      inline Data& setAgentRequestId(string agentRequestId) { DARABONBA_PTR_SET_VALUE(agentRequestId_, agentRequestId) };


      // agentSessionId Field Functions 
      bool hasAgentSessionId() const { return this->agentSessionId_ != nullptr;};
      void deleteAgentSessionId() { this->agentSessionId_ = nullptr;};
      inline string getAgentSessionId() const { DARABONBA_PTR_GET_DEFAULT(agentSessionId_, "") };
      inline Data& setAgentSessionId(string agentSessionId) { DARABONBA_PTR_SET_VALUE(agentSessionId_, agentSessionId) };


      // agentTraceId Field Functions 
      bool hasAgentTraceId() const { return this->agentTraceId_ != nullptr;};
      void deleteAgentTraceId() { this->agentTraceId_ = nullptr;};
      inline string getAgentTraceId() const { DARABONBA_PTR_GET_DEFAULT(agentTraceId_, "") };
      inline Data& setAgentTraceId(string agentTraceId) { DARABONBA_PTR_SET_VALUE(agentTraceId_, agentTraceId) };


      // baseTaskId Field Functions 
      bool hasBaseTaskId() const { return this->baseTaskId_ != nullptr;};
      void deleteBaseTaskId() { this->baseTaskId_ = nullptr;};
      inline string getBaseTaskId() const { DARABONBA_PTR_GET_DEFAULT(baseTaskId_, "") };
      inline Data& setBaseTaskId(string baseTaskId) { DARABONBA_PTR_SET_VALUE(baseTaskId_, baseTaskId) };


      // config Field Functions 
      bool hasConfig() const { return this->config_ != nullptr;};
      void deleteConfig() { this->config_ = nullptr;};
      inline const Data::Config & getConfig() const { DARABONBA_PTR_GET_CONST(config_, Data::Config) };
      inline Data::Config getConfig() { DARABONBA_PTR_GET(config_, Data::Config) };
      inline Data& setConfig(const Data::Config & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
      inline Data& setConfig(Data::Config && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


      // costCredits Field Functions 
      bool hasCostCredits() const { return this->costCredits_ != nullptr;};
      void deleteCostCredits() { this->costCredits_ = nullptr;};
      inline double getCostCredits() const { DARABONBA_PTR_GET_DEFAULT(costCredits_, 0.0) };
      inline Data& setCostCredits(double costCredits) { DARABONBA_PTR_SET_VALUE(costCredits_, costCredits) };


      // costTime Field Functions 
      bool hasCostTime() const { return this->costTime_ != nullptr;};
      void deleteCostTime() { this->costTime_ = nullptr;};
      inline int64_t getCostTime() const { DARABONBA_PTR_GET_DEFAULT(costTime_, 0L) };
      inline Data& setCostTime(int64_t costTime) { DARABONBA_PTR_SET_VALUE(costTime_, costTime) };


      // creditsDeducted Field Functions 
      bool hasCreditsDeducted() const { return this->creditsDeducted_ != nullptr;};
      void deleteCreditsDeducted() { this->creditsDeducted_ = nullptr;};
      inline bool getCreditsDeducted() const { DARABONBA_PTR_GET_DEFAULT(creditsDeducted_, false) };
      inline Data& setCreditsDeducted(bool creditsDeducted) { DARABONBA_PTR_SET_VALUE(creditsDeducted_, creditsDeducted) };


      // errorMessage Field Functions 
      bool hasErrorMessage() const { return this->errorMessage_ != nullptr;};
      void deleteErrorMessage() { this->errorMessage_ = nullptr;};
      inline string getErrorMessage() const { DARABONBA_PTR_GET_DEFAULT(errorMessage_, "") };
      inline Data& setErrorMessage(string errorMessage) { DARABONBA_PTR_SET_VALUE(errorMessage_, errorMessage) };


      // estimatedCostCredits Field Functions 
      bool hasEstimatedCostCredits() const { return this->estimatedCostCredits_ != nullptr;};
      void deleteEstimatedCostCredits() { this->estimatedCostCredits_ = nullptr;};
      inline double getEstimatedCostCredits() const { DARABONBA_PTR_GET_DEFAULT(estimatedCostCredits_, 0.0) };
      inline Data& setEstimatedCostCredits(double estimatedCostCredits) { DARABONBA_PTR_SET_VALUE(estimatedCostCredits_, estimatedCostCredits) };


      // estimatedTime Field Functions 
      bool hasEstimatedTime() const { return this->estimatedTime_ != nullptr;};
      void deleteEstimatedTime() { this->estimatedTime_ = nullptr;};
      inline int64_t getEstimatedTime() const { DARABONBA_PTR_GET_DEFAULT(estimatedTime_, 0L) };
      inline Data& setEstimatedTime(int64_t estimatedTime) { DARABONBA_PTR_SET_VALUE(estimatedTime_, estimatedTime) };


      // extractedTerms Field Functions 
      bool hasExtractedTerms() const { return this->extractedTerms_ != nullptr;};
      void deleteExtractedTerms() { this->extractedTerms_ = nullptr;};
      inline const vector<Data::ExtractedTerms> & getExtractedTerms() const { DARABONBA_PTR_GET_CONST(extractedTerms_, vector<Data::ExtractedTerms>) };
      inline vector<Data::ExtractedTerms> getExtractedTerms() { DARABONBA_PTR_GET(extractedTerms_, vector<Data::ExtractedTerms>) };
      inline Data& setExtractedTerms(const vector<Data::ExtractedTerms> & extractedTerms) { DARABONBA_PTR_SET_VALUE(extractedTerms_, extractedTerms) };
      inline Data& setExtractedTerms(vector<Data::ExtractedTerms> && extractedTerms) { DARABONBA_PTR_SET_RVALUE(extractedTerms_, extractedTerms) };


      // failureCode Field Functions 
      bool hasFailureCode() const { return this->failureCode_ != nullptr;};
      void deleteFailureCode() { this->failureCode_ = nullptr;};
      inline string getFailureCode() const { DARABONBA_PTR_GET_DEFAULT(failureCode_, "") };
      inline Data& setFailureCode(string failureCode) { DARABONBA_PTR_SET_VALUE(failureCode_, failureCode) };


      // fileFormat Field Functions 
      bool hasFileFormat() const { return this->fileFormat_ != nullptr;};
      void deleteFileFormat() { this->fileFormat_ = nullptr;};
      inline string getFileFormat() const { DARABONBA_PTR_GET_DEFAULT(fileFormat_, "") };
      inline Data& setFileFormat(string fileFormat) { DARABONBA_PTR_SET_VALUE(fileFormat_, fileFormat) };


      // fileName Field Functions 
      bool hasFileName() const { return this->fileName_ != nullptr;};
      void deleteFileName() { this->fileName_ = nullptr;};
      inline string getFileName() const { DARABONBA_PTR_GET_DEFAULT(fileName_, "") };
      inline Data& setFileName(string fileName) { DARABONBA_PTR_SET_VALUE(fileName_, fileName) };


      // finishedAt Field Functions 
      bool hasFinishedAt() const { return this->finishedAt_ != nullptr;};
      void deleteFinishedAt() { this->finishedAt_ = nullptr;};
      inline string getFinishedAt() const { DARABONBA_PTR_GET_DEFAULT(finishedAt_, "") };
      inline Data& setFinishedAt(string finishedAt) { DARABONBA_PTR_SET_VALUE(finishedAt_, finishedAt) };


      // fonts Field Functions 
      bool hasFonts() const { return this->fonts_ != nullptr;};
      void deleteFonts() { this->fonts_ = nullptr;};
      inline const map<string, vector<string>> & getFonts() const { DARABONBA_PTR_GET_CONST(fonts_, map<string, vector<string>>) };
      inline map<string, vector<string>> getFonts() { DARABONBA_PTR_GET(fonts_, map<string, vector<string>>) };
      inline Data& setFonts(const map<string, vector<string>> & fonts) { DARABONBA_PTR_SET_VALUE(fonts_, fonts) };
      inline Data& setFonts(map<string, vector<string>> && fonts) { DARABONBA_PTR_SET_RVALUE(fonts_, fonts) };


      // fullPreviewAllowed Field Functions 
      bool hasFullPreviewAllowed() const { return this->fullPreviewAllowed_ != nullptr;};
      void deleteFullPreviewAllowed() { this->fullPreviewAllowed_ = nullptr;};
      inline bool getFullPreviewAllowed() const { DARABONBA_PTR_GET_DEFAULT(fullPreviewAllowed_, false) };
      inline Data& setFullPreviewAllowed(bool fullPreviewAllowed) { DARABONBA_PTR_SET_VALUE(fullPreviewAllowed_, fullPreviewAllowed) };


      // orgId Field Functions 
      bool hasOrgId() const { return this->orgId_ != nullptr;};
      void deleteOrgId() { this->orgId_ = nullptr;};
      inline string getOrgId() const { DARABONBA_PTR_GET_DEFAULT(orgId_, "") };
      inline Data& setOrgId(string orgId) { DARABONBA_PTR_SET_VALUE(orgId_, orgId) };


      // originalFileName Field Functions 
      bool hasOriginalFileName() const { return this->originalFileName_ != nullptr;};
      void deleteOriginalFileName() { this->originalFileName_ = nullptr;};
      inline string getOriginalFileName() const { DARABONBA_PTR_GET_DEFAULT(originalFileName_, "") };
      inline Data& setOriginalFileName(string originalFileName) { DARABONBA_PTR_SET_VALUE(originalFileName_, originalFileName) };


      // pageCount Field Functions 
      bool hasPageCount() const { return this->pageCount_ != nullptr;};
      void deletePageCount() { this->pageCount_ = nullptr;};
      inline int64_t getPageCount() const { DARABONBA_PTR_GET_DEFAULT(pageCount_, 0L) };
      inline Data& setPageCount(int64_t pageCount) { DARABONBA_PTR_SET_VALUE(pageCount_, pageCount) };


      // progress Field Functions 
      bool hasProgress() const { return this->progress_ != nullptr;};
      void deleteProgress() { this->progress_ = nullptr;};
      inline int32_t getProgress() const { DARABONBA_PTR_GET_DEFAULT(progress_, 0) };
      inline Data& setProgress(int32_t progress) { DARABONBA_PTR_SET_VALUE(progress_, progress) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // taskId Field Functions 
      bool hasTaskId() const { return this->taskId_ != nullptr;};
      void deleteTaskId() { this->taskId_ = nullptr;};
      inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
      inline Data& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


      // taskType Field Functions 
      bool hasTaskType() const { return this->taskType_ != nullptr;};
      void deleteTaskType() { this->taskType_ = nullptr;};
      inline string getTaskType() const { DARABONBA_PTR_GET_DEFAULT(taskType_, "") };
      inline Data& setTaskType(string taskType) { DARABONBA_PTR_SET_VALUE(taskType_, taskType) };


      // wordCount Field Functions 
      bool hasWordCount() const { return this->wordCount_ != nullptr;};
      void deleteWordCount() { this->wordCount_ = nullptr;};
      inline int64_t getWordCount() const { DARABONBA_PTR_GET_DEFAULT(wordCount_, 0L) };
      inline Data& setWordCount(int64_t wordCount) { DARABONBA_PTR_SET_VALUE(wordCount_, wordCount) };


      // workSpaceId Field Functions 
      bool hasWorkSpaceId() const { return this->workSpaceId_ != nullptr;};
      void deleteWorkSpaceId() { this->workSpaceId_ = nullptr;};
      inline string getWorkSpaceId() const { DARABONBA_PTR_GET_DEFAULT(workSpaceId_, "") };
      inline Data& setWorkSpaceId(string workSpaceId) { DARABONBA_PTR_SET_VALUE(workSpaceId_, workSpaceId) };


    protected:
      // The request ID of the agent platform for document body translation. This value is empty if not obtained. It is different from the RequestId of the current query.
      shared_ptr<string> agentRequestId_ {};
      // The session ID of the agent used for document body translation. This value is empty if not obtained.
      shared_ptr<string> agentSessionId_ {};
      // The trace ID of the agent platform for document body translation. This value is empty if not obtained.
      shared_ptr<string> agentTraceId_ {};
      // The ID of the previously submitted translation task. This parameter is passed when a translation task is resubmitted.
      shared_ptr<string> baseTaskId_ {};
      // The translation configuration.
      shared_ptr<Data::Config> config_ {};
      // The number of credits consumed by the current task.
      shared_ptr<double> costCredits_ {};
      // The time consumed in milliseconds.
      shared_ptr<int64_t> costTime_ {};
      // Specifies whether the credits for the task have been confirmed and deducted.
      shared_ptr<bool> creditsDeducted_ {};
      // The error message when the task fails.
      shared_ptr<string> errorMessage_ {};
      // The estimated number of credits to be consumed.
      shared_ptr<double> estimatedCostCredits_ {};
      // The estimated translation time in **seconds**.
      shared_ptr<int64_t> estimatedTime_ {};
      // The terms used in the current task.
      shared_ptr<vector<Data::ExtractedTerms>> extractedTerms_ {};
      // The failure code. This parameter has a value only when the task is blocked due to no human voice detected. The value is VIDEO_NO_SPEECH.
      shared_ptr<string> failureCode_ {};
      // The parsed file format.
      shared_ptr<string> fileFormat_ {};
      // The file name.
      shared_ptr<string> fileName_ {};
      // The task completion time. The value is a 13-digit timestamp.
      shared_ptr<string> finishedAt_ {};
      // The languages that support font modification and their corresponding font lists. The key of the map indicates the language. Currently supported languages include English, French, Indonesian, and Japanese.
      shared_ptr<map<string, vector<string>>> fonts_ {};
      // Specifies whether a full preview of the translated text is allowed. In scenarios such as free retranslation, a full preview is allowed even if no fees have been deducted.
      shared_ptr<bool> fullPreviewAllowed_ {};
      // The ID of the organization.
      shared_ptr<string> orgId_ {};
      // The source file URL.
      shared_ptr<string> originalFileName_ {};
      // The page count of the uploaded file.
      shared_ptr<int64_t> pageCount_ {};
      // The progress percentage.
      shared_ptr<int32_t> progress_ {};
      // The task status.
      shared_ptr<string> status_ {};
      // The ID of the translation task.
      shared_ptr<string> taskId_ {};
      // The task type. Valid values:
      // - DOCUMENT: Document.
      shared_ptr<string> taskType_ {};
      // The word count of the uploaded document.
      shared_ptr<int64_t> wordCount_ {};
      // The ID of the workspace.
      shared_ptr<string> workSpaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetTranslationTaskResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetTranslationTaskResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetTranslationTaskResponseBody::Data) };
    inline GetTranslationTaskResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetTranslationTaskResponseBody::Data) };
    inline GetTranslationTaskResponseBody& setData(const GetTranslationTaskResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetTranslationTaskResponseBody& setData(GetTranslationTaskResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetTranslationTaskResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetTranslationTaskResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetTranslationTaskResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The response code.
    shared_ptr<string> code_ {};
    // The business data.
    shared_ptr<GetTranslationTaskResponseBody::Data> data_ {};
    // The response message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request is successful.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RealTranslationAgent20260622
#endif
