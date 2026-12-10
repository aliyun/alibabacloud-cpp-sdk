// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_GETMODELCONNECTIONRESPONSEBODY_HPP_
#define ALIBABACLOUD_MODELS_GETMODELCONNECTIONRESPONSEBODY_HPP_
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
  class GetModelConnectionResponseBody : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const GetModelConnectionResponseBody& obj) { 
      DARABONBA_PTR_TO_JSON(code, code_);
      DARABONBA_PTR_TO_JSON(data, data_);
      DARABONBA_PTR_TO_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_TO_JSON(message, message_);
      DARABONBA_PTR_TO_JSON(requestId, requestId_);
      DARABONBA_PTR_TO_JSON(success, success_);
    };
    friend void from_json(const Darabonba::Json& j, GetModelConnectionResponseBody& obj) { 
      DARABONBA_PTR_FROM_JSON(code, code_);
      DARABONBA_PTR_FROM_JSON(data, data_);
      DARABONBA_PTR_FROM_JSON(httpStatusCode, httpStatusCode_);
      DARABONBA_PTR_FROM_JSON(message, message_);
      DARABONBA_PTR_FROM_JSON(requestId, requestId_);
      DARABONBA_PTR_FROM_JSON(success, success_);
    };
    GetModelConnectionResponseBody() = default ;
    GetModelConnectionResponseBody(const GetModelConnectionResponseBody &) = default ;
    GetModelConnectionResponseBody(GetModelConnectionResponseBody &&) = default ;
    GetModelConnectionResponseBody(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~GetModelConnectionResponseBody() = default ;
    GetModelConnectionResponseBody& operator=(const GetModelConnectionResponseBody &) = default ;
    GetModelConnectionResponseBody& operator=(GetModelConnectionResponseBody &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Data : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Data& obj) { 
        DARABONBA_PTR_TO_JSON(apiKeyCount, apiKeyCount_);
        DARABONBA_PTR_TO_JSON(apiKeys, apiKeys_);
        DARABONBA_PTR_TO_JSON(connectionId, connectionId_);
        DARABONBA_PTR_TO_JSON(createdAt, createdAt_);
        DARABONBA_PTR_TO_JSON(credentialConfigured, credentialConfigured_);
        DARABONBA_PTR_TO_JSON(description, description_);
        DARABONBA_PTR_TO_JSON(endpoint, endpoint_);
        DARABONBA_PTR_TO_JSON(governance, governance_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
        DARABONBA_PTR_TO_JSON(providerType, providerType_);
        DARABONBA_PTR_TO_JSON(regionId, regionId_);
        DARABONBA_PTR_TO_JSON(status, status_);
        DARABONBA_PTR_TO_JSON(statusReason, statusReason_);
        DARABONBA_PTR_TO_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_TO_JSON(workspaceId, workspaceId_);
      };
      friend void from_json(const Darabonba::Json& j, Data& obj) { 
        DARABONBA_PTR_FROM_JSON(apiKeyCount, apiKeyCount_);
        DARABONBA_PTR_FROM_JSON(apiKeys, apiKeys_);
        DARABONBA_PTR_FROM_JSON(connectionId, connectionId_);
        DARABONBA_PTR_FROM_JSON(createdAt, createdAt_);
        DARABONBA_PTR_FROM_JSON(credentialConfigured, credentialConfigured_);
        DARABONBA_PTR_FROM_JSON(description, description_);
        DARABONBA_PTR_FROM_JSON(endpoint, endpoint_);
        DARABONBA_PTR_FROM_JSON(governance, governance_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
        DARABONBA_PTR_FROM_JSON(providerType, providerType_);
        DARABONBA_PTR_FROM_JSON(regionId, regionId_);
        DARABONBA_PTR_FROM_JSON(status, status_);
        DARABONBA_PTR_FROM_JSON(statusReason, statusReason_);
        DARABONBA_PTR_FROM_JSON(updatedAt, updatedAt_);
        DARABONBA_PTR_FROM_JSON(workspaceId, workspaceId_);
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
            // The timeout period in seconds. The value must be a non-negative integer. A value of 0 indicates no limit for this item.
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
          // The request timeout parameters. The entire configuration is replaced when this parameter is passed. Null values are not accepted.
          shared_ptr<Timeout::Config> config_ {};
          // The switch. The original value is retained if this parameter is missing.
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
            // The number of retries. Valid values: 1 to 10, excluding the initial call.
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
          // The basic retry parameters. The entire configuration is replaced when this parameter is passed. Null values are not accepted.
          shared_ptr<Retry::Config> config_ {};
          // The switch. The original value is retained if this parameter is missing.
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
              // The model ID in the fallback connection.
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
            // The fallback target. A value of null clears the target but retains the switch.
            shared_ptr<Config::Target> target_ {};
            // The trigger scope. Valid values: UPSTREAM_ONLY for upstream errors only, and GATEWAY_AND_UPSTREAM for both gateway and upstream errors.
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
          // The fallback parameters. The entire configuration is replaced when this parameter is passed. Null values are not accepted.
          shared_ptr<Fallback::Config> config_ {};
          // The switch. Parameters are retained when the feature is disabled. Fallback is not executed when the feature is enabled and the target is empty.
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

      virtual bool empty() const override { return this->apiKeyCount_ == nullptr
        && this->apiKeys_ == nullptr && this->connectionId_ == nullptr && this->createdAt_ == nullptr && this->credentialConfigured_ == nullptr && this->description_ == nullptr
        && this->endpoint_ == nullptr && this->governance_ == nullptr && this->name_ == nullptr && this->protocol_ == nullptr && this->providerType_ == nullptr
        && this->regionId_ == nullptr && this->status_ == nullptr && this->statusReason_ == nullptr && this->updatedAt_ == nullptr && this->workspaceId_ == nullptr; };
      // apiKeyCount Field Functions 
      bool hasApiKeyCount() const { return this->apiKeyCount_ != nullptr;};
      void deleteApiKeyCount() { this->apiKeyCount_ = nullptr;};
      inline int32_t getApiKeyCount() const { DARABONBA_PTR_GET_DEFAULT(apiKeyCount_, 0) };
      inline Data& setApiKeyCount(int32_t apiKeyCount) { DARABONBA_PTR_SET_VALUE(apiKeyCount_, apiKeyCount) };


      // apiKeys Field Functions 
      bool hasApiKeys() const { return this->apiKeys_ != nullptr;};
      void deleteApiKeys() { this->apiKeys_ = nullptr;};
      inline const vector<string> & getApiKeys() const { DARABONBA_PTR_GET_CONST(apiKeys_, vector<string>) };
      inline vector<string> getApiKeys() { DARABONBA_PTR_GET(apiKeys_, vector<string>) };
      inline Data& setApiKeys(const vector<string> & apiKeys) { DARABONBA_PTR_SET_VALUE(apiKeys_, apiKeys) };
      inline Data& setApiKeys(vector<string> && apiKeys) { DARABONBA_PTR_SET_RVALUE(apiKeys_, apiKeys) };


      // connectionId Field Functions 
      bool hasConnectionId() const { return this->connectionId_ != nullptr;};
      void deleteConnectionId() { this->connectionId_ = nullptr;};
      inline string getConnectionId() const { DARABONBA_PTR_GET_DEFAULT(connectionId_, "") };
      inline Data& setConnectionId(string connectionId) { DARABONBA_PTR_SET_VALUE(connectionId_, connectionId) };


      // createdAt Field Functions 
      bool hasCreatedAt() const { return this->createdAt_ != nullptr;};
      void deleteCreatedAt() { this->createdAt_ = nullptr;};
      inline string getCreatedAt() const { DARABONBA_PTR_GET_DEFAULT(createdAt_, "") };
      inline Data& setCreatedAt(string createdAt) { DARABONBA_PTR_SET_VALUE(createdAt_, createdAt) };


      // credentialConfigured Field Functions 
      bool hasCredentialConfigured() const { return this->credentialConfigured_ != nullptr;};
      void deleteCredentialConfigured() { this->credentialConfigured_ = nullptr;};
      inline bool getCredentialConfigured() const { DARABONBA_PTR_GET_DEFAULT(credentialConfigured_, false) };
      inline Data& setCredentialConfigured(bool credentialConfigured) { DARABONBA_PTR_SET_VALUE(credentialConfigured_, credentialConfigured) };


      // description Field Functions 
      bool hasDescription() const { return this->description_ != nullptr;};
      void deleteDescription() { this->description_ = nullptr;};
      inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
      inline Data& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


      // endpoint Field Functions 
      bool hasEndpoint() const { return this->endpoint_ != nullptr;};
      void deleteEndpoint() { this->endpoint_ = nullptr;};
      inline string getEndpoint() const { DARABONBA_PTR_GET_DEFAULT(endpoint_, "") };
      inline Data& setEndpoint(string endpoint) { DARABONBA_PTR_SET_VALUE(endpoint_, endpoint) };


      // governance Field Functions 
      bool hasGovernance() const { return this->governance_ != nullptr;};
      void deleteGovernance() { this->governance_ = nullptr;};
      inline const Data::Governance & getGovernance() const { DARABONBA_PTR_GET_CONST(governance_, Data::Governance) };
      inline Data::Governance getGovernance() { DARABONBA_PTR_GET(governance_, Data::Governance) };
      inline Data& setGovernance(const Data::Governance & governance) { DARABONBA_PTR_SET_VALUE(governance_, governance) };
      inline Data& setGovernance(Data::Governance && governance) { DARABONBA_PTR_SET_RVALUE(governance_, governance) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Data& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline Data& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      // providerType Field Functions 
      bool hasProviderType() const { return this->providerType_ != nullptr;};
      void deleteProviderType() { this->providerType_ = nullptr;};
      inline string getProviderType() const { DARABONBA_PTR_GET_DEFAULT(providerType_, "") };
      inline Data& setProviderType(string providerType) { DARABONBA_PTR_SET_VALUE(providerType_, providerType) };


      // regionId Field Functions 
      bool hasRegionId() const { return this->regionId_ != nullptr;};
      void deleteRegionId() { this->regionId_ = nullptr;};
      inline string getRegionId() const { DARABONBA_PTR_GET_DEFAULT(regionId_, "") };
      inline Data& setRegionId(string regionId) { DARABONBA_PTR_SET_VALUE(regionId_, regionId) };


      // status Field Functions 
      bool hasStatus() const { return this->status_ != nullptr;};
      void deleteStatus() { this->status_ = nullptr;};
      inline string getStatus() const { DARABONBA_PTR_GET_DEFAULT(status_, "") };
      inline Data& setStatus(string status) { DARABONBA_PTR_SET_VALUE(status_, status) };


      // statusReason Field Functions 
      bool hasStatusReason() const { return this->statusReason_ != nullptr;};
      void deleteStatusReason() { this->statusReason_ = nullptr;};
      inline string getStatusReason() const { DARABONBA_PTR_GET_DEFAULT(statusReason_, "") };
      inline Data& setStatusReason(string statusReason) { DARABONBA_PTR_SET_VALUE(statusReason_, statusReason) };


      // updatedAt Field Functions 
      bool hasUpdatedAt() const { return this->updatedAt_ != nullptr;};
      void deleteUpdatedAt() { this->updatedAt_ = nullptr;};
      inline string getUpdatedAt() const { DARABONBA_PTR_GET_DEFAULT(updatedAt_, "") };
      inline Data& setUpdatedAt(string updatedAt) { DARABONBA_PTR_SET_VALUE(updatedAt_, updatedAt) };


      // workspaceId Field Functions 
      bool hasWorkspaceId() const { return this->workspaceId_ != nullptr;};
      void deleteWorkspaceId() { this->workspaceId_ = nullptr;};
      inline string getWorkspaceId() const { DARABONBA_PTR_GET_DEFAULT(workspaceId_, "") };
      inline Data& setWorkspaceId(string workspaceId) { DARABONBA_PTR_SET_VALUE(workspaceId_, workspaceId) };


    protected:
      // The number of API keys configured in the model connection.
      shared_ptr<int32_t> apiKeyCount_ {};
      // The list of API keys used to access the upstream model service. The list must contain at least one non-empty value.
      shared_ptr<vector<string>> apiKeys_ {};
      // The model connection ID.
      shared_ptr<string> connectionId_ {};
      // The time when the resource was created. The time follows the RFC 3339 UTC format.
      shared_ptr<string> createdAt_ {};
      // Indicates whether access credentials are configured for the model connection.
      shared_ptr<bool> credentialConfigured_ {};
      // The description of the model connection. The description can be up to 255 characters in length.
      shared_ptr<string> description_ {};
      // The absolute HTTP or HTTPS URL of the upstream model service. The URL can be up to 1,024 characters in length.
      shared_ptr<string> endpoint_ {};
      // The current governance configuration saved for the model connection, including rate limiting, request timeout, basic retry, and fallback model policies.
      shared_ptr<Data::Governance> governance_ {};
      // The name of the model connection. The name must be 1 to 128 non-whitespace characters in length.
      shared_ptr<string> name_ {};
      // The protocol to invoke the model. Currently, only OpenAI/v1 is supported. If Settings are not specified during model creation for the connection, this default value is used.
      shared_ptr<string> protocol_ {};
      // The model provider type.
      shared_ptr<string> providerType_ {};
      // The region ID of the resource.
      shared_ptr<string> regionId_ {};
      // The resource status.
      shared_ptr<string> status_ {};
      // The failure summary returned when the model connection fails to be published or when deletion fails but the connection remains in the Deleting state. This field is empty for other states.
      shared_ptr<string> statusReason_ {};
      // The time when the resource was last updated. The time follows the RFC 3339 UTC format.
      shared_ptr<string> updatedAt_ {};
      // The workspace ID.
      shared_ptr<string> workspaceId_ {};
    };

    virtual bool empty() const override { return this->code_ == nullptr
        && this->data_ == nullptr && this->httpStatusCode_ == nullptr && this->message_ == nullptr && this->requestId_ == nullptr && this->success_ == nullptr; };
    // code Field Functions 
    bool hasCode() const { return this->code_ != nullptr;};
    void deleteCode() { this->code_ = nullptr;};
    inline string getCode() const { DARABONBA_PTR_GET_DEFAULT(code_, "") };
    inline GetModelConnectionResponseBody& setCode(string code) { DARABONBA_PTR_SET_VALUE(code_, code) };


    // data Field Functions 
    bool hasData() const { return this->data_ != nullptr;};
    void deleteData() { this->data_ = nullptr;};
    inline const GetModelConnectionResponseBody::Data & getData() const { DARABONBA_PTR_GET_CONST(data_, GetModelConnectionResponseBody::Data) };
    inline GetModelConnectionResponseBody::Data getData() { DARABONBA_PTR_GET(data_, GetModelConnectionResponseBody::Data) };
    inline GetModelConnectionResponseBody& setData(const GetModelConnectionResponseBody::Data & data) { DARABONBA_PTR_SET_VALUE(data_, data) };
    inline GetModelConnectionResponseBody& setData(GetModelConnectionResponseBody::Data && data) { DARABONBA_PTR_SET_RVALUE(data_, data) };


    // httpStatusCode Field Functions 
    bool hasHttpStatusCode() const { return this->httpStatusCode_ != nullptr;};
    void deleteHttpStatusCode() { this->httpStatusCode_ = nullptr;};
    inline int32_t getHttpStatusCode() const { DARABONBA_PTR_GET_DEFAULT(httpStatusCode_, 0) };
    inline GetModelConnectionResponseBody& setHttpStatusCode(int32_t httpStatusCode) { DARABONBA_PTR_SET_VALUE(httpStatusCode_, httpStatusCode) };


    // message Field Functions 
    bool hasMessage() const { return this->message_ != nullptr;};
    void deleteMessage() { this->message_ = nullptr;};
    inline string getMessage() const { DARABONBA_PTR_GET_DEFAULT(message_, "") };
    inline GetModelConnectionResponseBody& setMessage(string message) { DARABONBA_PTR_SET_VALUE(message_, message) };


    // requestId Field Functions 
    bool hasRequestId() const { return this->requestId_ != nullptr;};
    void deleteRequestId() { this->requestId_ = nullptr;};
    inline string getRequestId() const { DARABONBA_PTR_GET_DEFAULT(requestId_, "") };
    inline GetModelConnectionResponseBody& setRequestId(string requestId) { DARABONBA_PTR_SET_VALUE(requestId_, requestId) };


    // success Field Functions 
    bool hasSuccess() const { return this->success_ != nullptr;};
    void deleteSuccess() { this->success_ = nullptr;};
    inline bool getSuccess() const { DARABONBA_PTR_GET_DEFAULT(success_, false) };
    inline GetModelConnectionResponseBody& setSuccess(bool success) { DARABONBA_PTR_SET_VALUE(success_, success) };


  protected:
    // The business status code. A value of SUCCESS indicates success.
    shared_ptr<string> code_ {};
    // The detailed information about the model connection.
    shared_ptr<GetModelConnectionResponseBody::Data> data_ {};
    // The HTTP status code. A value of 200 indicates success.
    shared_ptr<int32_t> httpStatusCode_ {};
    // The request processing result message.
    shared_ptr<string> message_ {};
    // The request ID.
    shared_ptr<string> requestId_ {};
    // Indicates whether the request succeeded.
    shared_ptr<bool> success_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace AgentCore20260804
#endif
