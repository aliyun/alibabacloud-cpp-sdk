// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETAPPTRANSLATECONFIGRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETAPPTRANSLATECONFIGRESPONSEBODY_HPP_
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
  class GetAppTranslateConfigResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetAppTranslateConfigResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_TO_JSON(AllowRetry, allowRetry_);
      DARABONBA_PTR_TO_JSON(AppName, appName_);
      DARABONBA_PTR_TO_JSON(DynamicCode, dynamicCode_);
      DARABONBA_PTR_TO_JSON(DynamicMessage, dynamicMessage_);
      DARABONBA_PTR_TO_JSON(ErrorArgs, errorArgs_);
      DARABONBA_PTR_TO_JSON(Module, module_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(RootErrorCode, rootErrorCode_);
      DARABONBA_PTR_TO_JSON(RootErrorMsg, rootErrorMsg_);
      DARABONBA_PTR_TO_JSON(Synchro, synchro_);
    };
    friend void from_json(const Darabonba::Json& j, GetAppTranslateConfigResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AccessDeniedDetail, accessDeniedDetail_);
      DARABONBA_PTR_FROM_JSON(AllowRetry, allowRetry_);
      DARABONBA_PTR_FROM_JSON(AppName, appName_);
      DARABONBA_PTR_FROM_JSON(DynamicCode, dynamicCode_);
      DARABONBA_PTR_FROM_JSON(DynamicMessage, dynamicMessage_);
      DARABONBA_PTR_FROM_JSON(ErrorArgs, errorArgs_);
      DARABONBA_PTR_FROM_JSON(Module, module_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(RootErrorCode, rootErrorCode_);
      DARABONBA_PTR_FROM_JSON(RootErrorMsg, rootErrorMsg_);
      DARABONBA_PTR_FROM_JSON(Synchro, synchro_);
    };
    GetAppTranslateConfigResponseBody() = default ;
    GetAppTranslateConfigResponseBody(const GetAppTranslateConfigResponseBody &) = default ;
    GetAppTranslateConfigResponseBody(GetAppTranslateConfigResponseBody &&) = default ;
    GetAppTranslateConfigResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetAppTranslateConfigResponseBody() = default ;
    GetAppTranslateConfigResponseBody& operator=(const GetAppTranslateConfigResponseBody &) = default ;
    GetAppTranslateConfigResponseBody& operator=(GetAppTranslateConfigResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Module : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Module& obj) { 
        DARABONBA_PTR_TO_JSON(Billing, billing_);
        DARABONBA_PTR_TO_JSON(DisplayMode, displayMode_);
        DARABONBA_PTR_TO_JSON(Enabled, enabled_);
        DARABONBA_PTR_TO_JSON(Languages, languages_);
        DARABONBA_PTR_TO_JSON(SkipBotTranslate, skipBotTranslate_);
        DARABONBA_PTR_TO_JSON(SourceLanguage, sourceLanguage_);
        DARABONBA_PTR_TO_JSON(TargetLanguages, targetLanguages_);
        DARABONBA_PTR_TO_JSON(TargetSelector, targetSelector_);
      };
      friend void from_json(const Darabonba::Json& j, Module& obj) { 
        DARABONBA_PTR_FROM_JSON(Billing, billing_);
        DARABONBA_PTR_FROM_JSON(DisplayMode, displayMode_);
        DARABONBA_PTR_FROM_JSON(Enabled, enabled_);
        DARABONBA_PTR_FROM_JSON(Languages, languages_);
        DARABONBA_PTR_FROM_JSON(SkipBotTranslate, skipBotTranslate_);
        DARABONBA_PTR_FROM_JSON(SourceLanguage, sourceLanguage_);
        DARABONBA_PTR_FROM_JSON(TargetLanguages, targetLanguages_);
        DARABONBA_PTR_FROM_JSON(TargetSelector, targetSelector_);
      };
      Module() = default ;
      Module(const Module &) = default ;
      Module(Module &&) = default ;
      Module(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Module() = default ;
      Module& operator=(const Module &) = default ;
      Module& operator=(Module &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Languages : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Languages& obj) { 
          DARABONBA_PTR_TO_JSON(Aliases, aliases_);
          DARABONBA_PTR_TO_JSON(Code, code_);
          DARABONBA_PTR_TO_JSON(EnglishName, englishName_);
          DARABONBA_PTR_TO_JSON(IsCommon, isCommon_);
          DARABONBA_PTR_TO_JSON(NativeName, nativeName_);
          DARABONBA_PTR_TO_JSON(ZhName, zhName_);
        };
        friend void from_json(const Darabonba::Json& j, Languages& obj) { 
          DARABONBA_PTR_FROM_JSON(Aliases, aliases_);
          DARABONBA_PTR_FROM_JSON(Code, code_);
          DARABONBA_PTR_FROM_JSON(EnglishName, englishName_);
          DARABONBA_PTR_FROM_JSON(IsCommon, isCommon_);
          DARABONBA_PTR_FROM_JSON(NativeName, nativeName_);
          DARABONBA_PTR_FROM_JSON(ZhName, zhName_);
        };
        Languages() = default ;
        Languages(const Languages &) = default ;
        Languages(Languages &&) = default ;
        Languages(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Languages() = default ;
        Languages& operator=(const Languages &) = default ;
        Languages& operator=(Languages &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->aliases_ == nullptr
        && this->code_ == nullptr && this->englishName_ == nullptr && this->isCommon_ == nullptr && this->nativeName_ == nullptr && this->zhName_ == nullptr; };
        // aliases Field Functions 
        bool hasAliases() const { return this->aliases_ != nullptr;};
        void deleteAliases() { this->aliases_ = nullptr;};
        inline const vector<string> & getAliases() const { DARABONBA_PTR_GET_CONST(aliases_, vector<string>) };
        inline vector<string> getAliases() { DARABONBA_PTR_GET(aliases_, vector<string>) };
        inline Languages& setAliases(const vector<string> & aliases) { DARABONBA_PTR_SET_VALUE(aliases_, aliases) };
        inline Languages& setAliases(vector<string> && aliases) { DARABONBA_PTR_SET_RVALUE(aliases_, aliases) };


        // code Field Functions 
        bool hasCode() const { return this->code_ != nullptr;};
        void deleteCode() { this->code_ = nullptr;};
        inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
        inline Languages& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


        // englishName Field Functions 
        bool hasEnglishName() const { return this->englishName_ != nullptr;};
        void deleteEnglishName() { this->englishName_ = nullptr;};
        inline string getEnglishName() const { DARABONBA_PTR_GET_DEFAULT(englishName_, "") };
        inline Languages& setEnglishName(string englishName) { DARABONBA_PTR_SET_VALUE(englishName_, englishName) };


        // isCommon Field Functions 
        bool hasIsCommon() const { return this->isCommon_ != nullptr;};
        void deleteIsCommon() { this->isCommon_ = nullptr;};
        inline bool getIsCommon() const { DARABONBA_PTR_GET_DEFAULT(isCommon_, false) };
        inline Languages& setIsCommon(bool isCommon) { DARABONBA_PTR_SET_VALUE(isCommon_, isCommon) };


        // nativeName Field Functions 
        bool hasNativeName() const { return this->nativeName_ != nullptr;};
        void deleteNativeName() { this->nativeName_ = nullptr;};
        inline string getNativeName() const { DARABONBA_PTR_GET_DEFAULT(nativeName_, "") };
        inline Languages& setNativeName(string nativeName) { DARABONBA_PTR_SET_VALUE(nativeName_, nativeName) };


        // zhName Field Functions 
        bool hasZhName() const { return this->zhName_ != nullptr;};
        void deleteZhName() { this->zhName_ = nullptr;};
        inline string getZhName() const { DARABONBA_PTR_GET_DEFAULT(zhName_, "") };
        inline Languages& setZhName(string zhName) { DARABONBA_PTR_SET_VALUE(zhName_, zhName) };


      protected:
        // The compatible legacy codes or aliases.
        shared_ptr<vector<string>> aliases_ {};
        // The standard BCP-47 language code.
        shared_ptr<string> code_ {};
        // The English name of the language.
        shared_ptr<string> englishName_ {};
        // Indicates whether the language is commonly used.
        shared_ptr<bool> isCommon_ {};
        // The native name of the language.
        shared_ptr<string> nativeName_ {};
        // The Chinese name of the language.
        shared_ptr<string> zhName_ {};
      };

      class Billing : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Billing& obj) { 
          DARABONBA_PTR_TO_JSON(MaxLanguageCount, maxLanguageCount_);
          DARABONBA_PTR_TO_JSON(Mode, mode_);
          DARABONBA_PTR_TO_JSON(ShouldCharge, shouldCharge_);
          DARABONBA_PTR_TO_JSON(UnlockedLanguages, unlockedLanguages_);
        };
        friend void from_json(const Darabonba::Json& j, Billing& obj) { 
          DARABONBA_PTR_FROM_JSON(MaxLanguageCount, maxLanguageCount_);
          DARABONBA_PTR_FROM_JSON(Mode, mode_);
          DARABONBA_PTR_FROM_JSON(ShouldCharge, shouldCharge_);
          DARABONBA_PTR_FROM_JSON(UnlockedLanguages, unlockedLanguages_);
        };
        Billing() = default ;
        Billing(const Billing &) = default ;
        Billing(Billing &&) = default ;
        Billing(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Billing() = default ;
        Billing& operator=(const Billing &) = default ;
        Billing& operator=(Billing &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->maxLanguageCount_ == nullptr
        && this->mode_ == nullptr && this->shouldCharge_ == nullptr && this->unlockedLanguages_ == nullptr; };
        // maxLanguageCount Field Functions 
        bool hasMaxLanguageCount() const { return this->maxLanguageCount_ != nullptr;};
        void deleteMaxLanguageCount() { this->maxLanguageCount_ = nullptr;};
        inline int32_t getMaxLanguageCount() const { DARABONBA_PTR_GET_DEFAULT(maxLanguageCount_, 0) };
        inline Billing& setMaxLanguageCount(int32_t maxLanguageCount) { DARABONBA_PTR_SET_VALUE(maxLanguageCount_, maxLanguageCount) };


        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline Billing& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // shouldCharge Field Functions 
        bool hasShouldCharge() const { return this->shouldCharge_ != nullptr;};
        void deleteShouldCharge() { this->shouldCharge_ = nullptr;};
        inline bool getShouldCharge() const { DARABONBA_PTR_GET_DEFAULT(shouldCharge_, false) };
        inline Billing& setShouldCharge(bool shouldCharge) { DARABONBA_PTR_SET_VALUE(shouldCharge_, shouldCharge) };


        // unlockedLanguages Field Functions 
        bool hasUnlockedLanguages() const { return this->unlockedLanguages_ != nullptr;};
        void deleteUnlockedLanguages() { this->unlockedLanguages_ = nullptr;};
        inline const vector<string> & getUnlockedLanguages() const { DARABONBA_PTR_GET_CONST(unlockedLanguages_, vector<string>) };
        inline vector<string> getUnlockedLanguages() { DARABONBA_PTR_GET(unlockedLanguages_, vector<string>) };
        inline Billing& setUnlockedLanguages(const vector<string> & unlockedLanguages) { DARABONBA_PTR_SET_VALUE(unlockedLanguages_, unlockedLanguages) };
        inline Billing& setUnlockedLanguages(vector<string> && unlockedLanguages) { DARABONBA_PTR_SET_RVALUE(unlockedLanguages_, unlockedLanguages) };


      protected:
        // The maximum number of languages. A value of null indicates no limit.
        shared_ptr<int32_t> maxLanguageCount_ {};
        // The billing mode. Valid values: None, PerLanguageInspiration, and PerToken.
        shared_ptr<string> mode_ {};
        // Specifies whether actual charges apply to newly enabled and unlocked languages in this request.
        shared_ptr<bool> shouldCharge_ {};
        // The list of unlocked or exempted language codes.
        shared_ptr<vector<string>> unlockedLanguages_ {};
      };

      virtual bool empty() const override { return this->billing_ == nullptr
        && this->displayMode_ == nullptr && this->enabled_ == nullptr && this->languages_ == nullptr && this->skipBotTranslate_ == nullptr && this->sourceLanguage_ == nullptr
        && this->targetLanguages_ == nullptr && this->targetSelector_ == nullptr; };
      // billing Field Functions 
      bool hasBilling() const { return this->billing_ != nullptr;};
      void deleteBilling() { this->billing_ = nullptr;};
      inline const Module::Billing & getBilling() const { DARABONBA_PTR_GET_CONST(billing_, Module::Billing) };
      inline Module::Billing getBilling() { DARABONBA_PTR_GET(billing_, Module::Billing) };
      inline Module& setBilling(const Module::Billing & billing) { DARABONBA_PTR_SET_VALUE(billing_, billing) };
      inline Module& setBilling(Module::Billing && billing) { DARABONBA_PTR_SET_RVALUE(billing_, billing) };


      // displayMode Field Functions 
      bool hasDisplayMode() const { return this->displayMode_ != nullptr;};
      void deleteDisplayMode() { this->displayMode_ = nullptr;};
      inline string getDisplayMode() const { DARABONBA_PTR_GET_DEFAULT(displayMode_, "") };
      inline Module& setDisplayMode(string displayMode) { DARABONBA_PTR_SET_VALUE(displayMode_, displayMode) };


      // enabled Field Functions 
      bool hasEnabled() const { return this->enabled_ != nullptr;};
      void deleteEnabled() { this->enabled_ = nullptr;};
      inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
      inline Module& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


      // languages Field Functions 
      bool hasLanguages() const { return this->languages_ != nullptr;};
      void deleteLanguages() { this->languages_ = nullptr;};
      inline const vector<Module::Languages> & getLanguages() const { DARABONBA_PTR_GET_CONST(languages_, vector<Module::Languages>) };
      inline vector<Module::Languages> getLanguages() { DARABONBA_PTR_GET(languages_, vector<Module::Languages>) };
      inline Module& setLanguages(const vector<Module::Languages> & languages) { DARABONBA_PTR_SET_VALUE(languages_, languages) };
      inline Module& setLanguages(vector<Module::Languages> && languages) { DARABONBA_PTR_SET_RVALUE(languages_, languages) };


      // skipBotTranslate Field Functions 
      bool hasSkipBotTranslate() const { return this->skipBotTranslate_ != nullptr;};
      void deleteSkipBotTranslate() { this->skipBotTranslate_ = nullptr;};
      inline bool getSkipBotTranslate() const { DARABONBA_PTR_GET_DEFAULT(skipBotTranslate_, false) };
      inline Module& setSkipBotTranslate(bool skipBotTranslate) { DARABONBA_PTR_SET_VALUE(skipBotTranslate_, skipBotTranslate) };


      // sourceLanguage Field Functions 
      bool hasSourceLanguage() const { return this->sourceLanguage_ != nullptr;};
      void deleteSourceLanguage() { this->sourceLanguage_ = nullptr;};
      inline string getSourceLanguage() const { DARABONBA_PTR_GET_DEFAULT(sourceLanguage_, "") };
      inline Module& setSourceLanguage(string sourceLanguage) { DARABONBA_PTR_SET_VALUE(sourceLanguage_, sourceLanguage) };


      // targetLanguages Field Functions 
      bool hasTargetLanguages() const { return this->targetLanguages_ != nullptr;};
      void deleteTargetLanguages() { this->targetLanguages_ = nullptr;};
      inline const vector<string> & getTargetLanguages() const { DARABONBA_PTR_GET_CONST(targetLanguages_, vector<string>) };
      inline vector<string> getTargetLanguages() { DARABONBA_PTR_GET(targetLanguages_, vector<string>) };
      inline Module& setTargetLanguages(const vector<string> & targetLanguages) { DARABONBA_PTR_SET_VALUE(targetLanguages_, targetLanguages) };
      inline Module& setTargetLanguages(vector<string> && targetLanguages) { DARABONBA_PTR_SET_RVALUE(targetLanguages_, targetLanguages) };


      // targetSelector Field Functions 
      bool hasTargetSelector() const { return this->targetSelector_ != nullptr;};
      void deleteTargetSelector() { this->targetSelector_ = nullptr;};
      inline string getTargetSelector() const { DARABONBA_PTR_GET_DEFAULT(targetSelector_, "") };
      inline Module& setTargetSelector(string targetSelector) { DARABONBA_PTR_SET_VALUE(targetSelector_, targetSelector) };


    protected:
      // The translation billing pre-check information.
      shared_ptr<Module::Billing> billing_ {};
      // The display mode of the frontend switcher. Valid values: floating, selector, and preset.
      shared_ptr<string> displayMode_ {};
      // Indicates whether the translation feature is enabled.
      shared_ptr<bool> enabled_ {};
      // The catalog of supported languages.
      shared_ptr<vector<Module::Languages>> languages_ {};
      // Specifies whether to skip real-time translation when a crawler user agent (UA) is matched.
      shared_ptr<bool> skipBotTranslate_ {};
      // The standard code of the website source language.
      shared_ptr<string> sourceLanguage_ {};
      // The list of standard codes for enabled target languages.
      shared_ptr<vector<string>> targetLanguages_ {};
      // The target DOM CSS selector when the displayMode is set to selector.
      shared_ptr<string> targetSelector_ {};
    };

    virtual bool empty() const override { return this->accessDeniedDetail_ == nullptr
        && this->allowRetry_ == nullptr && this->appName_ == nullptr && this->dynamicCode_ == nullptr && this->dynamicMessage_ == nullptr && this->errorArgs_ == nullptr
        && this->module_ == nullptr && this->requestId_ == nullptr && this->rootErrorCode_ == nullptr && this->rootErrorMsg_ == nullptr && this->synchro_ == nullptr; };
    // accessDeniedDetail Field Functions 
    bool hasAccessDeniedDetail() const { return this->accessDeniedDetail_ != nullptr;};
    void deleteAccessDeniedDetail() { this->accessDeniedDetail_ = nullptr;};
    inline string getAccessDeniedDetail() const { DARABONBA_PTR_GET_DEFAULT(accessDeniedDetail_, "") };
    inline GetAppTranslateConfigResponseBody& setAccessDeniedDetail(string accessDeniedDetail) { DARABONBA_PTR_SET_VALUE(accessDeniedDetail_, accessDeniedDetail) };


    // allowRetry Field Functions 
    bool hasAllowRetry() const { return this->allowRetry_ != nullptr;};
    void deleteAllowRetry() { this->allowRetry_ = nullptr;};
    inline bool getAllowRetry() const { DARABONBA_PTR_GET_DEFAULT(allowRetry_, false) };
    inline GetAppTranslateConfigResponseBody& setAllowRetry(bool allowRetry) { DARABONBA_PTR_SET_VALUE(allowRetry_, allowRetry) };


    // appName Field Functions 
    bool hasAppName() const { return this->appName_ != nullptr;};
    void deleteAppName() { this->appName_ = nullptr;};
    inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
    inline GetAppTranslateConfigResponseBody& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


    // dynamicCode Field Functions 
    bool hasDynamicCode() const { return this->dynamicCode_ != nullptr;};
    void deleteDynamicCode() { this->dynamicCode_ = nullptr;};
    inline string getDynamicCode() const { DARABONBA_PTR_GET_DEFAULT(dynamicCode_, "") };
    inline GetAppTranslateConfigResponseBody& setDynamicCode(string dynamicCode) { DARABONBA_PTR_SET_VALUE(dynamicCode_, dynamicCode) };


    // dynamicMessage Field Functions 
    bool hasDynamicMessage() const { return this->dynamicMessage_ != nullptr;};
    void deleteDynamicMessage() { this->dynamicMessage_ = nullptr;};
    inline string getDynamicMessage() const { DARABONBA_PTR_GET_DEFAULT(dynamicMessage_, "") };
    inline GetAppTranslateConfigResponseBody& setDynamicMessage(string dynamicMessage) { DARABONBA_PTR_SET_VALUE(dynamicMessage_, dynamicMessage) };


    // errorArgs Field Functions 
    bool hasErrorArgs() const { return this->errorArgs_ != nullptr;};
    void deleteErrorArgs() { this->errorArgs_ = nullptr;};
    inline const vector<Darabonba::Json> & getErrorArgs() const { DARABONBA_PTR_GET_CONST(errorArgs_, vector<Darabonba::Json>) };
    inline vector<Darabonba::Json> getErrorArgs() { DARABONBA_PTR_GET(errorArgs_, vector<Darabonba::Json>) };
    inline GetAppTranslateConfigResponseBody& setErrorArgs(const vector<Darabonba::Json> & errorArgs) { DARABONBA_PTR_SET_VALUE(errorArgs_, errorArgs) };
    inline GetAppTranslateConfigResponseBody& setErrorArgs(vector<Darabonba::Json> && errorArgs) { DARABONBA_PTR_SET_RVALUE(errorArgs_, errorArgs) };


    // module Field Functions 
    bool hasModule() const { return this->module_ != nullptr;};
    void deleteModule() { this->module_ = nullptr;};
    inline const GetAppTranslateConfigResponseBody::Module & getModule() const { DARABONBA_PTR_GET_CONST(module_, GetAppTranslateConfigResponseBody::Module) };
    inline GetAppTranslateConfigResponseBody::Module getModule() { DARABONBA_PTR_GET(module_, GetAppTranslateConfigResponseBody::Module) };
    inline GetAppTranslateConfigResponseBody& setModule(const GetAppTranslateConfigResponseBody::Module & module) { DARABONBA_PTR_SET_VALUE(module_, module) };
    inline GetAppTranslateConfigResponseBody& setModule(GetAppTranslateConfigResponseBody::Module && module) { DARABONBA_PTR_SET_RVALUE(module_, module) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetAppTranslateConfigResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // rootErrorCode Field Functions 
    bool hasRootErrorCode() const { return this->rootErrorCode_ != nullptr;};
    void deleteRootErrorCode() { this->rootErrorCode_ = nullptr;};
    inline string getRootErrorCode() const { DARABONBA_PTR_GET_DEFAULT(rootErrorCode_, "") };
    inline GetAppTranslateConfigResponseBody& setRootErrorCode(string rootErrorCode) { DARABONBA_PTR_SET_VALUE(rootErrorCode_, rootErrorCode) };


    // rootErrorMsg Field Functions 
    bool hasRootErrorMsg() const { return this->rootErrorMsg_ != nullptr;};
    void deleteRootErrorMsg() { this->rootErrorMsg_ = nullptr;};
    inline string getRootErrorMsg() const { DARABONBA_PTR_GET_DEFAULT(rootErrorMsg_, "") };
    inline GetAppTranslateConfigResponseBody& setRootErrorMsg(string rootErrorMsg) { DARABONBA_PTR_SET_VALUE(rootErrorMsg_, rootErrorMsg) };


    // synchro Field Functions 
    bool hasSynchro() const { return this->synchro_ != nullptr;};
    void deleteSynchro() { this->synchro_ = nullptr;};
    inline bool getSynchro() const { DARABONBA_PTR_GET_DEFAULT(synchro_, false) };
    inline GetAppTranslateConfigResponseBody& setSynchro(bool synchro) { DARABONBA_PTR_SET_VALUE(synchro_, synchro) };


  protected:
    // The access denied details.
    shared_ptr<string> accessDeniedDetail_ {};
    // Indicates whether retries are allowed.
    shared_ptr<bool> allowRetry_ {};
    // The application name.
    shared_ptr<string> appName_ {};
    // The dynamic error code.
    shared_ptr<string> dynamicCode_ {};
    // The dynamic error message, which is used to replace `%s` in the **ErrMessage** response parameter.
    // > If **ErrMessage** returns **The Value of Input Parameter %s is not valid** and **DynamicMessage** returns **DtsJobId**, it indicates that the **DtsJobId** request parameter is invalid.
    shared_ptr<string> dynamicMessage_ {};
    // The error arguments returned.
    shared_ptr<vector<Darabonba::Json>> errorArgs_ {};
    // The response data.
    shared_ptr<GetAppTranslateConfigResponseBody::Module> module_ {};
    // Id of the request
    shared_ptr<string> requestId_ {};
    // The error code.
    shared_ptr<string> rootErrorCode_ {};
    // The exception message.
    shared_ptr<string> rootErrorMsg_ {};
    // The reserved parameter.
    shared_ptr<bool> synchro_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
