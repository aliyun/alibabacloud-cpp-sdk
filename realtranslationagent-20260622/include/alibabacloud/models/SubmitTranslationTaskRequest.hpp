// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SUBMITTRANSLATIONTASKREQUEST_HPP_
#define ALIBABACLOUD_MODELS_SUBMITTRANSLATIONTASKREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace RealTranslationAgent20260622
{
namespace Models
{
  class SubmitTranslationTaskRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const SubmitTranslationTaskRequest& obj) { 
      DARABONBA_PTR_TO_JSON(APIKey, APIKey_);
      DARABONBA_PTR_TO_JSON(BaseTaskId, baseTaskId_);
      DARABONBA_PTR_TO_JSON(Config, config_);
      DARABONBA_PTR_TO_JSON(CustomTerms, customTerms_);
      DARABONBA_PTR_TO_JSON(TaskId, taskId_);
      DARABONBA_PTR_TO_JSON(UseNewCommercialFlow, useNewCommercialFlow_);
    };
    friend void from_json(const Darabonba::Json& j, SubmitTranslationTaskRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(APIKey, APIKey_);
      DARABONBA_PTR_FROM_JSON(BaseTaskId, baseTaskId_);
      DARABONBA_PTR_FROM_JSON(Config, config_);
      DARABONBA_PTR_FROM_JSON(CustomTerms, customTerms_);
      DARABONBA_PTR_FROM_JSON(TaskId, taskId_);
      DARABONBA_PTR_FROM_JSON(UseNewCommercialFlow, useNewCommercialFlow_);
    };
    SubmitTranslationTaskRequest() = default ;
    SubmitTranslationTaskRequest(const SubmitTranslationTaskRequest &) = default ;
    SubmitTranslationTaskRequest(SubmitTranslationTaskRequest &&) = default ;
    SubmitTranslationTaskRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~SubmitTranslationTaskRequest() = default ;
    SubmitTranslationTaskRequest& operator=(const SubmitTranslationTaskRequest &) = default ;
    SubmitTranslationTaskRequest& operator=(SubmitTranslationTaskRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class CustomTerms : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CustomTerms& obj) { 
        DARABONBA_PTR_TO_JSON(SourceTerm, sourceTerm_);
        DARABONBA_PTR_TO_JSON(TargetTerm, targetTerm_);
      };
      friend void from_json(const Darabonba::Json& j, CustomTerms& obj) { 
        DARABONBA_PTR_FROM_JSON(SourceTerm, sourceTerm_);
        DARABONBA_PTR_FROM_JSON(TargetTerm, targetTerm_);
      };
      CustomTerms() = default ;
      CustomTerms(const CustomTerms &) = default ;
      CustomTerms(CustomTerms &&) = default ;
      CustomTerms(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CustomTerms() = default ;
      CustomTerms& operator=(const CustomTerms &) = default ;
      CustomTerms& operator=(CustomTerms &&) = default ;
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
      inline CustomTerms& setSourceTerm(string sourceTerm) { DARABONBA_PTR_SET_VALUE(sourceTerm_, sourceTerm) };


      // targetTerm Field Functions 
      bool hasTargetTerm() const { return this->targetTerm_ != nullptr;};
      void deleteTargetTerm() { this->targetTerm_ = nullptr;};
      inline string getTargetTerm() const { DARABONBA_PTR_GET_DEFAULT(targetTerm_, "") };
      inline CustomTerms& setTargetTerm(string targetTerm) { DARABONBA_PTR_SET_VALUE(targetTerm_, targetTerm) };


    protected:
      // The source term.
      shared_ptr<string> sourceTerm_ {};
      // The target term.
      shared_ptr<string> targetTerm_ {};
    };

    class Config : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Config& obj) { 
        DARABONBA_PTR_TO_JSON(Agent, agent_);
        DARABONBA_PTR_TO_JSON(AgentId, agentId_);
        DARABONBA_PTR_TO_JSON(Font, font_);
        DARABONBA_PTR_TO_JSON(SourceLanguage, sourceLanguage_);
        DARABONBA_PTR_TO_JSON(Style, style_);
        DARABONBA_PTR_TO_JSON(TargetLanguage, targetLanguage_);
        DARABONBA_PTR_TO_JSON(VideoOutput, videoOutput_);
      };
      friend void from_json(const Darabonba::Json& j, Config& obj) { 
        DARABONBA_PTR_FROM_JSON(Agent, agent_);
        DARABONBA_PTR_FROM_JSON(AgentId, agentId_);
        DARABONBA_PTR_FROM_JSON(Font, font_);
        DARABONBA_PTR_FROM_JSON(SourceLanguage, sourceLanguage_);
        DARABONBA_PTR_FROM_JSON(Style, style_);
        DARABONBA_PTR_FROM_JSON(TargetLanguage, targetLanguage_);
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
        virtual bool empty() const override { return this->customSubtitleEnabled_ == nullptr
        && this->dubbingEnabled_ == nullptr && this->lipSyncEnabled_ == nullptr && this->sourceSubtitleErased_ == nullptr && this->subtitleContent_ == nullptr && this->subtitleEnabled_ == nullptr
        && this->subtitleFileEnabled_ == nullptr && this->subtitlePosition_ == nullptr; };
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
        // Specifies whether to use custom subtitles.
        shared_ptr<bool> customSubtitleEnabled_ {};
        // Specifies whether to generate dubbing for the translated text.
        shared_ptr<bool> dubbingEnabled_ {};
        // Specifies whether to enable lip sync.
        shared_ptr<bool> lipSyncEnabled_ {};
        // Specifies whether to erase the subtitles in the original video.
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

      virtual bool empty() const override { return this->agent_ == nullptr
        && this->agentId_ == nullptr && this->font_ == nullptr && this->sourceLanguage_ == nullptr && this->style_ == nullptr && this->targetLanguage_ == nullptr
        && this->videoOutput_ == nullptr; };
      // agent Field Functions 
      bool hasAgent() const { return this->agent_ != nullptr;};
      void deleteAgent() { this->agent_ = nullptr;};
      inline string getAgent() const { DARABONBA_PTR_GET_DEFAULT(agent_, "") };
      inline Config& setAgent(string agent) { DARABONBA_PTR_SET_VALUE(agent_, agent) };


      // agentId Field Functions 
      bool hasAgentId() const { return this->agentId_ != nullptr;};
      void deleteAgentId() { this->agentId_ = nullptr;};
      inline string getAgentId() const { DARABONBA_PTR_GET_DEFAULT(agentId_, "") };
      inline Config& setAgentId(string agentId) { DARABONBA_PTR_SET_VALUE(agentId_, agentId) };


      // font Field Functions 
      bool hasFont() const { return this->font_ != nullptr;};
      void deleteFont() { this->font_ = nullptr;};
      inline string getFont() const { DARABONBA_PTR_GET_DEFAULT(font_, "") };
      inline Config& setFont(string font) { DARABONBA_PTR_SET_VALUE(font_, font) };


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


      // videoOutput Field Functions 
      bool hasVideoOutput() const { return this->videoOutput_ != nullptr;};
      void deleteVideoOutput() { this->videoOutput_ = nullptr;};
      inline const Config::VideoOutput & getVideoOutput() const { DARABONBA_PTR_GET_CONST(videoOutput_, Config::VideoOutput) };
      inline Config::VideoOutput getVideoOutput() { DARABONBA_PTR_GET(videoOutput_, Config::VideoOutput) };
      inline Config& setVideoOutput(const Config::VideoOutput & videoOutput) { DARABONBA_PTR_SET_VALUE(videoOutput_, videoOutput) };
      inline Config& setVideoOutput(Config::VideoOutput && videoOutput) { DARABONBA_PTR_SET_RVALUE(videoOutput_, videoOutput) };


    protected:
      // The agent ID explicitly passed to the Agent Console platform.
      shared_ptr<string> agent_ {};
      // The agent ID explicitly passed to the Agent Console platform.
      shared_ptr<string> agentId_ {};
      // The font.
      // - For a new task, obtain the font from the UploadTranslationFile operation.
      // - For a historical task that is resubmitted for translation, obtain the font from the GetTranslationTask operation.
      shared_ptr<string> font_ {};
      // The source language of the file.
      // 
      // This parameter is required.
      shared_ptr<string> sourceLanguage_ {};
      // The translation style. This parameter takes effect only when the file to be translated is a PPT file.
      shared_ptr<string> style_ {};
      // The target language.
      // 
      // This parameter is required.
      shared_ptr<string> targetLanguage_ {};
      // The video subtitle and dubbing options. This parameter takes effect only for video tasks.
      shared_ptr<Config::VideoOutput> videoOutput_ {};
    };

    virtual bool empty() const override { return this->APIKey_ == nullptr
        && this->baseTaskId_ == nullptr && this->config_ == nullptr && this->customTerms_ == nullptr && this->taskId_ == nullptr && this->useNewCommercialFlow_ == nullptr; };
    // APIKey Field Functions 
    bool hasAPIKey() const { return this->APIKey_ != nullptr;};
    void deleteAPIKey() { this->APIKey_ = nullptr;};
    inline string getAPIKey() const { DARABONBA_PTR_GET_DEFAULT(APIKey_, "") };
    inline SubmitTranslationTaskRequest& setAPIKey(string APIKey) { DARABONBA_PTR_SET_VALUE(APIKey_, APIKey) };


    // baseTaskId Field Functions 
    bool hasBaseTaskId() const { return this->baseTaskId_ != nullptr;};
    void deleteBaseTaskId() { this->baseTaskId_ = nullptr;};
    inline string getBaseTaskId() const { DARABONBA_PTR_GET_DEFAULT(baseTaskId_, "") };
    inline SubmitTranslationTaskRequest& setBaseTaskId(string baseTaskId) { DARABONBA_PTR_SET_VALUE(baseTaskId_, baseTaskId) };


    // config Field Functions 
    bool hasConfig() const { return this->config_ != nullptr;};
    void deleteConfig() { this->config_ = nullptr;};
    inline const SubmitTranslationTaskRequest::Config & getConfig() const { DARABONBA_PTR_GET_CONST(config_, SubmitTranslationTaskRequest::Config) };
    inline SubmitTranslationTaskRequest::Config getConfig() { DARABONBA_PTR_GET(config_, SubmitTranslationTaskRequest::Config) };
    inline SubmitTranslationTaskRequest& setConfig(const SubmitTranslationTaskRequest::Config & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
    inline SubmitTranslationTaskRequest& setConfig(SubmitTranslationTaskRequest::Config && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


    // customTerms Field Functions 
    bool hasCustomTerms() const { return this->customTerms_ != nullptr;};
    void deleteCustomTerms() { this->customTerms_ = nullptr;};
    inline const vector<SubmitTranslationTaskRequest::CustomTerms> & getCustomTerms() const { DARABONBA_PTR_GET_CONST(customTerms_, vector<SubmitTranslationTaskRequest::CustomTerms>) };
    inline vector<SubmitTranslationTaskRequest::CustomTerms> getCustomTerms() { DARABONBA_PTR_GET(customTerms_, vector<SubmitTranslationTaskRequest::CustomTerms>) };
    inline SubmitTranslationTaskRequest& setCustomTerms(const vector<SubmitTranslationTaskRequest::CustomTerms> & customTerms) { DARABONBA_PTR_SET_VALUE(customTerms_, customTerms) };
    inline SubmitTranslationTaskRequest& setCustomTerms(vector<SubmitTranslationTaskRequest::CustomTerms> && customTerms) { DARABONBA_PTR_SET_RVALUE(customTerms_, customTerms) };


    // taskId Field Functions 
    bool hasTaskId() const { return this->taskId_ != nullptr;};
    void deleteTaskId() { this->taskId_ = nullptr;};
    inline string getTaskId() const { DARABONBA_PTR_GET_DEFAULT(taskId_, "") };
    inline SubmitTranslationTaskRequest& setTaskId(string taskId) { DARABONBA_PTR_SET_VALUE(taskId_, taskId) };


    // useNewCommercialFlow Field Functions 
    bool hasUseNewCommercialFlow() const { return this->useNewCommercialFlow_ != nullptr;};
    void deleteUseNewCommercialFlow() { this->useNewCommercialFlow_ = nullptr;};
    inline bool getUseNewCommercialFlow() const { DARABONBA_PTR_GET_DEFAULT(useNewCommercialFlow_, false) };
    inline SubmitTranslationTaskRequest& setUseNewCommercialFlow(bool useNewCommercialFlow) { DARABONBA_PTR_SET_VALUE(useNewCommercialFlow_, useNewCommercialFlow) };


  protected:
    // The API key that represents the identity of member accounts. You can obtain the API key from the Machine Translation console.
    shared_ptr<string> APIKey_ {};
    // The ID of a previously submitted translation task. Pass this parameter when you resubmit a translation task.
    // - You must specify either this parameter or TaskId.
    shared_ptr<string> baseTaskId_ {};
    // The translation configuration.
    // 
    // This parameter is required.
    shared_ptr<SubmitTranslationTaskRequest::Config> config_ {};
    // The custom terms.
    // >Notice: Custom terms are for reference only. The actual translation results may vary. The final output shall prevail.</notice>
    shared_ptr<vector<SubmitTranslationTaskRequest::CustomTerms>> customTerms_ {};
    // The translation task ID.
    // - The task ID obtained from the UploadTranslationFile operation.
    // - You must specify either this parameter or BaseTaskId.
    shared_ptr<string> taskId_ {};
    // Specifies whether to use the new commercial billing. If you set this parameter to true, members without bound seats are allowed to submit translations, and billing occurs when the download link for the translated text is obtained for the first time. If you set this parameter to false or do not pass this parameter, the legacy billing method is used.
    shared_ptr<bool> useNewCommercialFlow_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace RealTranslationAgent20260622
#endif
