// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_SERVICE_HPP_
#define ALIBABACLOUD_MODELS_SERVICE_HPP_
#include <darabonba/Core.hpp>
#include <vector>
#include <alibabacloud/models/AgentServiceConfig.hpp>
#include <alibabacloud/models/AiServiceConfig.hpp>
#include <alibabacloud/models/ServiceHealthCheck.hpp>
#include <alibabacloud/models/LabelDetail.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class Service : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const Service& obj) { 
      DARABONBA_PTR_TO_JSON(addresses, addresses_);
      DARABONBA_PTR_TO_JSON(agentServiceConfig, agentServiceConfig_);
      DARABONBA_PTR_TO_JSON(aiServiceConfig, aiServiceConfig_);
      DARABONBA_PTR_TO_JSON(createTimestamp, createTimestamp_);
      DARABONBA_PTR_TO_JSON(dnsServers, dnsServers_);
      DARABONBA_PTR_TO_JSON(expressType, expressType_);
      DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(groupName, groupName_);
      DARABONBA_PTR_TO_JSON(healthCheck, healthCheck_);
      DARABONBA_PTR_TO_JSON(healthStatus, healthStatus_);
      DARABONBA_PTR_TO_JSON(healthyPanicThreshold, healthyPanicThreshold_);
      DARABONBA_PTR_TO_JSON(labelDetails, labelDetails_);
      DARABONBA_PTR_TO_JSON(modelProviderId, modelProviderId_);
      DARABONBA_PTR_TO_JSON(name, name_);
      DARABONBA_PTR_TO_JSON(namespace, namespace_);
      DARABONBA_PTR_TO_JSON(outlierDetection, outlierDetection_);
      DARABONBA_PTR_TO_JSON(outlierEndpoints, outlierEndpoints_);
      DARABONBA_PTR_TO_JSON(ports, ports_);
      DARABONBA_PTR_TO_JSON(protocol, protocol_);
      DARABONBA_PTR_TO_JSON(qualifier, qualifier_);
      DARABONBA_PTR_TO_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_TO_JSON(runtimeDetailErrorCode, runtimeDetailErrorCode_);
      DARABONBA_PTR_TO_JSON(runtimeDetailStatus, runtimeDetailStatus_);
      DARABONBA_PTR_TO_JSON(serviceFQDN, serviceFQDN_);
      DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
      DARABONBA_PTR_TO_JSON(serviceMetaData, serviceMetaData_);
      DARABONBA_PTR_TO_JSON(sourceType, sourceType_);
      DARABONBA_PTR_TO_JSON(unhealthyEndpoints, unhealthyEndpoints_);
      DARABONBA_PTR_TO_JSON(updateTimestamp, updateTimestamp_);
      DARABONBA_PTR_TO_JSON(useSocks5Proxy, useSocks5Proxy_);
      DARABONBA_PTR_TO_JSON(versions, versions_);
    };
    friend void from_json(const Darabonba::Json& j, Service& obj) { 
      DARABONBA_PTR_FROM_JSON(addresses, addresses_);
      DARABONBA_PTR_FROM_JSON(agentServiceConfig, agentServiceConfig_);
      DARABONBA_PTR_FROM_JSON(aiServiceConfig, aiServiceConfig_);
      DARABONBA_PTR_FROM_JSON(createTimestamp, createTimestamp_);
      DARABONBA_PTR_FROM_JSON(dnsServers, dnsServers_);
      DARABONBA_PTR_FROM_JSON(expressType, expressType_);
      DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(groupName, groupName_);
      DARABONBA_PTR_FROM_JSON(healthCheck, healthCheck_);
      DARABONBA_PTR_FROM_JSON(healthStatus, healthStatus_);
      DARABONBA_PTR_FROM_JSON(healthyPanicThreshold, healthyPanicThreshold_);
      DARABONBA_PTR_FROM_JSON(labelDetails, labelDetails_);
      DARABONBA_PTR_FROM_JSON(modelProviderId, modelProviderId_);
      DARABONBA_PTR_FROM_JSON(name, name_);
      DARABONBA_PTR_FROM_JSON(namespace, namespace_);
      DARABONBA_PTR_FROM_JSON(outlierDetection, outlierDetection_);
      DARABONBA_PTR_FROM_JSON(outlierEndpoints, outlierEndpoints_);
      DARABONBA_PTR_FROM_JSON(ports, ports_);
      DARABONBA_PTR_FROM_JSON(protocol, protocol_);
      DARABONBA_PTR_FROM_JSON(qualifier, qualifier_);
      DARABONBA_PTR_FROM_JSON(resourceGroupId, resourceGroupId_);
      DARABONBA_PTR_FROM_JSON(runtimeDetailErrorCode, runtimeDetailErrorCode_);
      DARABONBA_PTR_FROM_JSON(runtimeDetailStatus, runtimeDetailStatus_);
      DARABONBA_PTR_FROM_JSON(serviceFQDN, serviceFQDN_);
      DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
      DARABONBA_PTR_FROM_JSON(serviceMetaData, serviceMetaData_);
      DARABONBA_PTR_FROM_JSON(sourceType, sourceType_);
      DARABONBA_PTR_FROM_JSON(unhealthyEndpoints, unhealthyEndpoints_);
      DARABONBA_PTR_FROM_JSON(updateTimestamp, updateTimestamp_);
      DARABONBA_PTR_FROM_JSON(useSocks5Proxy, useSocks5Proxy_);
      DARABONBA_PTR_FROM_JSON(versions, versions_);
    };
    Service() = default ;
    Service(const Service &) = default ;
    Service(Service &&) = default ;
    Service(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~Service() = default ;
    Service& operator=(const Service &) = default ;
    Service& operator=(Service &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class Versions : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Versions& obj) { 
        DARABONBA_PTR_TO_JSON(labels, labels_);
        DARABONBA_PTR_TO_JSON(name, name_);
      };
      friend void from_json(const Darabonba::Json& j, Versions& obj) { 
        DARABONBA_PTR_FROM_JSON(labels, labels_);
        DARABONBA_PTR_FROM_JSON(name, name_);
      };
      Versions() = default ;
      Versions(const Versions &) = default ;
      Versions(Versions &&) = default ;
      Versions(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Versions() = default ;
      Versions& operator=(const Versions &) = default ;
      Versions& operator=(Versions &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Labels : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Labels& obj) { 
          DARABONBA_PTR_TO_JSON(key, key_);
          DARABONBA_PTR_TO_JSON(value, value_);
        };
        friend void from_json(const Darabonba::Json& j, Labels& obj) { 
          DARABONBA_PTR_FROM_JSON(key, key_);
          DARABONBA_PTR_FROM_JSON(value, value_);
        };
        Labels() = default ;
        Labels(const Labels &) = default ;
        Labels(Labels &&) = default ;
        Labels(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Labels() = default ;
        Labels& operator=(const Labels &) = default ;
        Labels& operator=(Labels &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->key_ == nullptr
        && this->value_ == nullptr; };
        // key Field Functions 
        bool hasKey() const { return this->key_ != nullptr;};
        void deleteKey() { this->key_ = nullptr;};
        inline string getKey() const { DARABONBA_PTR_GET_DEFAULT(key_, "") };
        inline Labels& setKey(string key) { DARABONBA_PTR_SET_VALUE(key_, key) };


        // value Field Functions 
        bool hasValue() const { return this->value_ != nullptr;};
        void deleteValue() { this->value_ = nullptr;};
        inline string getValue() const { DARABONBA_PTR_GET_DEFAULT(value_, "") };
        inline Labels& setValue(string value) { DARABONBA_PTR_SET_VALUE(value_, value) };


      protected:
        // The label key.
        shared_ptr<string> key_ {};
        // The label value.
        shared_ptr<string> value_ {};
      };

      virtual bool empty() const override { return this->labels_ == nullptr
        && this->name_ == nullptr; };
      // labels Field Functions 
      bool hasLabels() const { return this->labels_ != nullptr;};
      void deleteLabels() { this->labels_ = nullptr;};
      inline const vector<Versions::Labels> & getLabels() const { DARABONBA_PTR_GET_CONST(labels_, vector<Versions::Labels>) };
      inline vector<Versions::Labels> getLabels() { DARABONBA_PTR_GET(labels_, vector<Versions::Labels>) };
      inline Versions& setLabels(const vector<Versions::Labels> & labels) { DARABONBA_PTR_SET_VALUE(labels_, labels) };
      inline Versions& setLabels(vector<Versions::Labels> && labels) { DARABONBA_PTR_SET_RVALUE(labels_, labels) };


      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Versions& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    protected:
      // The list of version labels.
      shared_ptr<vector<Versions::Labels>> labels_ {};
      // The version name.
      shared_ptr<string> name_ {};
    };

    class ServiceMetaData : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const ServiceMetaData& obj) { 
        DARABONBA_PTR_TO_JSON(dfpReferenced, dfpReferenced_);
        DARABONBA_PTR_TO_JSON(extProc, extProc_);
      };
      friend void from_json(const Darabonba::Json& j, ServiceMetaData& obj) { 
        DARABONBA_PTR_FROM_JSON(dfpReferenced, dfpReferenced_);
        DARABONBA_PTR_FROM_JSON(extProc, extProc_);
      };
      ServiceMetaData() = default ;
      ServiceMetaData(const ServiceMetaData &) = default ;
      ServiceMetaData(ServiceMetaData &&) = default ;
      ServiceMetaData(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~ServiceMetaData() = default ;
      ServiceMetaData& operator=(const ServiceMetaData &) = default ;
      ServiceMetaData& operator=(ServiceMetaData &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->dfpReferenced_ == nullptr
        && this->extProc_ == nullptr; };
      // dfpReferenced Field Functions 
      bool hasDfpReferenced() const { return this->dfpReferenced_ != nullptr;};
      void deleteDfpReferenced() { this->dfpReferenced_ = nullptr;};
      inline bool getDfpReferenced() const { DARABONBA_PTR_GET_DEFAULT(dfpReferenced_, false) };
      inline ServiceMetaData& setDfpReferenced(bool dfpReferenced) { DARABONBA_PTR_SET_VALUE(dfpReferenced_, dfpReferenced) };


      // extProc Field Functions 
      bool hasExtProc() const { return this->extProc_ != nullptr;};
      void deleteExtProc() { this->extProc_ = nullptr;};
      inline bool getExtProc() const { DARABONBA_PTR_GET_DEFAULT(extProc_, false) };
      inline ServiceMetaData& setExtProc(bool extProc) { DARABONBA_PTR_SET_VALUE(extProc_, extProc) };


    protected:
      // Specifies whether the current service is referenced by the explicit DFP ExtProc binding of the gateway.
      shared_ptr<bool> dfpReferenced_ {};
      // Specifies whether the current service is referenced by the ExtProc configuration of the same user and gateway.
      shared_ptr<bool> extProc_ {};
    };

    class Ports : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const Ports& obj) { 
        DARABONBA_PTR_TO_JSON(name, name_);
        DARABONBA_PTR_TO_JSON(port, port_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
      };
      friend void from_json(const Darabonba::Json& j, Ports& obj) { 
        DARABONBA_PTR_FROM_JSON(name, name_);
        DARABONBA_PTR_FROM_JSON(port, port_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
      };
      Ports() = default ;
      Ports(const Ports &) = default ;
      Ports(Ports &&) = default ;
      Ports(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~Ports() = default ;
      Ports& operator=(const Ports &) = default ;
      Ports& operator=(Ports &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->name_ == nullptr
        && this->port_ == nullptr && this->protocol_ == nullptr; };
      // name Field Functions 
      bool hasName() const { return this->name_ != nullptr;};
      void deleteName() { this->name_ = nullptr;};
      inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
      inline Ports& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


      // port Field Functions 
      bool hasPort() const { return this->port_ != nullptr;};
      void deletePort() { this->port_ = nullptr;};
      inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
      inline Ports& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline Ports& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    protected:
      // The port name.
      shared_ptr<string> name_ {};
      // The port number.
      shared_ptr<int32_t> port_ {};
      // The protocol. Valid values: TCP and UDP.
      shared_ptr<string> protocol_ {};
    };

    class OutlierDetection : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const OutlierDetection& obj) { 
        DARABONBA_PTR_TO_JSON(baseEjectionTime, baseEjectionTime_);
        DARABONBA_PTR_TO_JSON(enable, enable_);
        DARABONBA_PTR_TO_JSON(failurePercentageMinimumHosts, failurePercentageMinimumHosts_);
        DARABONBA_PTR_TO_JSON(failurePercentageThreshold, failurePercentageThreshold_);
        DARABONBA_PTR_TO_JSON(interval, interval_);
      };
      friend void from_json(const Darabonba::Json& j, OutlierDetection& obj) { 
        DARABONBA_PTR_FROM_JSON(baseEjectionTime, baseEjectionTime_);
        DARABONBA_PTR_FROM_JSON(enable, enable_);
        DARABONBA_PTR_FROM_JSON(failurePercentageMinimumHosts, failurePercentageMinimumHosts_);
        DARABONBA_PTR_FROM_JSON(failurePercentageThreshold, failurePercentageThreshold_);
        DARABONBA_PTR_FROM_JSON(interval, interval_);
      };
      OutlierDetection() = default ;
      OutlierDetection(const OutlierDetection &) = default ;
      OutlierDetection(OutlierDetection &&) = default ;
      OutlierDetection(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~OutlierDetection() = default ;
      OutlierDetection& operator=(const OutlierDetection &) = default ;
      OutlierDetection& operator=(OutlierDetection &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->baseEjectionTime_ == nullptr
        && this->enable_ == nullptr && this->failurePercentageMinimumHosts_ == nullptr && this->failurePercentageThreshold_ == nullptr && this->interval_ == nullptr; };
      // baseEjectionTime Field Functions 
      bool hasBaseEjectionTime() const { return this->baseEjectionTime_ != nullptr;};
      void deleteBaseEjectionTime() { this->baseEjectionTime_ = nullptr;};
      inline int32_t getBaseEjectionTime() const { DARABONBA_PTR_GET_DEFAULT(baseEjectionTime_, 0) };
      inline OutlierDetection& setBaseEjectionTime(int32_t baseEjectionTime) { DARABONBA_PTR_SET_VALUE(baseEjectionTime_, baseEjectionTime) };


      // enable Field Functions 
      bool hasEnable() const { return this->enable_ != nullptr;};
      void deleteEnable() { this->enable_ = nullptr;};
      inline bool getEnable() const { DARABONBA_PTR_GET_DEFAULT(enable_, false) };
      inline OutlierDetection& setEnable(bool enable) { DARABONBA_PTR_SET_VALUE(enable_, enable) };


      // failurePercentageMinimumHosts Field Functions 
      bool hasFailurePercentageMinimumHosts() const { return this->failurePercentageMinimumHosts_ != nullptr;};
      void deleteFailurePercentageMinimumHosts() { this->failurePercentageMinimumHosts_ = nullptr;};
      inline int32_t getFailurePercentageMinimumHosts() const { DARABONBA_PTR_GET_DEFAULT(failurePercentageMinimumHosts_, 0) };
      inline OutlierDetection& setFailurePercentageMinimumHosts(int32_t failurePercentageMinimumHosts) { DARABONBA_PTR_SET_VALUE(failurePercentageMinimumHosts_, failurePercentageMinimumHosts) };


      // failurePercentageThreshold Field Functions 
      bool hasFailurePercentageThreshold() const { return this->failurePercentageThreshold_ != nullptr;};
      void deleteFailurePercentageThreshold() { this->failurePercentageThreshold_ = nullptr;};
      inline int32_t getFailurePercentageThreshold() const { DARABONBA_PTR_GET_DEFAULT(failurePercentageThreshold_, 0) };
      inline OutlierDetection& setFailurePercentageThreshold(int32_t failurePercentageThreshold) { DARABONBA_PTR_SET_VALUE(failurePercentageThreshold_, failurePercentageThreshold) };


      // interval Field Functions 
      bool hasInterval() const { return this->interval_ != nullptr;};
      void deleteInterval() { this->interval_ = nullptr;};
      inline int32_t getInterval() const { DARABONBA_PTR_GET_DEFAULT(interval_, 0) };
      inline OutlierDetection& setInterval(int32_t interval) { DARABONBA_PTR_SET_VALUE(interval_, interval) };


    protected:
      // The base ejection time in seconds. Valid values: 1 to 3600.
      shared_ptr<int32_t> baseEjectionTime_ {};
      // Specifies whether to enable the feature.
      shared_ptr<bool> enable_ {};
      // The minimum number of hosts. The value must be greater than or equal to 0.
      shared_ptr<int32_t> failurePercentageMinimumHosts_ {};
      // The failure percentage threshold. Valid values: 1 to 100.
      shared_ptr<int32_t> failurePercentageThreshold_ {};
      // The detection interval in seconds. Valid values: 1 to 3600.
      shared_ptr<int32_t> interval_ {};
    };

    virtual bool empty() const override { return this->addresses_ == nullptr
        && this->agentServiceConfig_ == nullptr && this->aiServiceConfig_ == nullptr && this->createTimestamp_ == nullptr && this->dnsServers_ == nullptr && this->expressType_ == nullptr
        && this->gatewayId_ == nullptr && this->groupName_ == nullptr && this->healthCheck_ == nullptr && this->healthStatus_ == nullptr && this->healthyPanicThreshold_ == nullptr
        && this->labelDetails_ == nullptr && this->modelProviderId_ == nullptr && this->name_ == nullptr && this->namespace_ == nullptr && this->outlierDetection_ == nullptr
        && this->outlierEndpoints_ == nullptr && this->ports_ == nullptr && this->protocol_ == nullptr && this->qualifier_ == nullptr && this->resourceGroupId_ == nullptr
        && this->runtimeDetailErrorCode_ == nullptr && this->runtimeDetailStatus_ == nullptr && this->serviceFQDN_ == nullptr && this->serviceId_ == nullptr && this->serviceMetaData_ == nullptr
        && this->sourceType_ == nullptr && this->unhealthyEndpoints_ == nullptr && this->updateTimestamp_ == nullptr && this->useSocks5Proxy_ == nullptr && this->versions_ == nullptr; };
    // addresses Field Functions 
    bool hasAddresses() const { return this->addresses_ != nullptr;};
    void deleteAddresses() { this->addresses_ = nullptr;};
    inline const vector<string> & getAddresses() const { DARABONBA_PTR_GET_CONST(addresses_, vector<string>) };
    inline vector<string> getAddresses() { DARABONBA_PTR_GET(addresses_, vector<string>) };
    inline Service& setAddresses(const vector<string> & addresses) { DARABONBA_PTR_SET_VALUE(addresses_, addresses) };
    inline Service& setAddresses(vector<string> && addresses) { DARABONBA_PTR_SET_RVALUE(addresses_, addresses) };


    // agentServiceConfig Field Functions 
    bool hasAgentServiceConfig() const { return this->agentServiceConfig_ != nullptr;};
    void deleteAgentServiceConfig() { this->agentServiceConfig_ = nullptr;};
    inline const AgentServiceConfig & getAgentServiceConfig() const { DARABONBA_PTR_GET_CONST(agentServiceConfig_, AgentServiceConfig) };
    inline AgentServiceConfig getAgentServiceConfig() { DARABONBA_PTR_GET(agentServiceConfig_, AgentServiceConfig) };
    inline Service& setAgentServiceConfig(const AgentServiceConfig & agentServiceConfig) { DARABONBA_PTR_SET_VALUE(agentServiceConfig_, agentServiceConfig) };
    inline Service& setAgentServiceConfig(AgentServiceConfig && agentServiceConfig) { DARABONBA_PTR_SET_RVALUE(agentServiceConfig_, agentServiceConfig) };


    // aiServiceConfig Field Functions 
    bool hasAiServiceConfig() const { return this->aiServiceConfig_ != nullptr;};
    void deleteAiServiceConfig() { this->aiServiceConfig_ = nullptr;};
    inline const AiServiceConfig & getAiServiceConfig() const { DARABONBA_PTR_GET_CONST(aiServiceConfig_, AiServiceConfig) };
    inline AiServiceConfig getAiServiceConfig() { DARABONBA_PTR_GET(aiServiceConfig_, AiServiceConfig) };
    inline Service& setAiServiceConfig(const AiServiceConfig & aiServiceConfig) { DARABONBA_PTR_SET_VALUE(aiServiceConfig_, aiServiceConfig) };
    inline Service& setAiServiceConfig(AiServiceConfig && aiServiceConfig) { DARABONBA_PTR_SET_RVALUE(aiServiceConfig_, aiServiceConfig) };


    // createTimestamp Field Functions 
    bool hasCreateTimestamp() const { return this->createTimestamp_ != nullptr;};
    void deleteCreateTimestamp() { this->createTimestamp_ = nullptr;};
    inline int64_t getCreateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(createTimestamp_, 0L) };
    inline Service& setCreateTimestamp(int64_t createTimestamp) { DARABONBA_PTR_SET_VALUE(createTimestamp_, createTimestamp) };


    // dnsServers Field Functions 
    bool hasDnsServers() const { return this->dnsServers_ != nullptr;};
    void deleteDnsServers() { this->dnsServers_ = nullptr;};
    inline const vector<string> & getDnsServers() const { DARABONBA_PTR_GET_CONST(dnsServers_, vector<string>) };
    inline vector<string> getDnsServers() { DARABONBA_PTR_GET(dnsServers_, vector<string>) };
    inline Service& setDnsServers(const vector<string> & dnsServers) { DARABONBA_PTR_SET_VALUE(dnsServers_, dnsServers) };
    inline Service& setDnsServers(vector<string> && dnsServers) { DARABONBA_PTR_SET_RVALUE(dnsServers_, dnsServers) };


    // expressType Field Functions 
    bool hasExpressType() const { return this->expressType_ != nullptr;};
    void deleteExpressType() { this->expressType_ = nullptr;};
    inline string getExpressType() const { DARABONBA_PTR_GET_DEFAULT(expressType_, "") };
    inline Service& setExpressType(string expressType) { DARABONBA_PTR_SET_VALUE(expressType_, expressType) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline Service& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // groupName Field Functions 
    bool hasGroupName() const { return this->groupName_ != nullptr;};
    void deleteGroupName() { this->groupName_ = nullptr;};
    inline string getGroupName() const { DARABONBA_PTR_GET_DEFAULT(groupName_, "") };
    inline Service& setGroupName(string groupName) { DARABONBA_PTR_SET_VALUE(groupName_, groupName) };


    // healthCheck Field Functions 
    bool hasHealthCheck() const { return this->healthCheck_ != nullptr;};
    void deleteHealthCheck() { this->healthCheck_ = nullptr;};
    inline const ServiceHealthCheck & getHealthCheck() const { DARABONBA_PTR_GET_CONST(healthCheck_, ServiceHealthCheck) };
    inline ServiceHealthCheck getHealthCheck() { DARABONBA_PTR_GET(healthCheck_, ServiceHealthCheck) };
    inline Service& setHealthCheck(const ServiceHealthCheck & healthCheck) { DARABONBA_PTR_SET_VALUE(healthCheck_, healthCheck) };
    inline Service& setHealthCheck(ServiceHealthCheck && healthCheck) { DARABONBA_PTR_SET_RVALUE(healthCheck_, healthCheck) };


    // healthStatus Field Functions 
    bool hasHealthStatus() const { return this->healthStatus_ != nullptr;};
    void deleteHealthStatus() { this->healthStatus_ = nullptr;};
    inline string getHealthStatus() const { DARABONBA_PTR_GET_DEFAULT(healthStatus_, "") };
    inline Service& setHealthStatus(string healthStatus) { DARABONBA_PTR_SET_VALUE(healthStatus_, healthStatus) };


    // healthyPanicThreshold Field Functions 
    bool hasHealthyPanicThreshold() const { return this->healthyPanicThreshold_ != nullptr;};
    void deleteHealthyPanicThreshold() { this->healthyPanicThreshold_ = nullptr;};
    inline float getHealthyPanicThreshold() const { DARABONBA_PTR_GET_DEFAULT(healthyPanicThreshold_, 0.0) };
    inline Service& setHealthyPanicThreshold(float healthyPanicThreshold) { DARABONBA_PTR_SET_VALUE(healthyPanicThreshold_, healthyPanicThreshold) };


    // labelDetails Field Functions 
    bool hasLabelDetails() const { return this->labelDetails_ != nullptr;};
    void deleteLabelDetails() { this->labelDetails_ = nullptr;};
    inline const vector<LabelDetail> & getLabelDetails() const { DARABONBA_PTR_GET_CONST(labelDetails_, vector<LabelDetail>) };
    inline vector<LabelDetail> getLabelDetails() { DARABONBA_PTR_GET(labelDetails_, vector<LabelDetail>) };
    inline Service& setLabelDetails(const vector<LabelDetail> & labelDetails) { DARABONBA_PTR_SET_VALUE(labelDetails_, labelDetails) };
    inline Service& setLabelDetails(vector<LabelDetail> && labelDetails) { DARABONBA_PTR_SET_RVALUE(labelDetails_, labelDetails) };


    // modelProviderId Field Functions 
    bool hasModelProviderId() const { return this->modelProviderId_ != nullptr;};
    void deleteModelProviderId() { this->modelProviderId_ = nullptr;};
    inline string getModelProviderId() const { DARABONBA_PTR_GET_DEFAULT(modelProviderId_, "") };
    inline Service& setModelProviderId(string modelProviderId) { DARABONBA_PTR_SET_VALUE(modelProviderId_, modelProviderId) };


    // name Field Functions 
    bool hasName() const { return this->name_ != nullptr;};
    void deleteName() { this->name_ = nullptr;};
    inline string getName() const { DARABONBA_PTR_GET_DEFAULT(name_, "") };
    inline Service& setName(string name) { DARABONBA_PTR_SET_VALUE(name_, name) };


    // namespace Field Functions 
    bool hasNamespace() const { return this->namespace_ != nullptr;};
    void deleteNamespace() { this->namespace_ = nullptr;};
    inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
    inline Service& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


    // outlierDetection Field Functions 
    bool hasOutlierDetection() const { return this->outlierDetection_ != nullptr;};
    void deleteOutlierDetection() { this->outlierDetection_ = nullptr;};
    inline const Service::OutlierDetection & getOutlierDetection() const { DARABONBA_PTR_GET_CONST(outlierDetection_, Service::OutlierDetection) };
    inline Service::OutlierDetection getOutlierDetection() { DARABONBA_PTR_GET(outlierDetection_, Service::OutlierDetection) };
    inline Service& setOutlierDetection(const Service::OutlierDetection & outlierDetection) { DARABONBA_PTR_SET_VALUE(outlierDetection_, outlierDetection) };
    inline Service& setOutlierDetection(Service::OutlierDetection && outlierDetection) { DARABONBA_PTR_SET_RVALUE(outlierDetection_, outlierDetection) };


    // outlierEndpoints Field Functions 
    bool hasOutlierEndpoints() const { return this->outlierEndpoints_ != nullptr;};
    void deleteOutlierEndpoints() { this->outlierEndpoints_ = nullptr;};
    inline const vector<string> & getOutlierEndpoints() const { DARABONBA_PTR_GET_CONST(outlierEndpoints_, vector<string>) };
    inline vector<string> getOutlierEndpoints() { DARABONBA_PTR_GET(outlierEndpoints_, vector<string>) };
    inline Service& setOutlierEndpoints(const vector<string> & outlierEndpoints) { DARABONBA_PTR_SET_VALUE(outlierEndpoints_, outlierEndpoints) };
    inline Service& setOutlierEndpoints(vector<string> && outlierEndpoints) { DARABONBA_PTR_SET_RVALUE(outlierEndpoints_, outlierEndpoints) };


    // ports Field Functions 
    bool hasPorts() const { return this->ports_ != nullptr;};
    void deletePorts() { this->ports_ = nullptr;};
    inline const vector<Service::Ports> & getPorts() const { DARABONBA_PTR_GET_CONST(ports_, vector<Service::Ports>) };
    inline vector<Service::Ports> getPorts() { DARABONBA_PTR_GET(ports_, vector<Service::Ports>) };
    inline Service& setPorts(const vector<Service::Ports> & ports) { DARABONBA_PTR_SET_VALUE(ports_, ports) };
    inline Service& setPorts(vector<Service::Ports> && ports) { DARABONBA_PTR_SET_RVALUE(ports_, ports) };


    // protocol Field Functions 
    bool hasProtocol() const { return this->protocol_ != nullptr;};
    void deleteProtocol() { this->protocol_ = nullptr;};
    inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
    inline Service& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    // qualifier Field Functions 
    bool hasQualifier() const { return this->qualifier_ != nullptr;};
    void deleteQualifier() { this->qualifier_ = nullptr;};
    inline string getQualifier() const { DARABONBA_PTR_GET_DEFAULT(qualifier_, "") };
    inline Service& setQualifier(string qualifier) { DARABONBA_PTR_SET_VALUE(qualifier_, qualifier) };


    // resourceGroupId Field Functions 
    bool hasResourceGroupId() const { return this->resourceGroupId_ != nullptr;};
    void deleteResourceGroupId() { this->resourceGroupId_ = nullptr;};
    inline string getResourceGroupId() const { DARABONBA_PTR_GET_DEFAULT(resourceGroupId_, "") };
    inline Service& setResourceGroupId(string resourceGroupId) { DARABONBA_PTR_SET_VALUE(resourceGroupId_, resourceGroupId) };


    // runtimeDetailErrorCode Field Functions 
    bool hasRuntimeDetailErrorCode() const { return this->runtimeDetailErrorCode_ != nullptr;};
    void deleteRuntimeDetailErrorCode() { this->runtimeDetailErrorCode_ = nullptr;};
    inline string getRuntimeDetailErrorCode() const { DARABONBA_PTR_GET_DEFAULT(runtimeDetailErrorCode_, "") };
    inline Service& setRuntimeDetailErrorCode(string runtimeDetailErrorCode) { DARABONBA_PTR_SET_VALUE(runtimeDetailErrorCode_, runtimeDetailErrorCode) };


    // runtimeDetailStatus Field Functions 
    bool hasRuntimeDetailStatus() const { return this->runtimeDetailStatus_ != nullptr;};
    void deleteRuntimeDetailStatus() { this->runtimeDetailStatus_ = nullptr;};
    inline string getRuntimeDetailStatus() const { DARABONBA_PTR_GET_DEFAULT(runtimeDetailStatus_, "") };
    inline Service& setRuntimeDetailStatus(string runtimeDetailStatus) { DARABONBA_PTR_SET_VALUE(runtimeDetailStatus_, runtimeDetailStatus) };


    // serviceFQDN Field Functions 
    bool hasServiceFQDN() const { return this->serviceFQDN_ != nullptr;};
    void deleteServiceFQDN() { this->serviceFQDN_ = nullptr;};
    inline string getServiceFQDN() const { DARABONBA_PTR_GET_DEFAULT(serviceFQDN_, "") };
    inline Service& setServiceFQDN(string serviceFQDN) { DARABONBA_PTR_SET_VALUE(serviceFQDN_, serviceFQDN) };


    // serviceId Field Functions 
    bool hasServiceId() const { return this->serviceId_ != nullptr;};
    void deleteServiceId() { this->serviceId_ = nullptr;};
    inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
    inline Service& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


    // serviceMetaData Field Functions 
    bool hasServiceMetaData() const { return this->serviceMetaData_ != nullptr;};
    void deleteServiceMetaData() { this->serviceMetaData_ = nullptr;};
    inline const Service::ServiceMetaData & getServiceMetaData() const { DARABONBA_PTR_GET_CONST(serviceMetaData_, Service::ServiceMetaData) };
    inline Service::ServiceMetaData getServiceMetaData() { DARABONBA_PTR_GET(serviceMetaData_, Service::ServiceMetaData) };
    inline Service& setServiceMetaData(const Service::ServiceMetaData & serviceMetaData) { DARABONBA_PTR_SET_VALUE(serviceMetaData_, serviceMetaData) };
    inline Service& setServiceMetaData(Service::ServiceMetaData && serviceMetaData) { DARABONBA_PTR_SET_RVALUE(serviceMetaData_, serviceMetaData) };


    // sourceType Field Functions 
    bool hasSourceType() const { return this->sourceType_ != nullptr;};
    void deleteSourceType() { this->sourceType_ = nullptr;};
    inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
    inline Service& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


    // unhealthyEndpoints Field Functions 
    bool hasUnhealthyEndpoints() const { return this->unhealthyEndpoints_ != nullptr;};
    void deleteUnhealthyEndpoints() { this->unhealthyEndpoints_ = nullptr;};
    inline const vector<string> & getUnhealthyEndpoints() const { DARABONBA_PTR_GET_CONST(unhealthyEndpoints_, vector<string>) };
    inline vector<string> getUnhealthyEndpoints() { DARABONBA_PTR_GET(unhealthyEndpoints_, vector<string>) };
    inline Service& setUnhealthyEndpoints(const vector<string> & unhealthyEndpoints) { DARABONBA_PTR_SET_VALUE(unhealthyEndpoints_, unhealthyEndpoints) };
    inline Service& setUnhealthyEndpoints(vector<string> && unhealthyEndpoints) { DARABONBA_PTR_SET_RVALUE(unhealthyEndpoints_, unhealthyEndpoints) };


    // updateTimestamp Field Functions 
    bool hasUpdateTimestamp() const { return this->updateTimestamp_ != nullptr;};
    void deleteUpdateTimestamp() { this->updateTimestamp_ = nullptr;};
    inline int64_t getUpdateTimestamp() const { DARABONBA_PTR_GET_DEFAULT(updateTimestamp_, 0L) };
    inline Service& setUpdateTimestamp(int64_t updateTimestamp) { DARABONBA_PTR_SET_VALUE(updateTimestamp_, updateTimestamp) };


    // useSocks5Proxy Field Functions 
    bool hasUseSocks5Proxy() const { return this->useSocks5Proxy_ != nullptr;};
    void deleteUseSocks5Proxy() { this->useSocks5Proxy_ = nullptr;};
    inline bool getUseSocks5Proxy() const { DARABONBA_PTR_GET_DEFAULT(useSocks5Proxy_, false) };
    inline Service& setUseSocks5Proxy(bool useSocks5Proxy) { DARABONBA_PTR_SET_VALUE(useSocks5Proxy_, useSocks5Proxy) };


    // versions Field Functions 
    bool hasVersions() const { return this->versions_ != nullptr;};
    void deleteVersions() { this->versions_ = nullptr;};
    inline const vector<Service::Versions> & getVersions() const { DARABONBA_PTR_GET_CONST(versions_, vector<Service::Versions>) };
    inline vector<Service::Versions> getVersions() { DARABONBA_PTR_GET(versions_, vector<Service::Versions>) };
    inline Service& setVersions(const vector<Service::Versions> & versions) { DARABONBA_PTR_SET_VALUE(versions_, versions) };
    inline Service& setVersions(vector<Service::Versions> && versions) { DARABONBA_PTR_SET_RVALUE(versions_, versions) };


  protected:
    // The address information, such as an IP address or domain name list.
    shared_ptr<vector<string>> addresses_ {};
    // The agent service configuration.
    shared_ptr<AgentServiceConfig> agentServiceConfig_ {};
    // The AI service configuration.
    shared_ptr<AiServiceConfig> aiServiceConfig_ {};
    // The creation time.
    shared_ptr<int64_t> createTimestamp_ {};
    // The list of DNS servers.
    shared_ptr<vector<string>> dnsServers_ {};
    // The CloudFlow execution method.
    shared_ptr<string> expressType_ {};
    // The gateway instance ID.
    shared_ptr<string> gatewayId_ {};
    // The service group name.
    shared_ptr<string> groupName_ {};
    // The health check configuration.
    shared_ptr<ServiceHealthCheck> healthCheck_ {};
    // The health check status. Valid values: Healthy and Unhealthy.
    shared_ptr<string> healthStatus_ {};
    // The healthy panic threshold.
    shared_ptr<float> healthyPanicThreshold_ {};
    // The label information of the service.
    shared_ptr<vector<LabelDetail>> labelDetails_ {};
    // The model provider resource ID.
    shared_ptr<string> modelProviderId_ {};
    // The service name.
    shared_ptr<string> name_ {};
    // The namespace.
    shared_ptr<string> namespace_ {};
    // The outlier instance ejection configuration.
    shared_ptr<Service::OutlierDetection> outlierDetection_ {};
    // The ejected endpoints.
    shared_ptr<vector<string>> outlierEndpoints_ {};
    // The list of port information.
    shared_ptr<vector<Service::Ports>> ports_ {};
    // The Terms of Service.
    shared_ptr<string> protocol_ {};
    // The function qualifier.
    shared_ptr<string> qualifier_ {};
    // The resource group ID.
    shared_ptr<string> resourceGroupId_ {};
    // The masked error code in the runtime details.
    shared_ptr<string> runtimeDetailErrorCode_ {};
    // The runtime detail status.
    shared_ptr<string> runtimeDetailStatus_ {};
    // The fully qualified domain name (FQDN) of the service.
    shared_ptr<string> serviceFQDN_ {};
    // The unique service ID.
    shared_ptr<string> serviceId_ {};
    // The ExtProc reference status in the service list. This parameter is not returned if the relationship read fails.
    shared_ptr<Service::ServiceMetaData> serviceMetaData_ {};
    // The service source type.
    shared_ptr<string> sourceType_ {};
    // The unhealthy endpoints.
    shared_ptr<vector<string>> unhealthyEndpoints_ {};
    // The update time.
    shared_ptr<int64_t> updateTimestamp_ {};
    // Specifies whether to access backend services through a VPC. If this parameter is not returned, the historical egress rules are used.
    shared_ptr<bool> useSocks5Proxy_ {};
    // The list of service versions.
    shared_ptr<vector<Service::Versions>> versions_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
