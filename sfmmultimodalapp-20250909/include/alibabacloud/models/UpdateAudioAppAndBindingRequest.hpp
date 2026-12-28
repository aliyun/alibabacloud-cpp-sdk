// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEAUDIOAPPANDBINDINGREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEAUDIOAPPANDBINDINGREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
#include <alibabacloud/models/ModelConfigFunctionCallingFunctionParametersPropertiesValue.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SfmMultiModalApp20250909
{
namespace Models
{
  class UpdateAudioAppAndBindingRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateAudioAppAndBindingRequest& obj) { 
      DARABONBA_PTR_TO_JSON(AppId, appId_);
      DARABONBA_PTR_TO_JSON(AppName, appName_);
      DARABONBA_PTR_TO_JSON(ModelConfig, modelConfig_);
      DARABONBA_PTR_TO_JSON(Prompt, prompt_);
      DARABONBA_PTR_TO_JSON(WorkspaceId, workspaceId_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateAudioAppAndBindingRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(AppId, appId_);
      DARABONBA_PTR_FROM_JSON(AppName, appName_);
      DARABONBA_PTR_FROM_JSON(ModelConfig, modelConfig_);
      DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
      DARABONBA_PTR_FROM_JSON(WorkspaceId, workspaceId_);
    };
    UpdateAudioAppAndBindingRequest() = default ;
    UpdateAudioAppAndBindingRequest(const UpdateAudioAppAndBindingRequest &) = default ;
    UpdateAudioAppAndBindingRequest(UpdateAudioAppAndBindingRequest &&) = default ;
    UpdateAudioAppAndBindingRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateAudioAppAndBindingRequest() = default ;
    UpdateAudioAppAndBindingRequest& operator=(const UpdateAudioAppAndBindingRequest &) = default ;
    UpdateAudioAppAndBindingRequest& operator=(UpdateAudioAppAndBindingRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class ModelConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ModelConfig& obj) { 
        DARABONBA_PTR_TO_JSON(AudioModel, audioModel_);
        DARABONBA_PTR_TO_JSON(FunctionCalling, functionCalling_);
        DARABONBA_PTR_TO_JSON(HistoryLimit, historyLimit_);
        DARABONBA_PTR_TO_JSON(Language, language_);
        DARABONBA_PTR_TO_JSON(McpServers, mcpServers_);
        DARABONBA_PTR_TO_JSON(OpenFunctionCalling, openFunctionCalling_);
        DARABONBA_PTR_TO_JSON(OpenMcp, openMcp_);
        DARABONBA_PTR_TO_JSON(OpenWebSearch, openWebSearch_);
        DARABONBA_PTR_TO_JSON(UserPromptParams, userPromptParams_);
      };
      friend void from_json(const Darabonba::Json& j, ModelConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(AudioModel, audioModel_);
        DARABONBA_PTR_FROM_JSON(FunctionCalling, functionCalling_);
        DARABONBA_PTR_FROM_JSON(HistoryLimit, historyLimit_);
        DARABONBA_PTR_FROM_JSON(Language, language_);
        DARABONBA_PTR_FROM_JSON(McpServers, mcpServers_);
        DARABONBA_PTR_FROM_JSON(OpenFunctionCalling, openFunctionCalling_);
        DARABONBA_PTR_FROM_JSON(OpenMcp, openMcp_);
        DARABONBA_PTR_FROM_JSON(OpenWebSearch, openWebSearch_);
        DARABONBA_PTR_FROM_JSON(UserPromptParams, userPromptParams_);
      };
      ModelConfig() = default ;
      ModelConfig(const ModelConfig &) = default ;
      ModelConfig(ModelConfig &&) = default ;
      ModelConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ModelConfig() = default ;
      ModelConfig& operator=(const ModelConfig &) = default ;
      ModelConfig& operator=(ModelConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class UserPromptParams : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const UserPromptParams& obj) { 
          DARABONBA_PTR_TO_JSON(DefaultValue, defaultValue_);
          DARABONBA_PTR_TO_JSON(Description, description_);
          DARABONBA_PTR_TO_JSON(Name, name_);
          DARABONBA_PTR_TO_JSON(Type, type_);
        };
        friend void from_json(const Darabonba::Json& j, UserPromptParams& obj) { 
          DARABONBA_PTR_FROM_JSON(DefaultValue, defaultValue_);
          DARABONBA_PTR_FROM_JSON(Description, description_);
          DARABONBA_PTR_FROM_JSON(Name, name_);
          DARABONBA_PTR_FROM_JSON(Type, type_);
        };
        UserPromptParams() = default ;
        UserPromptParams(const UserPromptParams &) = default ;
        UserPromptParams(UserPromptParams &&) = default ;
        UserPromptParams(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~UserPromptParams() = default ;
        UserPromptParams& operator=(const UserPromptParams &) = default ;
        UserPromptParams& operator=(UserPromptParams &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->defaultValue_ == nullptr
        && this->description_ == nullptr && this->name_ == nullptr && this->type_ == nullptr; };
        // defaultValue Field Functions 
        bool hasDefaultValue() const { return this->defaultValue_ != nullptr;};
        void deleteDefaultValue() { this->defaultValue_ = nullptr;};
        inline string getDefaultValue() const { DARABONBA_PTR_GET_DEFAULT(defaultValue_, "") };
        inline UserPromptParams& setDefaultValue(string defaultValue) { DARABONBA_PTR_SET_VALUE(defaultValue_, defaultValue) };


        // description Field Functions 
        bool hasDescription() const { return this->description_ != nullptr;};
        void deleteDescription() { this->description_ = nullptr;};
        inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
        inline UserPromptParams& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


        // name Field Functions 
        bool hasName() const { return this->name_ != nullptr;};
        void deleteName() { this->name_ = nullptr;};
        inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
        inline UserPromptParams& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


        // type Field Functions 
        bool hasType() const { return this->type_ != nullptr;};
        void deleteType() { this->type_ = nullptr;};
        inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
        inline UserPromptParams& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


      protected:
        shared_ptr<string> defaultValue_ {};
        shared_ptr<string> description_ {};
        shared_ptr<string> name_ {};
        shared_ptr<string> type_ {};
      };

      class McpServers : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const McpServers& obj) { 
          DARABONBA_PTR_TO_JSON(AllowedTools, allowedTools_);
          DARABONBA_PTR_TO_JSON(Authorization, authorization_);
          DARABONBA_PTR_TO_JSON(Headers, headers_);
          DARABONBA_PTR_TO_JSON(ServerLabel, serverLabel_);
          DARABONBA_PTR_TO_JSON(ServerUrl, serverUrl_);
        };
        friend void from_json(const Darabonba::Json& j, McpServers& obj) { 
          DARABONBA_PTR_FROM_JSON(AllowedTools, allowedTools_);
          DARABONBA_PTR_FROM_JSON(Authorization, authorization_);
          DARABONBA_PTR_FROM_JSON(Headers, headers_);
          DARABONBA_PTR_FROM_JSON(ServerLabel, serverLabel_);
          DARABONBA_PTR_FROM_JSON(ServerUrl, serverUrl_);
        };
        McpServers() = default ;
        McpServers(const McpServers &) = default ;
        McpServers(McpServers &&) = default ;
        McpServers(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~McpServers() = default ;
        McpServers& operator=(const McpServers &) = default ;
        McpServers& operator=(McpServers &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->allowedTools_ == nullptr
        && this->authorization_ == nullptr && this->headers_ == nullptr && this->serverLabel_ == nullptr && this->serverUrl_ == nullptr; };
        // allowedTools Field Functions 
        bool hasAllowedTools() const { return this->allowedTools_ != nullptr;};
        void deleteAllowedTools() { this->allowedTools_ = nullptr;};
        inline const vector<string> & getAllowedTools() const { DARABONBA_PTR_GET_CONST(allowedTools_, vector<string>) };
        inline vector<string> getAllowedTools() { DARABONBA_PTR_GET(allowedTools_, vector<string>) };
        inline McpServers& setAllowedTools(const vector<string> & allowedTools) { DARABONBA_PTR_SET_VALUE(allowedTools_, allowedTools) };
        inline McpServers& setAllowedTools(vector<string> && allowedTools) { DARABONBA_PTR_SET_RVALUE(allowedTools_, allowedTools) };


        // authorization Field Functions 
        bool hasAuthorization() const { return this->authorization_ != nullptr;};
        void deleteAuthorization() { this->authorization_ = nullptr;};
        inline string getAuthorization() const { DARABONBA_PTR_GET_DEFAULT(authorization_, "") };
        inline McpServers& setAuthorization(string authorization) { DARABONBA_PTR_SET_VALUE(authorization_, authorization) };


        // headers Field Functions 
        bool hasHeaders() const { return this->headers_ != nullptr;};
        void deleteHeaders() { this->headers_ = nullptr;};
        inline const map<string, string> & getHeaders() const { DARABONBA_PTR_GET_CONST(headers_, map<string, string>) };
        inline map<string, string> getHeaders() { DARABONBA_PTR_GET(headers_, map<string, string>) };
        inline McpServers& setHeaders(const map<string, string> & headers) { DARABONBA_PTR_SET_VALUE(headers_, headers) };
        inline McpServers& setHeaders(map<string, string> && headers) { DARABONBA_PTR_SET_RVALUE(headers_, headers) };


        // serverLabel Field Functions 
        bool hasServerLabel() const { return this->serverLabel_ != nullptr;};
        void deleteServerLabel() { this->serverLabel_ = nullptr;};
        inline string getServerLabel() const { DARABONBA_PTR_GET_DEFAULT(serverLabel_, "") };
        inline McpServers& setServerLabel(string serverLabel) { DARABONBA_PTR_SET_VALUE(serverLabel_, serverLabel) };


        // serverUrl Field Functions 
        bool hasServerUrl() const { return this->serverUrl_ != nullptr;};
        void deleteServerUrl() { this->serverUrl_ = nullptr;};
        inline string getServerUrl() const { DARABONBA_PTR_GET_DEFAULT(serverUrl_, "") };
        inline McpServers& setServerUrl(string serverUrl) { DARABONBA_PTR_SET_VALUE(serverUrl_, serverUrl) };


      protected:
        shared_ptr<vector<string>> allowedTools_ {};
        shared_ptr<string> authorization_ {};
        shared_ptr<map<string, string>> headers_ {};
        shared_ptr<string> serverLabel_ {};
        shared_ptr<string> serverUrl_ {};
      };

      class FunctionCalling : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const FunctionCalling& obj) { 
          DARABONBA_PTR_TO_JSON(Function, function_);
        };
        friend void from_json(const Darabonba::Json& j, FunctionCalling& obj) { 
          DARABONBA_PTR_FROM_JSON(Function, function_);
        };
        FunctionCalling() = default ;
        FunctionCalling(const FunctionCalling &) = default ;
        FunctionCalling(FunctionCalling &&) = default ;
        FunctionCalling(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~FunctionCalling() = default ;
        FunctionCalling& operator=(const FunctionCalling &) = default ;
        FunctionCalling& operator=(FunctionCalling &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Function : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Function& obj) { 
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(Parameters, parameters_);
          };
          friend void from_json(const Darabonba::Json& j, Function& obj) { 
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(Parameters, parameters_);
          };
          Function() = default ;
          Function(const Function &) = default ;
          Function(Function &&) = default ;
          Function(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Function() = default ;
          Function& operator=(const Function &) = default ;
          Function& operator=(Function &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Parameters : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Parameters& obj) { 
              DARABONBA_PTR_TO_JSON(Properties, properties_);
              DARABONBA_PTR_TO_JSON(Required, required_);
            };
            friend void from_json(const Darabonba::Json& j, Parameters& obj) { 
              DARABONBA_PTR_FROM_JSON(Properties, properties_);
              DARABONBA_PTR_FROM_JSON(Required, required_);
            };
            Parameters() = default ;
            Parameters(const Parameters &) = default ;
            Parameters(Parameters &&) = default ;
            Parameters(const Darabonba::Json & obj) { from_json(obj, *this); };
            virtual ~Parameters() = default ;
            Parameters& operator=(const Parameters &) = default ;
            Parameters& operator=(Parameters &&) = default ;
            virtual void validate() const override {
            };
            virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
            virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
            virtual bool empty() const override { return this->properties_ == nullptr
        && this->required_ == nullptr; };
            // properties Field Functions 
            bool hasProperties() const { return this->properties_ != nullptr;};
            void deleteProperties() { this->properties_ = nullptr;};
            inline const map<string, ModelConfigFunctionCallingFunctionParametersPropertiesValue> & getProperties() const { DARABONBA_PTR_GET_CONST(properties_, map<string, ModelConfigFunctionCallingFunctionParametersPropertiesValue>) };
            inline map<string, ModelConfigFunctionCallingFunctionParametersPropertiesValue> getProperties() { DARABONBA_PTR_GET(properties_, map<string, ModelConfigFunctionCallingFunctionParametersPropertiesValue>) };
            inline Parameters& setProperties(const map<string, ModelConfigFunctionCallingFunctionParametersPropertiesValue> & properties) { DARABONBA_PTR_SET_VALUE(properties_, properties) };
            inline Parameters& setProperties(map<string, ModelConfigFunctionCallingFunctionParametersPropertiesValue> && properties) { DARABONBA_PTR_SET_RVALUE(properties_, properties) };


            // required Field Functions 
            bool hasRequired() const { return this->required_ != nullptr;};
            void deleteRequired() { this->required_ = nullptr;};
            inline const vector<string> & getRequired() const { DARABONBA_PTR_GET_CONST(required_, vector<string>) };
            inline vector<string> getRequired() { DARABONBA_PTR_GET(required_, vector<string>) };
            inline Parameters& setRequired(const vector<string> & required) { DARABONBA_PTR_SET_VALUE(required_, required) };
            inline Parameters& setRequired(vector<string> && required) { DARABONBA_PTR_SET_RVALUE(required_, required) };


          protected:
            shared_ptr<map<string, ModelConfigFunctionCallingFunctionParametersPropertiesValue>> properties_ {};
            shared_ptr<vector<string>> required_ {};
          };

          virtual bool empty() const override { return this->description_ == nullptr
        && this->name_ == nullptr && this->parameters_ == nullptr; };
          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline Function& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline Function& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // parameters Field Functions 
          bool hasParameters() const { return this->parameters_ != nullptr;};
          void deleteParameters() { this->parameters_ = nullptr;};
          inline const Function::Parameters & getParameters() const { DARABONBA_PTR_GET_CONST(parameters_, Function::Parameters) };
          inline Function::Parameters getParameters() { DARABONBA_PTR_GET(parameters_, Function::Parameters) };
          inline Function& setParameters(const Function::Parameters & parameters) { DARABONBA_PTR_SET_VALUE(parameters_, parameters) };
          inline Function& setParameters(Function::Parameters && parameters) { DARABONBA_PTR_SET_RVALUE(parameters_, parameters) };


        protected:
          shared_ptr<string> description_ {};
          shared_ptr<string> name_ {};
          shared_ptr<Function::Parameters> parameters_ {};
        };

        virtual bool empty() const override { return this->function_ == nullptr; };
        // function Field Functions 
        bool hasFunction() const { return this->function_ != nullptr;};
        void deleteFunction() { this->function_ = nullptr;};
        inline const FunctionCalling::Function & getFunction() const { DARABONBA_PTR_GET_CONST(function_, FunctionCalling::Function) };
        inline FunctionCalling::Function getFunction() { DARABONBA_PTR_GET(function_, FunctionCalling::Function) };
        inline FunctionCalling& setFunction(const FunctionCalling::Function & function) { DARABONBA_PTR_SET_VALUE(function_, function) };
        inline FunctionCalling& setFunction(FunctionCalling::Function && function) { DARABONBA_PTR_SET_RVALUE(function_, function) };


      protected:
        shared_ptr<FunctionCalling::Function> function_ {};
      };

      virtual bool empty() const override { return this->audioModel_ == nullptr
        && this->functionCalling_ == nullptr && this->historyLimit_ == nullptr && this->language_ == nullptr && this->mcpServers_ == nullptr && this->openFunctionCalling_ == nullptr
        && this->openMcp_ == nullptr && this->openWebSearch_ == nullptr && this->userPromptParams_ == nullptr; };
      // audioModel Field Functions 
      bool hasAudioModel() const { return this->audioModel_ != nullptr;};
      void deleteAudioModel() { this->audioModel_ = nullptr;};
      inline string getAudioModel() const { DARABONBA_PTR_GET_DEFAULT(audioModel_, "") };
      inline ModelConfig& setAudioModel(string audioModel) { DARABONBA_PTR_SET_VALUE(audioModel_, audioModel) };


      // functionCalling Field Functions 
      bool hasFunctionCalling() const { return this->functionCalling_ != nullptr;};
      void deleteFunctionCalling() { this->functionCalling_ = nullptr;};
      inline const vector<ModelConfig::FunctionCalling> & getFunctionCalling() const { DARABONBA_PTR_GET_CONST(functionCalling_, vector<ModelConfig::FunctionCalling>) };
      inline vector<ModelConfig::FunctionCalling> getFunctionCalling() { DARABONBA_PTR_GET(functionCalling_, vector<ModelConfig::FunctionCalling>) };
      inline ModelConfig& setFunctionCalling(const vector<ModelConfig::FunctionCalling> & functionCalling) { DARABONBA_PTR_SET_VALUE(functionCalling_, functionCalling) };
      inline ModelConfig& setFunctionCalling(vector<ModelConfig::FunctionCalling> && functionCalling) { DARABONBA_PTR_SET_RVALUE(functionCalling_, functionCalling) };


      // historyLimit Field Functions 
      bool hasHistoryLimit() const { return this->historyLimit_ != nullptr;};
      void deleteHistoryLimit() { this->historyLimit_ = nullptr;};
      inline int32_t getHistoryLimit() const { DARABONBA_PTR_GET_DEFAULT(historyLimit_, 0) };
      inline ModelConfig& setHistoryLimit(int32_t historyLimit) { DARABONBA_PTR_SET_VALUE(historyLimit_, historyLimit) };


      // language Field Functions 
      bool hasLanguage() const { return this->language_ != nullptr;};
      void deleteLanguage() { this->language_ = nullptr;};
      inline string getLanguage() const { DARABONBA_PTR_GET_DEFAULT(language_, "") };
      inline ModelConfig& setLanguage(string language) { DARABONBA_PTR_SET_VALUE(language_, language) };


      // mcpServers Field Functions 
      bool hasMcpServers() const { return this->mcpServers_ != nullptr;};
      void deleteMcpServers() { this->mcpServers_ = nullptr;};
      inline const vector<ModelConfig::McpServers> & getMcpServers() const { DARABONBA_PTR_GET_CONST(mcpServers_, vector<ModelConfig::McpServers>) };
      inline vector<ModelConfig::McpServers> getMcpServers() { DARABONBA_PTR_GET(mcpServers_, vector<ModelConfig::McpServers>) };
      inline ModelConfig& setMcpServers(const vector<ModelConfig::McpServers> & mcpServers) { DARABONBA_PTR_SET_VALUE(mcpServers_, mcpServers) };
      inline ModelConfig& setMcpServers(vector<ModelConfig::McpServers> && mcpServers) { DARABONBA_PTR_SET_RVALUE(mcpServers_, mcpServers) };


      // openFunctionCalling Field Functions 
      bool hasOpenFunctionCalling() const { return this->openFunctionCalling_ != nullptr;};
      void deleteOpenFunctionCalling() { this->openFunctionCalling_ = nullptr;};
      inline bool getOpenFunctionCalling() const { DARABONBA_PTR_GET_DEFAULT(openFunctionCalling_, false) };
      inline ModelConfig& setOpenFunctionCalling(bool openFunctionCalling) { DARABONBA_PTR_SET_VALUE(openFunctionCalling_, openFunctionCalling) };


      // openMcp Field Functions 
      bool hasOpenMcp() const { return this->openMcp_ != nullptr;};
      void deleteOpenMcp() { this->openMcp_ = nullptr;};
      inline bool getOpenMcp() const { DARABONBA_PTR_GET_DEFAULT(openMcp_, false) };
      inline ModelConfig& setOpenMcp(bool openMcp) { DARABONBA_PTR_SET_VALUE(openMcp_, openMcp) };


      // openWebSearch Field Functions 
      bool hasOpenWebSearch() const { return this->openWebSearch_ != nullptr;};
      void deleteOpenWebSearch() { this->openWebSearch_ = nullptr;};
      inline bool getOpenWebSearch() const { DARABONBA_PTR_GET_DEFAULT(openWebSearch_, false) };
      inline ModelConfig& setOpenWebSearch(bool openWebSearch) { DARABONBA_PTR_SET_VALUE(openWebSearch_, openWebSearch) };


      // userPromptParams Field Functions 
      bool hasUserPromptParams() const { return this->userPromptParams_ != nullptr;};
      void deleteUserPromptParams() { this->userPromptParams_ = nullptr;};
      inline const vector<ModelConfig::UserPromptParams> & getUserPromptParams() const { DARABONBA_PTR_GET_CONST(userPromptParams_, vector<ModelConfig::UserPromptParams>) };
      inline vector<ModelConfig::UserPromptParams> getUserPromptParams() { DARABONBA_PTR_GET(userPromptParams_, vector<ModelConfig::UserPromptParams>) };
      inline ModelConfig& setUserPromptParams(const vector<ModelConfig::UserPromptParams> & userPromptParams) { DARABONBA_PTR_SET_VALUE(userPromptParams_, userPromptParams) };
      inline ModelConfig& setUserPromptParams(vector<ModelConfig::UserPromptParams> && userPromptParams) { DARABONBA_PTR_SET_RVALUE(userPromptParams_, userPromptParams) };


    protected:
      shared_ptr<string> audioModel_ {};
      shared_ptr<vector<ModelConfig::FunctionCalling>> functionCalling_ {};
      shared_ptr<int32_t> historyLimit_ {};
      shared_ptr<string> language_ {};
      shared_ptr<vector<ModelConfig::McpServers>> mcpServers_ {};
      shared_ptr<bool> openFunctionCalling_ {};
      shared_ptr<bool> openMcp_ {};
      shared_ptr<bool> openWebSearch_ {};
      shared_ptr<vector<ModelConfig::UserPromptParams>> userPromptParams_ {};
    };

    virtual bool empty() const override { return this->appId_ == nullptr
        && this->appName_ == nullptr && this->modelConfig_ == nullptr && this->prompt_ == nullptr && this->workspaceId_ == nullptr; };
    // appId Field Functions 
    bool hasAppId() const { return this->appId_ != nullptr;};
    void deleteAppId() { this->appId_ = nullptr;};
    inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
    inline UpdateAudioAppAndBindingRequest& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


    // appName Field Functions 
    bool hasAppName() const { return this->appName_ != nullptr;};
    void deleteAppName() { this->appName_ = nullptr;};
    inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
    inline UpdateAudioAppAndBindingRequest& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


    // modelConfig Field Functions 
    bool hasModelConfig() const { return this->modelConfig_ != nullptr;};
    void deleteModelConfig() { this->modelConfig_ = nullptr;};
    inline const UpdateAudioAppAndBindingRequest::ModelConfig & getModelConfig() const { DARABONBA_PTR_GET_CONST(modelConfig_, UpdateAudioAppAndBindingRequest::ModelConfig) };
    inline UpdateAudioAppAndBindingRequest::ModelConfig getModelConfig() { DARABONBA_PTR_GET(modelConfig_, UpdateAudioAppAndBindingRequest::ModelConfig) };
    inline UpdateAudioAppAndBindingRequest& setModelConfig(const UpdateAudioAppAndBindingRequest::ModelConfig & modelConfig) { DARABONBA_PTR_SET_VALUE(modelConfig_, modelConfig) };
    inline UpdateAudioAppAndBindingRequest& setModelConfig(UpdateAudioAppAndBindingRequest::ModelConfig && modelConfig) { DARABONBA_PTR_SET_RVALUE(modelConfig_, modelConfig) };


    // prompt Field Functions 
    bool hasPrompt() const { return this->prompt_ != nullptr;};
    void deletePrompt() { this->prompt_ = nullptr;};
    inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
    inline UpdateAudioAppAndBindingRequest& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


    // workspaceId Field Functions 
    bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
    void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
    inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
    inline UpdateAudioAppAndBindingRequest& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


  protected:
    shared_ptr<string> appId_ {};
    shared_ptr<string> appName_ {};
    shared_ptr<UpdateAudioAppAndBindingRequest::ModelConfig> modelConfig_ {};
    shared_ptr<string> prompt_ {};
    shared_ptr<string> workspaceId_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SfmMultiModalApp20250909
#endif
