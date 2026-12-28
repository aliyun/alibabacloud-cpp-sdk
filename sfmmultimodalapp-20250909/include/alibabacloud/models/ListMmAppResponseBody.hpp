// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_LISTMMAPPRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_LISTMMAPPRESPONSEBODY_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <map>
#include <alibabacloud/models/AppInfoListModelConfigFunctionCallingFunctionParametersPropertiesValue.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace SfmMultiModalApp20250909
{
namespace Models
{
  class ListMmAppResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const ListMmAppResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(AppInfoList, appInfoList_);
      DARABONBA_PTR_TO_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_TO_JSON(PageSize, pageSize_);
      DARABONBA_PTR_TO_JSON(RequestId, requestId_);
      DARABONBA_PTR_TO_JSON(TotalCount, totalCount_);
    };
    friend void from_json(const Darabonba::Json& j, ListMmAppResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(AppInfoList, appInfoList_);
      DARABONBA_PTR_FROM_JSON(PageNumber, pageNumber_);
      DARABONBA_PTR_FROM_JSON(PageSize, pageSize_);
      DARABONBA_PTR_FROM_JSON(RequestId, requestId_);
      DARABONBA_PTR_FROM_JSON(TotalCount, totalCount_);
    };
    ListMmAppResponseBody() = default ;
    ListMmAppResponseBody(const ListMmAppResponseBody &) = default ;
    ListMmAppResponseBody(ListMmAppResponseBody &&) = default ;
    ListMmAppResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~ListMmAppResponseBody() = default ;
    ListMmAppResponseBody& operator=(const ListMmAppResponseBody &) = default ;
    ListMmAppResponseBody& operator=(ListMmAppResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class AppInfoList : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const AppInfoList& obj) { 
        DARABONBA_PTR_TO_JSON(AppId, appId_);
        DARABONBA_PTR_TO_JSON(AppName, appName_);
        DARABONBA_PTR_TO_JSON(ConversationConfig, conversationConfig_);
        DARABONBA_PTR_TO_JSON(CreateUserId, createUserId_);
        DARABONBA_PTR_TO_JSON(CreateUserName, createUserName_);
        DARABONBA_PTR_TO_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_TO_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_TO_JSON(ModelConfig, modelConfig_);
        DARABONBA_PTR_TO_JSON(ModifyUserId, modifyUserId_);
        DARABONBA_PTR_TO_JSON(ModifyUserName, modifyUserName_);
        DARABONBA_PTR_TO_JSON(Prompt, prompt_);
        DARABONBA_PTR_TO_JSON(PublishVersion, publishVersion_);
        DARABONBA_PTR_TO_JSON(Status, status_);
      };
      friend void from_json(const Darabonba::Json& j, AppInfoList& obj) { 
        DARABONBA_PTR_FROM_JSON(AppId, appId_);
        DARABONBA_PTR_FROM_JSON(AppName, appName_);
        DARABONBA_PTR_FROM_JSON(ConversationConfig, conversationConfig_);
        DARABONBA_PTR_FROM_JSON(CreateUserId, createUserId_);
        DARABONBA_PTR_FROM_JSON(CreateUserName, createUserName_);
        DARABONBA_PTR_FROM_JSON(GmtCreate, gmtCreate_);
        DARABONBA_PTR_FROM_JSON(GmtModified, gmtModified_);
        DARABONBA_PTR_FROM_JSON(ModelConfig, modelConfig_);
        DARABONBA_PTR_FROM_JSON(ModifyUserId, modifyUserId_);
        DARABONBA_PTR_FROM_JSON(ModifyUserName, modifyUserName_);
        DARABONBA_PTR_FROM_JSON(Prompt, prompt_);
        DARABONBA_PTR_FROM_JSON(PublishVersion, publishVersion_);
        DARABONBA_PTR_FROM_JSON(Status, status_);
      };
      AppInfoList() = default ;
      AppInfoList(const AppInfoList &) = default ;
      AppInfoList(AppInfoList &&) = default ;
      AppInfoList(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~AppInfoList() = default ;
      AppInfoList& operator=(const AppInfoList &) = default ;
      AppInfoList& operator=(AppInfoList &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ModelConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ModelConfig& obj) { 
          DARABONBA_PTR_TO_JSON(AudioModel, audioModel_);
          DARABONBA_PTR_TO_JSON(EnableIntentRecognize, enableIntentRecognize_);
          DARABONBA_PTR_TO_JSON(EnableTransition, enableTransition_);
          DARABONBA_PTR_TO_JSON(FunctionCalling, functionCalling_);
          DARABONBA_PTR_TO_JSON(HistoryLimit, historyLimit_);
          DARABONBA_PTR_TO_JSON(IntentOnlySwitch, intentOnlySwitch_);
          DARABONBA_PTR_TO_JSON(Language, language_);
          DARABONBA_PTR_TO_JSON(McpServers, mcpServers_);
          DARABONBA_PTR_TO_JSON(ModelType, modelType_);
          DARABONBA_PTR_TO_JSON(OpenFunctionCalling, openFunctionCalling_);
          DARABONBA_PTR_TO_JSON(OpenMcp, openMcp_);
          DARABONBA_PTR_TO_JSON(OpenMemory, openMemory_);
          DARABONBA_PTR_TO_JSON(OpenWebSearch, openWebSearch_);
          DARABONBA_PTR_TO_JSON(SearchModel, searchModel_);
          DARABONBA_PTR_TO_JSON(SearchStrategy, searchStrategy_);
          DARABONBA_PTR_TO_JSON(TextModal, textModal_);
          DARABONBA_PTR_TO_JSON(UserPromptParams, userPromptParams_);
          DARABONBA_PTR_TO_JSON(UserQueryParams, userQueryParams_);
        };
        friend void from_json(const Darabonba::Json& j, ModelConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(AudioModel, audioModel_);
          DARABONBA_PTR_FROM_JSON(EnableIntentRecognize, enableIntentRecognize_);
          DARABONBA_PTR_FROM_JSON(EnableTransition, enableTransition_);
          DARABONBA_PTR_FROM_JSON(FunctionCalling, functionCalling_);
          DARABONBA_PTR_FROM_JSON(HistoryLimit, historyLimit_);
          DARABONBA_PTR_FROM_JSON(IntentOnlySwitch, intentOnlySwitch_);
          DARABONBA_PTR_FROM_JSON(Language, language_);
          DARABONBA_PTR_FROM_JSON(McpServers, mcpServers_);
          DARABONBA_PTR_FROM_JSON(ModelType, modelType_);
          DARABONBA_PTR_FROM_JSON(OpenFunctionCalling, openFunctionCalling_);
          DARABONBA_PTR_FROM_JSON(OpenMcp, openMcp_);
          DARABONBA_PTR_FROM_JSON(OpenMemory, openMemory_);
          DARABONBA_PTR_FROM_JSON(OpenWebSearch, openWebSearch_);
          DARABONBA_PTR_FROM_JSON(SearchModel, searchModel_);
          DARABONBA_PTR_FROM_JSON(SearchStrategy, searchStrategy_);
          DARABONBA_PTR_FROM_JSON(TextModal, textModal_);
          DARABONBA_PTR_FROM_JSON(UserPromptParams, userPromptParams_);
          DARABONBA_PTR_FROM_JSON(UserQueryParams, userQueryParams_);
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
        class UserQueryParams : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const UserQueryParams& obj) { 
            DARABONBA_PTR_TO_JSON(DefaultValue, defaultValue_);
            DARABONBA_PTR_TO_JSON(Description, description_);
            DARABONBA_PTR_TO_JSON(Name, name_);
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, UserQueryParams& obj) { 
            DARABONBA_PTR_FROM_JSON(DefaultValue, defaultValue_);
            DARABONBA_PTR_FROM_JSON(Description, description_);
            DARABONBA_PTR_FROM_JSON(Name, name_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
          };
          UserQueryParams() = default ;
          UserQueryParams(const UserQueryParams &) = default ;
          UserQueryParams(UserQueryParams &&) = default ;
          UserQueryParams(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~UserQueryParams() = default ;
          UserQueryParams& operator=(const UserQueryParams &) = default ;
          UserQueryParams& operator=(UserQueryParams &&) = default ;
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
          inline UserQueryParams& setDefaultValue(string defaultValue) { DARABONBA_PTR_SET_VALUE(defaultValue_, defaultValue) };


          // description Field Functions 
          bool hasDescription() const { return this->description_ != nullptr;};
          void deleteDescription() { this->description_ = nullptr;};
          inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
          inline UserQueryParams& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


          // name Field Functions 
          bool hasName() const { return this->name_ != nullptr;};
          void deleteName() { this->name_ = nullptr;};
          inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
          inline UserQueryParams& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline UserQueryParams& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          shared_ptr<string> defaultValue_ {};
          shared_ptr<string> description_ {};
          shared_ptr<string> name_ {};
          shared_ptr<string> type_ {};
        };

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
            DARABONBA_PTR_TO_JSON(Type, type_);
          };
          friend void from_json(const Darabonba::Json& j, FunctionCalling& obj) { 
            DARABONBA_PTR_FROM_JSON(Function, function_);
            DARABONBA_PTR_FROM_JSON(Type, type_);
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
                DARABONBA_PTR_TO_JSON(Type, type_);
              };
              friend void from_json(const Darabonba::Json& j, Parameters& obj) { 
                DARABONBA_PTR_FROM_JSON(Properties, properties_);
                DARABONBA_PTR_FROM_JSON(Required, required_);
                DARABONBA_PTR_FROM_JSON(Type, type_);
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
        && this->required_ == nullptr && this->type_ == nullptr; };
              // properties Field Functions 
              bool hasProperties() const { return this->properties_ != nullptr;};
              void deleteProperties() { this->properties_ = nullptr;};
              inline const map<string, AppInfoListModelConfigFunctionCallingFunctionParametersPropertiesValue> & getProperties() const { DARABONBA_PTR_GET_CONST(properties_, map<string, AppInfoListModelConfigFunctionCallingFunctionParametersPropertiesValue>) };
              inline map<string, AppInfoListModelConfigFunctionCallingFunctionParametersPropertiesValue> getProperties() { DARABONBA_PTR_GET(properties_, map<string, AppInfoListModelConfigFunctionCallingFunctionParametersPropertiesValue>) };
              inline Parameters& setProperties(const map<string, AppInfoListModelConfigFunctionCallingFunctionParametersPropertiesValue> & properties) { DARABONBA_PTR_SET_VALUE(properties_, properties) };
              inline Parameters& setProperties(map<string, AppInfoListModelConfigFunctionCallingFunctionParametersPropertiesValue> && properties) { DARABONBA_PTR_SET_RVALUE(properties_, properties) };


              // required Field Functions 
              bool hasRequired() const { return this->required_ != nullptr;};
              void deleteRequired() { this->required_ = nullptr;};
              inline string getRequired() const { DARABONBA_PTR_GET_DEFAULT(required_, "") };
              inline Parameters& setRequired(string required) { DARABONBA_PTR_SET_VALUE(required_, required) };


              // type Field Functions 
              bool hasType() const { return this->type_ != nullptr;};
              void deleteType() { this->type_ = nullptr;};
              inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
              inline Parameters& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


            protected:
              shared_ptr<map<string, AppInfoListModelConfigFunctionCallingFunctionParametersPropertiesValue>> properties_ {};
              shared_ptr<string> required_ {};
              shared_ptr<string> type_ {};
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

          virtual bool empty() const override { return this->function_ == nullptr
        && this->type_ == nullptr; };
          // function Field Functions 
          bool hasFunction() const { return this->function_ != nullptr;};
          void deleteFunction() { this->function_ = nullptr;};
          inline const FunctionCalling::Function & getFunction() const { DARABONBA_PTR_GET_CONST(function_, FunctionCalling::Function) };
          inline FunctionCalling::Function getFunction() { DARABONBA_PTR_GET(function_, FunctionCalling::Function) };
          inline FunctionCalling& setFunction(const FunctionCalling::Function & function) { DARABONBA_PTR_SET_VALUE(function_, function) };
          inline FunctionCalling& setFunction(FunctionCalling::Function && function) { DARABONBA_PTR_SET_RVALUE(function_, function) };


          // type Field Functions 
          bool hasType() const { return this->type_ != nullptr;};
          void deleteType() { this->type_ = nullptr;};
          inline string getType() const { DARABONBA_PTR_GET_DEFAULT(type_, "") };
          inline FunctionCalling& setType(string type) { DARABONBA_PTR_SET_VALUE(type_, type) };


        protected:
          shared_ptr<FunctionCalling::Function> function_ {};
          shared_ptr<string> type_ {};
        };

        virtual bool empty() const override { return this->audioModel_ == nullptr
        && this->enableIntentRecognize_ == nullptr && this->enableTransition_ == nullptr && this->functionCalling_ == nullptr && this->historyLimit_ == nullptr && this->intentOnlySwitch_ == nullptr
        && this->language_ == nullptr && this->mcpServers_ == nullptr && this->modelType_ == nullptr && this->openFunctionCalling_ == nullptr && this->openMcp_ == nullptr
        && this->openMemory_ == nullptr && this->openWebSearch_ == nullptr && this->searchModel_ == nullptr && this->searchStrategy_ == nullptr && this->textModal_ == nullptr
        && this->userPromptParams_ == nullptr && this->userQueryParams_ == nullptr; };
        // audioModel Field Functions 
        bool hasAudioModel() const { return this->audioModel_ != nullptr;};
        void deleteAudioModel() { this->audioModel_ = nullptr;};
        inline string getAudioModel() const { DARABONBA_PTR_GET_DEFAULT(audioModel_, "") };
        inline ModelConfig& setAudioModel(string audioModel) { DARABONBA_PTR_SET_VALUE(audioModel_, audioModel) };


        // enableIntentRecognize Field Functions 
        bool hasEnableIntentRecognize() const { return this->enableIntentRecognize_ != nullptr;};
        void deleteEnableIntentRecognize() { this->enableIntentRecognize_ = nullptr;};
        inline bool getEnableIntentRecognize() const { DARABONBA_PTR_GET_DEFAULT(enableIntentRecognize_, false) };
        inline ModelConfig& setEnableIntentRecognize(bool enableIntentRecognize) { DARABONBA_PTR_SET_VALUE(enableIntentRecognize_, enableIntentRecognize) };


        // enableTransition Field Functions 
        bool hasEnableTransition() const { return this->enableTransition_ != nullptr;};
        void deleteEnableTransition() { this->enableTransition_ = nullptr;};
        inline bool getEnableTransition() const { DARABONBA_PTR_GET_DEFAULT(enableTransition_, false) };
        inline ModelConfig& setEnableTransition(bool enableTransition) { DARABONBA_PTR_SET_VALUE(enableTransition_, enableTransition) };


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
        inline string getHistoryLimit() const { DARABONBA_PTR_GET_DEFAULT(historyLimit_, "") };
        inline ModelConfig& setHistoryLimit(string historyLimit) { DARABONBA_PTR_SET_VALUE(historyLimit_, historyLimit) };


        // intentOnlySwitch Field Functions 
        bool hasIntentOnlySwitch() const { return this->intentOnlySwitch_ != nullptr;};
        void deleteIntentOnlySwitch() { this->intentOnlySwitch_ = nullptr;};
        inline bool getIntentOnlySwitch() const { DARABONBA_PTR_GET_DEFAULT(intentOnlySwitch_, false) };
        inline ModelConfig& setIntentOnlySwitch(bool intentOnlySwitch) { DARABONBA_PTR_SET_VALUE(intentOnlySwitch_, intentOnlySwitch) };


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


        // modelType Field Functions 
        bool hasModelType() const { return this->modelType_ != nullptr;};
        void deleteModelType() { this->modelType_ = nullptr;};
        inline string getModelType() const { DARABONBA_PTR_GET_DEFAULT(modelType_, "") };
        inline ModelConfig& setModelType(string modelType) { DARABONBA_PTR_SET_VALUE(modelType_, modelType) };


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


        // openMemory Field Functions 
        bool hasOpenMemory() const { return this->openMemory_ != nullptr;};
        void deleteOpenMemory() { this->openMemory_ = nullptr;};
        inline bool getOpenMemory() const { DARABONBA_PTR_GET_DEFAULT(openMemory_, false) };
        inline ModelConfig& setOpenMemory(bool openMemory) { DARABONBA_PTR_SET_VALUE(openMemory_, openMemory) };


        // openWebSearch Field Functions 
        bool hasOpenWebSearch() const { return this->openWebSearch_ != nullptr;};
        void deleteOpenWebSearch() { this->openWebSearch_ = nullptr;};
        inline bool getOpenWebSearch() const { DARABONBA_PTR_GET_DEFAULT(openWebSearch_, false) };
        inline ModelConfig& setOpenWebSearch(bool openWebSearch) { DARABONBA_PTR_SET_VALUE(openWebSearch_, openWebSearch) };


        // searchModel Field Functions 
        bool hasSearchModel() const { return this->searchModel_ != nullptr;};
        void deleteSearchModel() { this->searchModel_ = nullptr;};
        inline string getSearchModel() const { DARABONBA_PTR_GET_DEFAULT(searchModel_, "") };
        inline ModelConfig& setSearchModel(string searchModel) { DARABONBA_PTR_SET_VALUE(searchModel_, searchModel) };


        // searchStrategy Field Functions 
        bool hasSearchStrategy() const { return this->searchStrategy_ != nullptr;};
        void deleteSearchStrategy() { this->searchStrategy_ = nullptr;};
        inline string getSearchStrategy() const { DARABONBA_PTR_GET_DEFAULT(searchStrategy_, "") };
        inline ModelConfig& setSearchStrategy(string searchStrategy) { DARABONBA_PTR_SET_VALUE(searchStrategy_, searchStrategy) };


        // textModal Field Functions 
        bool hasTextModal() const { return this->textModal_ != nullptr;};
        void deleteTextModal() { this->textModal_ = nullptr;};
        inline string getTextModal() const { DARABONBA_PTR_GET_DEFAULT(textModal_, "") };
        inline ModelConfig& setTextModal(string textModal) { DARABONBA_PTR_SET_VALUE(textModal_, textModal) };


        // userPromptParams Field Functions 
        bool hasUserPromptParams() const { return this->userPromptParams_ != nullptr;};
        void deleteUserPromptParams() { this->userPromptParams_ = nullptr;};
        inline const vector<ModelConfig::UserPromptParams> & getUserPromptParams() const { DARABONBA_PTR_GET_CONST(userPromptParams_, vector<ModelConfig::UserPromptParams>) };
        inline vector<ModelConfig::UserPromptParams> getUserPromptParams() { DARABONBA_PTR_GET(userPromptParams_, vector<ModelConfig::UserPromptParams>) };
        inline ModelConfig& setUserPromptParams(const vector<ModelConfig::UserPromptParams> & userPromptParams) { DARABONBA_PTR_SET_VALUE(userPromptParams_, userPromptParams) };
        inline ModelConfig& setUserPromptParams(vector<ModelConfig::UserPromptParams> && userPromptParams) { DARABONBA_PTR_SET_RVALUE(userPromptParams_, userPromptParams) };


        // userQueryParams Field Functions 
        bool hasUserQueryParams() const { return this->userQueryParams_ != nullptr;};
        void deleteUserQueryParams() { this->userQueryParams_ = nullptr;};
        inline const vector<ModelConfig::UserQueryParams> & getUserQueryParams() const { DARABONBA_PTR_GET_CONST(userQueryParams_, vector<ModelConfig::UserQueryParams>) };
        inline vector<ModelConfig::UserQueryParams> getUserQueryParams() { DARABONBA_PTR_GET(userQueryParams_, vector<ModelConfig::UserQueryParams>) };
        inline ModelConfig& setUserQueryParams(const vector<ModelConfig::UserQueryParams> & userQueryParams) { DARABONBA_PTR_SET_VALUE(userQueryParams_, userQueryParams) };
        inline ModelConfig& setUserQueryParams(vector<ModelConfig::UserQueryParams> && userQueryParams) { DARABONBA_PTR_SET_RVALUE(userQueryParams_, userQueryParams) };


      protected:
        shared_ptr<string> audioModel_ {};
        shared_ptr<bool> enableIntentRecognize_ {};
        shared_ptr<bool> enableTransition_ {};
        shared_ptr<vector<ModelConfig::FunctionCalling>> functionCalling_ {};
        shared_ptr<string> historyLimit_ {};
        shared_ptr<bool> intentOnlySwitch_ {};
        shared_ptr<string> language_ {};
        shared_ptr<vector<ModelConfig::McpServers>> mcpServers_ {};
        shared_ptr<string> modelType_ {};
        shared_ptr<bool> openFunctionCalling_ {};
        shared_ptr<bool> openMcp_ {};
        shared_ptr<bool> openMemory_ {};
        shared_ptr<bool> openWebSearch_ {};
        shared_ptr<string> searchModel_ {};
        shared_ptr<string> searchStrategy_ {};
        shared_ptr<string> textModal_ {};
        shared_ptr<vector<ModelConfig::UserPromptParams>> userPromptParams_ {};
        shared_ptr<vector<ModelConfig::UserQueryParams>> userQueryParams_ {};
      };

      class ConversationConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ConversationConfig& obj) { 
          DARABONBA_PTR_TO_JSON(AsrModel, asrModel_);
          DARABONBA_PTR_TO_JSON(OpenAsr, openAsr_);
          DARABONBA_PTR_TO_JSON(OpenTts, openTts_);
          DARABONBA_PTR_TO_JSON(TtsModel, ttsModel_);
        };
        friend void from_json(const Darabonba::Json& j, ConversationConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(AsrModel, asrModel_);
          DARABONBA_PTR_FROM_JSON(OpenAsr, openAsr_);
          DARABONBA_PTR_FROM_JSON(OpenTts, openTts_);
          DARABONBA_PTR_FROM_JSON(TtsModel, ttsModel_);
        };
        ConversationConfig() = default ;
        ConversationConfig(const ConversationConfig &) = default ;
        ConversationConfig(ConversationConfig &&) = default ;
        ConversationConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ConversationConfig() = default ;
        ConversationConfig& operator=(const ConversationConfig &) = default ;
        ConversationConfig& operator=(ConversationConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->asrModel_ == nullptr
        && this->openAsr_ == nullptr && this->openTts_ == nullptr && this->ttsModel_ == nullptr; };
        // asrModel Field Functions 
        bool hasAsrModel() const { return this->asrModel_ != nullptr;};
        void deleteAsrModel() { this->asrModel_ = nullptr;};
        inline string getAsrModel() const { DARABONBA_PTR_GET_DEFAULT(asrModel_, "") };
        inline ConversationConfig& setAsrModel(string asrModel) { DARABONBA_PTR_SET_VALUE(asrModel_, asrModel) };


        // openAsr Field Functions 
        bool hasOpenAsr() const { return this->openAsr_ != nullptr;};
        void deleteOpenAsr() { this->openAsr_ = nullptr;};
        inline bool getOpenAsr() const { DARABONBA_PTR_GET_DEFAULT(openAsr_, false) };
        inline ConversationConfig& setOpenAsr(bool openAsr) { DARABONBA_PTR_SET_VALUE(openAsr_, openAsr) };


        // openTts Field Functions 
        bool hasOpenTts() const { return this->openTts_ != nullptr;};
        void deleteOpenTts() { this->openTts_ = nullptr;};
        inline bool getOpenTts() const { DARABONBA_PTR_GET_DEFAULT(openTts_, false) };
        inline ConversationConfig& setOpenTts(bool openTts) { DARABONBA_PTR_SET_VALUE(openTts_, openTts) };


        // ttsModel Field Functions 
        bool hasTtsModel() const { return this->ttsModel_ != nullptr;};
        void deleteTtsModel() { this->ttsModel_ = nullptr;};
        inline string getTtsModel() const { DARABONBA_PTR_GET_DEFAULT(ttsModel_, "") };
        inline ConversationConfig& setTtsModel(string ttsModel) { DARABONBA_PTR_SET_VALUE(ttsModel_, ttsModel) };


      protected:
        shared_ptr<string> asrModel_ {};
        shared_ptr<bool> openAsr_ {};
        shared_ptr<bool> openTts_ {};
        shared_ptr<string> ttsModel_ {};
      };

      virtual bool empty() const override { return this->appId_ == nullptr
        && this->appName_ == nullptr && this->conversationConfig_ == nullptr && this->createUserId_ == nullptr && this->createUserName_ == nullptr && this->gmtCreate_ == nullptr
        && this->gmtModified_ == nullptr && this->modelConfig_ == nullptr && this->modifyUserId_ == nullptr && this->modifyUserName_ == nullptr && this->prompt_ == nullptr
        && this->publishVersion_ == nullptr && this->status_ == nullptr; };
      // appId Field Functions 
      bool hasAppId() const { return this->appId_ != nullptr;};
      void deleteAppId() { this->appId_ = nullptr;};
      inline string getAppId() const { DARABONBA_PTR_GET_DEFAULT(appId_, "") };
      inline AppInfoList& setAppId(string appId) { DARABONBA_PTR_SET_VALUE(appId_, appId) };


      // appName Field Functions 
      bool hasAppName() const { return this->appName_ != nullptr;};
      void deleteAppName() { this->appName_ = nullptr;};
      inline string getAppName() const { DARABONBA_PTR_GET_DEFAULT(appName_, "") };
      inline AppInfoList& setAppName(string appName) { DARABONBA_PTR_SET_VALUE(appName_, appName) };


      // conversationConfig Field Functions 
      bool hasConversationConfig() const { return this->conversationConfig_ != nullptr;};
      void deleteConversationConfig() { this->conversationConfig_ = nullptr;};
      inline const AppInfoList::ConversationConfig & getConversationConfig() const { DARABONBA_PTR_GET_CONST(conversationConfig_, AppInfoList::ConversationConfig) };
      inline AppInfoList::ConversationConfig getConversationConfig() { DARABONBA_PTR_GET(conversationConfig_, AppInfoList::ConversationConfig) };
      inline AppInfoList& setConversationConfig(const AppInfoList::ConversationConfig & conversationConfig) { DARABONBA_PTR_SET_VALUE(conversationConfig_, conversationConfig) };
      inline AppInfoList& setConversationConfig(AppInfoList::ConversationConfig && conversationConfig) { DARABONBA_PTR_SET_RVALUE(conversationConfig_, conversationConfig) };


      // createUserId Field Functions 
      bool hasCreateUserId() const { return this->createUserId_ != nullptr;};
      void deleteCreateUserId() { this->createUserId_ = nullptr;};
      inline string getCreateUserId() const { DARABONBA_PTR_GET_DEFAULT(createUserId_, "") };
      inline AppInfoList& setCreateUserId(string createUserId) { DARABONBA_PTR_SET_VALUE(createUserId_, createUserId) };


      // createUserName Field Functions 
      bool hasCreateUserName() const { return this->createUserName_ != nullptr;};
      void deleteCreateUserName() { this->createUserName_ = nullptr;};
      inline string getCreateUserName() const { DARABONBA_PTR_GET_DEFAULT(createUserName_, "") };
      inline AppInfoList& setCreateUserName(string createUserName) { DARABONBA_PTR_SET_VALUE(createUserName_, createUserName) };


      // gmtCreate Field Functions 
      bool hasGmtCreate() const { return this->gmtCreate_ != nullptr;};
      void deleteGmtCreate() { this->gmtCreate_ = nullptr;};
      inline string getGmtCreate() const { DARABONBA_PTR_GET_DEFAULT(gmtCreate_, "") };
      inline AppInfoList& setGmtCreate(string gmtCreate) { DARABONBA_PTR_SET_VALUE(gmtCreate_, gmtCreate) };


      // gmtModified Field Functions 
      bool hasGmtModified() const { return this->gmtModified_ != nullptr;};
      void deleteGmtModified() { this->gmtModified_ = nullptr;};
      inline string getGmtModified() const { DARABONBA_PTR_GET_DEFAULT(gmtModified_, "") };
      inline AppInfoList& setGmtModified(string gmtModified) { DARABONBA_PTR_SET_VALUE(gmtModified_, gmtModified) };


      // modelConfig Field Functions 
      bool hasModelConfig() const { return this->modelConfig_ != nullptr;};
      void deleteModelConfig() { this->modelConfig_ = nullptr;};
      inline const AppInfoList::ModelConfig & getModelConfig() const { DARABONBA_PTR_GET_CONST(modelConfig_, AppInfoList::ModelConfig) };
      inline AppInfoList::ModelConfig getModelConfig() { DARABONBA_PTR_GET(modelConfig_, AppInfoList::ModelConfig) };
      inline AppInfoList& setModelConfig(const AppInfoList::ModelConfig & modelConfig) { DARABONBA_PTR_SET_VALUE(modelConfig_, modelConfig) };
      inline AppInfoList& setModelConfig(AppInfoList::ModelConfig && modelConfig) { DARABONBA_PTR_SET_RVALUE(modelConfig_, modelConfig) };


      // modifyUserId Field Functions 
      bool hasModifyUserId() const { return this->modifyUserId_ != nullptr;};
      void deleteModifyUserId() { this->modifyUserId_ = nullptr;};
      inline string getModifyUserId() const { DARABONBA_PTR_GET_DEFAULT(modifyUserId_, "") };
      inline AppInfoList& setModifyUserId(string modifyUserId) { DARABONBA_PTR_SET_VALUE(modifyUserId_, modifyUserId) };


      // modifyUserName Field Functions 
      bool hasModifyUserName() const { return this->modifyUserName_ != nullptr;};
      void deleteModifyUserName() { this->modifyUserName_ = nullptr;};
      inline string getModifyUserName() const { DARABONBA_PTR_GET_DEFAULT(modifyUserName_, "") };
      inline AppInfoList& setModifyUserName(string modifyUserName) { DARABONBA_PTR_SET_VALUE(modifyUserName_, modifyUserName) };


      // prompt Field Functions 
      bool hasPrompt() const { return this->prompt_ != nullptr;};
      void deletePrompt() { this->prompt_ = nullptr;};
      inline string getPrompt() const { DARABONBA_PTR_GET_DEFAULT(prompt_, "") };
      inline AppInfoList& setPrompt(string prompt) { DARABONBA_PTR_SET_VALUE(prompt_, prompt) };


      // publishVersion Field Functions 
      bool hasPublishVersion() const { return this->publishVersion_ != nullptr;};
      void deletePublishVersion() { this->publishVersion_ = nullptr;};
      inline int64_t getPublishVersion() const { DARABONBA_PTR_GET_DEFAULT(publishVersion_, 0L) };
      inline AppInfoList& setPublishVersion(int64_t publishVersion) { DARABONBA_PTR_SET_VALUE(publishVersion_, publishVersion) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline int32_t getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, 0) };
      inline AppInfoList& setStatus(int32_t status) { DARABONBA_PTR_SET_VALUE(status_, status) };


    protected:
      shared_ptr<string> appId_ {};
      shared_ptr<string> appName_ {};
      shared_ptr<AppInfoList::ConversationConfig> conversationConfig_ {};
      shared_ptr<string> createUserId_ {};
      shared_ptr<string> createUserName_ {};
      shared_ptr<string> gmtCreate_ {};
      shared_ptr<string> gmtModified_ {};
      shared_ptr<AppInfoList::ModelConfig> modelConfig_ {};
      shared_ptr<string> modifyUserId_ {};
      shared_ptr<string> modifyUserName_ {};
      shared_ptr<string> prompt_ {};
      shared_ptr<int64_t> publishVersion_ {};
      shared_ptr<int32_t> status_ {};
    };

    virtual bool empty() const override { return this->appInfoList_ == nullptr
        && this->pageNumber_ == nullptr && this->pageSize_ == nullptr && this->requestId_ == nullptr && this->totalCount_ == nullptr; };
    // appInfoList Field Functions 
    bool hasAppInfoList() const { return this->appInfoList_ != nullptr;};
    void deleteAppInfoList() { this->appInfoList_ = nullptr;};
    inline const vector<ListMmAppResponseBody::AppInfoList> & getAppInfoList() const { DARABONBA_PTR_GET_CONST(appInfoList_, vector<ListMmAppResponseBody::AppInfoList>) };
    inline vector<ListMmAppResponseBody::AppInfoList> getAppInfoList() { DARABONBA_PTR_GET(appInfoList_, vector<ListMmAppResponseBody::AppInfoList>) };
    inline ListMmAppResponseBody& setAppInfoList(const vector<ListMmAppResponseBody::AppInfoList> & appInfoList) { DARABONBA_PTR_SET_VALUE(appInfoList_, appInfoList) };
    inline ListMmAppResponseBody& setAppInfoList(vector<ListMmAppResponseBody::AppInfoList> && appInfoList) { DARABONBA_PTR_SET_RVALUE(appInfoList_, appInfoList) };


    // pageNumber Field Functions 
    bool hasPageNumber() const { return this->pageNumber_ != nullptr;};
    void deletePageNumber() { this->pageNumber_ = nullptr;};
    inline int32_t getPageNumber() const { DARABONBA_PTR_GET_DEFAULT(pageNumber_, 0) };
    inline ListMmAppResponseBody& setPageNumber(int32_t pageNumber) { DARABONBA_PTR_SET_VALUE(pageNumber_, pageNumber) };


    // pageSize Field Functions 
    bool hasPageSize() const { return this->pageSize_ != nullptr;};
    void deletePageSize() { this->pageSize_ = nullptr;};
    inline int32_t getPageSize() const { DARABONBA_PTR_GET_DEFAULT(pageSize_, 0) };
    inline ListMmAppResponseBody& setPageSize(int32_t pageSize) { DARABONBA_PTR_SET_VALUE(pageSize_, pageSize) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline ListMmAppResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // totalCount Field Functions 
    bool hasTotalCount() const { return this->totalCount_ != nullptr;};
    void deleteTotalCount() { this->totalCount_ = nullptr;};
    inline int32_t getTotalCount() const { DARABONBA_PTR_GET_DEFAULT(totalCount_, 0) };
    inline ListMmAppResponseBody& setTotalCount(int32_t totalCount) { DARABONBA_PTR_SET_VALUE(totalCount_, totalCount) };


  protected:
    shared_ptr<vector<ListMmAppResponseBody::AppInfoList>> appInfoList_ {};
    shared_ptr<int32_t> pageNumber_ {};
    shared_ptr<int32_t> pageSize_ {};
    shared_ptr<string> requestId_ {};
    shared_ptr<int32_t> totalCount_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace SfmMultiModalApp20250909
#endif
