// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_TEXTTRANSLATEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_TEXTTRANSLATEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AnyTrans20250707
{
namespace Models
{
  class TextTranslateRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const TextTranslateRequest& obj) { 
      DARABONBA_PTR_TO_JSON(ext, ext_);
      DARABONBA_PTR_TO_JSON(format, format_);
      DARABONBA_PTR_TO_JSON(scene, scene_);
      DARABONBA_PTR_TO_JSON(sourceLanguage, sourceLanguage_);
      DARABONBA_PTR_TO_JSON(targetLanguage, targetLanguage_);
      DARABONBA_PTR_TO_JSON(text, text_);
      DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, TextTranslateRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(ext, ext_);
      DARABONBA_PTR_FROM_JSON(format, format_);
      DARABONBA_PTR_FROM_JSON(scene, scene_);
      DARABONBA_PTR_FROM_JSON(sourceLanguage, sourceLanguage_);
      DARABONBA_PTR_FROM_JSON(targetLanguage, targetLanguage_);
      DARABONBA_PTR_FROM_JSON(text, text_);
      DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
    };
    TextTranslateRequest() = default ;
    TextTranslateRequest(const TextTranslateRequest &) = default ;
    TextTranslateRequest(TextTranslateRequest &&) = default ;
    TextTranslateRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~TextTranslateRequest() = default ;
    TextTranslateRequest& operator=(const TextTranslateRequest &) = default ;
    TextTranslateRequest& operator=(TextTranslateRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Ext : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Ext& obj) { 
        DARABONBA_PTR_TO_JSON(agent, agent_);
        DARABONBA_PTR_TO_JSON(config, config_);
        DARABONBA_PTR_TO_JSON(domainHint, domainHint_);
        DARABONBA_PTR_TO_JSON(examples, examples_);
        DARABONBA_PTR_TO_JSON(langDetect, langDetect_);
        DARABONBA_ANY_TO_JSON(paramMap, paramMap_);
        DARABONBA_PTR_TO_JSON(prefix, prefix_);
        DARABONBA_PTR_TO_JSON(sensitives, sensitives_);
        DARABONBA_PTR_TO_JSON(terminologies, terminologies_);
        DARABONBA_PTR_TO_JSON(textTransform, textTransform_);
      };
      friend void from_json(const Darabonba::Json& j, Ext& obj) { 
        DARABONBA_PTR_FROM_JSON(agent, agent_);
        DARABONBA_PTR_FROM_JSON(config, config_);
        DARABONBA_PTR_FROM_JSON(domainHint, domainHint_);
        DARABONBA_PTR_FROM_JSON(examples, examples_);
        DARABONBA_PTR_FROM_JSON(langDetect, langDetect_);
        DARABONBA_ANY_FROM_JSON(paramMap, paramMap_);
        DARABONBA_PTR_FROM_JSON(prefix, prefix_);
        DARABONBA_PTR_FROM_JSON(sensitives, sensitives_);
        DARABONBA_PTR_FROM_JSON(terminologies, terminologies_);
        DARABONBA_PTR_FROM_JSON(textTransform, textTransform_);
      };
      Ext() = default ;
      Ext(const Ext &) = default ;
      Ext(Ext &&) = default ;
      Ext(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Ext() = default ;
      Ext& operator=(const Ext &) = default ;
      Ext& operator=(Ext &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class TextTransform : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const TextTransform& obj) { 
          DARABONBA_PTR_TO_JSON(toLower, toLower_);
          DARABONBA_PTR_TO_JSON(toTitle, toTitle_);
          DARABONBA_PTR_TO_JSON(toUpper, toUpper_);
        };
        friend void from_json(const Darabonba::Json& j, TextTransform& obj) { 
          DARABONBA_PTR_FROM_JSON(toLower, toLower_);
          DARABONBA_PTR_FROM_JSON(toTitle, toTitle_);
          DARABONBA_PTR_FROM_JSON(toUpper, toUpper_);
        };
        TextTransform() = default ;
        TextTransform(const TextTransform &) = default ;
        TextTransform(TextTransform &&) = default ;
        TextTransform(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~TextTransform() = default ;
        TextTransform& operator=(const TextTransform &) = default ;
        TextTransform& operator=(TextTransform &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->toLower_ == nullptr
        && this->toTitle_ == nullptr && this->toUpper_ == nullptr; };
        // toLower Field Functions 
        bool hasToLower() const { return this->toLower_ != nullptr;};
        void deleteToLower() { this->toLower_ = nullptr;};
        inline bool getToLower() const { DARABONBA_PTR_GET_DEFAULT(toLower_, false) };
        inline TextTransform& setToLower(bool toLower) { DARABONBA_PTR_SET_VALUE(toLower_, toLower) };


        // toTitle Field Functions 
        bool hasToTitle() const { return this->toTitle_ != nullptr;};
        void deleteToTitle() { this->toTitle_ = nullptr;};
        inline bool getToTitle() const { DARABONBA_PTR_GET_DEFAULT(toTitle_, false) };
        inline TextTransform& setToTitle(bool toTitle) { DARABONBA_PTR_SET_VALUE(toTitle_, toTitle) };


        // toUpper Field Functions 
        bool hasToUpper() const { return this->toUpper_ != nullptr;};
        void deleteToUpper() { this->toUpper_ = nullptr;};
        inline bool getToUpper() const { DARABONBA_PTR_GET_DEFAULT(toUpper_, false) };
        inline TextTransform& setToUpper(bool toUpper) { DARABONBA_PTR_SET_VALUE(toUpper_, toUpper) };


      protected:
        // Specifies whether to convert the text to lowercase.
        shared_ptr<bool> toLower_ {};
        // Specifies whether to capitalize the first letter of each word.
        shared_ptr<bool> toTitle_ {};
        // Specifies whether to convert the text to uppercase.
        shared_ptr<bool> toUpper_ {};
      };

      class Terminologies : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Terminologies& obj) { 
          DARABONBA_PTR_TO_JSON(src, src_);
          DARABONBA_PTR_TO_JSON(tgt, tgt_);
        };
        friend void from_json(const Darabonba::Json& j, Terminologies& obj) { 
          DARABONBA_PTR_FROM_JSON(src, src_);
          DARABONBA_PTR_FROM_JSON(tgt, tgt_);
        };
        Terminologies() = default ;
        Terminologies(const Terminologies &) = default ;
        Terminologies(Terminologies &&) = default ;
        Terminologies(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Terminologies() = default ;
        Terminologies& operator=(const Terminologies &) = default ;
        Terminologies& operator=(Terminologies &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->src_ == nullptr
        && this->tgt_ == nullptr; };
        // src Field Functions 
        bool hasSrc() const { return this->src_ != nullptr;};
        void deleteSrc() { this->src_ = nullptr;};
        inline string getSrc() const { DARABONBA_PTR_GET_DEFAULT(src_, "") };
        inline Terminologies& setSrc(string src) { DARABONBA_PTR_SET_VALUE(src_, src) };


        // tgt Field Functions 
        bool hasTgt() const { return this->tgt_ != nullptr;};
        void deleteTgt() { this->tgt_ = nullptr;};
        inline string getTgt() const { DARABONBA_PTR_GET_DEFAULT(tgt_, "") };
        inline Terminologies& setTgt(string tgt) { DARABONBA_PTR_SET_VALUE(tgt_, tgt) };


      protected:
        // The source text.
        shared_ptr<string> src_ {};
        // The target text.
        shared_ptr<string> tgt_ {};
      };

      class Examples : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Examples& obj) { 
          DARABONBA_PTR_TO_JSON(src, src_);
          DARABONBA_PTR_TO_JSON(tgt, tgt_);
        };
        friend void from_json(const Darabonba::Json& j, Examples& obj) { 
          DARABONBA_PTR_FROM_JSON(src, src_);
          DARABONBA_PTR_FROM_JSON(tgt, tgt_);
        };
        Examples() = default ;
        Examples(const Examples &) = default ;
        Examples(Examples &&) = default ;
        Examples(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Examples() = default ;
        Examples& operator=(const Examples &) = default ;
        Examples& operator=(Examples &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->src_ == nullptr
        && this->tgt_ == nullptr; };
        // src Field Functions 
        bool hasSrc() const { return this->src_ != nullptr;};
        void deleteSrc() { this->src_ = nullptr;};
        inline string getSrc() const { DARABONBA_PTR_GET_DEFAULT(src_, "") };
        inline Examples& setSrc(string src) { DARABONBA_PTR_SET_VALUE(src_, src) };


        // tgt Field Functions 
        bool hasTgt() const { return this->tgt_ != nullptr;};
        void deleteTgt() { this->tgt_ = nullptr;};
        inline string getTgt() const { DARABONBA_PTR_GET_DEFAULT(tgt_, "") };
        inline Examples& setTgt(string tgt) { DARABONBA_PTR_SET_VALUE(tgt_, tgt) };


      protected:
        // The source text.
        shared_ptr<string> src_ {};
        // The target text.
        shared_ptr<string> tgt_ {};
      };

      class Config : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Config& obj) { 
          DARABONBA_PTR_TO_JSON(skipCsiCheck, skipCsiCheck_);
        };
        friend void from_json(const Darabonba::Json& j, Config& obj) { 
          DARABONBA_PTR_FROM_JSON(skipCsiCheck, skipCsiCheck_);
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
        virtual bool empty() const override { return this->skipCsiCheck_ == nullptr; };
        // skipCsiCheck Field Functions 
        bool hasSkipCsiCheck() const { return this->skipCsiCheck_ != nullptr;};
        void deleteSkipCsiCheck() { this->skipCsiCheck_ = nullptr;};
        inline bool getSkipCsiCheck() const { DARABONBA_PTR_GET_DEFAULT(skipCsiCheck_, false) };
        inline Config& setSkipCsiCheck(bool skipCsiCheck) { DARABONBA_PTR_SET_VALUE(skipCsiCheck_, skipCsiCheck) };


      protected:
        // Specifies whether to skip the content moderation check. To skip the check, you must complete the process of disabling content moderation before you call the operation.
        shared_ptr<bool> skipCsiCheck_ {};
      };

      virtual bool empty() const override { return this->agent_ == nullptr
        && this->config_ == nullptr && this->domainHint_ == nullptr && this->examples_ == nullptr && this->langDetect_ == nullptr && this->paramMap_ == nullptr
        && this->prefix_ == nullptr && this->sensitives_ == nullptr && this->terminologies_ == nullptr && this->textTransform_ == nullptr; };
      // agent Field Functions 
      bool hasAgent() const { return this->agent_ != nullptr;};
      void deleteAgent() { this->agent_ = nullptr;};
      inline string getAgent() const { DARABONBA_PTR_GET_DEFAULT(agent_, "") };
      inline Ext& setAgent(string agent) { DARABONBA_PTR_SET_VALUE(agent_, agent) };


      // config Field Functions 
      bool hasConfig() const { return this->config_ != nullptr;};
      void deleteConfig() { this->config_ = nullptr;};
      inline const Ext::Config & getConfig() const { DARABONBA_PTR_GET_CONST(config_, Ext::Config) };
      inline Ext::Config getConfig() { DARABONBA_PTR_GET(config_, Ext::Config) };
      inline Ext& setConfig(const Ext::Config & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
      inline Ext& setConfig(Ext::Config && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


      // domainHint Field Functions 
      bool hasDomainHint() const { return this->domainHint_ != nullptr;};
      void deleteDomainHint() { this->domainHint_ = nullptr;};
      inline string getDomainHint() const { DARABONBA_PTR_GET_DEFAULT(domainHint_, "") };
      inline Ext& setDomainHint(string domainHint) { DARABONBA_PTR_SET_VALUE(domainHint_, domainHint) };


      // examples Field Functions 
      bool hasExamples() const { return this->examples_ != nullptr;};
      void deleteExamples() { this->examples_ = nullptr;};
      inline const vector<Ext::Examples> & getExamples() const { DARABONBA_PTR_GET_CONST(examples_, vector<Ext::Examples>) };
      inline vector<Ext::Examples> getExamples() { DARABONBA_PTR_GET(examples_, vector<Ext::Examples>) };
      inline Ext& setExamples(const vector<Ext::Examples> & examples) { DARABONBA_PTR_SET_VALUE(examples_, examples) };
      inline Ext& setExamples(vector<Ext::Examples> && examples) { DARABONBA_PTR_SET_RVALUE(examples_, examples) };


      // langDetect Field Functions 
      bool hasLangDetect() const { return this->langDetect_ != nullptr;};
      void deleteLangDetect() { this->langDetect_ = nullptr;};
      inline bool getLangDetect() const { DARABONBA_PTR_GET_DEFAULT(langDetect_, false) };
      inline Ext& setLangDetect(bool langDetect) { DARABONBA_PTR_SET_VALUE(langDetect_, langDetect) };


      // paramMap Field Functions 
      bool hasParamMap() const { return this->paramMap_ != nullptr;};
      void deleteParamMap() { this->paramMap_ = nullptr;};
      inline       const Darabonba::Json & getParamMap() const { DARABONBA_GET(paramMap_) };
      Darabonba::Json & getParamMap() { DARABONBA_GET(paramMap_) };
      inline Ext& setParamMap(const Darabonba::Json & paramMap) { DARABONBA_SET_VALUE(paramMap_, paramMap) };
      inline Ext& setParamMap(Darabonba::Json && paramMap) { DARABONBA_SET_RVALUE(paramMap_, paramMap) };


      // prefix Field Functions 
      bool hasPrefix() const { return this->prefix_ != nullptr;};
      void deletePrefix() { this->prefix_ = nullptr;};
      inline string getPrefix() const { DARABONBA_PTR_GET_DEFAULT(prefix_, "") };
      inline Ext& setPrefix(string prefix) { DARABONBA_PTR_SET_VALUE(prefix_, prefix) };


      // sensitives Field Functions 
      bool hasSensitives() const { return this->sensitives_ != nullptr;};
      void deleteSensitives() { this->sensitives_ = nullptr;};
      inline const vector<string> & getSensitives() const { DARABONBA_PTR_GET_CONST(sensitives_, vector<string>) };
      inline vector<string> getSensitives() { DARABONBA_PTR_GET(sensitives_, vector<string>) };
      inline Ext& setSensitives(const vector<string> & sensitives) { DARABONBA_PTR_SET_VALUE(sensitives_, sensitives) };
      inline Ext& setSensitives(vector<string> && sensitives) { DARABONBA_PTR_SET_RVALUE(sensitives_, sensitives) };


      // terminologies Field Functions 
      bool hasTerminologies() const { return this->terminologies_ != nullptr;};
      void deleteTerminologies() { this->terminologies_ = nullptr;};
      inline const vector<Ext::Terminologies> & getTerminologies() const { DARABONBA_PTR_GET_CONST(terminologies_, vector<Ext::Terminologies>) };
      inline vector<Ext::Terminologies> getTerminologies() { DARABONBA_PTR_GET(terminologies_, vector<Ext::Terminologies>) };
      inline Ext& setTerminologies(const vector<Ext::Terminologies> & terminologies) { DARABONBA_PTR_SET_VALUE(terminologies_, terminologies) };
      inline Ext& setTerminologies(vector<Ext::Terminologies> && terminologies) { DARABONBA_PTR_SET_RVALUE(terminologies_, terminologies) };


      // textTransform Field Functions 
      bool hasTextTransform() const { return this->textTransform_ != nullptr;};
      void deleteTextTransform() { this->textTransform_ = nullptr;};
      inline const Ext::TextTransform & getTextTransform() const { DARABONBA_PTR_GET_CONST(textTransform_, Ext::TextTransform) };
      inline Ext::TextTransform getTextTransform() { DARABONBA_PTR_GET(textTransform_, Ext::TextTransform) };
      inline Ext& setTextTransform(const Ext::TextTransform & textTransform) { DARABONBA_PTR_SET_VALUE(textTransform_, textTransform) };
      inline Ext& setTextTransform(Ext::TextTransform && textTransform) { DARABONBA_PTR_SET_RVALUE(textTransform_, textTransform) };


    protected:
      // The expert agent. Add the agent to the whitelist before use.
      shared_ptr<string> agent_ {};
      // The configuration for translation behavior.
      shared_ptr<Ext::Config> config_ {};
      // The domain hint.
      shared_ptr<string> domainHint_ {};
      // The list of translation examples.
      shared_ptr<vector<Ext::Examples>> examples_ {};
      // Specifies whether to enable automatic detection of the source language. If this parameter is set to true, the sourceLanguage parameter does not take effect.
      shared_ptr<bool> langDetect_ {};
      // The extension parameter settings. bizUserId: the user ID at the business level, which is used to distinguish different business users and implement user-isolated glossary intervention without mutual interference. bizType: the business scenario type or identity, which is used to distinguish different scenarios and implement scenario-isolated glossary intervention without mutual interference.
      Darabonba::Json paramMap_ {};
      // The prefix configuration.
      shared_ptr<string> prefix_ {};
      // The list of sensitive words.
      shared_ptr<vector<string>> sensitives_ {};
      // The translation terminology library.
      shared_ptr<vector<Ext::Terminologies>> terminologies_ {};
      // The text transformation for the translated text.
      shared_ptr<Ext::TextTransform> textTransform_ {};
    };

    virtual bool empty() const override { return this->ext_ == nullptr
        && this->format_ == nullptr && this->scene_ == nullptr && this->sourceLanguage_ == nullptr && this->targetLanguage_ == nullptr && this->text_ == nullptr
        && this->workspaceId_ == nullptr; };
    // ext Field Functions 
    bool hasExt() const { return this->ext_ != nullptr;};
    void deleteExt() { this->ext_ = nullptr;};
    inline const TextTranslateRequest::Ext & getExt() const { DARABONBA_PTR_GET_CONST(ext_, TextTranslateRequest::Ext) };
    inline TextTranslateRequest::Ext getExt() { DARABONBA_PTR_GET(ext_, TextTranslateRequest::Ext) };
    inline TextTranslateRequest& setExt(const TextTranslateRequest::Ext & ext) { DARABONBA_PTR_SET_VALUE(ext_, ext) };
    inline TextTranslateRequest& setExt(TextTranslateRequest::Ext && ext) { DARABONBA_PTR_SET_RVALUE(ext_, ext) };


    // format Field Functions 
    bool hasFormat() const { return this->format_ != nullptr;};
    void deleteFormat() { this->format_ = nullptr;};
    inline string getFormat() const { DARABONBA_PTR_GET_DEFAULT(format_, "") };
    inline TextTranslateRequest& setFormat(string format) { DARABONBA_PTR_SET_VALUE(format_, format) };


    // scene Field Functions 
    bool hasScene() const { return this->scene_ != nullptr;};
    void deleteScene() { this->scene_ = nullptr;};
    inline string getScene() const { DARABONBA_PTR_GET_DEFAULT(scene_, "") };
    inline TextTranslateRequest& setScene(string scene) { DARABONBA_PTR_SET_VALUE(scene_, scene) };


    // sourceLanguage Field Functions 
    bool hasSourceLanguage() const { return this->sourceLanguage_ != nullptr;};
    void deleteSourceLanguage() { this->sourceLanguage_ = nullptr;};
    inline string getSourceLanguage() const { DARABONBA_PTR_GET_DEFAULT(sourceLanguage_, "") };
    inline TextTranslateRequest& setSourceLanguage(string sourceLanguage) { DARABONBA_PTR_SET_VALUE(sourceLanguage_, sourceLanguage) };


    // targetLanguage Field Functions 
    bool hasTargetLanguage() const { return this->targetLanguage_ != nullptr;};
    void deleteTargetLanguage() { this->targetLanguage_ = nullptr;};
    inline string getTargetLanguage() const { DARABONBA_PTR_GET_DEFAULT(targetLanguage_, "") };
    inline TextTranslateRequest& setTargetLanguage(string targetLanguage) { DARABONBA_PTR_SET_VALUE(targetLanguage_, targetLanguage) };


    // text Field Functions 
    bool hasText() const { return this->text_ != nullptr;};
    void deleteText() { this->text_ = nullptr;};
    inline string getText() const { DARABONBA_PTR_GET_DEFAULT(text_, "") };
    inline TextTranslateRequest& setText(string text) { DARABONBA_PTR_SET_VALUE(text_, text) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline TextTranslateRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    // The extended parameters that control translation behavior.
    shared_ptr<TextTranslateRequest::Ext> ext_ {};
    // The text format.
    shared_ptr<string> format_ {};
    // The model type.
    shared_ptr<string> scene_ {};
    // The source language code.
    // 
    // This parameter is required.
    shared_ptr<string> sourceLanguage_ {};
    // The target language code.
    // 
    // This parameter is required.
    shared_ptr<string> targetLanguage_ {};
    // The text to be translated.
    // 
    // This parameter is required.
    shared_ptr<string> text_ {};
    // The workspace ID.
    // 
    // This parameter is required.
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AnyTrans20250707
#endif
