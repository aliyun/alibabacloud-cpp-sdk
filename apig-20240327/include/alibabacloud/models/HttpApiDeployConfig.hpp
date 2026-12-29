// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_HTTPAPIDEPLOYCONFIG_HPP_
#define ALIBABACLOUD_MODELS_HTTPAPIDEPLOYCONFIG_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/HttpApiBackendMatchConditions.hpp>
#include <vector>
#include <alibabacloud/models/GatewayInfo.hpp>
#include <alibabacloud/models/HttpApiMockContract.hpp>
#include <alibabacloud/models/HttpApiPolicyConfigs.hpp>
#include <alibabacloud/models/Backend.hpp>
#include <alibabacloud/models/TaskDifficultyRouting.hpp>
#include <alibabacloud/models/TaskScenarioRouting.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class HttpApiDeployConfig : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const HttpApiDeployConfig& obj) { 
      DARABONBA_PTR_TO_JSON(aiAutoRouterSubtype, aiAutoRouterSubtype_);
      DARABONBA_PTR_TO_JSON(autoDeploy, autoDeploy_);
      DARABONBA_PTR_TO_JSON(backendScene, backendScene_);
      DARABONBA_PTR_TO_JSON(builtinRouteNames, builtinRouteNames_);
      DARABONBA_PTR_TO_JSON(customDomainIds, customDomainIds_);
      DARABONBA_PTR_TO_JSON(customDomainInfos, customDomainInfos_);
      DARABONBA_PTR_TO_JSON(dfpConfig, dfpConfig_);
      DARABONBA_PTR_TO_JSON(enableSystemModels, enableSystemModels_);
      DARABONBA_PTR_TO_JSON(envDomainIds, envDomainIds_);
      DARABONBA_PTR_TO_JSON(envDomainInfos, envDomainInfos_);
      DARABONBA_PTR_TO_JSON(environmentId, environmentId_);
      DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(gatewayInfo, gatewayInfo_);
      DARABONBA_PTR_TO_JSON(gatewayType, gatewayType_);
      DARABONBA_PTR_TO_JSON(mock, mock_);
      DARABONBA_PTR_TO_JSON(policyConfigs, policyConfigs_);
      DARABONBA_PTR_TO_JSON(restApiRouteMode, restApiRouteMode_);
      DARABONBA_PTR_TO_JSON(routeBackend, routeBackend_);
      DARABONBA_PTR_TO_JSON(serviceConfigs, serviceConfigs_);
      DARABONBA_PTR_TO_JSON(subDomains, subDomains_);
      DARABONBA_PTR_TO_JSON(systemModelTiers, systemModelTiers_);
      DARABONBA_PTR_TO_JSON(taskDifficultyRouting, taskDifficultyRouting_);
      DARABONBA_PTR_TO_JSON(taskScenarioRouting, taskScenarioRouting_);
    };
    friend void from_json(const Darabonba::Json& j, HttpApiDeployConfig& obj) { 
      DARABONBA_PTR_FROM_JSON(aiAutoRouterSubtype, aiAutoRouterSubtype_);
      DARABONBA_PTR_FROM_JSON(autoDeploy, autoDeploy_);
      DARABONBA_PTR_FROM_JSON(backendScene, backendScene_);
      DARABONBA_PTR_FROM_JSON(builtinRouteNames, builtinRouteNames_);
      DARABONBA_PTR_FROM_JSON(customDomainIds, customDomainIds_);
      DARABONBA_PTR_FROM_JSON(customDomainInfos, customDomainInfos_);
      DARABONBA_PTR_FROM_JSON(dfpConfig, dfpConfig_);
      DARABONBA_PTR_FROM_JSON(enableSystemModels, enableSystemModels_);
      DARABONBA_PTR_FROM_JSON(envDomainIds, envDomainIds_);
      DARABONBA_PTR_FROM_JSON(envDomainInfos, envDomainInfos_);
      DARABONBA_PTR_FROM_JSON(environmentId, environmentId_);
      DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(gatewayInfo, gatewayInfo_);
      DARABONBA_PTR_FROM_JSON(gatewayType, gatewayType_);
      DARABONBA_PTR_FROM_JSON(mock, mock_);
      DARABONBA_PTR_FROM_JSON(policyConfigs, policyConfigs_);
      DARABONBA_PTR_FROM_JSON(restApiRouteMode, restApiRouteMode_);
      DARABONBA_PTR_FROM_JSON(routeBackend, routeBackend_);
      DARABONBA_PTR_FROM_JSON(serviceConfigs, serviceConfigs_);
      DARABONBA_PTR_FROM_JSON(subDomains, subDomains_);
      DARABONBA_PTR_FROM_JSON(systemModelTiers, systemModelTiers_);
      DARABONBA_PTR_FROM_JSON(taskDifficultyRouting, taskDifficultyRouting_);
      DARABONBA_PTR_FROM_JSON(taskScenarioRouting, taskScenarioRouting_);
    };
    HttpApiDeployConfig() = default ;
    HttpApiDeployConfig(const HttpApiDeployConfig &) = default ;
    HttpApiDeployConfig(HttpApiDeployConfig &&) = default ;
    HttpApiDeployConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~HttpApiDeployConfig() = default ;
    HttpApiDeployConfig& operator=(const HttpApiDeployConfig &) = default ;
    HttpApiDeployConfig& operator=(HttpApiDeployConfig &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class SubDomains : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const SubDomains& obj) { 
        DARABONBA_PTR_TO_JSON(domainId, domainId_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(networkType, networkType_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
      };
      friend void from_json(const Darabonba::Json& j, SubDomains& obj) { 
        DARABONBA_PTR_FROM_JSON(domainId, domainId_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(networkType, networkType_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
      };
      SubDomains() = default ;
      SubDomains(const SubDomains &) = default ;
      SubDomains(SubDomains &&) = default ;
      SubDomains(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~SubDomains() = default ;
      SubDomains& operator=(const SubDomains &) = default ;
      SubDomains& operator=(SubDomains &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->domainId_ == nullptr
        && this->name_ == nullptr && this->networkType_ == nullptr && this->protocol_ == nullptr; };
      // domainId Field Functions 
      bool hasDomainId() const { return this->domainId_ != nullptr;};
      void deleteDomainId() { this->domainId_ = nullptr;};
      inline string getDomainId() const { DARABONBA_PTR_GET_DEFAULT(domainId_, "") };
      inline SubDomains& setDomainId(string domainId) { DARABONBA_PTR_SET_VALUE(domainId_, domainId) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline SubDomains& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // networkType Field Functions 
      bool hasNetworkType() const { return this->networkType_ != nullptr;};
      void deleteNetworkType() { this->networkType_ = nullptr;};
      inline string getNetworkType() const { DARABONBA_PTR_GET_DEFAULT(networkType_, "") };
      inline SubDomains& setNetworkType(string networkType) { DARABONBA_PTR_SET_VALUE(networkType_, networkType) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline SubDomains& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    protected:
      // The domain ID.
      shared_ptr<string> domainId_ {};
      // The domain name.
      shared_ptr<string> name_ {};
      // The network type.
      shared_ptr<string> networkType_ {};
      // The protocol.
      shared_ptr<string> protocol_ {};
    };

    class ServiceConfigs : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ServiceConfigs& obj) { 
        DARABONBA_PTR_TO_JSON(capabilityTier, capabilityTier_);
        DARABONBA_PTR_TO_JSON(gatewayServiceId, gatewayServiceId_);
        DARABONBA_PTR_TO_JSON(intentCode, intentCode_);
        DARABONBA_PTR_TO_JSON(match, match_);
        DARABONBA_PTR_TO_JSON(modelName, modelName_);
        DARABONBA_PTR_TO_JSON(modelNamePattern, modelNamePattern_);
        DARABONBA_PTR_TO_JSON(multiServiceRouteStrategy, multiServiceRouteStrategy_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(observabilityRouteConfig, observabilityRouteConfig_);
        DARABONBA_PTR_TO_JSON(port, port_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
        DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
        DARABONBA_PTR_TO_JSON(version, version_);
        DARABONBA_PTR_TO_JSON(weight, weight_);
      };
      friend void from_json(const Darabonba::Json& j, ServiceConfigs& obj) { 
        DARABONBA_PTR_FROM_JSON(capabilityTier, capabilityTier_);
        DARABONBA_PTR_FROM_JSON(gatewayServiceId, gatewayServiceId_);
        DARABONBA_PTR_FROM_JSON(intentCode, intentCode_);
        DARABONBA_PTR_FROM_JSON(match, match_);
        DARABONBA_PTR_FROM_JSON(modelName, modelName_);
        DARABONBA_PTR_FROM_JSON(modelNamePattern, modelNamePattern_);
        DARABONBA_PTR_FROM_JSON(multiServiceRouteStrategy, multiServiceRouteStrategy_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(observabilityRouteConfig, observabilityRouteConfig_);
        DARABONBA_PTR_FROM_JSON(port, port_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
        DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
        DARABONBA_PTR_FROM_JSON(version, version_);
        DARABONBA_PTR_FROM_JSON(weight, weight_);
      };
      ServiceConfigs() = default ;
      ServiceConfigs(const ServiceConfigs &) = default ;
      ServiceConfigs(ServiceConfigs &&) = default ;
      ServiceConfigs(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ServiceConfigs() = default ;
      ServiceConfigs& operator=(const ServiceConfigs &) = default ;
      ServiceConfigs& operator=(ServiceConfigs &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class ObservabilityRouteConfig : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const ObservabilityRouteConfig& obj) { 
          DARABONBA_PTR_TO_JSON(mode, mode_);
          DARABONBA_PTR_TO_JSON(queueSize, queueSize_);
          DARABONBA_PTR_TO_JSON(rateLimit, rateLimit_);
        };
        friend void from_json(const Darabonba::Json& j, ObservabilityRouteConfig& obj) { 
          DARABONBA_PTR_FROM_JSON(mode, mode_);
          DARABONBA_PTR_FROM_JSON(queueSize, queueSize_);
          DARABONBA_PTR_FROM_JSON(rateLimit, rateLimit_);
        };
        ObservabilityRouteConfig() = default ;
        ObservabilityRouteConfig(const ObservabilityRouteConfig &) = default ;
        ObservabilityRouteConfig(ObservabilityRouteConfig &&) = default ;
        ObservabilityRouteConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~ObservabilityRouteConfig() = default ;
        ObservabilityRouteConfig& operator=(const ObservabilityRouteConfig &) = default ;
        ObservabilityRouteConfig& operator=(ObservabilityRouteConfig &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->mode_ == nullptr
        && this->queueSize_ == nullptr && this->rateLimit_ == nullptr; };
        // mode Field Functions 
        bool hasMode() const { return this->mode_ != nullptr;};
        void deleteMode() { this->mode_ = nullptr;};
        inline string getMode() const { DARABONBA_PTR_GET_DEFAULT(mode_, "") };
        inline ObservabilityRouteConfig& setMode(string mode) { DARABONBA_PTR_SET_VALUE(mode_, mode) };


        // queueSize Field Functions 
        bool hasQueueSize() const { return this->queueSize_ != nullptr;};
        void deleteQueueSize() { this->queueSize_ = nullptr;};
        inline int32_t getQueueSize() const { DARABONBA_PTR_GET_DEFAULT(queueSize_, 0) };
        inline ObservabilityRouteConfig& setQueueSize(int32_t queueSize) { DARABONBA_PTR_SET_VALUE(queueSize_, queueSize) };


        // rateLimit Field Functions 
        bool hasRateLimit() const { return this->rateLimit_ != nullptr;};
        void deleteRateLimit() { this->rateLimit_ = nullptr;};
        inline float getRateLimit() const { DARABONBA_PTR_GET_DEFAULT(rateLimit_, 0.0) };
        inline ObservabilityRouteConfig& setRateLimit(float rateLimit) { DARABONBA_PTR_SET_VALUE(rateLimit_, rateLimit) };


      protected:
        // The routing mode.
        shared_ptr<string> mode_ {};
        // The queue size.
        shared_ptr<int32_t> queueSize_ {};
        // The maximum traffic proportion for a single service.
        shared_ptr<float> rateLimit_ {};
      };

      virtual bool empty() const override { return this->capabilityTier_ == nullptr
        && this->gatewayServiceId_ == nullptr && this->intentCode_ == nullptr && this->match_ == nullptr && this->modelName_ == nullptr && this->modelNamePattern_ == nullptr
        && this->multiServiceRouteStrategy_ == nullptr && this->name_ == nullptr && this->observabilityRouteConfig_ == nullptr && this->port_ == nullptr && this->protocol_ == nullptr
        && this->serviceId_ == nullptr && this->version_ == nullptr && this->weight_ == nullptr; };
      // capabilityTier Field Functions 
      bool hasCapabilityTier() const { return this->capabilityTier_ != nullptr;};
      void deleteCapabilityTier() { this->capabilityTier_ = nullptr;};
      inline string getCapabilityTier() const { DARABONBA_PTR_GET_DEFAULT(capabilityTier_, "") };
      inline ServiceConfigs& setCapabilityTier(string capabilityTier) { DARABONBA_PTR_SET_VALUE(capabilityTier_, capabilityTier) };


      // gatewayServiceId Field Functions 
      bool hasGatewayServiceId() const { return this->gatewayServiceId_ != nullptr;};
      void deleteGatewayServiceId() { this->gatewayServiceId_ = nullptr;};
      inline string getGatewayServiceId() const { DARABONBA_PTR_GET_DEFAULT(gatewayServiceId_, "") };
      inline ServiceConfigs& setGatewayServiceId(string gatewayServiceId) { DARABONBA_PTR_SET_VALUE(gatewayServiceId_, gatewayServiceId) };


      // intentCode Field Functions 
      bool hasIntentCode() const { return this->intentCode_ != nullptr;};
      void deleteIntentCode() { this->intentCode_ = nullptr;};
      inline string getIntentCode() const { DARABONBA_PTR_GET_DEFAULT(intentCode_, "") };
      inline ServiceConfigs& setIntentCode(string intentCode) { DARABONBA_PTR_SET_VALUE(intentCode_, intentCode) };


      // match Field Functions 
      bool hasMatch() const { return this->match_ != nullptr;};
      void deleteMatch() { this->match_ = nullptr;};
      inline const HttpApiBackendMatchConditions & getMatch() const { DARABONBA_PTR_GET_CONST(match_, HttpApiBackendMatchConditions) };
      inline HttpApiBackendMatchConditions getMatch() { DARABONBA_PTR_GET(match_, HttpApiBackendMatchConditions) };
      inline ServiceConfigs& setMatch(const HttpApiBackendMatchConditions & match) { DARABONBA_PTR_SET_VALUE(match_, match) };
      inline ServiceConfigs& setMatch(HttpApiBackendMatchConditions && match) { DARABONBA_PTR_SET_RVALUE(match_, match) };


      // modelName Field Functions 
      bool hasModelName() const { return this->modelName_ != nullptr;};
      void deleteModelName() { this->modelName_ = nullptr;};
      inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
      inline ServiceConfigs& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


      // modelNamePattern Field Functions 
      bool hasModelNamePattern() const { return this->modelNamePattern_ != nullptr;};
      void deleteModelNamePattern() { this->modelNamePattern_ = nullptr;};
      inline string getModelNamePattern() const { DARABONBA_PTR_GET_DEFAULT(modelNamePattern_, "") };
      inline ServiceConfigs& setModelNamePattern(string modelNamePattern) { DARABONBA_PTR_SET_VALUE(modelNamePattern_, modelNamePattern) };


      // multiServiceRouteStrategy Field Functions 
      bool hasMultiServiceRouteStrategy() const { return this->multiServiceRouteStrategy_ != nullptr;};
      void deleteMultiServiceRouteStrategy() { this->multiServiceRouteStrategy_ = nullptr;};
      inline string getMultiServiceRouteStrategy() const { DARABONBA_PTR_GET_DEFAULT(multiServiceRouteStrategy_, "") };
      inline ServiceConfigs& setMultiServiceRouteStrategy(string multiServiceRouteStrategy) { DARABONBA_PTR_SET_VALUE(multiServiceRouteStrategy_, multiServiceRouteStrategy) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline ServiceConfigs& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // observabilityRouteConfig Field Functions 
      bool hasObservabilityRouteConfig() const { return this->observabilityRouteConfig_ != nullptr;};
      void deleteObservabilityRouteConfig() { this->observabilityRouteConfig_ = nullptr;};
      inline const ServiceConfigs::ObservabilityRouteConfig & getObservabilityRouteConfig() const { DARABONBA_PTR_GET_CONST(observabilityRouteConfig_, ServiceConfigs::ObservabilityRouteConfig) };
      inline ServiceConfigs::ObservabilityRouteConfig getObservabilityRouteConfig() { DARABONBA_PTR_GET(observabilityRouteConfig_, ServiceConfigs::ObservabilityRouteConfig) };
      inline ServiceConfigs& setObservabilityRouteConfig(const ServiceConfigs::ObservabilityRouteConfig & observabilityRouteConfig) { DARABONBA_PTR_SET_VALUE(observabilityRouteConfig_, observabilityRouteConfig) };
      inline ServiceConfigs& setObservabilityRouteConfig(ServiceConfigs::ObservabilityRouteConfig && observabilityRouteConfig) { DARABONBA_PTR_SET_RVALUE(observabilityRouteConfig_, observabilityRouteConfig) };


      // port Field Functions 
      bool hasPort() const { return this->port_ != nullptr;};
      void deletePort() { this->port_ = nullptr;};
      inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
      inline ServiceConfigs& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline ServiceConfigs& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


      // serviceId Field Functions 
      bool hasServiceId() const { return this->serviceId_ != nullptr;};
      void deleteServiceId() { this->serviceId_ = nullptr;};
      inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
      inline ServiceConfigs& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


      // version Field Functions 
      bool hasVersion() const { return this->version_ != nullptr;};
      void deleteVersion() { this->version_ = nullptr;};
      inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
      inline ServiceConfigs& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


      // weight Field Functions 
      bool hasWeight() const { return this->weight_ != nullptr;};
      void deleteWeight() { this->weight_ = nullptr;};
      inline int64_t getWeight() const { DARABONBA_PTR_GET_DEFAULT(weight_, 0L) };
      inline ServiceConfigs& setWeight(int64_t weight) { DARABONBA_PTR_SET_VALUE(weight_, weight) };


    protected:
      // The capability tier for intelligent routing candidates. Specify this only when the publish scenario is AiAutoRouter. Valid values: economy, standard, and premium.
      shared_ptr<string> capabilityTier_ {};
      // The gateway service ID.
      shared_ptr<string> gatewayServiceId_ {};
      // The intent code.
      shared_ptr<string> intentCode_ {};
      // The matching conditions.
      shared_ptr<HttpApiBackendMatchConditions> match_ {};
      // The model name.
      shared_ptr<string> modelName_ {};
      // The model name matching rule.
      shared_ptr<string> modelNamePattern_ {};
      // The multi-service routing strategy type.
      shared_ptr<string> multiServiceRouteStrategy_ {};
      // The service display name.
      shared_ptr<string> name_ {};
      // The observability metric routing configuration.
      shared_ptr<ServiceConfigs::ObservabilityRouteConfig> observabilityRouteConfig_ {};
      // The service port number.
      shared_ptr<int32_t> port_ {};
      // The service protocol (HTTP/HTTPS).
      shared_ptr<string> protocol_ {};
      // The service ID.
      shared_ptr<string> serviceId_ {};
      // The service version tag.
      shared_ptr<string> version_ {};
      // The service weight.
      shared_ptr<int64_t> weight_ {};
    };

    class EnvDomainInfos : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const EnvDomainInfos& obj) { 
        DARABONBA_PTR_TO_JSON(domainId, domainId_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
      };
      friend void from_json(const Darabonba::Json& j, EnvDomainInfos& obj) { 
        DARABONBA_PTR_FROM_JSON(domainId, domainId_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
      };
      EnvDomainInfos() = default ;
      EnvDomainInfos(const EnvDomainInfos &) = default ;
      EnvDomainInfos(EnvDomainInfos &&) = default ;
      EnvDomainInfos(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~EnvDomainInfos() = default ;
      EnvDomainInfos& operator=(const EnvDomainInfos &) = default ;
      EnvDomainInfos& operator=(EnvDomainInfos &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->domainId_ == nullptr
        && this->name_ == nullptr && this->protocol_ == nullptr; };
      // domainId Field Functions 
      bool hasDomainId() const { return this->domainId_ != nullptr;};
      void deleteDomainId() { this->domainId_ = nullptr;};
      inline string getDomainId() const { DARABONBA_PTR_GET_DEFAULT(domainId_, "") };
      inline EnvDomainInfos& setDomainId(string domainId) { DARABONBA_PTR_SET_VALUE(domainId_, domainId) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline EnvDomainInfos& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline EnvDomainInfos& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    protected:
      // The domain ID.
      shared_ptr<string> domainId_ {};
      // The domain name.
      shared_ptr<string> name_ {};
      // The protocol.
      shared_ptr<string> protocol_ {};
    };

    class DfpConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const DfpConfig& obj) { 
        DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
      };
      friend void from_json(const Darabonba::Json& j, DfpConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
      };
      DfpConfig() = default ;
      DfpConfig(const DfpConfig &) = default ;
      DfpConfig(DfpConfig &&) = default ;
      DfpConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~DfpConfig() = default ;
      DfpConfig& operator=(const DfpConfig &) = default ;
      DfpConfig& operator=(DfpConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->serviceId_ == nullptr; };
      // serviceId Field Functions 
      bool hasServiceId() const { return this->serviceId_ != nullptr;};
      void deleteServiceId() { this->serviceId_ = nullptr;};
      inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
      inline DfpConfig& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


    protected:
      // The imported ExtProc gRPC service ID. This is required when creating a REST operation or ModelAPI. During an update, it must match the service currently bound to the resource.
      shared_ptr<string> serviceId_ {};
    };

    class CustomDomainInfos : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const CustomDomainInfos& obj) { 
        DARABONBA_PTR_TO_JSON(domainId, domainId_);
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
      };
      friend void from_json(const Darabonba::Json& j, CustomDomainInfos& obj) { 
        DARABONBA_PTR_FROM_JSON(domainId, domainId_);
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
      };
      CustomDomainInfos() = default ;
      CustomDomainInfos(const CustomDomainInfos &) = default ;
      CustomDomainInfos(CustomDomainInfos &&) = default ;
      CustomDomainInfos(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~CustomDomainInfos() = default ;
      CustomDomainInfos& operator=(const CustomDomainInfos &) = default ;
      CustomDomainInfos& operator=(CustomDomainInfos &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->domainId_ == nullptr
        && this->name_ == nullptr && this->protocol_ == nullptr; };
      // domainId Field Functions 
      bool hasDomainId() const { return this->domainId_ != nullptr;};
      void deleteDomainId() { this->domainId_ = nullptr;};
      inline string getDomainId() const { DARABONBA_PTR_GET_DEFAULT(domainId_, "") };
      inline CustomDomainInfos& setDomainId(string domainId) { DARABONBA_PTR_SET_VALUE(domainId_, domainId) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline CustomDomainInfos& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline CustomDomainInfos& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    protected:
      // The domain ID.
      shared_ptr<string> domainId_ {};
      // The domain name.
      shared_ptr<string> name_ {};
      // The protocol.
      shared_ptr<string> protocol_ {};
    };

    virtual bool empty() const override { return this->aiAutoRouterSubtype_ == nullptr
        && this->autoDeploy_ == nullptr && this->backendScene_ == nullptr && this->builtinRouteNames_ == nullptr && this->customDomainIds_ == nullptr && this->customDomainInfos_ == nullptr
        && this->dfpConfig_ == nullptr && this->enableSystemModels_ == nullptr && this->envDomainIds_ == nullptr && this->envDomainInfos_ == nullptr && this->environmentId_ == nullptr
        && this->gatewayId_ == nullptr && this->gatewayInfo_ == nullptr && this->gatewayType_ == nullptr && this->mock_ == nullptr && this->policyConfigs_ == nullptr
        && this->restApiRouteMode_ == nullptr && this->routeBackend_ == nullptr && this->serviceConfigs_ == nullptr && this->subDomains_ == nullptr && this->systemModelTiers_ == nullptr
        && this->taskDifficultyRouting_ == nullptr && this->taskScenarioRouting_ == nullptr; };
    // aiAutoRouterSubtype Field Functions 
    bool hasAiAutoRouterSubtype() const { return this->aiAutoRouterSubtype_ != nullptr;};
    void deleteAiAutoRouterSubtype() { this->aiAutoRouterSubtype_ = nullptr;};
    inline string getAiAutoRouterSubtype() const { DARABONBA_PTR_GET_DEFAULT(aiAutoRouterSubtype_, "") };
    inline HttpApiDeployConfig& setAiAutoRouterSubtype(string aiAutoRouterSubtype) { DARABONBA_PTR_SET_VALUE(aiAutoRouterSubtype_, aiAutoRouterSubtype) };


    // autoDeploy Field Functions 
    bool hasAutoDeploy() const { return this->autoDeploy_ != nullptr;};
    void deleteAutoDeploy() { this->autoDeploy_ = nullptr;};
    inline bool getAutoDeploy() const { DARABONBA_PTR_GET_DEFAULT(autoDeploy_, false) };
    inline HttpApiDeployConfig& setAutoDeploy(bool autoDeploy) { DARABONBA_PTR_SET_VALUE(autoDeploy_, autoDeploy) };


    // backendScene Field Functions 
    bool hasBackendScene() const { return this->backendScene_ != nullptr;};
    void deleteBackendScene() { this->backendScene_ = nullptr;};
    inline string getBackendScene() const { DARABONBA_PTR_GET_DEFAULT(backendScene_, "") };
    inline HttpApiDeployConfig& setBackendScene(string backendScene) { DARABONBA_PTR_SET_VALUE(backendScene_, backendScene) };


    // builtinRouteNames Field Functions 
    bool hasBuiltinRouteNames() const { return this->builtinRouteNames_ != nullptr;};
    void deleteBuiltinRouteNames() { this->builtinRouteNames_ = nullptr;};
    inline const vector<string> & getBuiltinRouteNames() const { DARABONBA_PTR_GET_CONST(builtinRouteNames_, vector<string>) };
    inline vector<string> getBuiltinRouteNames() { DARABONBA_PTR_GET(builtinRouteNames_, vector<string>) };
    inline HttpApiDeployConfig& setBuiltinRouteNames(const vector<string> & builtinRouteNames) { DARABONBA_PTR_SET_VALUE(builtinRouteNames_, builtinRouteNames) };
    inline HttpApiDeployConfig& setBuiltinRouteNames(vector<string> && builtinRouteNames) { DARABONBA_PTR_SET_RVALUE(builtinRouteNames_, builtinRouteNames) };


    // customDomainIds Field Functions 
    bool hasCustomDomainIds() const { return this->customDomainIds_ != nullptr;};
    void deleteCustomDomainIds() { this->customDomainIds_ = nullptr;};
    inline const vector<string> & getCustomDomainIds() const { DARABONBA_PTR_GET_CONST(customDomainIds_, vector<string>) };
    inline vector<string> getCustomDomainIds() { DARABONBA_PTR_GET(customDomainIds_, vector<string>) };
    inline HttpApiDeployConfig& setCustomDomainIds(const vector<string> & customDomainIds) { DARABONBA_PTR_SET_VALUE(customDomainIds_, customDomainIds) };
    inline HttpApiDeployConfig& setCustomDomainIds(vector<string> && customDomainIds) { DARABONBA_PTR_SET_RVALUE(customDomainIds_, customDomainIds) };


    // customDomainInfos Field Functions 
    bool hasCustomDomainInfos() const { return this->customDomainInfos_ != nullptr;};
    void deleteCustomDomainInfos() { this->customDomainInfos_ = nullptr;};
    inline const vector<HttpApiDeployConfig::CustomDomainInfos> & getCustomDomainInfos() const { DARABONBA_PTR_GET_CONST(customDomainInfos_, vector<HttpApiDeployConfig::CustomDomainInfos>) };
    inline vector<HttpApiDeployConfig::CustomDomainInfos> getCustomDomainInfos() { DARABONBA_PTR_GET(customDomainInfos_, vector<HttpApiDeployConfig::CustomDomainInfos>) };
    inline HttpApiDeployConfig& setCustomDomainInfos(const vector<HttpApiDeployConfig::CustomDomainInfos> & customDomainInfos) { DARABONBA_PTR_SET_VALUE(customDomainInfos_, customDomainInfos) };
    inline HttpApiDeployConfig& setCustomDomainInfos(vector<HttpApiDeployConfig::CustomDomainInfos> && customDomainInfos) { DARABONBA_PTR_SET_RVALUE(customDomainInfos_, customDomainInfos) };


    // dfpConfig Field Functions 
    bool hasDfpConfig() const { return this->dfpConfig_ != nullptr;};
    void deleteDfpConfig() { this->dfpConfig_ = nullptr;};
    inline const HttpApiDeployConfig::DfpConfig & getDfpConfig() const { DARABONBA_PTR_GET_CONST(dfpConfig_, HttpApiDeployConfig::DfpConfig) };
    inline HttpApiDeployConfig::DfpConfig getDfpConfig() { DARABONBA_PTR_GET(dfpConfig_, HttpApiDeployConfig::DfpConfig) };
    inline HttpApiDeployConfig& setDfpConfig(const HttpApiDeployConfig::DfpConfig & dfpConfig) { DARABONBA_PTR_SET_VALUE(dfpConfig_, dfpConfig) };
    inline HttpApiDeployConfig& setDfpConfig(HttpApiDeployConfig::DfpConfig && dfpConfig) { DARABONBA_PTR_SET_RVALUE(dfpConfig_, dfpConfig) };


    // enableSystemModels Field Functions 
    bool hasEnableSystemModels() const { return this->enableSystemModels_ != nullptr;};
    void deleteEnableSystemModels() { this->enableSystemModels_ = nullptr;};
    inline bool getEnableSystemModels() const { DARABONBA_PTR_GET_DEFAULT(enableSystemModels_, false) };
    inline HttpApiDeployConfig& setEnableSystemModels(bool enableSystemModels) { DARABONBA_PTR_SET_VALUE(enableSystemModels_, enableSystemModels) };


    // envDomainIds Field Functions 
    bool hasEnvDomainIds() const { return this->envDomainIds_ != nullptr;};
    void deleteEnvDomainIds() { this->envDomainIds_ = nullptr;};
    inline const vector<string> & getEnvDomainIds() const { DARABONBA_PTR_GET_CONST(envDomainIds_, vector<string>) };
    inline vector<string> getEnvDomainIds() { DARABONBA_PTR_GET(envDomainIds_, vector<string>) };
    inline HttpApiDeployConfig& setEnvDomainIds(const vector<string> & envDomainIds) { DARABONBA_PTR_SET_VALUE(envDomainIds_, envDomainIds) };
    inline HttpApiDeployConfig& setEnvDomainIds(vector<string> && envDomainIds) { DARABONBA_PTR_SET_RVALUE(envDomainIds_, envDomainIds) };


    // envDomainInfos Field Functions 
    bool hasEnvDomainInfos() const { return this->envDomainInfos_ != nullptr;};
    void deleteEnvDomainInfos() { this->envDomainInfos_ = nullptr;};
    inline const vector<HttpApiDeployConfig::EnvDomainInfos> & getEnvDomainInfos() const { DARABONBA_PTR_GET_CONST(envDomainInfos_, vector<HttpApiDeployConfig::EnvDomainInfos>) };
    inline vector<HttpApiDeployConfig::EnvDomainInfos> getEnvDomainInfos() { DARABONBA_PTR_GET(envDomainInfos_, vector<HttpApiDeployConfig::EnvDomainInfos>) };
    inline HttpApiDeployConfig& setEnvDomainInfos(const vector<HttpApiDeployConfig::EnvDomainInfos> & envDomainInfos) { DARABONBA_PTR_SET_VALUE(envDomainInfos_, envDomainInfos) };
    inline HttpApiDeployConfig& setEnvDomainInfos(vector<HttpApiDeployConfig::EnvDomainInfos> && envDomainInfos) { DARABONBA_PTR_SET_RVALUE(envDomainInfos_, envDomainInfos) };


    // environmentId Field Functions 
    bool hasEnvironmentId() const { return this->environmentId_ != nullptr;};
    void deleteEnvironmentId() { this->environmentId_ = nullptr;};
    inline string getEnvironmentId() const { DARABONBA_PTR_GET_DEFAULT(environmentId_, "") };
    inline HttpApiDeployConfig& setEnvironmentId(string environmentId) { DARABONBA_PTR_SET_VALUE(environmentId_, environmentId) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline HttpApiDeployConfig& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // gatewayInfo Field Functions 
    bool hasGatewayInfo() const { return this->gatewayInfo_ != nullptr;};
    void deleteGatewayInfo() { this->gatewayInfo_ = nullptr;};
    inline const GatewayInfo & getGatewayInfo() const { DARABONBA_PTR_GET_CONST(gatewayInfo_, GatewayInfo) };
    inline GatewayInfo getGatewayInfo() { DARABONBA_PTR_GET(gatewayInfo_, GatewayInfo) };
    inline HttpApiDeployConfig& setGatewayInfo(const GatewayInfo & gatewayInfo) { DARABONBA_PTR_SET_VALUE(gatewayInfo_, gatewayInfo) };
    inline HttpApiDeployConfig& setGatewayInfo(GatewayInfo && gatewayInfo) { DARABONBA_PTR_SET_RVALUE(gatewayInfo_, gatewayInfo) };


    // gatewayType Field Functions 
    bool hasGatewayType() const { return this->gatewayType_ != nullptr;};
    void deleteGatewayType() { this->gatewayType_ = nullptr;};
    inline string getGatewayType() const { DARABONBA_PTR_GET_DEFAULT(gatewayType_, "") };
    inline HttpApiDeployConfig& setGatewayType(string gatewayType) { DARABONBA_PTR_SET_VALUE(gatewayType_, gatewayType) };


    // mock Field Functions 
    bool hasMock() const { return this->mock_ != nullptr;};
    void deleteMock() { this->mock_ = nullptr;};
    inline const HttpApiMockContract & getMock() const { DARABONBA_PTR_GET_CONST(mock_, HttpApiMockContract) };
    inline HttpApiMockContract getMock() { DARABONBA_PTR_GET(mock_, HttpApiMockContract) };
    inline HttpApiDeployConfig& setMock(const HttpApiMockContract & mock) { DARABONBA_PTR_SET_VALUE(mock_, mock) };
    inline HttpApiDeployConfig& setMock(HttpApiMockContract && mock) { DARABONBA_PTR_SET_RVALUE(mock_, mock) };


    // policyConfigs Field Functions 
    bool hasPolicyConfigs() const { return this->policyConfigs_ != nullptr;};
    void deletePolicyConfigs() { this->policyConfigs_ = nullptr;};
    inline const vector<HttpApiPolicyConfigs> & getPolicyConfigs() const { DARABONBA_PTR_GET_CONST(policyConfigs_, vector<HttpApiPolicyConfigs>) };
    inline vector<HttpApiPolicyConfigs> getPolicyConfigs() { DARABONBA_PTR_GET(policyConfigs_, vector<HttpApiPolicyConfigs>) };
    inline HttpApiDeployConfig& setPolicyConfigs(const vector<HttpApiPolicyConfigs> & policyConfigs) { DARABONBA_PTR_SET_VALUE(policyConfigs_, policyConfigs) };
    inline HttpApiDeployConfig& setPolicyConfigs(vector<HttpApiPolicyConfigs> && policyConfigs) { DARABONBA_PTR_SET_RVALUE(policyConfigs_, policyConfigs) };


    // restApiRouteMode Field Functions 
    bool hasRestApiRouteMode() const { return this->restApiRouteMode_ != nullptr;};
    void deleteRestApiRouteMode() { this->restApiRouteMode_ = nullptr;};
    inline string getRestApiRouteMode() const { DARABONBA_PTR_GET_DEFAULT(restApiRouteMode_, "") };
    inline HttpApiDeployConfig& setRestApiRouteMode(string restApiRouteMode) { DARABONBA_PTR_SET_VALUE(restApiRouteMode_, restApiRouteMode) };


    // routeBackend Field Functions 
    bool hasRouteBackend() const { return this->routeBackend_ != nullptr;};
    void deleteRouteBackend() { this->routeBackend_ = nullptr;};
    inline const Backend & getRouteBackend() const { DARABONBA_PTR_GET_CONST(routeBackend_, Backend) };
    inline Backend getRouteBackend() { DARABONBA_PTR_GET(routeBackend_, Backend) };
    inline HttpApiDeployConfig& setRouteBackend(const Backend & routeBackend) { DARABONBA_PTR_SET_VALUE(routeBackend_, routeBackend) };
    inline HttpApiDeployConfig& setRouteBackend(Backend && routeBackend) { DARABONBA_PTR_SET_RVALUE(routeBackend_, routeBackend) };


    // serviceConfigs Field Functions 
    bool hasServiceConfigs() const { return this->serviceConfigs_ != nullptr;};
    void deleteServiceConfigs() { this->serviceConfigs_ = nullptr;};
    inline const vector<HttpApiDeployConfig::ServiceConfigs> & getServiceConfigs() const { DARABONBA_PTR_GET_CONST(serviceConfigs_, vector<HttpApiDeployConfig::ServiceConfigs>) };
    inline vector<HttpApiDeployConfig::ServiceConfigs> getServiceConfigs() { DARABONBA_PTR_GET(serviceConfigs_, vector<HttpApiDeployConfig::ServiceConfigs>) };
    inline HttpApiDeployConfig& setServiceConfigs(const vector<HttpApiDeployConfig::ServiceConfigs> & serviceConfigs) { DARABONBA_PTR_SET_VALUE(serviceConfigs_, serviceConfigs) };
    inline HttpApiDeployConfig& setServiceConfigs(vector<HttpApiDeployConfig::ServiceConfigs> && serviceConfigs) { DARABONBA_PTR_SET_RVALUE(serviceConfigs_, serviceConfigs) };


    // subDomains Field Functions 
    bool hasSubDomains() const { return this->subDomains_ != nullptr;};
    void deleteSubDomains() { this->subDomains_ = nullptr;};
    inline const vector<HttpApiDeployConfig::SubDomains> & getSubDomains() const { DARABONBA_PTR_GET_CONST(subDomains_, vector<HttpApiDeployConfig::SubDomains>) };
    inline vector<HttpApiDeployConfig::SubDomains> getSubDomains() { DARABONBA_PTR_GET(subDomains_, vector<HttpApiDeployConfig::SubDomains>) };
    inline HttpApiDeployConfig& setSubDomains(const vector<HttpApiDeployConfig::SubDomains> & subDomains) { DARABONBA_PTR_SET_VALUE(subDomains_, subDomains) };
    inline HttpApiDeployConfig& setSubDomains(vector<HttpApiDeployConfig::SubDomains> && subDomains) { DARABONBA_PTR_SET_RVALUE(subDomains_, subDomains) };


    // systemModelTiers Field Functions 
    bool hasSystemModelTiers() const { return this->systemModelTiers_ != nullptr;};
    void deleteSystemModelTiers() { this->systemModelTiers_ = nullptr;};
    inline const vector<string> & getSystemModelTiers() const { DARABONBA_PTR_GET_CONST(systemModelTiers_, vector<string>) };
    inline vector<string> getSystemModelTiers() { DARABONBA_PTR_GET(systemModelTiers_, vector<string>) };
    inline HttpApiDeployConfig& setSystemModelTiers(const vector<string> & systemModelTiers) { DARABONBA_PTR_SET_VALUE(systemModelTiers_, systemModelTiers) };
    inline HttpApiDeployConfig& setSystemModelTiers(vector<string> && systemModelTiers) { DARABONBA_PTR_SET_RVALUE(systemModelTiers_, systemModelTiers) };


    // taskDifficultyRouting Field Functions 
    bool hasTaskDifficultyRouting() const { return this->taskDifficultyRouting_ != nullptr;};
    void deleteTaskDifficultyRouting() { this->taskDifficultyRouting_ = nullptr;};
    inline const TaskDifficultyRouting & getTaskDifficultyRouting() const { DARABONBA_PTR_GET_CONST(taskDifficultyRouting_, TaskDifficultyRouting) };
    inline TaskDifficultyRouting getTaskDifficultyRouting() { DARABONBA_PTR_GET(taskDifficultyRouting_, TaskDifficultyRouting) };
    inline HttpApiDeployConfig& setTaskDifficultyRouting(const TaskDifficultyRouting & taskDifficultyRouting) { DARABONBA_PTR_SET_VALUE(taskDifficultyRouting_, taskDifficultyRouting) };
    inline HttpApiDeployConfig& setTaskDifficultyRouting(TaskDifficultyRouting && taskDifficultyRouting) { DARABONBA_PTR_SET_RVALUE(taskDifficultyRouting_, taskDifficultyRouting) };


    // taskScenarioRouting Field Functions 
    bool hasTaskScenarioRouting() const { return this->taskScenarioRouting_ != nullptr;};
    void deleteTaskScenarioRouting() { this->taskScenarioRouting_ = nullptr;};
    inline const TaskScenarioRouting & getTaskScenarioRouting() const { DARABONBA_PTR_GET_CONST(taskScenarioRouting_, TaskScenarioRouting) };
    inline TaskScenarioRouting getTaskScenarioRouting() { DARABONBA_PTR_GET(taskScenarioRouting_, TaskScenarioRouting) };
    inline HttpApiDeployConfig& setTaskScenarioRouting(const TaskScenarioRouting & taskScenarioRouting) { DARABONBA_PTR_SET_VALUE(taskScenarioRouting_, taskScenarioRouting) };
    inline HttpApiDeployConfig& setTaskScenarioRouting(TaskScenarioRouting && taskScenarioRouting) { DARABONBA_PTR_SET_RVALUE(taskScenarioRouting_, taskScenarioRouting) };


  protected:
    // The intelligent routing subtype. TaskDifficulty routes by task difficulty, and TaskScenario routes by task scenario. If this field is omitted during creation, task difficulty is used. If omitted during an update to an existing API, the saved value is retained.
    shared_ptr<string> aiAutoRouterSubtype_ {};
    // Specifies whether to deploy automatically.
    shared_ptr<bool> autoDeploy_ {};
    // The publish scenario.
    shared_ptr<string> backendScene_ {};
    // The list of built-in route names.
    shared_ptr<vector<string>> builtinRouteNames_ {};
    // The list of custom domain IDs.
    shared_ptr<vector<string>> customDomainIds_ {};
    // The list of custom domain content.
    shared_ptr<vector<HttpApiDeployConfig::CustomDomainInfos>> customDomainInfos_ {};
    // The combination of fixed dynamic forwarding and ExtProc. For REST APIs, this is submitted in the deployConfigs of the operation. For ModelAPIs, this is submitted in the deployConfigs of the API. When creating either, both gatewayId and dfpConfig.serviceId must be submitted in the same configuration item. The server verifies that the gateway and service belong to the same entity and determines the default environment and backend. GetHttpApiOperation, ListHttpApiOperations, GetHttpApi, and ListHttpApis return the entire object only when the corresponding resource is precisely mounted with the plugin bound to the current gateway. API-level configurations for standard HTTP APIs do not support this field.
    shared_ptr<HttpApiDeployConfig::DfpConfig> dfpConfig_ {};
    // Specifies whether to enable gateway system models. This takes effect only when the publish scenario is AiAutoRouter. Default value: false. This field is used for backward compatibility with older clients. If systemModelTiers is not submitted, true indicates that all three tiers of system models are enabled, and false indicates that none are enabled.
    shared_ptr<bool> enableSystemModels_ {};
    // The list of environment domain IDs. If not provided, all environment domains are bound. An empty array indicates that no environment domains are bound.
    shared_ptr<vector<string>> envDomainIds_ {};
    // The list of environment domain names.
    shared_ptr<vector<HttpApiDeployConfig::EnvDomainInfos>> envDomainInfos_ {};
    // The environment ID.
    shared_ptr<string> environmentId_ {};
    // The gateway instance ID.
    shared_ptr<string> gatewayId_ {};
    // The gateway information.
    shared_ptr<GatewayInfo> gatewayInfo_ {};
    // The gateway type.
    shared_ptr<string> gatewayType_ {};
    // The mock configuration.
    shared_ptr<HttpApiMockContract> mock_ {};
    // The list of policy configurations.
    shared_ptr<vector<HttpApiPolicyConfigs>> policyConfigs_ {};
    // The current online routing mode for REST APIs. ordinary indicates operation-by-operation routing, and compressed indicates single-prefix routing for the API. This field is not returned for non-REST APIs.
    shared_ptr<string> restApiRouteMode_ {};
    // The backend service information.
    shared_ptr<Backend> routeBackend_ {};
    // The list of service configurations.
    shared_ptr<vector<HttpApiDeployConfig::ServiceConfigs>> serviceConfigs_ {};
    // The list of subdomains.
    shared_ptr<vector<HttpApiDeployConfig::SubDomains>> subDomains_ {};
    // The collection of explicitly enabled gateway system model capability tiers. This takes effect only when the publish scenario is AiAutoRouter. Valid values: economy, standard, and premium. An explicitly empty array indicates that no system models are enabled.
    shared_ptr<vector<string>> systemModelTiers_ {};
    // The three-tier target configuration by task difficulty. This applies only to dedicated instances that support this capability and have only Chat enabled. If the entire item is omitted during an update, the original configuration is retained.
    shared_ptr<TaskDifficultyRouting> taskDifficultyRouting_ {};
    // The routing configuration by task scenario. This includes up to 10 customer categories and one required fallback model.
    shared_ptr<TaskScenarioRouting> taskScenarioRouting_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
