// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_CREATEMODELCONNECTIONREQUEST_HPP_
#define ALIBABACLOUD_MODELS_CREATEMODELCONNECTIONREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <vector>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace AgentCore20260804
{
namespace Models
{
  class CreateModelConnectionRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const CreateModelConnectionRequest& obj) { 
      DARABONBA_PTR_TO_JSON(body, body_);
      DARABONBA_PTR_TO_JSON(clientToken, clientToken_);
    };
    friend void from_json(const Darabonba::Json& j, CreateModelConnectionRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(body, body_);
      DARABONBA_PTR_FROM_JSON(clientToken, clientToken_);
    };
    CreateModelConnectionRequest() = default ;
    CreateModelConnectionRequest(const CreateModelConnectionRequest &) = default ;
    CreateModelConnectionRequest(CreateModelConnectionRequest &&) = default ;
    CreateModelConnectionRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~CreateModelConnectionRequest() = default ;
    CreateModelConnectionRequest& operator=(const CreateModelConnectionRequest &) = default ;
    CreateModelConnectionRequest& operator=(CreateModelConnectionRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Body : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Body& obj) { 
        DARABONBA_PTR_TO_JSON(apiKeys, apiKeys_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(endpoint, endpoint_);
        DARABONBA_PTR_TO_JSON(governance, governance_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
        DARABONBA_PTR_TO_JSON(providerType, providerType_);
      };
      friend void from_json(const Darabonba::Json& j, Body& obj) { 
        DARABONBA_PTR_FROM_JSON(apiKeys, apiKeys_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(endpoint, endpoint_);
        DARABONBA_PTR_FROM_JSON(governance, governance_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
        DARABONBA_PTR_FROM_JSON(providerType, providerType_);
      };
      Body() = default ;
      Body(const Body &) = default ;
      Body(Body &&) = default ;
      Body(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Body() = default ;
      Body& operator=(const Body &) = default ;
      Body& operator=(Body &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Governance : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Governance& obj) { 
          DARABONBA_PTR_TO_JSON(fallback, fallback_);
          DARABONBA_PTR_TO_JSON(retry, retry_);
          DARABONBA_PTR_TO_JSON(timeout, timeout_);
        };
        friend void from_json(const Darabonba::Json& j, Governance& obj) { 
          DARABONBA_PTR_FROM_JSON(fallback, fallback_);
          DARABONBA_PTR_FROM_JSON(retry, retry_);
          DARABONBA_PTR_FROM_JSON(timeout, timeout_);
        };
        Governance() = default ;
        Governance(const Governance &) = default ;
        Governance(Governance &&) = default ;
        Governance(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Governance() = default ;
        Governance& operator=(const Governance &) = default ;
        Governance& operator=(Governance &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        class Timeout : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Timeout& obj) { 
            DARABONBA_PTR_TO_JSON(config, config_);
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
          };
          friend void from_json(const Darabonba::Json& j, Timeout& obj) { 
            DARABONBA_PTR_FROM_JSON(config, config_);
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          };
          Timeout() = default ;
          Timeout(const Timeout &) = default ;
          Timeout(Timeout &&) = default ;
          Timeout(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Timeout() = default ;
          Timeout& operator=(const Timeout &) = default ;
          Timeout& operator=(Timeout &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Config : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Config& obj) { 
              DARABONBA_PTR_TO_JSON(seconds, seconds_);
            };
            friend void from_json(const Darabonba::Json& j, Config& obj) { 
              DARABONBA_PTR_FROM_JSON(seconds, seconds_);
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
            virtual bool empty() const override { return this->seconds_ == nullptr; };
            // seconds Field Functions 
            bool hasSeconds() const { return this->seconds_ != nullptr;};
            void deleteSeconds() { this->seconds_ = nullptr;};
            inline int32_t getSeconds() const { DARABONBA_PTR_GET_DEFAULT(seconds_, 0) };
            inline Config& setSeconds(int32_t seconds) { DARABONBA_PTR_SET_VALUE(seconds_, seconds) };


          protected:
            // The timeout period in seconds. The value must be a non-negative integer. A value of 0 indicates no limit.
            shared_ptr<int32_t> seconds_ {};
          };

          virtual bool empty() const override { return this->config_ == nullptr
        && this->enabled_ == nullptr; };
          // config Field Functions 
          bool hasConfig() const { return this->config_ != nullptr;};
          void deleteConfig() { this->config_ = nullptr;};
          inline const Timeout::Config & getConfig() const { DARABONBA_PTR_GET_CONST(config_, Timeout::Config) };
          inline Timeout::Config getConfig() { DARABONBA_PTR_GET(config_, Timeout::Config) };
          inline Timeout& setConfig(const Timeout::Config & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
          inline Timeout& setConfig(Timeout::Config && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline Timeout& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        protected:
          // The request timeout parameters. When this parameter is passed, the entire configuration is replaced. Null values are not accepted.
          shared_ptr<Timeout::Config> config_ {};
          // Specifies whether to enable the feature. If this parameter is missing, the original value is retained.
          shared_ptr<bool> enabled_ {};
        };

        class Retry : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Retry& obj) { 
            DARABONBA_PTR_TO_JSON(config, config_);
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
          };
          friend void from_json(const Darabonba::Json& j, Retry& obj) { 
            DARABONBA_PTR_FROM_JSON(config, config_);
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          };
          Retry() = default ;
          Retry(const Retry &) = default ;
          Retry(Retry &&) = default ;
          Retry(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Retry() = default ;
          Retry& operator=(const Retry &) = default ;
          Retry& operator=(Retry &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Config : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Config& obj) { 
              DARABONBA_PTR_TO_JSON(maxRetries, maxRetries_);
            };
            friend void from_json(const Darabonba::Json& j, Config& obj) { 
              DARABONBA_PTR_FROM_JSON(maxRetries, maxRetries_);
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
            virtual bool empty() const override { return this->maxRetries_ == nullptr; };
            // maxRetries Field Functions 
            bool hasMaxRetries() const { return this->maxRetries_ != nullptr;};
            void deleteMaxRetries() { this->maxRetries_ = nullptr;};
            inline int32_t getMaxRetries() const { DARABONBA_PTR_GET_DEFAULT(maxRetries_, 0) };
            inline Config& setMaxRetries(int32_t maxRetries) { DARABONBA_PTR_SET_VALUE(maxRetries_, maxRetries) };


          protected:
            // The maximum number of retries. Valid values: 1 to 10. This number does not include the initial call.
            shared_ptr<int32_t> maxRetries_ {};
          };

          virtual bool empty() const override { return this->config_ == nullptr
        && this->enabled_ == nullptr; };
          // config Field Functions 
          bool hasConfig() const { return this->config_ != nullptr;};
          void deleteConfig() { this->config_ = nullptr;};
          inline const Retry::Config & getConfig() const { DARABONBA_PTR_GET_CONST(config_, Retry::Config) };
          inline Retry::Config getConfig() { DARABONBA_PTR_GET(config_, Retry::Config) };
          inline Retry& setConfig(const Retry::Config & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
          inline Retry& setConfig(Retry::Config && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline Retry& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        protected:
          // The basic retry parameters. When this parameter is passed, the entire configuration is replaced. Null values are not accepted.
          shared_ptr<Retry::Config> config_ {};
          // Specifies whether to enable the feature. If this parameter is missing, the original value is retained.
          shared_ptr<bool> enabled_ {};
        };

        class Fallback : public Darabonba::Model {
        public:
          friend void to_json(Darabonba::Json& j, const Fallback& obj) { 
            DARABONBA_PTR_TO_JSON(config, config_);
            DARABONBA_PTR_TO_JSON(enabled, enabled_);
          };
          friend void from_json(const Darabonba::Json& j, Fallback& obj) { 
            DARABONBA_PTR_FROM_JSON(config, config_);
            DARABONBA_PTR_FROM_JSON(enabled, enabled_);
          };
          Fallback() = default ;
          Fallback(const Fallback &) = default ;
          Fallback(Fallback &&) = default ;
          Fallback(const Darabonba::Json & obj) { from_json(obj, *this); };
          virtual ~Fallback() = default ;
          Fallback& operator=(const Fallback &) = default ;
          Fallback& operator=(Fallback &&) = default ;
          virtual void validate() const override {
          };
          virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
          virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
          class Config : public Darabonba::Model {
          public:
            friend void to_json(Darabonba::Json& j, const Config& obj) { 
              DARABONBA_PTR_TO_JSON(target, target_);
              DARABONBA_PTR_TO_JSON(triggerScope, triggerScope_);
            };
            friend void from_json(const Darabonba::Json& j, Config& obj) { 
              DARABONBA_PTR_FROM_JSON(target, target_);
              DARABONBA_PTR_FROM_JSON(triggerScope, triggerScope_);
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
            class Target : public Darabonba::Model {
            public:
              friend void to_json(Darabonba::Json& j, const Target& obj) { 
                DARABONBA_PTR_TO_JSON(connectionId, connectionId_);
                DARABONBA_PTR_TO_JSON(modelId, modelId_);
              };
              friend void from_json(const Darabonba::Json& j, Target& obj) { 
                DARABONBA_PTR_FROM_JSON(connectionId, connectionId_);
                DARABONBA_PTR_FROM_JSON(modelId, modelId_);
              };
              Target() = default ;
              Target(const Target &) = default ;
              Target(Target &&) = default ;
              Target(const Darabonba::Json & obj) { from_json(obj, *this); };
              virtual ~Target() = default ;
              Target& operator=(const Target &) = default ;
              Target& operator=(Target &&) = default ;
              virtual void validate() const override {
              };
              virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
              virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
              virtual bool empty() const override { return this->connectionId_ == nullptr
        && this->modelId_ == nullptr; };
              // connectionId Field Functions 
              bool hasConnectionId() const { return this->connectionId_ != nullptr;};
              void deleteConnectionId() { this->connectionId_ = nullptr;};
              inline string getConnectionId() const { DARABONBA_PTR_GET_DEFAULT(connectionId_, "") };
              inline Target& setConnectionId(string connectionId) { DARABONBA_PTR_SET_VALUE(connectionId_, connectionId) };


              // modelId Field Functions 
              bool hasModelId() const { return this->modelId_ != nullptr;};
              void deleteModelId() { this->modelId_ = nullptr;};
              inline string getModelId() const { DARABONBA_PTR_GET_DEFAULT(modelId_, "") };
              inline Target& setModelId(string modelId) { DARABONBA_PTR_SET_VALUE(modelId_, modelId) };


            protected:
              // The ID of the fallback connection in the same workspace.
              shared_ptr<string> connectionId_ {};
              // The ID of the model in the fallback connection.
              shared_ptr<string> modelId_ {};
            };

            virtual bool empty() const override { return this->target_ == nullptr
        && this->triggerScope_ == nullptr; };
            // target Field Functions 
            bool hasTarget() const { return this->target_ != nullptr;};
            void deleteTarget() { this->target_ = nullptr;};
            inline const Config::Target & getTarget() const { DARABONBA_PTR_GET_CONST(target_, Config::Target) };
            inline Config::Target getTarget() { DARABONBA_PTR_GET(target_, Config::Target) };
            inline Config& setTarget(const Config::Target & target) { DARABONBA_PTR_SET_VALUE(target_, target) };
            inline Config& setTarget(Config::Target && target) { DARABONBA_PTR_SET_RVALUE(target_, target) };


            // triggerScope Field Functions 
            bool hasTriggerScope() const { return this->triggerScope_ != nullptr;};
            void deleteTriggerScope() { this->triggerScope_ = nullptr;};
            inline string getTriggerScope() const { DARABONBA_PTR_GET_DEFAULT(triggerScope_, "") };
            inline Config& setTriggerScope(string triggerScope) { DARABONBA_PTR_SET_VALUE(triggerScope_, triggerScope) };


          protected:
            // The fallback target. A value of null indicates that the target is cleared, but the switch is retained.
            shared_ptr<Config::Target> target_ {};
            // The trigger scope. UPSTREAM_ONLY indicates upstream errors only. GATEWAY_AND_UPSTREAM indicates both gateway and upstream errors.
            shared_ptr<string> triggerScope_ {};
          };

          virtual bool empty() const override { return this->config_ == nullptr
        && this->enabled_ == nullptr; };
          // config Field Functions 
          bool hasConfig() const { return this->config_ != nullptr;};
          void deleteConfig() { this->config_ = nullptr;};
          inline const Fallback::Config & getConfig() const { DARABONBA_PTR_GET_CONST(config_, Fallback::Config) };
          inline Fallback::Config getConfig() { DARABONBA_PTR_GET(config_, Fallback::Config) };
          inline Fallback& setConfig(const Fallback::Config & config) { DARABONBA_PTR_SET_VALUE(config_, config) };
          inline Fallback& setConfig(Fallback::Config && config) { DARABONBA_PTR_SET_RVALUE(config_, config) };


          // enabled Field Functions 
          bool hasEnabled() const { return this->enabled_ != nullptr;};
          void deleteEnabled() { this->enabled_ = nullptr;};
          inline bool getEnabled() const { DARABONBA_PTR_GET_DEFAULT(enabled_, false) };
          inline Fallback& setEnabled(bool enabled) { DARABONBA_PTR_SET_VALUE(enabled_, enabled) };


        protected:
          // The fallback parameters. When this parameter is passed, the entire configuration is replaced. Null values are not accepted.
          shared_ptr<Fallback::Config> config_ {};
          // Specifies whether to enable the feature. If the feature is disabled, the parameters are retained. If the feature is enabled and the target is empty, the fallback is not executed.
          shared_ptr<bool> enabled_ {};
        };

        virtual bool empty() const override { return this->fallback_ == nullptr
        && this->retry_ == nullptr && this->timeout_ == nullptr; };
        // fallback Field Functions 
        bool hasFallback() const { return this->fallback_ != nullptr;};
        void deleteFallback() { this->fallback_ = nullptr;};
        inline const Governance::Fallback & getFallback() const { DARABONBA_PTR_GET_CONST(fallback_, Governance::Fallback) };
        inline Governance::Fallback getFallback() { DARABONBA_PTR_GET(fallback_, Governance::Fallback) };
        inline Governance& setFallback(const Governance::Fallback & fallback) { DARABONBA_PTR_SET_VALUE(fallback_, fallback) };
        inline Governance& setFallback(Governance::Fallback && fallback) { DARABONBA_PTR_SET_RVALUE(fallback_, fallback) };


        // retry Field Functions 
        bool hasRetry() const { return this->retry_ != nullptr;};
        void deleteRetry() { this->retry_ = nullptr;};
        inline const Governance::Retry & getRetry() const { DARABONBA_PTR_GET_CONST(retry_, Governance::Retry) };
        inline Governance::Retry getRetry() { DARABONBA_PTR_GET(retry_, Governance::Retry) };
        inline Governance& setRetry(const Governance::Retry & retry) { DARABONBA_PTR_SET_VALUE(retry_, retry) };
        inline Governance& setRetry(Governance::Retry && retry) { DARABONBA_PTR_SET_RVALUE(retry_, retry) };


        // timeout Field Functions 
        bool hasTimeout() const { return this->timeout_ != nullptr;};
        void deleteTimeout() { this->timeout_ = nullptr;};
        inline const Governance::Timeout & getTimeout() const { DARABONBA_PTR_GET_CONST(timeout_, Governance::Timeout) };
        inline Governance::Timeout getTimeout() { DARABONBA_PTR_GET(timeout_, Governance::Timeout) };
        inline Governance& setTimeout(const Governance::Timeout & timeout) { DARABONBA_PTR_SET_VALUE(timeout_, timeout) };
        inline Governance& setTimeout(Governance::Timeout && timeout) { DARABONBA_PTR_SET_RVALUE(timeout_, timeout) };


      protected:
        // The fallback model configuration.
        shared_ptr<Governance::Fallback> fallback_ {};
        // The basic retry configuration.
        shared_ptr<Governance::Retry> retry_ {};
        // The request timeout configuration.
        shared_ptr<Governance::Timeout> timeout_ {};
      };

      virtual bool empty() const override { return this->apiKeys_ == nullptr
        && this->description_ == nullptr && this->endpoint_ == nullptr && this->governance_ == nullptr && this->name_ == nullptr && this->protocol_ == nullptr
        && this->providerType_ == nullptr; };
      // apiKeys Field Functions 
      bool hasApiKeys() const { return this->apiKeys_ != nullptr;};
      void deleteApiKeys() { this->apiKeys_ = nullptr;};
      inline const vector<string> & getApiKeys() const { DARABONBA_PTR_GET_CONST(apiKeys_, vector<string>) };
      inline vector<string> getApiKeys() { DARABONBA_PTR_GET(apiKeys_, vector<string>) };
      inline Body& setApiKeys(const vector<string> & apiKeys) { DARABONBA_PTR_SET_VALUE(apiKeys_, apiKeys) };
      inline Body& setApiKeys(vector<string> && apiKeys) { DARABONBA_PTR_SET_RVALUE(apiKeys_, apiKeys) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Body& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
      inline Body& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


      // governance Field Functions 
      bool hasGovernance() const { return this->governance_ != nullptr;};
      void deleteGovernance() { this->governance_ = nullptr;};
      inline const Body::Governance & getGovernance() const { DARABONBA_PTR_GET_CONST(governance_, Body::Governance) };
      inline Body::Governance getGovernance() { DARABONBA_PTR_GET(governance_, Body::Governance) };
      inline Body& setGovernance(const Body::Governance & governance) { DARABONBA_PTR_SET_VALUE(governance_, governance) };
      inline Body& setGovernance(Body::Governance && governance) { DARABONBA_PTR_SET_RVALUE(governance_, governance) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Body& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline Body& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      // providerType Field Functions 
      bool hasProviderType() const { return this->providerType_ != nullptr;};
      void deleteProviderType() { this->providerType_ = nullptr;};
      inline string getProviderType() const { DARABONBA_PTR_GET_DEFAULT(providerType_, "") };
      inline Body& setProviderType(string providerType) { DARABONBA_PTR_SET_VALUE(providerType_, providerType) };


    protected:
      // The list of API keys used to access the upstream model service. The list must contain at least one non-empty value.
      // 
      // This parameter is required.
      shared_ptr<vector<string>> apiKeys_ {};
      // The description of the model connection. The description can be up to 255 characters in length.
      shared_ptr<string> description_ {};
      // The absolute HTTP or HTTPS URL of the upstream model service. The URL can be up to 1,024 characters in length.
      // 
      // This parameter is required.
      shared_ptr<string> endpoint_ {};
      // The model governance configuration. You can configure throttling, request timeout, basic retry, and fallback model policies when you create a connection. Policies that are not provided are not enabled.
      shared_ptr<Body::Governance> governance_ {};
      // The name of the model connection. The name must be 1 to 128 non-whitespace characters in length.
      // 
      // This parameter is required.
      shared_ptr<string> name_ {};
      // The model invoke protocol. Currently, only OpenAI/v1 is supported. If the Settings are not specified during model creation, this default value is used.
      shared_ptr<string> protocol_ {};
      // The model provider type. Predefined providers can be queried by calling [ListPredefinedModelProviders](https://api.aliyun.com/document/AgentCore/2026-08-04/ListPredefinedModelProviders). The custom, anthropic, and gemini types are also supported.
      // 
      // This parameter is required.
      shared_ptr<string> providerType_ {};
    };

    virtual bool empty() const override { return this->body_ == nullptr
        && this->clientToken_ == nullptr; };
    // body Field Functions 
    bool hasBody() const { return this->body_ != nullptr;};
    void deleteBody() { this->body_ = nullptr;};
    inline const CreateModelConnectionRequest::Body & getBody() const { DARABONBA_PTR_GET_CONST(body_, CreateModelConnectionRequest::Body) };
    inline CreateModelConnectionRequest::Body getBody() { DARABONBA_PTR_GET(body_, CreateModelConnectionRequest::Body) };
    inline CreateModelConnectionRequest& setBody(const CreateModelConnectionRequest::Body & body) { DARABONBA_PTR_SET_VALUE(body_, body) };
    inline CreateModelConnectionRequest& setBody(CreateModelConnectionRequest::Body && body) { DARABONBA_PTR_SET_RVALUE(body_, body) };


    // clientToken Field Functions 
    bool hasClientToken() const { return this->clientToken_ != nullptr;};
    void deleteClientToken() { this->clientToken_ = nullptr;};
    inline string getClientToken() const { DARABONBA_PTR_GET_DEFAULT(clientToken_, "") };
    inline CreateModelConnectionRequest& setClientToken(string clientToken) { DARABONBA_PTR_SET_VALUE(clientToken_, clientToken) };


  protected:
    // The request body.
    shared_ptr<CreateModelConnectionRequest::Body> body_ {};
    // The client token used for idempotence. This parameter is not supported.
    shared_ptr<string> clientToken_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
