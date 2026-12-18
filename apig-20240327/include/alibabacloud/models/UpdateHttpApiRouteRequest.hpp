// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELS_UPDATEHTTPAPIROUTEREQUEST_HPP_
#define ALIBABACLOUD_MODELS_UPDATEHTTPAPIROUTEREQUEST_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/models/HttpDubboTranscoder.hpp>
#include <vector>
#include <alibabacloud/models/HttpRouteMatch.hpp>
#include <alibabacloud/models/HttpApiPolicyConfigs.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace APIG20240327
{
namespace Models
{
  class UpdateHttpApiRouteRequest : public Darabonba::Model {
  public:
    friend void to_json(Darabonba::Json& j, const UpdateHttpApiRouteRequest& obj) { 
      DARABONBA_PTR_TO_JSON(backendConfig, backendConfig_);
      DARABONBA_PTR_TO_JSON(description, description_);
      DARABONBA_PTR_TO_JSON(dfpConfig, dfpConfig_);
      DARABONBA_PTR_TO_JSON(domainIds, domainIds_);
      DARABONBA_PTR_TO_JSON(environmentId, environmentId_);
      DARABONBA_PTR_TO_JSON(expectedPolicyRevision, expectedPolicyRevision_);
      DARABONBA_PTR_TO_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_TO_JSON(match, match_);
      DARABONBA_PTR_TO_JSON(mcpRouteConfig, mcpRouteConfig_);
      DARABONBA_PTR_TO_JSON(policyConfigs, policyConfigs_);
    };
    friend void from_json(const Darabonba::Json& j, UpdateHttpApiRouteRequest& obj) { 
      DARABONBA_PTR_FROM_JSON(backendConfig, backendConfig_);
      DARABONBA_PTR_FROM_JSON(description, description_);
      DARABONBA_PTR_FROM_JSON(dfpConfig, dfpConfig_);
      DARABONBA_PTR_FROM_JSON(domainIds, domainIds_);
      DARABONBA_PTR_FROM_JSON(environmentId, environmentId_);
      DARABONBA_PTR_FROM_JSON(expectedPolicyRevision, expectedPolicyRevision_);
      DARABONBA_PTR_FROM_JSON(gatewayId, gatewayId_);
      DARABONBA_PTR_FROM_JSON(match, match_);
      DARABONBA_PTR_FROM_JSON(mcpRouteConfig, mcpRouteConfig_);
      DARABONBA_PTR_FROM_JSON(policyConfigs, policyConfigs_);
    };
    UpdateHttpApiRouteRequest() = default ;
    UpdateHttpApiRouteRequest(const UpdateHttpApiRouteRequest &) = default ;
    UpdateHttpApiRouteRequest(UpdateHttpApiRouteRequest &&) = default ;
    UpdateHttpApiRouteRequest(const Darabonba::Json & obj) { from_json(obj, *this); };
    virtual ~UpdateHttpApiRouteRequest() = default ;
    UpdateHttpApiRouteRequest& operator=(const UpdateHttpApiRouteRequest &) = default ;
    UpdateHttpApiRouteRequest& operator=(UpdateHttpApiRouteRequest &&) = default ;
    virtual void validate() const override {
    };
    virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
    virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
    class McpRouteConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const McpRouteConfig& obj) { 
        DARABONBA_PTR_TO_JSON(exposedUriPath, exposedUriPath_);
        DARABONBA_PTR_TO_JSON(mcpStatisticsEnable, mcpStatisticsEnable_);
        DARABONBA_PTR_TO_JSON(protocol, protocol_);
      };
      friend void from_json(const Darabonba::Json& j, McpRouteConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(exposedUriPath, exposedUriPath_);
        DARABONBA_PTR_FROM_JSON(mcpStatisticsEnable, mcpStatisticsEnable_);
        DARABONBA_PTR_FROM_JSON(protocol, protocol_);
      };
      McpRouteConfig() = default ;
      McpRouteConfig(const McpRouteConfig &) = default ;
      McpRouteConfig(McpRouteConfig &&) = default ;
      McpRouteConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~McpRouteConfig() = default ;
      McpRouteConfig& operator=(const McpRouteConfig &) = default ;
      McpRouteConfig& operator=(McpRouteConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      virtual bool empty() const override { return this->exposedUriPath_ == nullptr
        && this->mcpStatisticsEnable_ == nullptr && this->protocol_ == nullptr; };
      // exposedUriPath Field Functions 
      bool hasExposedUriPath() const { return this->exposedUriPath_ != nullptr;};
      void deleteExposedUriPath() { this->exposedUriPath_ = nullptr;};
      inline string getExposedUriPath() const { DARABONBA_PTR_GET_DEFAULT(exposedUriPath_, "") };
      inline McpRouteConfig& setExposedUriPath(string exposedUriPath) { DARABONBA_PTR_SET_VALUE(exposedUriPath_, exposedUriPath) };


      // mcpStatisticsEnable Field Functions 
      bool hasMcpStatisticsEnable() const { return this->mcpStatisticsEnable_ != nullptr;};
      void deleteMcpStatisticsEnable() { this->mcpStatisticsEnable_ = nullptr;};
      inline bool getMcpStatisticsEnable() const { DARABONBA_PTR_GET_DEFAULT(mcpStatisticsEnable_, false) };
      inline McpRouteConfig& setMcpStatisticsEnable(bool mcpStatisticsEnable) { DARABONBA_PTR_SET_VALUE(mcpStatisticsEnable_, mcpStatisticsEnable) };


      // protocol Field Functions 
      bool hasProtocol() const { return this->protocol_ != nullptr;};
      void deleteProtocol() { this->protocol_ = nullptr;};
      inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
      inline McpRouteConfig& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


    protected:
      // The exposed URI path.
      shared_ptr<string> exposedUriPath_ {};
      // Specifies whether to enable MCP statistics.
      shared_ptr<bool> mcpStatisticsEnable_ {};
      // The MCP routing protocol, such as SSE.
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
      // The ID of the ExtProc service mounted to the current route. When you update a fixed DFP route, this value must be consistent with the existing service. Service switching is not supported.
      shared_ptr<string> serviceId_ {};
    };

    class BackendConfig : public Darabonba::Model {
    public:
      friend void to_json(Darabonba::Json& j, const BackendConfig& obj) { 
        DARABONBA_PTR_TO_JSON(scene, scene_);
        DARABONBA_PTR_TO_JSON(services, services_);
      };
      friend void from_json(const Darabonba::Json& j, BackendConfig& obj) { 
        DARABONBA_PTR_FROM_JSON(scene, scene_);
        DARABONBA_PTR_FROM_JSON(services, services_);
      };
      BackendConfig() = default ;
      BackendConfig(const BackendConfig &) = default ;
      BackendConfig(BackendConfig &&) = default ;
      BackendConfig(const Darabonba::Json & obj) { from_json(obj, *this); };
      virtual ~BackendConfig() = default ;
      BackendConfig& operator=(const BackendConfig &) = default ;
      BackendConfig& operator=(BackendConfig &&) = default ;
      virtual void validate() const override {
      };
      virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
      virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
      class Services : public Darabonba::Model {
      public:
        friend void to_json(Darabonba::Json& j, const Services& obj) { 
          DARABONBA_PTR_TO_JSON(groupName, groupName_);
          DARABONBA_PTR_TO_JSON(httpDubboTranscoder, httpDubboTranscoder_);
          DARABONBA_PTR_TO_JSON(modelName, modelName_);
          DARABONBA_PTR_TO_JSON(namespace, namespace_);
          DARABONBA_PTR_TO_JSON(port, port_);
          DARABONBA_PTR_TO_JSON(protocol, protocol_);
          DARABONBA_PTR_TO_JSON(serviceId, serviceId_);
          DARABONBA_PTR_TO_JSON(sourceType, sourceType_);
          DARABONBA_PTR_TO_JSON(version, version_);
          DARABONBA_PTR_TO_JSON(weight, weight_);
        };
        friend void from_json(const Darabonba::Json& j, Services& obj) { 
          DARABONBA_PTR_FROM_JSON(groupName, groupName_);
          DARABONBA_PTR_FROM_JSON(httpDubboTranscoder, httpDubboTranscoder_);
          DARABONBA_PTR_FROM_JSON(modelName, modelName_);
          DARABONBA_PTR_FROM_JSON(namespace, namespace_);
          DARABONBA_PTR_FROM_JSON(port, port_);
          DARABONBA_PTR_FROM_JSON(protocol, protocol_);
          DARABONBA_PTR_FROM_JSON(serviceId, serviceId_);
          DARABONBA_PTR_FROM_JSON(sourceType, sourceType_);
          DARABONBA_PTR_FROM_JSON(version, version_);
          DARABONBA_PTR_FROM_JSON(weight, weight_);
        };
        Services() = default ;
        Services(const Services &) = default ;
        Services(Services &&) = default ;
        Services(const Darabonba::Json & obj) { from_json(obj, *this); };
        virtual ~Services() = default ;
        Services& operator=(const Services &) = default ;
        Services& operator=(Services &&) = default ;
        virtual void validate() const override {
        };
        virtual void fromMap(const Darabonba::Json &obj) override { from_json(obj, *this); validate(); };
        virtual Darabonba::Json toMap() const override { Darabonba::Json obj; to_json(obj, *this); return obj; };
        virtual bool empty() const override { return this->groupName_ == nullptr
        && this->httpDubboTranscoder_ == nullptr && this->modelName_ == nullptr && this->namespace_ == nullptr && this->port_ == nullptr && this->protocol_ == nullptr
        && this->serviceId_ == nullptr && this->sourceType_ == nullptr && this->version_ == nullptr && this->weight_ == nullptr; };
        // groupName Field Functions 
        bool hasGroupName() const { return this->groupName_ != nullptr;};
        void deleteGroupName() { this->groupName_ = nullptr;};
        inline string getGroupName() const { DARABONBA_PTR_GET_DEFAULT(groupName_, "") };
        inline Services& setGroupName(string groupName) { DARABONBA_PTR_SET_VALUE(groupName_, groupName) };


        // httpDubboTranscoder Field Functions 
        bool hasHttpDubboTranscoder() const { return this->httpDubboTranscoder_ != nullptr;};
        void deleteHttpDubboTranscoder() { this->httpDubboTranscoder_ = nullptr;};
        inline const HttpDubboTranscoder & getHttpDubboTranscoder() const { DARABONBA_PTR_GET_CONST(httpDubboTranscoder_, HttpDubboTranscoder) };
        inline HttpDubboTranscoder getHttpDubboTranscoder() { DARABONBA_PTR_GET(httpDubboTranscoder_, HttpDubboTranscoder) };
        inline Services& setHttpDubboTranscoder(const HttpDubboTranscoder & httpDubboTranscoder) { DARABONBA_PTR_SET_VALUE(httpDubboTranscoder_, httpDubboTranscoder) };
        inline Services& setHttpDubboTranscoder(HttpDubboTranscoder && httpDubboTranscoder) { DARABONBA_PTR_SET_RVALUE(httpDubboTranscoder_, httpDubboTranscoder) };


        // modelName Field Functions 
        bool hasModelName() const { return this->modelName_ != nullptr;};
        void deleteModelName() { this->modelName_ = nullptr;};
        inline string getModelName() const { DARABONBA_PTR_GET_DEFAULT(modelName_, "") };
        inline Services& setModelName(string modelName) { DARABONBA_PTR_SET_VALUE(modelName_, modelName) };


        // namespace Field Functions 
        bool hasNamespace() const { return this->namespace_ != nullptr;};
        void deleteNamespace() { this->namespace_ = nullptr;};
        inline string getNamespace() const { DARABONBA_PTR_GET_DEFAULT(namespace_, "") };
        inline Services& setNamespace(string _namespace) { DARABONBA_PTR_SET_VALUE(namespace_, _namespace) };


        // port Field Functions 
        bool hasPort() const { return this->port_ != nullptr;};
        void deletePort() { this->port_ = nullptr;};
        inline int32_t getPort() const { DARABONBA_PTR_GET_DEFAULT(port_, 0) };
        inline Services& setPort(int32_t port) { DARABONBA_PTR_SET_VALUE(port_, port) };


        // protocol Field Functions 
        bool hasProtocol() const { return this->protocol_ != nullptr;};
        void deleteProtocol() { this->protocol_ = nullptr;};
        inline string getProtocol() const { DARABONBA_PTR_GET_DEFAULT(protocol_, "") };
        inline Services& setProtocol(string protocol) { DARABONBA_PTR_SET_VALUE(protocol_, protocol) };


        // serviceId Field Functions 
        bool hasServiceId() const { return this->serviceId_ != nullptr;};
        void deleteServiceId() { this->serviceId_ = nullptr;};
        inline string getServiceId() const { DARABONBA_PTR_GET_DEFAULT(serviceId_, "") };
        inline Services& setServiceId(string serviceId) { DARABONBA_PTR_SET_VALUE(serviceId_, serviceId) };


        // sourceType Field Functions 
        bool hasSourceType() const { return this->sourceType_ != nullptr;};
        void deleteSourceType() { this->sourceType_ = nullptr;};
        inline string getSourceType() const { DARABONBA_PTR_GET_DEFAULT(sourceType_, "") };
        inline Services& setSourceType(string sourceType) { DARABONBA_PTR_SET_VALUE(sourceType_, sourceType) };


        // version Field Functions 
        bool hasVersion() const { return this->version_ != nullptr;};
        void deleteVersion() { this->version_ = nullptr;};
        inline string getVersion() const { DARABONBA_PTR_GET_DEFAULT(version_, "") };
        inline Services& setVersion(string version) { DARABONBA_PTR_SET_VALUE(version_, version) };


        // weight Field Functions 
        bool hasWeight() const { return this->weight_ != nullptr;};
        void deleteWeight() { this->weight_ = nullptr;};
        inline int32_t getWeight() const { DARABONBA_PTR_GET_DEFAULT(weight_, 0) };
        inline Services& setWeight(int32_t weight) { DARABONBA_PTR_SET_VALUE(weight_, weight) };


      protected:
        // The group of the service. This is used for HTTP-to-Dubbo conversion scenarios.
        shared_ptr<string> groupName_ {};
        // The HTTP-to-Dubbo protocol conversion configuration. This is only supported for SingleService MSE_NACOS DUBBO backends of HTTP APIs.
        shared_ptr<HttpDubboTranscoder> httpDubboTranscoder_ {};
        // The name of the target model. This field is shared by multiple existing model backend scenarios. The specific routing or model rewriting semantics are determined by backendConfig.scene. This field is required for the SemanticRouter scenario. If this field is not specified for the AiAutoRouter scenario, the default model of the AI service is used.
        shared_ptr<string> modelName_ {};
        // The namespace of the service. This is used for HTTP-to-Dubbo conversion scenarios.
        shared_ptr<string> namespace_ {};
        // The service port. Do not specify this parameter for dynamic ports.
        shared_ptr<int32_t> port_ {};
        // The service protocol:
        // - HTTP.
        // - HTTPS.
        shared_ptr<string> protocol_ {};
        // The ID of the backend service.
        shared_ptr<string> serviceId_ {};
        // The source type of the service. MSE_NACOS is used for HTTP-to-Dubbo conversion scenarios.
        shared_ptr<string> sourceType_ {};
        // The version of the backend service, such as v1.
        shared_ptr<string> version_ {};
        // The percentage value of the traffic ratio.
        shared_ptr<int32_t> weight_ {};
      };

      virtual bool empty() const override { return this->scene_ == nullptr
        && this->services_ == nullptr; };
      // scene Field Functions 
      bool hasScene() const { return this->scene_ != nullptr;};
      void deleteScene() { this->scene_ = nullptr;};
      inline string getScene() const { DARABONBA_PTR_GET_DEFAULT(scene_, "") };
      inline BackendConfig& setScene(string scene) { DARABONBA_PTR_SET_VALUE(scene_, scene) };


      // services Field Functions 
      bool hasServices() const { return this->services_ != nullptr;};
      void deleteServices() { this->services_ = nullptr;};
      inline const vector<BackendConfig::Services> & getServices() const { DARABONBA_PTR_GET_CONST(services_, vector<BackendConfig::Services>) };
      inline vector<BackendConfig::Services> getServices() { DARABONBA_PTR_GET(services_, vector<BackendConfig::Services>) };
      inline BackendConfig& setServices(const vector<BackendConfig::Services> & services) { DARABONBA_PTR_SET_VALUE(services_, services) };
      inline BackendConfig& setServices(vector<BackendConfig::Services> && services) { DARABONBA_PTR_SET_RVALUE(services_, services) };


    protected:
      // The backend service scenario, such as SingleService.
      shared_ptr<string> scene_ {};
      // The list of backend services for the route.
      shared_ptr<vector<BackendConfig::Services>> services_ {};
    };

    virtual bool empty() const override { return this->backendConfig_ == nullptr
        && this->description_ == nullptr && this->dfpConfig_ == nullptr && this->domainIds_ == nullptr && this->environmentId_ == nullptr && this->expectedPolicyRevision_ == nullptr
        && this->gatewayId_ == nullptr && this->match_ == nullptr && this->mcpRouteConfig_ == nullptr && this->policyConfigs_ == nullptr; };
    // backendConfig Field Functions 
    bool hasBackendConfig() const { return this->backendConfig_ != nullptr;};
    void deleteBackendConfig() { this->backendConfig_ = nullptr;};
    inline const UpdateHttpApiRouteRequest::BackendConfig & getBackendConfig() const { DARABONBA_PTR_GET_CONST(backendConfig_, UpdateHttpApiRouteRequest::BackendConfig) };
    inline UpdateHttpApiRouteRequest::BackendConfig getBackendConfig() { DARABONBA_PTR_GET(backendConfig_, UpdateHttpApiRouteRequest::BackendConfig) };
    inline UpdateHttpApiRouteRequest& setBackendConfig(const UpdateHttpApiRouteRequest::BackendConfig & backendConfig) { DARABONBA_PTR_SET_VALUE(backendConfig_, backendConfig) };
    inline UpdateHttpApiRouteRequest& setBackendConfig(UpdateHttpApiRouteRequest::BackendConfig && backendConfig) { DARABONBA_PTR_SET_RVALUE(backendConfig_, backendConfig) };


    // description Field Functions 
    bool hasDescription() const { return this->description_ != nullptr;};
    void deleteDescription() { this->description_ = nullptr;};
    inline string getDescription() const { DARABONBA_PTR_GET_DEFAULT(description_, "") };
    inline UpdateHttpApiRouteRequest& setDescription(string description) { DARABONBA_PTR_SET_VALUE(description_, description) };


    // dfpConfig Field Functions 
    bool hasDfpConfig() const { return this->dfpConfig_ != nullptr;};
    void deleteDfpConfig() { this->dfpConfig_ = nullptr;};
    inline const UpdateHttpApiRouteRequest::DfpConfig & getDfpConfig() const { DARABONBA_PTR_GET_CONST(dfpConfig_, UpdateHttpApiRouteRequest::DfpConfig) };
    inline UpdateHttpApiRouteRequest::DfpConfig getDfpConfig() { DARABONBA_PTR_GET(dfpConfig_, UpdateHttpApiRouteRequest::DfpConfig) };
    inline UpdateHttpApiRouteRequest& setDfpConfig(const UpdateHttpApiRouteRequest::DfpConfig & dfpConfig) { DARABONBA_PTR_SET_VALUE(dfpConfig_, dfpConfig) };
    inline UpdateHttpApiRouteRequest& setDfpConfig(UpdateHttpApiRouteRequest::DfpConfig && dfpConfig) { DARABONBA_PTR_SET_RVALUE(dfpConfig_, dfpConfig) };


    // domainIds Field Functions 
    bool hasDomainIds() const { return this->domainIds_ != nullptr;};
    void deleteDomainIds() { this->domainIds_ = nullptr;};
    inline const vector<string> & getDomainIds() const { DARABONBA_PTR_GET_CONST(domainIds_, vector<string>) };
    inline vector<string> getDomainIds() { DARABONBA_PTR_GET(domainIds_, vector<string>) };
    inline UpdateHttpApiRouteRequest& setDomainIds(const vector<string> & domainIds) { DARABONBA_PTR_SET_VALUE(domainIds_, domainIds) };
    inline UpdateHttpApiRouteRequest& setDomainIds(vector<string> && domainIds) { DARABONBA_PTR_SET_RVALUE(domainIds_, domainIds) };


    // environmentId Field Functions 
    bool hasEnvironmentId() const { return this->environmentId_ != nullptr;};
    void deleteEnvironmentId() { this->environmentId_ = nullptr;};
    inline string getEnvironmentId() const { DARABONBA_PTR_GET_DEFAULT(environmentId_, "") };
    inline UpdateHttpApiRouteRequest& setEnvironmentId(string environmentId) { DARABONBA_PTR_SET_VALUE(environmentId_, environmentId) };


    // expectedPolicyRevision Field Functions 
    bool hasExpectedPolicyRevision() const { return this->expectedPolicyRevision_ != nullptr;};
    void deleteExpectedPolicyRevision() { this->expectedPolicyRevision_ = nullptr;};
    inline string getExpectedPolicyRevision() const { DARABONBA_PTR_GET_DEFAULT(expectedPolicyRevision_, "") };
    inline UpdateHttpApiRouteRequest& setExpectedPolicyRevision(string expectedPolicyRevision) { DARABONBA_PTR_SET_VALUE(expectedPolicyRevision_, expectedPolicyRevision) };


    // gatewayId Field Functions 
    bool hasGatewayId() const { return this->gatewayId_ != nullptr;};
    void deleteGatewayId() { this->gatewayId_ = nullptr;};
    inline string getGatewayId() const { DARABONBA_PTR_GET_DEFAULT(gatewayId_, "") };
    inline UpdateHttpApiRouteRequest& setGatewayId(string gatewayId) { DARABONBA_PTR_SET_VALUE(gatewayId_, gatewayId) };


    // match Field Functions 
    bool hasMatch() const { return this->match_ != nullptr;};
    void deleteMatch() { this->match_ = nullptr;};
    inline const HttpRouteMatch & getMatch() const { DARABONBA_PTR_GET_CONST(match_, HttpRouteMatch) };
    inline HttpRouteMatch getMatch() { DARABONBA_PTR_GET(match_, HttpRouteMatch) };
    inline UpdateHttpApiRouteRequest& setMatch(const HttpRouteMatch & match) { DARABONBA_PTR_SET_VALUE(match_, match) };
    inline UpdateHttpApiRouteRequest& setMatch(HttpRouteMatch && match) { DARABONBA_PTR_SET_RVALUE(match_, match) };


    // mcpRouteConfig Field Functions 
    bool hasMcpRouteConfig() const { return this->mcpRouteConfig_ != nullptr;};
    void deleteMcpRouteConfig() { this->mcpRouteConfig_ = nullptr;};
    inline const UpdateHttpApiRouteRequest::McpRouteConfig & getMcpRouteConfig() const { DARABONBA_PTR_GET_CONST(mcpRouteConfig_, UpdateHttpApiRouteRequest::McpRouteConfig) };
    inline UpdateHttpApiRouteRequest::McpRouteConfig getMcpRouteConfig() { DARABONBA_PTR_GET(mcpRouteConfig_, UpdateHttpApiRouteRequest::McpRouteConfig) };
    inline UpdateHttpApiRouteRequest& setMcpRouteConfig(const UpdateHttpApiRouteRequest::McpRouteConfig & mcpRouteConfig) { DARABONBA_PTR_SET_VALUE(mcpRouteConfig_, mcpRouteConfig) };
    inline UpdateHttpApiRouteRequest& setMcpRouteConfig(UpdateHttpApiRouteRequest::McpRouteConfig && mcpRouteConfig) { DARABONBA_PTR_SET_RVALUE(mcpRouteConfig_, mcpRouteConfig) };


    // policyConfigs Field Functions 
    bool hasPolicyConfigs() const { return this->policyConfigs_ != nullptr;};
    void deletePolicyConfigs() { this->policyConfigs_ = nullptr;};
    inline const vector<HttpApiPolicyConfigs> & getPolicyConfigs() const { DARABONBA_PTR_GET_CONST(policyConfigs_, vector<HttpApiPolicyConfigs>) };
    inline vector<HttpApiPolicyConfigs> getPolicyConfigs() { DARABONBA_PTR_GET(policyConfigs_, vector<HttpApiPolicyConfigs>) };
    inline UpdateHttpApiRouteRequest& setPolicyConfigs(const vector<HttpApiPolicyConfigs> & policyConfigs) { DARABONBA_PTR_SET_VALUE(policyConfigs_, policyConfigs) };
    inline UpdateHttpApiRouteRequest& setPolicyConfigs(vector<HttpApiPolicyConfigs> && policyConfigs) { DARABONBA_PTR_SET_RVALUE(policyConfigs_, policyConfigs) };


  protected:
    // The backend service configurations of the route.
    shared_ptr<UpdateHttpApiRouteRequest::BackendConfig> backendConfig_ {};
    // The description of the route.
    shared_ptr<string> description_ {};
    // The current ExtProc service selection for fixed DFP routes. Only mounted routes can be edited. This parameter cannot be submitted together with backendConfig, mcpRouteConfig, or policyConfigs.
    shared_ptr<UpdateHttpApiRouteRequest::DfpConfig> dfpConfig_ {};
    // The list of domain name IDs bound to the route.
    shared_ptr<vector<string>> domainIds_ {};
    // The deprecated ID of the release environment. Use gatewayId to verify or maintain route ownership. This parameter is retained for compatibility with legacy calls. If only the environment ID is specified and it belongs to another gateway, the historical explicit rebinding semantics are still applied.
    shared_ptr<string> environmentId_ {};
    // The conditional update version of the route policy. This parameter is optional. If it is not specified, compatibility with legacy calls is maintained. If you specify the policyRevision returned by GetHttpApiRoute and the policy has changed, Conflict.RoutePolicyChanged is returned.
    shared_ptr<string> expectedPolicyRevision_ {};
    // The ID of the gateway. This parameter replaces the deprecated environment ID to verify the gateway to which the route belongs. If the gateway ID does not match the gateway to which the route record belongs, the request is rejected. If the environment ID is omitted, the route ownership remains unchanged.
    shared_ptr<string> gatewayId_ {};
    // The match rules of the route.
    shared_ptr<HttpRouteMatch> match_ {};
    // The MCP route configuration.
    shared_ptr<UpdateHttpApiRouteRequest::McpRouteConfig> mcpRouteConfig_ {};
    // The route-level policy configurations.
    shared_ptr<vector<HttpApiPolicyConfigs>> policyConfigs_ {};
  };

  } // namespace Models
} // namespace AlibabaCloud
} // namespace APIG20240327
#endif
