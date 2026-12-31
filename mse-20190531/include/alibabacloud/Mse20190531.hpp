// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MSE20190531_HPP_
#define ALIBABACLOUD_MSE20190531_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Mse20190531Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Mse20190531.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Mse20190531
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates a service authentication rule.
       *
       * @param request AddAuthPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAuthPolicyResponse
       */
      Models::AddAuthPolicyResponse addAuthPolicyWithOptions(const Models::AddAuthPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a service authentication rule.
       *
       * @param request AddAuthPolicyRequest
       * @return AddAuthPolicyResponse
       */
      Models::AddAuthPolicyResponse addAuthPolicy(const Models::AddAuthPolicyRequest &request);

      /**
       * @summary Creates authorization information for gateway authentication.
       *
       * @param tmpReq AddAuthResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAuthResourceResponse
       */
      Models::AddAuthResourceResponse addAuthResourceWithOptions(const Models::AddAuthResourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates authorization information for gateway authentication.
       *
       * @param request AddAuthResourceRequest
       * @return AddAuthResourceResponse
       */
      Models::AddAuthResourceResponse addAuthResource(const Models::AddAuthResourceRequest &request);

      /**
       * @summary Adds blacklists and whitelists.
       *
       * @param request AddBlackWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddBlackWhiteListResponse
       */
      Models::AddBlackWhiteListResponse addBlackWhiteListWithOptions(const Models::AddBlackWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds blacklists and whitelists.
       *
       * @param request AddBlackWhiteListRequest
       * @return AddBlackWhiteListResponse
       */
      Models::AddBlackWhiteListResponse addBlackWhiteList(const Models::AddBlackWhiteListRequest &request);

      /**
       * @summary Creates a gateway.
       *
       * @param tmpReq AddGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddGatewayResponse
       */
      Models::AddGatewayResponse addGatewayWithOptions(const Models::AddGatewayRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a gateway.
       *
       * @param request AddGatewayRequest
       * @return AddGatewayResponse
       */
      Models::AddGatewayResponse addGateway(const Models::AddGatewayRequest &request);

      /**
       * @summary Creates gateway authentication.
       *
       * @param tmpReq AddGatewayAuthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddGatewayAuthResponse
       */
      Models::AddGatewayAuthResponse addGatewayAuthWithOptions(const Models::AddGatewayAuthRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates gateway authentication.
       *
       * @param request AddGatewayAuthRequest
       * @return AddGatewayAuthResponse
       */
      Models::AddGatewayAuthResponse addGatewayAuth(const Models::AddGatewayAuthRequest &request);

      /**
       * @summary Creates a gateway authentication consumer.
       *
       * @param request AddGatewayAuthConsumerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddGatewayAuthConsumerResponse
       */
      Models::AddGatewayAuthConsumerResponse addGatewayAuthConsumerWithOptions(const Models::AddGatewayAuthConsumerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a gateway authentication consumer.
       *
       * @param request AddGatewayAuthConsumerRequest
       * @return AddGatewayAuthConsumerResponse
       */
      Models::AddGatewayAuthConsumerResponse addGatewayAuthConsumer(const Models::AddGatewayAuthConsumerRequest &request);

      /**
       * @summary Adds an associated domain name to a gateway.
       *
       * @param tmpReq AddGatewayDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddGatewayDomainResponse
       */
      Models::AddGatewayDomainResponse addGatewayDomainWithOptions(const Models::AddGatewayDomainRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an associated domain name to a gateway.
       *
       * @param request AddGatewayDomainRequest
       * @return AddGatewayDomainResponse
       */
      Models::AddGatewayDomainResponse addGatewayDomain(const Models::AddGatewayDomainRequest &request);

      /**
       * @summary Adds a gateway route.
       *
       * @param tmpReq AddGatewayRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddGatewayRouteResponse
       */
      Models::AddGatewayRouteResponse addGatewayRouteWithOptions(const Models::AddGatewayRouteRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a gateway route.
       *
       * @param request AddGatewayRouteRequest
       * @return AddGatewayRouteResponse
       */
      Models::AddGatewayRouteResponse addGatewayRoute(const Models::AddGatewayRouteRequest &request);

      /**
       * @summary Adds a service version.
       *
       * @param request AddGatewayServiceVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddGatewayServiceVersionResponse
       */
      Models::AddGatewayServiceVersionResponse addGatewayServiceVersionWithOptions(const Models::AddGatewayServiceVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a service version.
       *
       * @param request AddGatewayServiceVersionRequest
       * @return AddGatewayServiceVersionResponse
       */
      Models::AddGatewayServiceVersionResponse addGatewayServiceVersion(const Models::AddGatewayServiceVersionRequest &request);

      /**
       * @summary Associates an SLB instance with a gateway.
       *
       * @param tmpReq AddGatewaySlbRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddGatewaySlbResponse
       */
      Models::AddGatewaySlbResponse addGatewaySlbWithOptions(const Models::AddGatewaySlbRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates an SLB instance with a gateway.
       *
       * @param request AddGatewaySlbRequest
       * @return AddGatewaySlbResponse
       */
      Models::AddGatewaySlbResponse addGatewaySlb(const Models::AddGatewaySlbRequest &request);

      /**
       * @summary Creates a migration task.
       *
       * @param request AddMigrationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMigrationTaskResponse
       */
      Models::AddMigrationTaskResponse addMigrationTaskWithOptions(const Models::AddMigrationTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a migration task.
       *
       * @param request AddMigrationTaskRequest
       * @return AddMigrationTaskResponse
       */
      Models::AddMigrationTaskResponse addMigrationTask(const Models::AddMigrationTaskRequest &request);

      /**
       * @summary Creates a mock rule.
       *
       * @param request AddMockRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMockRuleResponse
       */
      Models::AddMockRuleResponse addMockRuleWithOptions(const Models::AddMockRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a mock rule.
       *
       * @param request AddMockRuleRequest
       * @return AddMockRuleResponse
       */
      Models::AddMockRuleResponse addMockRule(const Models::AddMockRuleRequest &request);

      /**
       * @summary Associates a certificate with a gateway domain name. The certificate can be hosted in SSL Certificates Service.
       *
       * @param request AddSSLCertRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddSSLCertResponse
       */
      Models::AddSSLCertResponse addSSLCertWithOptions(const Models::AddSSLCertRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates a certificate with a gateway domain name. The certificate can be hosted in SSL Certificates Service.
       *
       * @param request AddSSLCertRequest
       * @return AddSSLCertResponse
       */
      Models::AddSSLCertResponse addSSLCert(const Models::AddSSLCertRequest &request);

      /**
       * @summary Adds a security group rule for a gateway.
       *
       * @param request AddSecurityGroupRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddSecurityGroupRuleResponse
       */
      Models::AddSecurityGroupRuleResponse addSecurityGroupRuleWithOptions(const Models::AddSecurityGroupRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a security group rule for a gateway.
       *
       * @param request AddSecurityGroupRuleRequest
       * @return AddSecurityGroupRuleResponse
       */
      Models::AddSecurityGroupRuleResponse addSecurityGroupRule(const Models::AddSecurityGroupRuleRequest &request);

      /**
       * @summary Creates a Nacos service source.
       *
       * @param tmpReq AddServiceSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddServiceSourceResponse
       */
      Models::AddServiceSourceResponse addServiceSourceWithOptions(const Models::AddServiceSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Nacos service source.
       *
       * @param request AddServiceSourceRequest
       * @return AddServiceSourceResponse
       */
      Models::AddServiceSourceResponse addServiceSource(const Models::AddServiceSourceRequest &request);

      /**
       * @summary Adds ZooKeeper SASL users.
       *
       * @param tmpReq AddZooKeeperSaslUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddZooKeeperSaslUserResponse
       */
      Models::AddZooKeeperSaslUserResponse addZooKeeperSaslUserWithOptions(const Models::AddZooKeeperSaslUserRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds ZooKeeper SASL users.
       *
       * @param request AddZooKeeperSaslUserRequest
       * @return AddZooKeeperSaslUserResponse
       */
      Models::AddZooKeeperSaslUserResponse addZooKeeperSaslUser(const Models::AddZooKeeperSaslUserRequest &request);

      /**
       * @summary Publishes a route for a gateway.
       *
       * @param request ApplyGatewayRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyGatewayRouteResponse
       */
      Models::ApplyGatewayRouteResponse applyGatewayRouteWithOptions(const Models::ApplyGatewayRouteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes a route for a gateway.
       *
       * @param request ApplyGatewayRouteRequest
       * @return ApplyGatewayRouteResponse
       */
      Models::ApplyGatewayRouteResponse applyGatewayRoute(const Models::ApplyGatewayRouteRequest &request);

      /**
       * @summary Modifies tag-based routing rules.
       *
       * @param tmpReq ApplyTagPoliciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyTagPoliciesResponse
       */
      Models::ApplyTagPoliciesResponse applyTagPoliciesWithOptions(const Models::ApplyTagPoliciesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies tag-based routing rules.
       *
       * @param request ApplyTagPoliciesRequest
       * @return ApplyTagPoliciesResponse
       */
      Models::ApplyTagPoliciesResponse applyTagPolicies(const Models::ApplyTagPoliciesRequest &request);

      /**
       * @summary Binds traffic protection behavior.
       *
       * @param request BindSentinelBlockFallbackDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindSentinelBlockFallbackDefinitionResponse
       */
      Models::BindSentinelBlockFallbackDefinitionResponse bindSentinelBlockFallbackDefinitionWithOptions(const Models::BindSentinelBlockFallbackDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds traffic protection behavior.
       *
       * @param request BindSentinelBlockFallbackDefinitionRequest
       * @return BindSentinelBlockFallbackDefinitionResponse
       */
      Models::BindSentinelBlockFallbackDefinitionResponse bindSentinelBlockFallbackDefinition(const Models::BindSentinelBlockFallbackDefinitionRequest &request);

      /**
       * @summary Resource Transfer
       *
       * @param request ChangeResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resource Transfer
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

      /**
       * @summary Clones existing Nacos configurations to another namespace.
       *
       * @description > The current OpenAPI is not a Nacos-SDK API. For information about Nacos-SDK APIs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request CloneNacosConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloneNacosConfigResponse
       */
      Models::CloneNacosConfigResponse cloneNacosConfigWithOptions(const Models::CloneNacosConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clones existing Nacos configurations to another namespace.
       *
       * @description > The current OpenAPI is not a Nacos-SDK API. For information about Nacos-SDK APIs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request CloneNacosConfigRequest
       * @return CloneNacosConfigResponse
       */
      Models::CloneNacosConfigResponse cloneNacosConfig(const Models::CloneNacosConfigRequest &request);

      /**
       * @summary Clones rules from Application High Availability Service.
       *
       * @param request CloneSentinelRuleFromAhasRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloneSentinelRuleFromAhasResponse
       */
      Models::CloneSentinelRuleFromAhasResponse cloneSentinelRuleFromAhasWithOptions(const Models::CloneSentinelRuleFromAhasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clones rules from Application High Availability Service.
       *
       * @param request CloneSentinelRuleFromAhasRequest
       * @return CloneSentinelRuleFromAhasResponse
       */
      Models::CloneSentinelRuleFromAhasResponse cloneSentinelRuleFromAhas(const Models::CloneSentinelRuleFromAhasRequest &request);

      /**
       * @summary Creates an application.
       *
       * @param tmpReq CreateApplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApplicationResponse
       */
      Models::CreateApplicationResponse createApplicationWithOptions(const Models::CreateApplicationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an application.
       *
       * @param request CreateApplicationRequest
       * @return CreateApplicationResponse
       */
      Models::CreateApplicationResponse createApplication(const Models::CreateApplicationRequest &request);

      /**
       * @summary Creates a circuit breaking rule.
       *
       * @param request CreateCircuitBreakerRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCircuitBreakerRuleResponse
       */
      Models::CreateCircuitBreakerRuleResponse createCircuitBreakerRuleWithOptions(const Models::CreateCircuitBreakerRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a circuit breaking rule.
       *
       * @param request CreateCircuitBreakerRuleRequest
       * @return CreateCircuitBreakerRuleResponse
       */
      Models::CreateCircuitBreakerRuleResponse createCircuitBreakerRule(const Models::CreateCircuitBreakerRuleRequest &request);

      /**
       * @summary Creates a registry and configuration center cluster, such as ZooKeeper or Nacos.
       *
       * @description Make sure that you fully understand the billing methods and pricing of Microservices Engine (MSE) before you call this operation.
       *
       * @param request CreateClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateClusterResponse
       */
      Models::CreateClusterResponse createClusterWithOptions(const Models::CreateClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a registry and configuration center cluster, such as ZooKeeper or Nacos.
       *
       * @description Make sure that you fully understand the billing methods and pricing of Microservices Engine (MSE) before you call this operation.
       *
       * @param request CreateClusterRequest
       * @return CreateClusterResponse
       */
      Models::CreateClusterResponse createCluster(const Models::CreateClusterRequest &request);

      /**
       * @summary Creates a namespace in a Nacos instance.
       *
       * @param request CreateEngineNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEngineNamespaceResponse
       */
      Models::CreateEngineNamespaceResponse createEngineNamespaceWithOptions(const Models::CreateEngineNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a namespace in a Nacos instance.
       *
       * @param request CreateEngineNamespaceRequest
       * @return CreateEngineNamespaceResponse
       */
      Models::CreateEngineNamespaceResponse createEngineNamespace(const Models::CreateEngineNamespaceRequest &request);

      /**
       * @summary Creates a throttling rule.
       *
       * @param request CreateFlowRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFlowRuleResponse
       */
      Models::CreateFlowRuleResponse createFlowRuleWithOptions(const Models::CreateFlowRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a throttling rule.
       *
       * @param request CreateFlowRuleRequest
       * @return CreateFlowRuleResponse
       */
      Models::CreateFlowRuleResponse createFlowRule(const Models::CreateFlowRuleRequest &request);

      /**
       * @summary Creates a gateway circuit breaking rule.
       *
       * @param request CreateGatewayCircuitBreakerRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayCircuitBreakerRuleResponse
       */
      Models::CreateGatewayCircuitBreakerRuleResponse createGatewayCircuitBreakerRuleWithOptions(const Models::CreateGatewayCircuitBreakerRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a gateway circuit breaking rule.
       *
       * @param request CreateGatewayCircuitBreakerRuleRequest
       * @return CreateGatewayCircuitBreakerRuleResponse
       */
      Models::CreateGatewayCircuitBreakerRuleResponse createGatewayCircuitBreakerRule(const Models::CreateGatewayCircuitBreakerRuleRequest &request);

      /**
       * @summary Creates a throttling rule for a gateway.
       *
       * @param request CreateGatewayFlowRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayFlowRuleResponse
       */
      Models::CreateGatewayFlowRuleResponse createGatewayFlowRuleWithOptions(const Models::CreateGatewayFlowRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a throttling rule for a gateway.
       *
       * @param request CreateGatewayFlowRuleRequest
       * @return CreateGatewayFlowRuleResponse
       */
      Models::CreateGatewayFlowRuleResponse createGatewayFlowRule(const Models::CreateGatewayFlowRuleRequest &request);

      /**
       * @summary Creates a concurrency rule for a gateway.
       *
       * @param request CreateGatewayIsolationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayIsolationRuleResponse
       */
      Models::CreateGatewayIsolationRuleResponse createGatewayIsolationRuleWithOptions(const Models::CreateGatewayIsolationRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a concurrency rule for a gateway.
       *
       * @param request CreateGatewayIsolationRuleRequest
       * @return CreateGatewayIsolationRuleResponse
       */
      Models::CreateGatewayIsolationRuleResponse createGatewayIsolationRule(const Models::CreateGatewayIsolationRuleRequest &request);

      /**
       * @summary Creates an isolation rule.
       *
       * @param request CreateIsolationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateIsolationRuleResponse
       */
      Models::CreateIsolationRuleResponse createIsolationRuleWithOptions(const Models::CreateIsolationRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an isolation rule.
       *
       * @param request CreateIsolationRuleRequest
       * @return CreateIsolationRuleResponse
       */
      Models::CreateIsolationRuleResponse createIsolationRule(const Models::CreateIsolationRuleRequest &request);

      /**
       * @deprecated OpenAPI CreateMseServiceApplication is deprecated, please use mse::2019-05-31::CreateApplication instead.
       *
       * @summary Creates an application.
       *
       * @param request CreateMseServiceApplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMseServiceApplicationResponse
       */
      Models::CreateMseServiceApplicationResponse createMseServiceApplicationWithOptions(const Models::CreateMseServiceApplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateMseServiceApplication is deprecated, please use mse::2019-05-31::CreateApplication instead.
       *
       * @summary Creates an application.
       *
       * @param request CreateMseServiceApplicationRequest
       * @return CreateMseServiceApplicationResponse
       */
      Models::CreateMseServiceApplicationResponse createMseServiceApplication(const Models::CreateMseServiceApplicationRequest &request);

      /**
       * @summary Creates a Nacos configuration.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request CreateNacosConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNacosConfigResponse
       */
      Models::CreateNacosConfigResponse createNacosConfigWithOptions(const Models::CreateNacosConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Nacos configuration.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request CreateNacosConfigRequest
       * @return CreateNacosConfigResponse
       */
      Models::CreateNacosConfigResponse createNacosConfig(const Models::CreateNacosConfigRequest &request);

      /**
       * @summary Creates a Nacos instance.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request CreateNacosInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNacosInstanceResponse
       */
      Models::CreateNacosInstanceResponse createNacosInstanceWithOptions(const Models::CreateNacosInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Nacos instance.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request CreateNacosInstanceRequest
       * @return CreateNacosInstanceResponse
       */
      Models::CreateNacosInstanceResponse createNacosInstance(const Models::CreateNacosInstanceRequest &request);

      /**
       * @summary Creates an MCP server.
       *
       * @param request CreateNacosMcpServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNacosMcpServerResponse
       */
      Models::CreateNacosMcpServerResponse createNacosMcpServerWithOptions(const Models::CreateNacosMcpServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an MCP server.
       *
       * @param request CreateNacosMcpServerRequest
       * @return CreateNacosMcpServerResponse
       */
      Models::CreateNacosMcpServerResponse createNacosMcpServer(const Models::CreateNacosMcpServerRequest &request);

      /**
       * @summary Creates a Nacos service.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request CreateNacosServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNacosServiceResponse
       */
      Models::CreateNacosServiceResponse createNacosServiceWithOptions(const Models::CreateNacosServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Nacos service.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request CreateNacosServiceRequest
       * @return CreateNacosServiceResponse
       */
      Models::CreateNacosServiceResponse createNacosService(const Models::CreateNacosServiceRequest &request);

      /**
       * @summary Creates a draft version of a skill.
       *
       * @description Creates a skill draft in the specified Nacos instance and namespace. You can create the draft based on an existing version. Returns the draft version number.
       *
       * @param request CreateNacosSkillDraftRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNacosSkillDraftResponse
       */
      Models::CreateNacosSkillDraftResponse createNacosSkillDraftWithOptions(const Models::CreateNacosSkillDraftRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a draft version of a skill.
       *
       * @description Creates a skill draft in the specified Nacos instance and namespace. You can create the draft based on an existing version. Returns the draft version number.
       *
       * @param request CreateNacosSkillDraftRequest
       * @return CreateNacosSkillDraftResponse
       */
      Models::CreateNacosSkillDraftResponse createNacosSkillDraft(const Models::CreateNacosSkillDraftRequest &request);

      /**
       * @summary Creates a namespace for Microservices Governance.
       *
       * @param tmpReq CreateNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNamespaceResponse
       */
      Models::CreateNamespaceResponse createNamespaceWithOptions(const Models::CreateNamespaceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a namespace for Microservices Governance.
       *
       * @param request CreateNamespaceRequest
       * @return CreateNamespaceResponse
       */
      Models::CreateNamespaceResponse createNamespace(const Models::CreateNamespaceRequest &request);

      /**
       * @summary Creates or updates an end-to-end canary release lane.
       *
       * @param tmpReq CreateOrUpdateSwimmingLaneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOrUpdateSwimmingLaneResponse
       */
      Models::CreateOrUpdateSwimmingLaneResponse createOrUpdateSwimmingLaneWithOptions(const Models::CreateOrUpdateSwimmingLaneRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates an end-to-end canary release lane.
       *
       * @param request CreateOrUpdateSwimmingLaneRequest
       * @return CreateOrUpdateSwimmingLaneResponse
       */
      Models::CreateOrUpdateSwimmingLaneResponse createOrUpdateSwimmingLane(const Models::CreateOrUpdateSwimmingLaneRequest &request);

      /**
       * @summary Creates or updates an end-to-end canary release swimlane group.
       *
       * @param tmpReq CreateOrUpdateSwimmingLaneGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOrUpdateSwimmingLaneGroupResponse
       */
      Models::CreateOrUpdateSwimmingLaneGroupResponse createOrUpdateSwimmingLaneGroupWithOptions(const Models::CreateOrUpdateSwimmingLaneGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates an end-to-end canary release swimlane group.
       *
       * @param request CreateOrUpdateSwimmingLaneGroupRequest
       * @return CreateOrUpdateSwimmingLaneGroupResponse
       */
      Models::CreateOrUpdateSwimmingLaneGroupResponse createOrUpdateSwimmingLaneGroup(const Models::CreateOrUpdateSwimmingLaneGroupRequest &request);

      /**
       * @summary Creates a plug-in configuration.
       *
       * @param tmpReq CreatePluginConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePluginConfigResponse
       */
      Models::CreatePluginConfigResponse createPluginConfigWithOptions(const Models::CreatePluginConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a plug-in configuration.
       *
       * @param request CreatePluginConfigRequest
       * @return CreatePluginConfigResponse
       */
      Models::CreatePluginConfigResponse createPluginConfig(const Models::CreatePluginConfigRequest &request);

      /**
       * @summary Creates behavior management definitions
       *
       * @param request CreateSentinelBlockFallbackDefinitionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSentinelBlockFallbackDefinitionResponse
       */
      Models::CreateSentinelBlockFallbackDefinitionResponse createSentinelBlockFallbackDefinitionWithOptions(const Models::CreateSentinelBlockFallbackDefinitionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates behavior management definitions
       *
       * @param request CreateSentinelBlockFallbackDefinitionRequest
       * @return CreateSentinelBlockFallbackDefinitionResponse
       */
      Models::CreateSentinelBlockFallbackDefinitionResponse createSentinelBlockFallbackDefinition(const Models::CreateSentinelBlockFallbackDefinitionRequest &request);

      /**
       * @summary Creates a hotspot parameter protection rule for HTTP requests.
       *
       * @param request CreateWebFlowRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWebFlowRuleResponse
       */
      Models::CreateWebFlowRuleResponse createWebFlowRuleWithOptions(const Models::CreateWebFlowRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a hotspot parameter protection rule for HTTP requests.
       *
       * @param request CreateWebFlowRuleRequest
       * @return CreateWebFlowRuleResponse
       */
      Models::CreateWebFlowRuleResponse createWebFlowRule(const Models::CreateWebFlowRuleRequest &request);

      /**
       * @summary Creates a znode.
       *
       * @param request CreateZnodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateZnodeResponse
       */
      Models::CreateZnodeResponse createZnodeWithOptions(const Models::CreateZnodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a znode.
       *
       * @param request CreateZnodeRequest
       * @return CreateZnodeResponse
       */
      Models::CreateZnodeResponse createZnode(const Models::CreateZnodeRequest &request);

      /**
       * @summary Deletes an authorized resource.
       *
       * @param request DeleteAuthResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAuthResourceResponse
       */
      Models::DeleteAuthResourceResponse deleteAuthResourceWithOptions(const Models::DeleteAuthResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an authorized resource.
       *
       * @param request DeleteAuthResourceRequest
       * @return DeleteAuthResourceResponse
       */
      Models::DeleteAuthResourceResponse deleteAuthResource(const Models::DeleteAuthResourceRequest &request);

      /**
       * @summary Deletes blacklists and whitelists.
       *
       * @param request DeleteBlackWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBlackWhiteListResponse
       */
      Models::DeleteBlackWhiteListResponse deleteBlackWhiteListWithOptions(const Models::DeleteBlackWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes blacklists and whitelists.
       *
       * @param request DeleteBlackWhiteListRequest
       * @return DeleteBlackWhiteListResponse
       */
      Models::DeleteBlackWhiteListResponse deleteBlackWhiteList(const Models::DeleteBlackWhiteListRequest &request);

      /**
       * @summary Deletes circuit breaking rules.
       *
       * @param tmpReq DeleteCircuitBreakerRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCircuitBreakerRulesResponse
       */
      Models::DeleteCircuitBreakerRulesResponse deleteCircuitBreakerRulesWithOptions(const Models::DeleteCircuitBreakerRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes circuit breaking rules.
       *
       * @param request DeleteCircuitBreakerRulesRequest
       * @return DeleteCircuitBreakerRulesResponse
       */
      Models::DeleteCircuitBreakerRulesResponse deleteCircuitBreakerRules(const Models::DeleteCircuitBreakerRulesRequest &request);

      /**
       * @summary Deletes a Microservices Engine (MSE) instance.
       *
       * @param request DeleteClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteClusterResponse
       */
      Models::DeleteClusterResponse deleteClusterWithOptions(const Models::DeleteClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Microservices Engine (MSE) instance.
       *
       * @param request DeleteClusterRequest
       * @return DeleteClusterResponse
       */
      Models::DeleteClusterResponse deleteCluster(const Models::DeleteClusterRequest &request);

      /**
       * @summary Deletes a Nacos namespace.
       *
       * @param request DeleteEngineNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEngineNamespaceResponse
       */
      Models::DeleteEngineNamespaceResponse deleteEngineNamespaceWithOptions(const Models::DeleteEngineNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Nacos namespace.
       *
       * @param request DeleteEngineNamespaceRequest
       * @return DeleteEngineNamespaceResponse
       */
      Models::DeleteEngineNamespaceResponse deleteEngineNamespace(const Models::DeleteEngineNamespaceRequest &request);

      /**
       * @summary Deletes throttling rules.
       *
       * @param tmpReq DeleteFlowRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFlowRulesResponse
       */
      Models::DeleteFlowRulesResponse deleteFlowRulesWithOptions(const Models::DeleteFlowRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes throttling rules.
       *
       * @param request DeleteFlowRulesRequest
       * @return DeleteFlowRulesResponse
       */
      Models::DeleteFlowRulesResponse deleteFlowRules(const Models::DeleteFlowRulesRequest &request);

      /**
       * @summary Deletes a gateway.
       *
       * @param request DeleteGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayResponse
       */
      Models::DeleteGatewayResponse deleteGatewayWithOptions(const Models::DeleteGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a gateway.
       *
       * @param request DeleteGatewayRequest
       * @return DeleteGatewayResponse
       */
      Models::DeleteGatewayResponse deleteGateway(const Models::DeleteGatewayRequest &request);

      /**
       * @summary Deletes gateway authentication.
       *
       * @param request DeleteGatewayAuthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayAuthResponse
       */
      Models::DeleteGatewayAuthResponse deleteGatewayAuthWithOptions(const Models::DeleteGatewayAuthRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes gateway authentication.
       *
       * @param request DeleteGatewayAuthRequest
       * @return DeleteGatewayAuthResponse
       */
      Models::DeleteGatewayAuthResponse deleteGatewayAuth(const Models::DeleteGatewayAuthRequest &request);

      /**
       * @summary Deletes a gateway authentication consumer.
       *
       * @param request DeleteGatewayAuthConsumerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayAuthConsumerResponse
       */
      Models::DeleteGatewayAuthConsumerResponse deleteGatewayAuthConsumerWithOptions(const Models::DeleteGatewayAuthConsumerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a gateway authentication consumer.
       *
       * @param request DeleteGatewayAuthConsumerRequest
       * @return DeleteGatewayAuthConsumerResponse
       */
      Models::DeleteGatewayAuthConsumerResponse deleteGatewayAuthConsumer(const Models::DeleteGatewayAuthConsumerRequest &request);

      /**
       * @summary Deletes the authorization for a gateway authentication consumer.
       *
       * @param request DeleteGatewayAuthConsumerResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayAuthConsumerResourceResponse
       */
      Models::DeleteGatewayAuthConsumerResourceResponse deleteGatewayAuthConsumerResourceWithOptions(const Models::DeleteGatewayAuthConsumerResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the authorization for a gateway authentication consumer.
       *
       * @param request DeleteGatewayAuthConsumerResourceRequest
       * @return DeleteGatewayAuthConsumerResourceResponse
       */
      Models::DeleteGatewayAuthConsumerResourceResponse deleteGatewayAuthConsumerResource(const Models::DeleteGatewayAuthConsumerResourceRequest &request);

      /**
       * @summary Deletes a gateway circuit breaking rule.
       *
       * @param request DeleteGatewayCircuitBreakerRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayCircuitBreakerRuleResponse
       */
      Models::DeleteGatewayCircuitBreakerRuleResponse deleteGatewayCircuitBreakerRuleWithOptions(const Models::DeleteGatewayCircuitBreakerRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a gateway circuit breaking rule.
       *
       * @param request DeleteGatewayCircuitBreakerRuleRequest
       * @return DeleteGatewayCircuitBreakerRuleResponse
       */
      Models::DeleteGatewayCircuitBreakerRuleResponse deleteGatewayCircuitBreakerRule(const Models::DeleteGatewayCircuitBreakerRuleRequest &request);

      /**
       * @summary Deletes a domain name that is associated with a gateway.
       *
       * @param request DeleteGatewayDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayDomainResponse
       */
      Models::DeleteGatewayDomainResponse deleteGatewayDomainWithOptions(const Models::DeleteGatewayDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a domain name that is associated with a gateway.
       *
       * @param request DeleteGatewayDomainRequest
       * @return DeleteGatewayDomainResponse
       */
      Models::DeleteGatewayDomainResponse deleteGatewayDomain(const Models::DeleteGatewayDomainRequest &request);

      /**
       * @summary Deletes a throttling rule for a gateway.
       *
       * @param request DeleteGatewayFlowRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayFlowRuleResponse
       */
      Models::DeleteGatewayFlowRuleResponse deleteGatewayFlowRuleWithOptions(const Models::DeleteGatewayFlowRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a throttling rule for a gateway.
       *
       * @param request DeleteGatewayFlowRuleRequest
       * @return DeleteGatewayFlowRuleResponse
       */
      Models::DeleteGatewayFlowRuleResponse deleteGatewayFlowRule(const Models::DeleteGatewayFlowRuleRequest &request);

      /**
       * @summary Deletes a gateway concurrency rule.
       *
       * @param request DeleteGatewayIsolationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayIsolationRuleResponse
       */
      Models::DeleteGatewayIsolationRuleResponse deleteGatewayIsolationRuleWithOptions(const Models::DeleteGatewayIsolationRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a gateway concurrency rule.
       *
       * @param request DeleteGatewayIsolationRuleRequest
       * @return DeleteGatewayIsolationRuleResponse
       */
      Models::DeleteGatewayIsolationRuleResponse deleteGatewayIsolationRule(const Models::DeleteGatewayIsolationRuleRequest &request);

      /**
       * @summary Deletes a gateway route.
       *
       * @param request DeleteGatewayRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayRouteResponse
       */
      Models::DeleteGatewayRouteResponse deleteGatewayRouteWithOptions(const Models::DeleteGatewayRouteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a gateway route.
       *
       * @param request DeleteGatewayRouteRequest
       * @return DeleteGatewayRouteResponse
       */
      Models::DeleteGatewayRouteResponse deleteGatewayRoute(const Models::DeleteGatewayRouteRequest &request);

      /**
       * @summary Deletes a service from a gateway
       *
       * @param request DeleteGatewayServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayServiceResponse
       */
      Models::DeleteGatewayServiceResponse deleteGatewayServiceWithOptions(const Models::DeleteGatewayServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a service from a gateway
       *
       * @param request DeleteGatewayServiceRequest
       * @return DeleteGatewayServiceResponse
       */
      Models::DeleteGatewayServiceResponse deleteGatewayService(const Models::DeleteGatewayServiceRequest &request);

      /**
       * @summary Deletes a service version from a gateway.
       *
       * @param request DeleteGatewayServiceVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayServiceVersionResponse
       */
      Models::DeleteGatewayServiceVersionResponse deleteGatewayServiceVersionWithOptions(const Models::DeleteGatewayServiceVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a service version from a gateway.
       *
       * @param request DeleteGatewayServiceVersionRequest
       * @return DeleteGatewayServiceVersionResponse
       */
      Models::DeleteGatewayServiceVersionResponse deleteGatewayServiceVersion(const Models::DeleteGatewayServiceVersionRequest &request);

      /**
       * @summary Deletes the Server Load Balancer (SLB) instance that is associated with a gateway.
       *
       * @param request DeleteGatewaySlbRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewaySlbResponse
       */
      Models::DeleteGatewaySlbResponse deleteGatewaySlbWithOptions(const Models::DeleteGatewaySlbRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the Server Load Balancer (SLB) instance that is associated with a gateway.
       *
       * @param request DeleteGatewaySlbRequest
       * @return DeleteGatewaySlbResponse
       */
      Models::DeleteGatewaySlbResponse deleteGatewaySlb(const Models::DeleteGatewaySlbRequest &request);

      /**
       * @summary Deletes fencing rules.
       *
       * @param tmpReq DeleteIsolationRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteIsolationRulesResponse
       */
      Models::DeleteIsolationRulesResponse deleteIsolationRulesWithOptions(const Models::DeleteIsolationRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes fencing rules.
       *
       * @param request DeleteIsolationRulesRequest
       * @return DeleteIsolationRulesResponse
       */
      Models::DeleteIsolationRulesResponse deleteIsolationRules(const Models::DeleteIsolationRulesRequest &request);

      /**
       * @summary Deletes a migration task.
       *
       * @param request DeleteMigrationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMigrationTaskResponse
       */
      Models::DeleteMigrationTaskResponse deleteMigrationTaskWithOptions(const Models::DeleteMigrationTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a migration task.
       *
       * @param request DeleteMigrationTaskRequest
       * @return DeleteMigrationTaskResponse
       */
      Models::DeleteMigrationTaskResponse deleteMigrationTask(const Models::DeleteMigrationTaskRequest &request);

      /**
       * @summary Delete specified Nacos configuration
       *
       * @description > The current OpenAPI is not the Nacos-SDK API. For information related to the Nacos-SDK API, please refer to the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request DeleteNacosConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNacosConfigResponse
       */
      Models::DeleteNacosConfigResponse deleteNacosConfigWithOptions(const Models::DeleteNacosConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete specified Nacos configuration
       *
       * @description > The current OpenAPI is not the Nacos-SDK API. For information related to the Nacos-SDK API, please refer to the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request DeleteNacosConfigRequest
       * @return DeleteNacosConfigResponse
       */
      Models::DeleteNacosConfigResponse deleteNacosConfig(const Models::DeleteNacosConfigRequest &request);

      /**
       * @summary Deletes multiple Nacos configurations.
       *
       * @description > The current OpenAPI is not the Nacos SDK API. For information about the Nacos SDK API, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request DeleteNacosConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNacosConfigsResponse
       */
      Models::DeleteNacosConfigsResponse deleteNacosConfigsWithOptions(const Models::DeleteNacosConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes multiple Nacos configurations.
       *
       * @description > The current OpenAPI is not the Nacos SDK API. For information about the Nacos SDK API, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request DeleteNacosConfigsRequest
       * @return DeleteNacosConfigsResponse
       */
      Models::DeleteNacosConfigsResponse deleteNacosConfigs(const Models::DeleteNacosConfigsRequest &request);

      /**
       * @summary Deletes a persistent application instance from a Microservices Engine (MSE) Nacos instance.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request DeleteNacosInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNacosInstanceResponse
       */
      Models::DeleteNacosInstanceResponse deleteNacosInstanceWithOptions(const Models::DeleteNacosInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a persistent application instance from a Microservices Engine (MSE) Nacos instance.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request DeleteNacosInstanceRequest
       * @return DeleteNacosInstanceResponse
       */
      Models::DeleteNacosInstanceResponse deleteNacosInstance(const Models::DeleteNacosInstanceRequest &request);

      /**
       * @summary Deletes an MCP Server.
       *
       * @description 删除 Nacos MCP Server。
       * ## 前提条件
       * 所依赖的 Nacos 集群须已初始化完成：通过 QueryClusterDetail 确认 InitStatus=INIT_SUCCESS；若为 INIT_ING 可调用 RetryCluster 加速，并轮询 QueryClusterDetail 直至 INIT_SUCCESS。集群未就绪时本接口返回 500 InternalError。
       *
       * @param request DeleteNacosMcpServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNacosMcpServerResponse
       */
      Models::DeleteNacosMcpServerResponse deleteNacosMcpServerWithOptions(const Models::DeleteNacosMcpServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an MCP Server.
       *
       * @description 删除 Nacos MCP Server。
       * ## 前提条件
       * 所依赖的 Nacos 集群须已初始化完成：通过 QueryClusterDetail 确认 InitStatus=INIT_SUCCESS；若为 INIT_ING 可调用 RetryCluster 加速，并轮询 QueryClusterDetail 直至 INIT_SUCCESS。集群未就绪时本接口返回 500 InternalError。
       *
       * @param request DeleteNacosMcpServerRequest
       * @return DeleteNacosMcpServerResponse
       */
      Models::DeleteNacosMcpServerResponse deleteNacosMcpServer(const Models::DeleteNacosMcpServerRequest &request);

      /**
       * @summary Deletes a Nacos service.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request DeleteNacosServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNacosServiceResponse
       */
      Models::DeleteNacosServiceResponse deleteNacosServiceWithOptions(const Models::DeleteNacosServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Nacos service.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request DeleteNacosServiceRequest
       * @return DeleteNacosServiceResponse
       */
      Models::DeleteNacosServiceResponse deleteNacosService(const Models::DeleteNacosServiceRequest &request);

      /**
       * @summary Deletes a skill.
       *
       * @description Deletes a specified skill in the target Nacos instance and namespace.
       *
       * @param request DeleteNacosSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNacosSkillResponse
       */
      Models::DeleteNacosSkillResponse deleteNacosSkillWithOptions(const Models::DeleteNacosSkillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a skill.
       *
       * @description Deletes a specified skill in the target Nacos instance and namespace.
       *
       * @param request DeleteNacosSkillRequest
       * @return DeleteNacosSkillResponse
       */
      Models::DeleteNacosSkillResponse deleteNacosSkill(const Models::DeleteNacosSkillRequest &request);

      /**
       * @summary Deletes an MSE namespace.
       *
       * @param request DeleteNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNamespaceResponse
       */
      Models::DeleteNamespaceResponse deleteNamespaceWithOptions(const Models::DeleteNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an MSE namespace.
       *
       * @param request DeleteNamespaceRequest
       * @return DeleteNamespaceResponse
       */
      Models::DeleteNamespaceResponse deleteNamespace(const Models::DeleteNamespaceRequest &request);

      /**
       * @summary Deletes a plug-in configuration.
       *
       * @description 删除网关插件配置。
       * ## 适用范围
       * 仅适用于 mse_pro / mse_premium 传统网关；Serverless 网关（mse_serverless）不支持插件配置操作，调用会返回 IllegalRequest。
       *
       * @param request DeletePluginConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePluginConfigResponse
       */
      Models::DeletePluginConfigResponse deletePluginConfigWithOptions(const Models::DeletePluginConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a plug-in configuration.
       *
       * @description 删除网关插件配置。
       * ## 适用范围
       * 仅适用于 mse_pro / mse_premium 传统网关；Serverless 网关（mse_serverless）不支持插件配置操作，调用会返回 IllegalRequest。
       *
       * @param request DeletePluginConfigRequest
       * @return DeletePluginConfigResponse
       */
      Models::DeletePluginConfigResponse deletePluginConfig(const Models::DeletePluginConfigRequest &request);

      /**
       * @summary Deletes a security group rule from a gateway.
       *
       * @param request DeleteSecurityGroupRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityGroupRuleResponse
       */
      Models::DeleteSecurityGroupRuleResponse deleteSecurityGroupRuleWithOptions(const Models::DeleteSecurityGroupRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a security group rule from a gateway.
       *
       * @param request DeleteSecurityGroupRuleRequest
       * @return DeleteSecurityGroupRuleResponse
       */
      Models::DeleteSecurityGroupRuleResponse deleteSecurityGroupRule(const Models::DeleteSecurityGroupRuleRequest &request);

      /**
       * @summary Deletes a gateway service source.
       *
       * @param request DeleteServiceSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteServiceSourceResponse
       */
      Models::DeleteServiceSourceResponse deleteServiceSourceWithOptions(const Models::DeleteServiceSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a gateway service source.
       *
       * @param request DeleteServiceSourceRequest
       * @return DeleteServiceSourceResponse
       */
      Models::DeleteServiceSourceResponse deleteServiceSource(const Models::DeleteServiceSourceRequest &request);

      /**
       * @summary Deletes an end-to-end traffic lane.
       *
       * @param request DeleteSwimmingLaneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSwimmingLaneResponse
       */
      Models::DeleteSwimmingLaneResponse deleteSwimmingLaneWithOptions(const Models::DeleteSwimmingLaneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an end-to-end traffic lane.
       *
       * @param request DeleteSwimmingLaneRequest
       * @return DeleteSwimmingLaneResponse
       */
      Models::DeleteSwimmingLaneResponse deleteSwimmingLane(const Models::DeleteSwimmingLaneRequest &request);

      /**
       * @summary Deletes an end-to-end traffic lane group.
       *
       * @param request DeleteSwimmingLaneGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSwimmingLaneGroupResponse
       */
      Models::DeleteSwimmingLaneGroupResponse deleteSwimmingLaneGroupWithOptions(const Models::DeleteSwimmingLaneGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an end-to-end traffic lane group.
       *
       * @param request DeleteSwimmingLaneGroupRequest
       * @return DeleteSwimmingLaneGroupResponse
       */
      Models::DeleteSwimmingLaneGroupResponse deleteSwimmingLaneGroup(const Models::DeleteSwimmingLaneGroupRequest &request);

      /**
       * @summary Deletes hot spot parameter protection rules for HTTP requests.
       *
       * @description 删除热点参数防护规则（HTTP 请求）。
       * ## 前提条件
       * 调用前需先在 MSE 控制台开通 Sentinel 流量防护服务；未开通时接口返回 IllegalRequest（message 含内部术语）。
       *
       * @param request DeleteWebFlowRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWebFlowRulesResponse
       */
      Models::DeleteWebFlowRulesResponse deleteWebFlowRulesWithOptions(const Models::DeleteWebFlowRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes hot spot parameter protection rules for HTTP requests.
       *
       * @description 删除热点参数防护规则（HTTP 请求）。
       * ## 前提条件
       * 调用前需先在 MSE 控制台开通 Sentinel 流量防护服务；未开通时接口返回 IllegalRequest（message 含内部术语）。
       *
       * @param request DeleteWebFlowRulesRequest
       * @return DeleteWebFlowRulesResponse
       */
      Models::DeleteWebFlowRulesResponse deleteWebFlowRules(const Models::DeleteWebFlowRulesRequest &request);

      /**
       * @summary Deletes a ZooKeeper data node.
       *
       * @description 释放 ZooKeeper 数据节点。
       * ## 前提条件
       * 调用前须先通过 CreateCluster 创建 ZooKeeper 类型集群（ClusterType=ZooKeeper），并等待集群 InitStatus 变为 INIT_SUCCESS；Nacos-Ans / Eureka 类型集群不支持该操作。
       *
       * @param request DeleteZnodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteZnodeResponse
       */
      Models::DeleteZnodeResponse deleteZnodeWithOptions(const Models::DeleteZnodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a ZooKeeper data node.
       *
       * @description 释放 ZooKeeper 数据节点。
       * ## 前提条件
       * 调用前须先通过 CreateCluster 创建 ZooKeeper 类型集群（ClusterType=ZooKeeper），并等待集群 InitStatus 变为 INIT_SUCCESS；Nacos-Ans / Eureka 类型集群不支持该操作。
       *
       * @param request DeleteZnodeRequest
       * @return DeleteZnodeResponse
       */
      Models::DeleteZnodeResponse deleteZnode(const Models::DeleteZnodeRequest &request);

      /**
       * @summary Enables HTTP/2 for negotiation between the server and client. The modification takes effect in one to two minutes.
       *
       * @description 开启或关闭 HTTP/2。
       * **响应说明**：本接口在 HTTP 传输层固定返回状态码 400，不反映业务结果。请解析响应体判断：`Success=true` 表示请求成功，`Data=true` 表示已开启 HTTP/2（`Data=false` 表示已关闭）。不要依赖 HTTP 状态码。
       *
       * @param request EnableHttp2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableHttp2Response
       */
      Models::EnableHttp2Response enableHttp2WithOptions(const Models::EnableHttp2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables HTTP/2 for negotiation between the server and client. The modification takes effect in one to two minutes.
       *
       * @description 开启或关闭 HTTP/2。
       * **响应说明**：本接口在 HTTP 传输层固定返回状态码 400，不反映业务结果。请解析响应体判断：`Success=true` 表示请求成功，`Data=true` 表示已开启 HTTP/2（`Data=false` 表示已关闭）。不要依赖 HTTP 状态码。
       *
       * @param request EnableHttp2Request
       * @return EnableHttp2Response
       */
      Models::EnableHttp2Response enableHttp2(const Models::EnableHttp2Request &request);

      /**
       * @summary Enables the PROXY protocol. If the gateway ingress traffic is connected through NLB, the real IP address of the client cannot be obtained unless this feature is enabled. Enabling this feature does not affect non-PROXY protocol requests.
       *
       * @param request EnableProxyProtocolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableProxyProtocolResponse
       */
      Models::EnableProxyProtocolResponse enableProxyProtocolWithOptions(const Models::EnableProxyProtocolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the PROXY protocol. If the gateway ingress traffic is connected through NLB, the real IP address of the client cannot be obtained unless this feature is enabled. Enabling this feature does not affect non-PROXY protocol requests.
       *
       * @param request EnableProxyProtocolRequest
       * @return EnableProxyProtocolResponse
       */
      Models::EnableProxyProtocolResponse enableProxyProtocol(const Models::EnableProxyProtocolRequest &request);

      /**
       * @summary Exports specified Nacos configurations.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ExportNacosConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportNacosConfigResponse
       */
      Models::ExportNacosConfigResponse exportNacosConfigWithOptions(const Models::ExportNacosConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports specified Nacos configurations.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ExportNacosConfigRequest
       * @return ExportNacosConfigResponse
       */
      Models::ExportNacosConfigResponse exportNacosConfig(const Models::ExportNacosConfigRequest &request);

      /**
       * @summary Initiates a ZooKeeper data export task.
       *
       * @description Only one task can run at a time.
       *
       * @param request ExportZookeeperDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportZookeeperDataResponse
       */
      Models::ExportZookeeperDataResponse exportZookeeperDataWithOptions(const Models::ExportZookeeperDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a ZooKeeper data export task.
       *
       * @description Only one task can run at a time.
       *
       * @param request ExportZookeeperDataRequest
       * @return ExportZookeeperDataResponse
       */
      Models::ExportZookeeperDataResponse exportZookeeperData(const Models::ExportZookeeperDataRequest &request);

      /**
       * @summary Queries the list of graceful start and shutdown rules.
       *
       * @description Calls the FetchLosslessRuleList operation to retrieve the list of configuration rules for graceful start and shutdown.
       *
       * @param request FetchLosslessRuleListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FetchLosslessRuleListResponse
       */
      Models::FetchLosslessRuleListResponse fetchLosslessRuleListWithOptions(const Models::FetchLosslessRuleListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of graceful start and shutdown rules.
       *
       * @description Calls the FetchLosslessRuleList operation to retrieve the list of configuration rules for graceful start and shutdown.
       *
       * @param request FetchLosslessRuleListRequest
       * @return FetchLosslessRuleListResponse
       */
      Models::FetchLosslessRuleListResponse fetchLosslessRuleList(const Models::FetchLosslessRuleListRequest &request);

      /**
       * @summary Forcibly publishes a version.
       *
       * @description Forcibly publishes a specified skill version in the target Nacos instance and namespace. You can use UpdateLatestLabel to control whether to update the latest label.
       *
       * @param request ForcePublishNacosSkillVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ForcePublishNacosSkillVersionResponse
       */
      Models::ForcePublishNacosSkillVersionResponse forcePublishNacosSkillVersionWithOptions(const Models::ForcePublishNacosSkillVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Forcibly publishes a version.
       *
       * @description Forcibly publishes a specified skill version in the target Nacos instance and namespace. You can use UpdateLatestLabel to control whether to update the latest label.
       *
       * @param request ForcePublishNacosSkillVersionRequest
       * @return ForcePublishNacosSkillVersionResponse
       */
      Models::ForcePublishNacosSkillVersionResponse forcePublishNacosSkillVersion(const Models::ForcePublishNacosSkillVersionRequest &request);

      /**
       * @summary Retrieves the list of gateway blacklists and whitelists.
       *
       * @param tmpReq GatewayBlackWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GatewayBlackWhiteListResponse
       */
      Models::GatewayBlackWhiteListResponse gatewayBlackWhiteListWithOptions(const Models::GatewayBlackWhiteListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of gateway blacklists and whitelists.
       *
       * @param request GatewayBlackWhiteListRequest
       * @return GatewayBlackWhiteListResponse
       */
      Models::GatewayBlackWhiteListResponse gatewayBlackWhiteList(const Models::GatewayBlackWhiteListRequest &request);

      /**
       * @summary Retrieves information related to application message canary release.
       *
       * @param request GetAppMessageQueueRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppMessageQueueRouteResponse
       */
      Models::GetAppMessageQueueRouteResponse getAppMessageQueueRouteWithOptions(const Models::GetAppMessageQueueRouteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information related to application message canary release.
       *
       * @param request GetAppMessageQueueRouteRequest
       * @return GetAppMessageQueueRouteResponse
       */
      Models::GetAppMessageQueueRouteResponse getAppMessageQueueRoute(const Models::GetAppMessageQueueRouteRequest &request);

      /**
       * @summary Queries the list of microservice application instances.
       *
       * @param request GetApplicationInstanceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetApplicationInstanceListResponse
       */
      Models::GetApplicationInstanceListResponse getApplicationInstanceListWithOptions(const Models::GetApplicationInstanceListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of microservice application instances.
       *
       * @param request GetApplicationInstanceListRequest
       * @return GetApplicationInstanceListResponse
       */
      Models::GetApplicationInstanceListResponse getApplicationInstanceList(const Models::GetApplicationInstanceListRequest &request);

      /**
       * @summary Retrieves the list of applications.
       *
       * @param tmpReq GetApplicationListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetApplicationListResponse
       */
      Models::GetApplicationListResponse getApplicationListWithOptions(const Models::GetApplicationListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of applications.
       *
       * @param request GetApplicationListRequest
       * @return GetApplicationListResponse
       */
      Models::GetApplicationListResponse getApplicationList(const Models::GetApplicationListRequest &request);

      /**
       * @deprecated OpenAPI GetBlackWhiteList is deprecated, please use mse::2019-05-31::GatewayBlackWhiteList instead.
       *
       * @summary Queries the blacklist or whitelist of a gateway.
       *
       * @param request GetBlackWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBlackWhiteListResponse
       */
      Models::GetBlackWhiteListResponse getBlackWhiteListWithOptions(const Models::GetBlackWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI GetBlackWhiteList is deprecated, please use mse::2019-05-31::GatewayBlackWhiteList instead.
       *
       * @summary Queries the blacklist or whitelist of a gateway.
       *
       * @param request GetBlackWhiteListRequest
       * @return GetBlackWhiteListResponse
       */
      Models::GetBlackWhiteListResponse getBlackWhiteList(const Models::GetBlackWhiteListRequest &request);

      /**
       * @summary Queries the namespaces of a Nacos instance.
       *
       * @param request GetEngineNamepaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEngineNamepaceResponse
       */
      Models::GetEngineNamepaceResponse getEngineNamepaceWithOptions(const Models::GetEngineNamepaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the namespaces of a Nacos instance.
       *
       * @param request GetEngineNamepaceRequest
       * @return GetEngineNamepaceResponse
       */
      Models::GetEngineNamepaceResponse getEngineNamepace(const Models::GetEngineNamepaceRequest &request);

      /**
       * @summary Retrieves basic information about a gateway, such as the VPC and vSwitch to which the gateway belongs.
       *
       * @param request GetGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGatewayResponse
       */
      Models::GetGatewayResponse getGatewayWithOptions(const Models::GetGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves basic information about a gateway, such as the VPC and vSwitch to which the gateway belongs.
       *
       * @param request GetGatewayRequest
       * @return GetGatewayResponse
       */
      Models::GetGatewayResponse getGateway(const Models::GetGatewayRequest &request);

      /**
       * @summary Queries the details of the consumer on which a gateway performs authentication operations.
       *
       * @param request GetGatewayAuthConsumerDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGatewayAuthConsumerDetailResponse
       */
      Models::GetGatewayAuthConsumerDetailResponse getGatewayAuthConsumerDetailWithOptions(const Models::GetGatewayAuthConsumerDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the consumer on which a gateway performs authentication operations.
       *
       * @param request GetGatewayAuthConsumerDetailRequest
       * @return GetGatewayAuthConsumerDetailResponse
       */
      Models::GetGatewayAuthConsumerDetailResponse getGatewayAuthConsumerDetail(const Models::GetGatewayAuthConsumerDetailRequest &request);

      /**
       * @summary Retrieves the details of gateway authentication.
       *
       * @param request GetGatewayAuthDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGatewayAuthDetailResponse
       */
      Models::GetGatewayAuthDetailResponse getGatewayAuthDetailWithOptions(const Models::GetGatewayAuthDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of gateway authentication.
       *
       * @param request GetGatewayAuthDetailRequest
       * @return GetGatewayAuthDetailResponse
       */
      Models::GetGatewayAuthDetailResponse getGatewayAuthDetail(const Models::GetGatewayAuthDetailRequest &request);

      /**
       * @summary Retrieves the parameter settings of a gateway.
       *
       * @description 获取网关配置。
       * **响应说明**：本接口在业务成功时 HTTP 传输层可能返回 400 而不是 200，请以响应体 `Success` 字段和 `ErrorCode`（成功为 `Success`）判断请求结果，不要仅依赖 HTTP 状态码。
       *
       * @param request GetGatewayConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGatewayConfigResponse
       */
      Models::GetGatewayConfigResponse getGatewayConfigWithOptions(const Models::GetGatewayConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the parameter settings of a gateway.
       *
       * @description 获取网关配置。
       * **响应说明**：本接口在业务成功时 HTTP 传输层可能返回 400 而不是 200，请以响应体 `Success` 字段和 `ErrorCode`（成功为 `Success`）判断请求结果，不要仅依赖 HTTP 状态码。
       *
       * @param request GetGatewayConfigRequest
       * @return GetGatewayConfigResponse
       */
      Models::GetGatewayConfigResponse getGatewayConfig(const Models::GetGatewayConfigRequest &request);

      /**
       * @summary Queries the details of a gateway domain name.
       *
       * @param request GetGatewayDomainDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGatewayDomainDetailResponse
       */
      Models::GetGatewayDomainDetailResponse getGatewayDomainDetailWithOptions(const Models::GetGatewayDomainDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a gateway domain name.
       *
       * @param request GetGatewayDomainDetailRequest
       * @return GetGatewayDomainDetailResponse
       */
      Models::GetGatewayDomainDetailResponse getGatewayDomainDetail(const Models::GetGatewayDomainDetailRequest &request);

      /**
       * @summary Retrieves the global parameters of a gateway.
       *
       * @param request GetGatewayOptionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGatewayOptionResponse
       */
      Models::GetGatewayOptionResponse getGatewayOptionWithOptions(const Models::GetGatewayOptionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the global parameters of a gateway.
       *
       * @param request GetGatewayOptionRequest
       * @return GetGatewayOptionResponse
       */
      Models::GetGatewayOptionResponse getGatewayOption(const Models::GetGatewayOptionRequest &request);

      /**
       * @summary Queries the details of a gateway route.
       *
       * @param request GetGatewayRouteDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGatewayRouteDetailResponse
       */
      Models::GetGatewayRouteDetailResponse getGatewayRouteDetailWithOptions(const Models::GetGatewayRouteDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a gateway route.
       *
       * @param request GetGatewayRouteDetailRequest
       * @return GetGatewayRouteDetailResponse
       */
      Models::GetGatewayRouteDetailResponse getGatewayRouteDetail(const Models::GetGatewayRouteDetailRequest &request);

      /**
       * @summary Queries the details of a service.
       *
       * @param request GetGatewayServiceDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGatewayServiceDetailResponse
       */
      Models::GetGatewayServiceDetailResponse getGatewayServiceDetailWithOptions(const Models::GetGatewayServiceDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a service.
       *
       * @param request GetGatewayServiceDetailRequest
       * @return GetGatewayServiceDetailResponse
       */
      Models::GetGatewayServiceDetailResponse getGatewayServiceDetail(const Models::GetGatewayServiceDetailRequest &request);

      /**
       * @summary Queries information about a Container Service for Kubernetes (ACK) cluster that has Microservices Governance enabled.
       *
       * @param request GetGovernanceKubernetesClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGovernanceKubernetesClusterResponse
       */
      Models::GetGovernanceKubernetesClusterResponse getGovernanceKubernetesClusterWithOptions(const Models::GetGovernanceKubernetesClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about a Container Service for Kubernetes (ACK) cluster that has Microservices Governance enabled.
       *
       * @param request GetGovernanceKubernetesClusterRequest
       * @return GetGovernanceKubernetesClusterResponse
       */
      Models::GetGovernanceKubernetesClusterResponse getGovernanceKubernetesCluster(const Models::GetGovernanceKubernetesClusterRequest &request);

      /**
       * @summary Queries the maximum version number to which the current version can be upgraded.
       *
       * @param request GetImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetImageResponse
       */
      Models::GetImageResponse getImageWithOptions(const Models::GetImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the maximum version number to which the current version can be upgraded.
       *
       * @param request GetImageRequest
       * @return GetImageResponse
       */
      Models::GetImageResponse getImage(const Models::GetImageRequest &request);

      /**
       * @summary Obtains the URL that is used to upload a configuration file when you import the configuration file into a Microservices Engine (MSE) Nacos instance.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).\\n
       *
       * @param request GetImportFileUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetImportFileUrlResponse
       */
      Models::GetImportFileUrlResponse getImportFileUrlWithOptions(const Models::GetImportFileUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the URL that is used to upload a configuration file when you import the configuration file into a Microservices Engine (MSE) Nacos instance.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).\\n
       *
       * @param request GetImportFileUrlRequest
       * @return GetImportFileUrlResponse
       */
      Models::GetImportFileUrlResponse getImportFileUrl(const Models::GetImportFileUrlRequest &request);

      /**
       * @summary Obtains sources of all Container Service for Kubernetes (ACK) services in a gateway.
       *
       * @param request GetKubernetesSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKubernetesSourceResponse
       */
      Models::GetKubernetesSourceResponse getKubernetesSourceWithOptions(const Models::GetKubernetesSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains sources of all Container Service for Kubernetes (ACK) services in a gateway.
       *
       * @param request GetKubernetesSourceRequest
       * @return GetKubernetesSourceResponse
       */
      Models::GetKubernetesSourceResponse getKubernetesSource(const Models::GetKubernetesSourceRequest &request);

      /**
       * @summary Retrieves the Intra-zone Provider First rules.
       *
       * @param request GetLocalityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLocalityRuleResponse
       */
      Models::GetLocalityRuleResponse getLocalityRuleWithOptions(const Models::GetLocalityRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Intra-zone Provider First rules.
       *
       * @param request GetLocalityRuleRequest
       * @return GetLocalityRuleResponse
       */
      Models::GetLocalityRuleResponse getLocalityRule(const Models::GetLocalityRuleRequest &request);

      /**
       * @summary Retrieves the graceful start and shutdown rules for a specified application.
       *
       * @description Calls the GetLosslessRuleByApp operation to retrieve the graceful start and shutdown configuration rules for a specified application. The query prioritizes the AppId parameter. If AppId is not specified, the system queries by using RegionId, Namespace, and AppName.
       *
       * @param request GetLosslessRuleByAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLosslessRuleByAppResponse
       */
      Models::GetLosslessRuleByAppResponse getLosslessRuleByAppWithOptions(const Models::GetLosslessRuleByAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the graceful start and shutdown rules for a specified application.
       *
       * @description Calls the GetLosslessRuleByApp operation to retrieve the graceful start and shutdown configuration rules for a specified application. The query prioritizes the AppId parameter. If AppId is not specified, the system queries by using RegionId, Namespace, and AppName.
       *
       * @param request GetLosslessRuleByAppRequest
       * @return GetLosslessRuleByAppResponse
       */
      Models::GetLosslessRuleByAppResponse getLosslessRuleByApp(const Models::GetLosslessRuleByAppRequest &request);

      /**
       * @summary Retrieves the MSE feature toggles.
       *
       * @param request GetMseFeatureSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMseFeatureSwitchResponse
       */
      Models::GetMseFeatureSwitchResponse getMseFeatureSwitchWithOptions(const Models::GetMseFeatureSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the MSE feature toggles.
       *
       * @param request GetMseFeatureSwitchRequest
       * @return GetMseFeatureSwitchResponse
       */
      Models::GetMseFeatureSwitchResponse getMseFeatureSwitch(const Models::GetMseFeatureSwitchRequest &request);

      /**
       * @summary Queries the existing Microservices Engine (MSE) Nacos instances that are service sources of a gateway.
       *
       * @param request GetMseSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMseSourceResponse
       */
      Models::GetMseSourceResponse getMseSourceWithOptions(const Models::GetMseSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the existing Microservices Engine (MSE) Nacos instances that are service sources of a gateway.
       *
       * @param request GetMseSourceRequest
       * @return GetMseSourceResponse
       */
      Models::GetMseSourceResponse getMseSource(const Models::GetMseSourceRequest &request);

      /**
       * @summary Get Nacos Configuration
       *
       * @description > This OpenAPI is not the Nacos-SDK API. For information related to the Nacos-SDK API, please refer to the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request GetNacosConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNacosConfigResponse
       */
      Models::GetNacosConfigResponse getNacosConfigWithOptions(const Models::GetNacosConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Get Nacos Configuration
       *
       * @description > This OpenAPI is not the Nacos-SDK API. For information related to the Nacos-SDK API, please refer to the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request GetNacosConfigRequest
       * @return GetNacosConfigResponse
       */
      Models::GetNacosConfigResponse getNacosConfig(const Models::GetNacosConfigRequest &request);

      /**
       * @summary Queries the historical details of Nacos configuration changes.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request GetNacosHistoryConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNacosHistoryConfigResponse
       */
      Models::GetNacosHistoryConfigResponse getNacosHistoryConfigWithOptions(const Models::GetNacosHistoryConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the historical details of Nacos configuration changes.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request GetNacosHistoryConfigRequest
       * @return GetNacosHistoryConfigResponse
       */
      Models::GetNacosHistoryConfigResponse getNacosHistoryConfig(const Models::GetNacosHistoryConfigRequest &request);

      /**
       * @summary Retrieves the details of an MCP server.
       *
       * @param request GetNacosMcpServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNacosMcpServerResponse
       */
      Models::GetNacosMcpServerResponse getNacosMcpServerWithOptions(const Models::GetNacosMcpServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an MCP server.
       *
       * @param request GetNacosMcpServerRequest
       * @return GetNacosMcpServerResponse
       */
      Models::GetNacosMcpServerResponse getNacosMcpServer(const Models::GetNacosMcpServerRequest &request);

      /**
       * @summary Retrieves the details of a skill.
       *
       * @description Queries skill information in a specified Nacos instance and namespace, including version summaries, tags, and enabled status.
       *
       * @param request GetNacosSkillDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNacosSkillDetailResponse
       */
      Models::GetNacosSkillDetailResponse getNacosSkillDetailWithOptions(const Models::GetNacosSkillDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a skill.
       *
       * @description Queries skill information in a specified Nacos instance and namespace, including version summaries, tags, and enabled status.
       *
       * @param request GetNacosSkillDetailRequest
       * @return GetNacosSkillDetailResponse
       */
      Models::GetNacosSkillDetailResponse getNacosSkillDetail(const Models::GetNacosSkillDetailRequest &request);

      /**
       * @summary Queries the Query Governance overview information.
       *
       * @description Queries the service governance overview information.
       *
       * @param request GetOverviewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOverviewResponse
       */
      Models::GetOverviewResponse getOverviewWithOptions(const Models::GetOverviewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Query Governance overview information.
       *
       * @description Queries the service governance overview information.
       *
       * @param request GetOverviewRequest
       * @return GetOverviewResponse
       */
      Models::GetOverviewResponse getOverview(const Models::GetOverviewRequest &request);

      /**
       * @summary Retrieves the plug-in configuration.
       *
       * @param request GetPluginConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPluginConfigResponse
       */
      Models::GetPluginConfigResponse getPluginConfigWithOptions(const Models::GetPluginConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the plug-in configuration.
       *
       * @param request GetPluginConfigRequest
       * @return GetPluginConfigResponse
       */
      Models::GetPluginConfigResponse getPluginConfig(const Models::GetPluginConfigRequest &request);

      /**
       * @summary Queries plugins from the plug-in marketplace.
       *
       * @param request GetPluginsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPluginsResponse
       */
      Models::GetPluginsResponse getPluginsWithOptions(const Models::GetPluginsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries plugins from the plug-in marketplace.
       *
       * @param request GetPluginsRequest
       * @return GetPluginsResponse
       */
      Models::GetPluginsResponse getPlugins(const Models::GetPluginsRequest &request);

      /**
       * @summary Queries the services of an application.
       *
       * @param request GetServiceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServiceListResponse
       */
      Models::GetServiceListResponse getServiceListWithOptions(const Models::GetServiceListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the services of an application.
       *
       * @param request GetServiceListRequest
       * @return GetServiceListResponse
       */
      Models::GetServiceListResponse getServiceList(const Models::GetServiceListRequest &request);

      /**
       * @summary Retrieves the service list.
       *
       * @param request GetServiceListPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServiceListPageResponse
       */
      Models::GetServiceListPageResponse getServiceListPageWithOptions(const Models::GetServiceListPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the service list.
       *
       * @param request GetServiceListPageRequest
       * @return GetServiceListPageResponse
       */
      Models::GetServiceListPageResponse getServiceListPage(const Models::GetServiceListPageRequest &request);

      /**
       * @summary Queries the list of listeners for the destination service.
       *
       * @param request GetServiceListenersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServiceListenersResponse
       */
      Models::GetServiceListenersResponse getServiceListenersWithOptions(const Models::GetServiceListenersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of listeners for the destination service.
       *
       * @param request GetServiceListenersRequest
       * @return GetServiceListenersResponse
       */
      Models::GetServiceListenersResponse getServiceListeners(const Models::GetServiceListenersRequest &request);

      /**
       * @summary Queries a list of service interfaces.
       *
       * @param request GetServiceMethodPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetServiceMethodPageResponse
       */
      Models::GetServiceMethodPageResponse getServiceMethodPageWithOptions(const Models::GetServiceMethodPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of service interfaces.
       *
       * @param request GetServiceMethodPageRequest
       * @return GetServiceMethodPageResponse
       */
      Models::GetServiceMethodPageResponse getServiceMethodPage(const Models::GetServiceMethodPageRequest &request);

      /**
       * @summary Retrieves all tags in the current traffic lane group.
       *
       * @param request GetTagsBySwimmingLaneGroupIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTagsBySwimmingLaneGroupIdResponse
       */
      Models::GetTagsBySwimmingLaneGroupIdResponse getTagsBySwimmingLaneGroupIdWithOptions(const Models::GetTagsBySwimmingLaneGroupIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves all tags in the current traffic lane group.
       *
       * @param request GetTagsBySwimmingLaneGroupIdRequest
       * @return GetTagsBySwimmingLaneGroupIdResponse
       */
      Models::GetTagsBySwimmingLaneGroupIdResponse getTagsBySwimmingLaneGroupId(const Models::GetTagsBySwimmingLaneGroupIdRequest &request);

      /**
       * @summary mse-200-105
       *
       * @param request GetZookeeperDataImportUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetZookeeperDataImportUrlResponse
       */
      Models::GetZookeeperDataImportUrlResponse getZookeeperDataImportUrlWithOptions(const Models::GetZookeeperDataImportUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary mse-200-105
       *
       * @param request GetZookeeperDataImportUrlRequest
       * @return GetZookeeperDataImportUrlResponse
       */
      Models::GetZookeeperDataImportUrlResponse getZookeeperDataImportUrl(const Models::GetZookeeperDataImportUrlRequest &request);

      /**
       * @summary Imports Nacos configurations by using a configuration file.
       *
       * @description > The current OpenAPI is not the Nacos-SDK API. For information about the Nacos-SDK API, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ImportNacosConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportNacosConfigResponse
       */
      Models::ImportNacosConfigResponse importNacosConfigWithOptions(const Models::ImportNacosConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports Nacos configurations by using a configuration file.
       *
       * @description > The current OpenAPI is not the Nacos-SDK API. For information about the Nacos-SDK API, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ImportNacosConfigRequest
       * @return ImportNacosConfigResponse
       */
      Models::ImportNacosConfigResponse importNacosConfig(const Models::ImportNacosConfigRequest &request);

      /**
       * @summary Subscribes to and imports services for a gateway.
       *
       * @param tmpReq ImportServicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportServicesResponse
       */
      Models::ImportServicesResponse importServicesWithOptions(const Models::ImportServicesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Subscribes to and imports services for a gateway.
       *
       * @param request ImportServicesRequest
       * @return ImportServicesResponse
       */
      Models::ImportServicesResponse importServices(const Models::ImportServicesRequest &request);

      /**
       * @summary Initiates a ZooKeeper data import task to import data from the specified URL into the ZooKeeper cluster.
       *
       * @description >Danger: This operation clears all existing data. Proceed with caution.
       *
       * @param request ImportZookeeperDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportZookeeperDataResponse
       */
      Models::ImportZookeeperDataResponse importZookeeperDataWithOptions(const Models::ImportZookeeperDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a ZooKeeper data import task to import data from the specified URL into the ZooKeeper cluster.
       *
       * @description >Danger: This operation clears all existing data. Proceed with caution.
       *
       * @param request ImportZookeeperDataRequest
       * @return ImportZookeeperDataResponse
       */
      Models::ImportZookeeperDataResponse importZookeeperData(const Models::ImportZookeeperDataRequest &request);

      /**
       * @summary Creates a Microservices Engine (MSE) service-linked role.
       *
       * @param request InitializeServiceLinkRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InitializeServiceLinkRoleResponse
       */
      Models::InitializeServiceLinkRoleResponse initializeServiceLinkRoleWithOptions(const Models::InitializeServiceLinkRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Microservices Engine (MSE) service-linked role.
       *
       * @param request InitializeServiceLinkRoleRequest
       * @return InitializeServiceLinkRoleResponse
       */
      Models::InitializeServiceLinkRoleResponse initializeServiceLinkRole(const Models::InitializeServiceLinkRoleRequest &request);

      /**
       * @summary Queries the list of Nacos service instances.
       *
       * @description > The current OpenAPI is not the Nacos-SDK API. For information about the Nacos-SDK API, refer to the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListAnsInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAnsInstancesResponse
       */
      Models::ListAnsInstancesResponse listAnsInstancesWithOptions(const Models::ListAnsInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of Nacos service instances.
       *
       * @description > The current OpenAPI is not the Nacos-SDK API. For information about the Nacos-SDK API, refer to the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListAnsInstancesRequest
       * @return ListAnsInstancesResponse
       */
      Models::ListAnsInstancesResponse listAnsInstances(const Models::ListAnsInstancesRequest &request);

      /**
       * @summary Queries the clusters of a Nacos service.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListAnsServiceClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAnsServiceClustersResponse
       */
      Models::ListAnsServiceClustersResponse listAnsServiceClustersWithOptions(const Models::ListAnsServiceClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the clusters of a Nacos service.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListAnsServiceClustersRequest
       * @return ListAnsServiceClustersResponse
       */
      Models::ListAnsServiceClustersResponse listAnsServiceClusters(const Models::ListAnsServiceClustersRequest &request);

      /**
       * @summary Queries the details of Nacos services.
       *
       * @description > This OpenAPI is not a Nacos SDK API. For more information about Nacos SDK APIs, see [the official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListAnsServicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAnsServicesResponse
       */
      Models::ListAnsServicesResponse listAnsServicesWithOptions(const Models::ListAnsServicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of Nacos services.
       *
       * @description > This OpenAPI is not a Nacos SDK API. For more information about Nacos SDK APIs, see [the official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListAnsServicesRequest
       * @return ListAnsServicesResponse
       */
      Models::ListAnsServicesResponse listAnsServices(const Models::ListAnsServicesRequest &request);

      /**
       * @deprecated OpenAPI ListAppBySwimmingLaneGroupTag is deprecated, please use mse::2019-05-31::ListAppBySwimmingLaneGroupTags instead.
       *
       * @summary Queries the applications in a lane group by tag.
       *
       * @param request ListAppBySwimmingLaneGroupTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppBySwimmingLaneGroupTagResponse
       */
      Models::ListAppBySwimmingLaneGroupTagResponse listAppBySwimmingLaneGroupTagWithOptions(const Models::ListAppBySwimmingLaneGroupTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ListAppBySwimmingLaneGroupTag is deprecated, please use mse::2019-05-31::ListAppBySwimmingLaneGroupTags instead.
       *
       * @summary Queries the applications in a lane group by tag.
       *
       * @param request ListAppBySwimmingLaneGroupTagRequest
       * @return ListAppBySwimmingLaneGroupTagResponse
       */
      Models::ListAppBySwimmingLaneGroupTagResponse listAppBySwimmingLaneGroupTag(const Models::ListAppBySwimmingLaneGroupTagRequest &request);

      /**
       * @summary Retrieves the list of applications with a specified tag in a specified lane group.
       *
       * @param tmpReq ListAppBySwimmingLaneGroupTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppBySwimmingLaneGroupTagsResponse
       */
      Models::ListAppBySwimmingLaneGroupTagsResponse listAppBySwimmingLaneGroupTagsWithOptions(const Models::ListAppBySwimmingLaneGroupTagsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of applications with a specified tag in a specified lane group.
       *
       * @param request ListAppBySwimmingLaneGroupTagsRequest
       * @return ListAppBySwimmingLaneGroupTagsResponse
       */
      Models::ListAppBySwimmingLaneGroupTagsResponse listAppBySwimmingLaneGroupTags(const Models::ListAppBySwimmingLaneGroupTagsRequest &request);

      /**
       * @summary Retrieves the routing rules of an application.
       *
       * @param request ListApplicationsWithTagRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApplicationsWithTagRulesResponse
       */
      Models::ListApplicationsWithTagRulesResponse listApplicationsWithTagRulesWithOptions(const Models::ListApplicationsWithTagRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the routing rules of an application.
       *
       * @param request ListApplicationsWithTagRulesRequest
       * @return ListApplicationsWithTagRulesResponse
       */
      Models::ListApplicationsWithTagRulesResponse listApplicationsWithTagRules(const Models::ListApplicationsWithTagRulesRequest &request);

      /**
       * @summary Call the ListAuthPolicy API to query the list of service authentication rules.
       *
       * @param request ListAuthPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAuthPolicyResponse
       */
      Models::ListAuthPolicyResponse listAuthPolicyWithOptions(const Models::ListAuthPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Call the ListAuthPolicy API to query the list of service authentication rules.
       *
       * @param request ListAuthPolicyRequest
       * @return ListAuthPolicyResponse
       */
      Models::ListAuthPolicyResponse listAuthPolicy(const Models::ListAuthPolicyRequest &request);

      /**
       * @summary Queries circuit breaker rules.
       *
       * @param request ListCircuitBreakerRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCircuitBreakerRulesResponse
       */
      Models::ListCircuitBreakerRulesResponse listCircuitBreakerRulesWithOptions(const Models::ListCircuitBreakerRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries circuit breaker rules.
       *
       * @param request ListCircuitBreakerRulesRequest
       * @return ListCircuitBreakerRulesResponse
       */
      Models::ListCircuitBreakerRulesResponse listCircuitBreakerRules(const Models::ListCircuitBreakerRulesRequest &request);

      /**
       * @summary Queries the supported cluster connection types.
       *
       * @param request ListClusterConnectionTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClusterConnectionTypesResponse
       */
      Models::ListClusterConnectionTypesResponse listClusterConnectionTypesWithOptions(const Models::ListClusterConnectionTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the supported cluster connection types.
       *
       * @param request ListClusterConnectionTypesRequest
       * @return ListClusterConnectionTypesResponse
       */
      Models::ListClusterConnectionTypesResponse listClusterConnectionTypes(const Models::ListClusterConnectionTypesRequest &request);

      /**
       * @summary Retrieves information about historical health check tasks.
       *
       * @param request ListClusterHealthCheckTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClusterHealthCheckTaskResponse
       */
      Models::ListClusterHealthCheckTaskResponse listClusterHealthCheckTaskWithOptions(const Models::ListClusterHealthCheckTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about historical health check tasks.
       *
       * @param request ListClusterHealthCheckTaskRequest
       * @return ListClusterHealthCheckTaskResponse
       */
      Models::ListClusterHealthCheckTaskResponse listClusterHealthCheckTask(const Models::ListClusterHealthCheckTaskRequest &request);

      /**
       * @summary Queries the supported engine types.
       *
       * @param request ListClusterTypesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClusterTypesResponse
       */
      Models::ListClusterTypesResponse listClusterTypesWithOptions(const Models::ListClusterTypesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the supported engine types.
       *
       * @param request ListClusterTypesRequest
       * @return ListClusterTypesResponse
       */
      Models::ListClusterTypesResponse listClusterTypes(const Models::ListClusterTypesRequest &request);

      /**
       * @summary Queries information about supported cluster versions.
       *
       * @param request ListClusterVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClusterVersionsResponse
       */
      Models::ListClusterVersionsResponse listClusterVersionsWithOptions(const Models::ListClusterVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about supported cluster versions.
       *
       * @param request ListClusterVersionsRequest
       * @return ListClusterVersionsResponse
       */
      Models::ListClusterVersionsResponse listClusterVersions(const Models::ListClusterVersionsRequest &request);

      /**
       * @summary Queries a list of Microservices Registry clusters.
       *
       * @param request ListClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListClustersResponse
       */
      Models::ListClustersResponse listClustersWithOptions(const Models::ListClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of Microservices Registry clusters.
       *
       * @param request ListClustersRequest
       * @return ListClustersResponse
       */
      Models::ListClustersResponse listClusters(const Models::ListClustersRequest &request);

      /**
       * @summary Obtains the track data of a Nacos configuration center.
       *
       * @param request ListConfigTrackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListConfigTrackResponse
       */
      Models::ListConfigTrackResponse listConfigTrackWithOptions(const Models::ListConfigTrackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the track data of a Nacos configuration center.
       *
       * @param request ListConfigTrackRequest
       * @return ListConfigTrackResponse
       */
      Models::ListConfigTrackResponse listConfigTrack(const Models::ListConfigTrackRequest &request);

      /**
       * @summary Queries the namespaces of a Nacos instance.
       *
       * @param request ListEngineNamespacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEngineNamespacesResponse
       */
      Models::ListEngineNamespacesResponse listEngineNamespacesWithOptions(const Models::ListEngineNamespacesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the namespaces of a Nacos instance.
       *
       * @param request ListEngineNamespacesRequest
       * @return ListEngineNamespacesResponse
       */
      Models::ListEngineNamespacesResponse listEngineNamespaces(const Models::ListEngineNamespacesRequest &request);

      /**
       * @summary Queries Eureka instances.
       *
       * @description 查询 Eureka 实例列表。
       * ## 前提条件
       * 需已存在 Eureka 类型的 MSE 集群；注意 Eureka 引擎已停止新建支持，新集群请使用 Nacos-Ans 或 ZooKeeper。
       *
       * @param request ListEurekaInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEurekaInstancesResponse
       */
      Models::ListEurekaInstancesResponse listEurekaInstancesWithOptions(const Models::ListEurekaInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Eureka instances.
       *
       * @description 查询 Eureka 实例列表。
       * ## 前提条件
       * 需已存在 Eureka 类型的 MSE 集群；注意 Eureka 引擎已停止新建支持，新集群请使用 Nacos-Ans 或 ZooKeeper。
       *
       * @param request ListEurekaInstancesRequest
       * @return ListEurekaInstancesResponse
       */
      Models::ListEurekaInstancesResponse listEurekaInstances(const Models::ListEurekaInstancesRequest &request);

      /**
       * @summary Queries the Eureka service list.
       *
       * @param request ListEurekaServicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEurekaServicesResponse
       */
      Models::ListEurekaServicesResponse listEurekaServicesWithOptions(const Models::ListEurekaServicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Eureka service list.
       *
       * @param request ListEurekaServicesRequest
       * @return ListEurekaServicesResponse
       */
      Models::ListEurekaServicesResponse listEurekaServices(const Models::ListEurekaServicesRequest &request);

      /**
       * @summary Lists historical data export tasks of a Microservices Engine (MSE) Zookeeper instance.
       *
       * @param request ListExportZookeeperDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListExportZookeeperDataResponse
       */
      Models::ListExportZookeeperDataResponse listExportZookeeperDataWithOptions(const Models::ListExportZookeeperDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists historical data export tasks of a Microservices Engine (MSE) Zookeeper instance.
       *
       * @param request ListExportZookeeperDataRequest
       * @return ListExportZookeeperDataResponse
       */
      Models::ListExportZookeeperDataResponse listExportZookeeperData(const Models::ListExportZookeeperDataRequest &request);

      /**
       * @summary Queries the list of flow control rules.
       *
       * @param request ListFlowRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFlowRulesResponse
       */
      Models::ListFlowRulesResponse listFlowRulesWithOptions(const Models::ListFlowRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of flow control rules.
       *
       * @param request ListFlowRulesRequest
       * @return ListFlowRulesResponse
       */
      Models::ListFlowRulesResponse listFlowRules(const Models::ListFlowRulesRequest &request);

      /**
       * @summary Queries the list of gateways.
       *
       * @param tmpReq ListGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayResponse
       */
      Models::ListGatewayResponse listGatewayWithOptions(const Models::ListGatewayRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of gateways.
       *
       * @param request ListGatewayRequest
       * @return ListGatewayResponse
       */
      Models::ListGatewayResponse listGateway(const Models::ListGatewayRequest &request);

      /**
       * @summary Retrieves the list of gateway authentication rules.
       *
       * @param tmpReq ListGatewayAuthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayAuthResponse
       */
      Models::ListGatewayAuthResponse listGatewayAuthWithOptions(const Models::ListGatewayAuthRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of gateway authentication rules.
       *
       * @param request ListGatewayAuthRequest
       * @return ListGatewayAuthResponse
       */
      Models::ListGatewayAuthResponse listGatewayAuth(const Models::ListGatewayAuthRequest &request);

      /**
       * @summary Queries the list of consumers on which a gateway performs authentication operations.
       *
       * @param request ListGatewayAuthConsumerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayAuthConsumerResponse
       */
      Models::ListGatewayAuthConsumerResponse listGatewayAuthConsumerWithOptions(const Models::ListGatewayAuthConsumerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of consumers on which a gateway performs authentication operations.
       *
       * @param request ListGatewayAuthConsumerRequest
       * @return ListGatewayAuthConsumerResponse
       */
      Models::ListGatewayAuthConsumerResponse listGatewayAuthConsumer(const Models::ListGatewayAuthConsumerRequest &request);

      /**
       * @summary Queries the authorization list for gateway authentication consumers.
       *
       * @param request ListGatewayAuthConsumerResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayAuthConsumerResourceResponse
       */
      Models::ListGatewayAuthConsumerResourceResponse listGatewayAuthConsumerResourceWithOptions(const Models::ListGatewayAuthConsumerResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the authorization list for gateway authentication consumers.
       *
       * @param request ListGatewayAuthConsumerResourceRequest
       * @return ListGatewayAuthConsumerResourceResponse
       */
      Models::ListGatewayAuthConsumerResourceResponse listGatewayAuthConsumerResource(const Models::ListGatewayAuthConsumerResourceRequest &request);

      /**
       * @summary Queries the circuit breaker rules of the gateway.
       *
       * @param request ListGatewayCircuitBreakerRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayCircuitBreakerRuleResponse
       */
      Models::ListGatewayCircuitBreakerRuleResponse listGatewayCircuitBreakerRuleWithOptions(const Models::ListGatewayCircuitBreakerRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the circuit breaker rules of the gateway.
       *
       * @param request ListGatewayCircuitBreakerRuleRequest
       * @return ListGatewayCircuitBreakerRuleResponse
       */
      Models::ListGatewayCircuitBreakerRuleResponse listGatewayCircuitBreakerRule(const Models::ListGatewayCircuitBreakerRuleRequest &request);

      /**
       * @summary Queries the list of associated domains for a gateway.
       *
       * @param request ListGatewayDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayDomainResponse
       */
      Models::ListGatewayDomainResponse listGatewayDomainWithOptions(const Models::ListGatewayDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of associated domains for a gateway.
       *
       * @param request ListGatewayDomainRequest
       * @return ListGatewayDomainResponse
       */
      Models::ListGatewayDomainResponse listGatewayDomain(const Models::ListGatewayDomainRequest &request);

      /**
       * @summary Queries the gateway throttle rules.
       *
       * @param request ListGatewayFlowRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayFlowRuleResponse
       */
      Models::ListGatewayFlowRuleResponse listGatewayFlowRuleWithOptions(const Models::ListGatewayFlowRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the gateway throttle rules.
       *
       * @param request ListGatewayFlowRuleRequest
       * @return ListGatewayFlowRuleResponse
       */
      Models::ListGatewayFlowRuleResponse listGatewayFlowRule(const Models::ListGatewayFlowRuleRequest &request);

      /**
       * @summary Queries the concurrency rules of the gateway.
       *
       * @param request ListGatewayIsolationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayIsolationRuleResponse
       */
      Models::ListGatewayIsolationRuleResponse listGatewayIsolationRuleWithOptions(const Models::ListGatewayIsolationRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the concurrency rules of the gateway.
       *
       * @param request ListGatewayIsolationRuleRequest
       * @return ListGatewayIsolationRuleResponse
       */
      Models::ListGatewayIsolationRuleResponse listGatewayIsolationRule(const Models::ListGatewayIsolationRuleRequest &request);

      /**
       * @summary Queries the gateway route list.
       *
       * @param tmpReq ListGatewayRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayRouteResponse
       */
      Models::ListGatewayRouteResponse listGatewayRouteWithOptions(const Models::ListGatewayRouteRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the gateway route list.
       *
       * @param request ListGatewayRouteRequest
       * @return ListGatewayRouteResponse
       */
      Models::ListGatewayRouteResponse listGatewayRoute(const Models::ListGatewayRouteRequest &request);

      /**
       * @summary Queries a list of routes for which authentication is enabled.
       *
       * @param request ListGatewayRouteOnAuthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayRouteOnAuthResponse
       */
      Models::ListGatewayRouteOnAuthResponse listGatewayRouteOnAuthWithOptions(const Models::ListGatewayRouteOnAuthRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of routes for which authentication is enabled.
       *
       * @param request ListGatewayRouteOnAuthRequest
       * @return ListGatewayRouteOnAuthResponse
       */
      Models::ListGatewayRouteOnAuthResponse listGatewayRouteOnAuth(const Models::ListGatewayRouteOnAuthRequest &request);

      /**
       * @summary Queries the list of services subscribed to by a gateway.
       *
       * @param tmpReq ListGatewayServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayServiceResponse
       */
      Models::ListGatewayServiceResponse listGatewayServiceWithOptions(const Models::ListGatewayServiceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of services subscribed to by a gateway.
       *
       * @param request ListGatewayServiceRequest
       * @return ListGatewayServiceResponse
       */
      Models::ListGatewayServiceResponse listGatewayService(const Models::ListGatewayServiceRequest &request);

      /**
       * @summary Queries the gateway ingress SLB.
       *
       * @param request ListGatewaySlbRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewaySlbResponse
       */
      Models::ListGatewaySlbResponse listGatewaySlbWithOptions(const Models::ListGatewaySlbRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the gateway ingress SLB.
       *
       * @param request ListGatewaySlbRequest
       * @return ListGatewaySlbResponse
       */
      Models::ListGatewaySlbResponse listGatewaySlb(const Models::ListGatewaySlbRequest &request);

      /**
       * @summary Queries the available zones for gateways.
       *
       * @param request ListGatewayZoneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayZoneResponse
       */
      Models::ListGatewayZoneResponse listGatewayZoneWithOptions(const Models::ListGatewayZoneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available zones for gateways.
       *
       * @param request ListGatewayZoneRequest
       * @return ListGatewayZoneResponse
       */
      Models::ListGatewayZoneResponse listGatewayZone(const Models::ListGatewayZoneRequest &request);

      /**
       * @summary Displays the number of nodes that can be deployed for an instance.
       *
       * @param request ListInstanceCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceCountResponse
       */
      Models::ListInstanceCountResponse listInstanceCountWithOptions(const Models::ListInstanceCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Displays the number of nodes that can be deployed for an instance.
       *
       * @param request ListInstanceCountRequest
       * @return ListInstanceCountResponse
       */
      Models::ListInstanceCountResponse listInstanceCount(const Models::ListInstanceCountRequest &request);

      /**
       * @summary Query isolation rules.
       *
       * @description 查询隔离规则列表。
       * ## 前提条件
       * 调用前需先在 MSE 控制台开通流量防护（Sentinel）服务，未开通时 API 返回 IllegalRequest。
       *
       * @param request ListIsolationRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIsolationRulesResponse
       */
      Models::ListIsolationRulesResponse listIsolationRulesWithOptions(const Models::ListIsolationRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query isolation rules.
       *
       * @description 查询隔离规则列表。
       * ## 前提条件
       * 调用前需先在 MSE 控制台开通流量防护（Sentinel）服务，未开通时 API 返回 IllegalRequest。
       *
       * @param request ListIsolationRulesRequest
       * @return ListIsolationRulesResponse
       */
      Models::ListIsolationRulesResponse listIsolationRules(const Models::ListIsolationRulesRequest &request);

      /**
       * @summary Queries listeners based on configuration information.
       *
       * @description > The current OpenAPI is not a Nacos-SDK API. For information about Nacos-SDK APIs, refer to the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param tmpReq ListListenersByConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListListenersByConfigResponse
       */
      Models::ListListenersByConfigResponse listListenersByConfigWithOptions(const Models::ListListenersByConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries listeners based on configuration information.
       *
       * @description > The current OpenAPI is not a Nacos-SDK API. For information about Nacos-SDK APIs, refer to the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListListenersByConfigRequest
       * @return ListListenersByConfigResponse
       */
      Models::ListListenersByConfigResponse listListenersByConfig(const Models::ListListenersByConfigRequest &request);

      /**
       * @summary Queries the listener list based on an IP address.
       *
       * @description > The current OpenAPI is not a Nacos-SDK API. For more information about the Nacos-SDK API, see [Official Documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListListenersByIpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListListenersByIpResponse
       */
      Models::ListListenersByIpResponse listListenersByIpWithOptions(const Models::ListListenersByIpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the listener list based on an IP address.
       *
       * @description > The current OpenAPI is not a Nacos-SDK API. For more information about the Nacos-SDK API, see [Official Documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListListenersByIpRequest
       * @return ListListenersByIpResponse
       */
      Models::ListListenersByIpResponse listListenersByIp(const Models::ListListenersByIpRequest &request);

      /**
       * @summary This operation queries cloud migration tasks.
       *
       * @param request ListMigrationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMigrationTaskResponse
       */
      Models::ListMigrationTaskResponse listMigrationTaskWithOptions(const Models::ListMigrationTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This operation queries cloud migration tasks.
       *
       * @param request ListMigrationTaskRequest
       * @return ListMigrationTaskResponse
       */
      Models::ListMigrationTaskResponse listMigrationTask(const Models::ListMigrationTaskRequest &request);

      /**
       * @summary Queries the list of Nacos configurations.
       *
       * @description > The current OpenAPI is not the Nacos-SDK API. For information about the Nacos-SDK API, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListNacosConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNacosConfigsResponse
       */
      Models::ListNacosConfigsResponse listNacosConfigsWithOptions(const Models::ListNacosConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of Nacos configurations.
       *
       * @description > The current OpenAPI is not the Nacos-SDK API. For information about the Nacos-SDK API, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListNacosConfigsRequest
       * @return ListNacosConfigsResponse
       */
      Models::ListNacosConfigsResponse listNacosConfigs(const Models::ListNacosConfigsRequest &request);

      /**
       * @summary Queries the configuration history of a Nacos instance.
       *
       * @description > The current OpenAPI is not the Nacos-SDK API. For information about the Nacos-SDK API, see [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListNacosHistoryConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNacosHistoryConfigsResponse
       */
      Models::ListNacosHistoryConfigsResponse listNacosHistoryConfigsWithOptions(const Models::ListNacosHistoryConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration history of a Nacos instance.
       *
       * @description > The current OpenAPI is not the Nacos-SDK API. For information about the Nacos-SDK API, see [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request ListNacosHistoryConfigsRequest
       * @return ListNacosHistoryConfigsResponse
       */
      Models::ListNacosHistoryConfigsResponse listNacosHistoryConfigs(const Models::ListNacosHistoryConfigsRequest &request);

      /**
       * @summary Retrieves a list of MCP servers.
       *
       * @description 查询 Nacos MCP Server 列表。
       * ## 前提条件
       * 该功能依赖 Nacos 3.x 后端，当前 MSE 托管实例（Nacos 2.x 系列）暂不支持，调用会返回 InternalError。
       *
       * @param request ListNacosMcpServersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNacosMcpServersResponse
       */
      Models::ListNacosMcpServersResponse listNacosMcpServersWithOptions(const Models::ListNacosMcpServersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of MCP servers.
       *
       * @description 查询 Nacos MCP Server 列表。
       * ## 前提条件
       * 该功能依赖 Nacos 3.x 后端，当前 MSE 托管实例（Nacos 2.x 系列）暂不支持，调用会返回 InternalError。
       *
       * @param request ListNacosMcpServersRequest
       * @return ListNacosMcpServersResponse
       */
      Models::ListNacosMcpServersResponse listNacosMcpServers(const Models::ListNacosMcpServersRequest &request);

      /**
       * @summary Lists skills.
       *
       * @description Queries a list of skills in a specified Nacos instance and namespace, with support for filtering by name, owner, and visibility, as well as pagination.
       *
       * @param request ListNacosSkillsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNacosSkillsResponse
       */
      Models::ListNacosSkillsResponse listNacosSkillsWithOptions(const Models::ListNacosSkillsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists skills.
       *
       * @description Queries a list of skills in a specified Nacos instance and namespace, with support for filtering by name, owner, and visibility, as well as pagination.
       *
       * @param request ListNacosSkillsRequest
       * @return ListNacosSkillsResponse
       */
      Models::ListNacosSkillsResponse listNacosSkills(const Models::ListNacosSkillsRequest &request);

      /**
       * @summary Displays the namespace list, showing the number of online nodes and total applications in each namespace. This interface also supports fuzzy queries based on namespace names.
       *
       * @param tmpReq ListNamespacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNamespacesResponse
       */
      Models::ListNamespacesResponse listNamespacesWithOptions(const Models::ListNamespacesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Displays the namespace list, showing the number of online nodes and total applications in each namespace. This interface also supports fuzzy queries based on namespace names.
       *
       * @param request ListNamespacesRequest
       * @return ListNamespacesResponse
       */
      Models::ListNamespacesResponse listNamespaces(const Models::ListNamespacesRequest &request);

      /**
       * @summary Obtains the trajectory data of a Nacos registry.
       *
       * @param request ListNamingTrackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNamingTrackResponse
       */
      Models::ListNamingTrackResponse listNamingTrackWithOptions(const Models::ListNamingTrackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the trajectory data of a Nacos registry.
       *
       * @param request ListNamingTrackRequest
       * @return ListNamingTrackResponse
       */
      Models::ListNamingTrackResponse listNamingTrack(const Models::ListNamingTrackRequest &request);

      /**
       * @summary Retrieves a list of gateway certificates.
       *
       * @param request ListSSLCertRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSSLCertResponse
       */
      Models::ListSSLCertResponse listSSLCertWithOptions(const Models::ListSSLCertRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of gateway certificates.
       *
       * @param request ListSSLCertRequest
       * @return ListSSLCertResponse
       */
      Models::ListSSLCertResponse listSSLCert(const Models::ListSSLCertRequest &request);

      /**
       * @summary Obtains the information about security groups.
       *
       * @param request ListSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSecurityGroupResponse
       */
      Models::ListSecurityGroupResponse listSecurityGroupWithOptions(const Models::ListSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the information about security groups.
       *
       * @param request ListSecurityGroupRequest
       * @return ListSecurityGroupResponse
       */
      Models::ListSecurityGroupResponse listSecurityGroup(const Models::ListSecurityGroupRequest &request);

      /**
       * @summary Queries the list of gateway security groups.
       *
       * @param request ListSecurityGroupRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSecurityGroupRuleResponse
       */
      Models::ListSecurityGroupRuleResponse listSecurityGroupRuleWithOptions(const Models::ListSecurityGroupRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of gateway security groups.
       *
       * @param request ListSecurityGroupRuleRequest
       * @return ListSecurityGroupRuleResponse
       */
      Models::ListSecurityGroupRuleResponse listSecurityGroupRule(const Models::ListSecurityGroupRuleRequest &request);

      /**
       * @summary Obtains the custom behavior of traffic protection.
       *
       * @description 查询流量防护行为列表。
       * ## 前提条件
       * 调用前需已在账户级开通 AHAS Sentinel（流量防护）服务（可通过 AHAS 控制台或 OpenAhasCommercial/OnAhas 等接口开通）；未开通时返回 IllegalRequest，可通过 QueryAhasUserStatus 查询开通状态。
       *
       * @param tmpReq ListSentinelBlockFallbackDefinitionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSentinelBlockFallbackDefinitionsResponse
       */
      Models::ListSentinelBlockFallbackDefinitionsResponse listSentinelBlockFallbackDefinitionsWithOptions(const Models::ListSentinelBlockFallbackDefinitionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the custom behavior of traffic protection.
       *
       * @description 查询流量防护行为列表。
       * ## 前提条件
       * 调用前需已在账户级开通 AHAS Sentinel（流量防护）服务（可通过 AHAS 控制台或 OpenAhasCommercial/OnAhas 等接口开通）；未开通时返回 IllegalRequest，可通过 QueryAhasUserStatus 查询开通状态。
       *
       * @param request ListSentinelBlockFallbackDefinitionsRequest
       * @return ListSentinelBlockFallbackDefinitionsResponse
       */
      Models::ListSentinelBlockFallbackDefinitionsResponse listSentinelBlockFallbackDefinitions(const Models::ListSentinelBlockFallbackDefinitionsRequest &request);

      /**
       * @summary Queries the list of associated sources.
       *
       * @param request ListServiceSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListServiceSourceResponse
       */
      Models::ListServiceSourceResponse listServiceSourceWithOptions(const Models::ListServiceSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of associated sources.
       *
       * @param request ListServiceSourceRequest
       * @return ListServiceSourceResponse
       */
      Models::ListServiceSourceResponse listServiceSource(const Models::ListServiceSourceRequest &request);

      /**
       * @summary Queries resource tags.
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries resource tags.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Queries hot parameter protection rules for HTTP requests.
       *
       * @description 查询热点参数防护规则（HTTP 请求）。
       * ## 前提条件
       * 调用前须先激活 AHAS Sentinel（流量防护）服务：可在 MSE/AHAS 控制台开通或调用 OnAhas 接口；可通过 QueryAhasUserStatus 验证激活状态；未激活时返回 IllegalRequest。
       *
       * @param request ListWebFlowRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWebFlowRulesResponse
       */
      Models::ListWebFlowRulesResponse listWebFlowRulesWithOptions(const Models::ListWebFlowRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries hot parameter protection rules for HTTP requests.
       *
       * @description 查询热点参数防护规则（HTTP 请求）。
       * ## 前提条件
       * 调用前须先激活 AHAS Sentinel（流量防护）服务：可在 MSE/AHAS 控制台开通或调用 OnAhas 接口；可通过 QueryAhasUserStatus 验证激活状态；未激活时返回 IllegalRequest。
       *
       * @param request ListWebFlowRulesRequest
       * @return ListWebFlowRulesResponse
       */
      Models::ListWebFlowRulesResponse listWebFlowRules(const Models::ListWebFlowRulesRequest &request);

      /**
       * @summary Obtains the track data of a ZooKeeper instance.
       *
       * @param request ListZkTrackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListZkTrackResponse
       */
      Models::ListZkTrackResponse listZkTrackWithOptions(const Models::ListZkTrackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the track data of a ZooKeeper instance.
       *
       * @param request ListZkTrackRequest
       * @return ListZkTrackResponse
       */
      Models::ListZkTrackResponse listZkTrack(const Models::ListZkTrackRequest &request);

      /**
       * @summary Queries the child nodes of a ZooKeeper node.
       *
       * @param request ListZnodeChildrenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListZnodeChildrenResponse
       */
      Models::ListZnodeChildrenResponse listZnodeChildrenWithOptions(const Models::ListZnodeChildrenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the child nodes of a ZooKeeper node.
       *
       * @param request ListZnodeChildrenRequest
       * @return ListZnodeChildrenResponse
       */
      Models::ListZnodeChildrenResponse listZnodeChildren(const Models::ListZnodeChildrenRequest &request);

      /**
       * @summary Lists all ZooKeeper SASL users.
       *
       * @param request ListZooKeeperSaslUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListZooKeeperSaslUserResponse
       */
      Models::ListZooKeeperSaslUserResponse listZooKeeperSaslUserWithOptions(const Models::ListZooKeeperSaslUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all ZooKeeper SASL users.
       *
       * @param request ListZooKeeperSaslUserRequest
       * @return ListZooKeeperSaslUserResponse
       */
      Models::ListZooKeeperSaslUserResponse listZooKeeperSaslUser(const Models::ListZooKeeperSaslUserRequest &request);

      /**
       * @summary Modifies the information about a cluster for which Microservice Governance is enabled.
       *
       * @description 修改接入 MSE 治理中心的 Kubernetes 集群。
       * ## 前提条件
       * 目标集群须已通过 CreateGovernanceKubernetesCluster 注册到 MSE 治理中心，否则调用返回 InvalidParameter。
       *
       * @param tmpReq ModifyGovernanceKubernetesClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyGovernanceKubernetesClusterResponse
       */
      Models::ModifyGovernanceKubernetesClusterResponse modifyGovernanceKubernetesClusterWithOptions(const Models::ModifyGovernanceKubernetesClusterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the information about a cluster for which Microservice Governance is enabled.
       *
       * @description 修改接入 MSE 治理中心的 Kubernetes 集群。
       * ## 前提条件
       * 目标集群须已通过 CreateGovernanceKubernetesCluster 注册到 MSE 治理中心，否则调用返回 InvalidParameter。
       *
       * @param request ModifyGovernanceKubernetesClusterRequest
       * @return ModifyGovernanceKubernetesClusterResponse
       */
      Models::ModifyGovernanceKubernetesClusterResponse modifyGovernanceKubernetesCluster(const Models::ModifyGovernanceKubernetesClusterRequest &request);

      /**
       * @summary Modifies configurations of the lossless online and offline feature.
       *
       * @param request ModifyLosslessRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyLosslessRuleResponse
       */
      Models::ModifyLosslessRuleResponse modifyLosslessRuleWithOptions(const Models::ModifyLosslessRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies configurations of the lossless online and offline feature.
       *
       * @param request ModifyLosslessRuleRequest
       * @return ModifyLosslessRuleResponse
       */
      Models::ModifyLosslessRuleResponse modifyLosslessRule(const Models::ModifyLosslessRuleRequest &request);

      /**
       * @summary Takes a gateway route offline.
       *
       * @param request OfflineGatewayRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineGatewayRouteResponse
       */
      Models::OfflineGatewayRouteResponse offlineGatewayRouteWithOptions(const Models::OfflineGatewayRouteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes a gateway route offline.
       *
       * @param request OfflineGatewayRouteRequest
       * @return OfflineGatewayRouteResponse
       */
      Models::OfflineGatewayRouteResponse offlineGatewayRoute(const Models::OfflineGatewayRouteRequest &request);

      /**
       * @summary Takes a specified version offline.
       *
       * @description Disables an entire skill or takes a specified version offline in the target Nacos instance and namespace. If the scope is set to version, SkillVersion must be provided.
       *
       * @param request OfflineNacosSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineNacosSkillResponse
       */
      Models::OfflineNacosSkillResponse offlineNacosSkillWithOptions(const Models::OfflineNacosSkillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes a specified version offline.
       *
       * @description Disables an entire skill or takes a specified version offline in the target Nacos instance and namespace. If the scope is set to version, SkillVersion must be provided.
       *
       * @param request OfflineNacosSkillRequest
       * @return OfflineNacosSkillResponse
       */
      Models::OfflineNacosSkillResponse offlineNacosSkill(const Models::OfflineNacosSkillRequest &request);

      /**
       * @summary Publishes a skill.
       *
       * @description Enables an entire skill or publishes a specified version in the target Nacos instance and namespace. If the scope is set to version, SkillVersion must be provided.
       *
       * @param request OnlineNacosSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnlineNacosSkillResponse
       */
      Models::OnlineNacosSkillResponse onlineNacosSkillWithOptions(const Models::OnlineNacosSkillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes a skill.
       *
       * @description Enables an entire skill or publishes a specified version in the target Nacos instance and namespace. If the scope is set to version, SkillVersion must be provided.
       *
       * @param request OnlineNacosSkillRequest
       * @return OnlineNacosSkillResponse
       */
      Models::OnlineNacosSkillResponse onlineNacosSkill(const Models::OnlineNacosSkillRequest &request);

      /**
       * @summary Subscribes to the notification feature if a risk is detected during a health check.
       *
       * @param request OrderClusterHealthCheckRiskNoticeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OrderClusterHealthCheckRiskNoticeResponse
       */
      Models::OrderClusterHealthCheckRiskNoticeResponse orderClusterHealthCheckRiskNoticeWithOptions(const Models::OrderClusterHealthCheckRiskNoticeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Subscribes to the notification feature if a risk is detected during a health check.
       *
       * @param request OrderClusterHealthCheckRiskNoticeRequest
       * @return OrderClusterHealthCheckRiskNoticeResponse
       */
      Models::OrderClusterHealthCheckRiskNoticeResponse orderClusterHealthCheckRiskNotice(const Models::OrderClusterHealthCheckRiskNoticeRequest &request);

      /**
       * @summary Specifies whether to convert all letters of a header into lowercase letters. For requests and responses, HTTP/1.1 headers are not case-sensitive. By default, all letters of headers are converted into lowercase letters.
       *
       * @param request PreserveHeaderFormatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PreserveHeaderFormatResponse
       */
      Models::PreserveHeaderFormatResponse preserveHeaderFormatWithOptions(const Models::PreserveHeaderFormatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Specifies whether to convert all letters of a header into lowercase letters. For requests and responses, HTTP/1.1 headers are not case-sensitive. By default, all letters of headers are converted into lowercase letters.
       *
       * @param request PreserveHeaderFormatRequest
       * @return PreserveHeaderFormatResponse
       */
      Models::PreserveHeaderFormatResponse preserveHeaderFormat(const Models::PreserveHeaderFormatRequest &request);

      /**
       * @summary Publishes a skill version.
       *
       * @description Publishes a specified skill version in the target Nacos instance and namespace. You can use UpdateLatestLabel to specify whether to update the latest label.
       *
       * @param request PublishNacosSkillVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublishNacosSkillVersionResponse
       */
      Models::PublishNacosSkillVersionResponse publishNacosSkillVersionWithOptions(const Models::PublishNacosSkillVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes a skill version.
       *
       * @description Publishes a specified skill version in the target Nacos instance and namespace. You can use UpdateLatestLabel to specify whether to update the latest label.
       *
       * @param request PublishNacosSkillVersionRequest
       * @return PublishNacosSkillVersionResponse
       */
      Models::PublishNacosSkillVersionResponse publishNacosSkillVersion(const Models::PublishNacosSkillVersionRequest &request);

      /**
       * @summary Queries the information about importable services from a specified source.
       *
       * @param request PullServicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PullServicesResponse
       */
      Models::PullServicesResponse pullServicesWithOptions(const Models::PullServicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about importable services from a specified source.
       *
       * @param request PullServicesRequest
       * @return PullServicesResponse
       */
      Models::PullServicesResponse pullServices(const Models::PullServicesRequest &request);

      /**
       * @summary Initiates a risk assessment check task for the current cluster.
       *
       * @param request PutClusterHealthCheckTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PutClusterHealthCheckTaskResponse
       */
      Models::PutClusterHealthCheckTaskResponse putClusterHealthCheckTaskWithOptions(const Models::PutClusterHealthCheckTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a risk assessment check task for the current cluster.
       *
       * @param request PutClusterHealthCheckTaskRequest
       * @return PutClusterHealthCheckTaskResponse
       */
      Models::PutClusterHealthCheckTaskResponse putClusterHealthCheckTask(const Models::PutClusterHealthCheckTaskRequest &request);

      /**
       * @summary Queries information about all lanes.
       *
       * @param request QueryAllSwimmingLaneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAllSwimmingLaneResponse
       */
      Models::QueryAllSwimmingLaneResponse queryAllSwimmingLaneWithOptions(const Models::QueryAllSwimmingLaneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about all lanes.
       *
       * @param request QueryAllSwimmingLaneRequest
       * @return QueryAllSwimmingLaneResponse
       */
      Models::QueryAllSwimmingLaneResponse queryAllSwimmingLane(const Models::QueryAllSwimmingLaneRequest &request);

      /**
       * @summary Queries all swimlane groups.
       *
       * @param request QueryAllSwimmingLaneGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAllSwimmingLaneGroupResponse
       */
      Models::QueryAllSwimmingLaneGroupResponse queryAllSwimmingLaneGroupWithOptions(const Models::QueryAllSwimmingLaneGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all swimlane groups.
       *
       * @param request QueryAllSwimmingLaneGroupRequest
       * @return QueryAllSwimmingLaneGroupResponse
       */
      Models::QueryAllSwimmingLaneGroupResponse queryAllSwimmingLaneGroup(const Models::QueryAllSwimmingLaneGroupRequest &request);

      /**
       * @summary Queries information about regions.
       *
       * @param request QueryBusinessLocationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryBusinessLocationsResponse
       */
      Models::QueryBusinessLocationsResponse queryBusinessLocationsWithOptions(const Models::QueryBusinessLocationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about regions.
       *
       * @param request QueryBusinessLocationsRequest
       * @return QueryBusinessLocationsResponse
       */
      Models::QueryBusinessLocationsResponse queryBusinessLocations(const Models::QueryBusinessLocationsRequest &request);

      /**
       * @summary Queries the details of a cluster.
       *
       * @param request QueryClusterDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryClusterDetailResponse
       */
      Models::QueryClusterDetailResponse queryClusterDetailWithOptions(const Models::QueryClusterDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a cluster.
       *
       * @param request QueryClusterDetailRequest
       * @return QueryClusterDetailResponse
       */
      Models::QueryClusterDetailResponse queryClusterDetail(const Models::QueryClusterDetailRequest &request);

      /**
       * @summary Queries disk specifications that are supported by an instance.
       *
       * @param request QueryClusterDiskSpecificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryClusterDiskSpecificationResponse
       */
      Models::QueryClusterDiskSpecificationResponse queryClusterDiskSpecificationWithOptions(const Models::QueryClusterDiskSpecificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries disk specifications that are supported by an instance.
       *
       * @param request QueryClusterDiskSpecificationRequest
       * @return QueryClusterDiskSpecificationResponse
       */
      Models::QueryClusterDiskSpecificationResponse queryClusterDiskSpecification(const Models::QueryClusterDiskSpecificationRequest &request);

      /**
       * @summary Queries the static information of a cluster.
       *
       * @param request QueryClusterInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryClusterInfoResponse
       */
      Models::QueryClusterInfoResponse queryClusterInfoWithOptions(const Models::QueryClusterInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the static information of a cluster.
       *
       * @param request QueryClusterInfoRequest
       * @return QueryClusterInfoResponse
       */
      Models::QueryClusterInfoResponse queryClusterInfo(const Models::QueryClusterInfoRequest &request);

      /**
       * @summary Queries the list of supported cluster specifications.
       *
       * @param request QueryClusterSpecificationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryClusterSpecificationResponse
       */
      Models::QueryClusterSpecificationResponse queryClusterSpecificationWithOptions(const Models::QueryClusterSpecificationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of supported cluster specifications.
       *
       * @param request QueryClusterSpecificationRequest
       * @return QueryClusterSpecificationResponse
       */
      Models::QueryClusterSpecificationResponse queryClusterSpecification(const Models::QueryClusterSpecificationRequest &request);

      /**
       * @summary Queries the cluster configuration information.
       *
       * @param request QueryConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryConfigResponse
       */
      Models::QueryConfigResponse queryConfigWithOptions(const Models::QueryConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the cluster configuration information.
       *
       * @param request QueryConfigRequest
       * @return QueryConfigResponse
       */
      Models::QueryConfigResponse queryConfig(const Models::QueryConfigRequest &request);

      /**
       * @summary Queries the regions supported by the gateway.
       *
       * @param request QueryGatewayRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryGatewayRegionResponse
       */
      Models::QueryGatewayRegionResponse queryGatewayRegionWithOptions(const Models::QueryGatewayRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions supported by the gateway.
       *
       * @param request QueryGatewayRegionRequest
       * @return QueryGatewayRegionResponse
       */
      Models::QueryGatewayRegionResponse queryGatewayRegion(const Models::QueryGatewayRegionRequest &request);

      /**
       * @summary Queries available gateway types.
       *
       * @param request QueryGatewayTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryGatewayTypeResponse
       */
      Models::QueryGatewayTypeResponse queryGatewayTypeWithOptions(const Models::QueryGatewayTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries available gateway types.
       *
       * @param request QueryGatewayTypeRequest
       * @return QueryGatewayTypeResponse
       */
      Models::QueryGatewayTypeResponse queryGatewayType(const Models::QueryGatewayTypeRequest &request);

      /**
       * @summary Queries a list of Kubernetes clusters for microservice governance.
       *
       * @param request QueryGovernanceKubernetesClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryGovernanceKubernetesClusterResponse
       */
      Models::QueryGovernanceKubernetesClusterResponse queryGovernanceKubernetesClusterWithOptions(const Models::QueryGovernanceKubernetesClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of Kubernetes clusters for microservice governance.
       *
       * @param request QueryGovernanceKubernetesClusterRequest
       * @return QueryGovernanceKubernetesClusterResponse
       */
      Models::QueryGovernanceKubernetesClusterResponse queryGovernanceKubernetesCluster(const Models::QueryGovernanceKubernetesClusterRequest &request);

      /**
       * @summary Queries the runtime data of a specified cluster.
       *
       * @param request QueryInstancesInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryInstancesInfoResponse
       */
      Models::QueryInstancesInfoResponse queryInstancesInfoWithOptions(const Models::QueryInstancesInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the runtime data of a specified cluster.
       *
       * @param request QueryInstancesInfoRequest
       * @return QueryInstancesInfoResponse
       */
      Models::QueryInstancesInfoResponse queryInstancesInfo(const Models::QueryInstancesInfoRequest &request);

      /**
       * @summary Queries monitoring information.
       *
       * @param request QueryMonitorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMonitorResponse
       */
      Models::QueryMonitorResponse queryMonitorWithOptions(const Models::QueryMonitorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries monitoring information.
       *
       * @param request QueryMonitorRequest
       * @return QueryMonitorResponse
       */
      Models::QueryMonitorResponse queryMonitor(const Models::QueryMonitorRequest &request);

      /**
       * @summary Queries the Nacos grayscale configuration.
       *
       * @description 查询 Nacos 灰度配置。
       * ## 前提条件
       * InstanceId 必须指向处于运行中（InitStatus=Running/INIT_SUCCESS）且未过期（VersionLifecycle 非 EXPIRED）的 Nacos 实例，否则查询灰度配置会失败。
       *
       * @param request QueryNacosGrayConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryNacosGrayConfigResponse
       */
      Models::QueryNacosGrayConfigResponse queryNacosGrayConfigWithOptions(const Models::QueryNacosGrayConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Nacos grayscale configuration.
       *
       * @description 查询 Nacos 灰度配置。
       * ## 前提条件
       * InstanceId 必须指向处于运行中（InitStatus=Running/INIT_SUCCESS）且未过期（VersionLifecycle 非 EXPIRED）的 Nacos 实例，否则查询灰度配置会失败。
       *
       * @param request QueryNacosGrayConfigRequest
       * @return QueryNacosGrayConfigResponse
       */
      Models::QueryNacosGrayConfigResponse queryNacosGrayConfig(const Models::QueryNacosGrayConfigRequest &request);

      /**
       * @summary Queries the namespace to which Microservices Governance belongs.
       *
       * @param request QueryNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryNamespaceResponse
       */
      Models::QueryNamespaceResponse queryNamespaceWithOptions(const Models::QueryNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the namespace to which Microservices Governance belongs.
       *
       * @param request QueryNamespaceRequest
       * @return QueryNamespaceResponse
       */
      Models::QueryNamespaceResponse queryNamespace(const Models::QueryNamespaceRequest &request);

      /**
       * @summary Queries the type of a Server Load Balancer (SLB) instance.
       *
       * @param request QuerySlbSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySlbSpecResponse
       */
      Models::QuerySlbSpecResponse querySlbSpecWithOptions(const Models::QuerySlbSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the type of a Server Load Balancer (SLB) instance.
       *
       * @param request QuerySlbSpecRequest
       * @return QuerySlbSpecResponse
       */
      Models::QuerySlbSpecResponse querySlbSpec(const Models::QuerySlbSpecRequest &request);

      /**
       * @summary Queries swimming lane information by swimming lane ID.
       *
       * @param request QuerySwimmingLaneByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySwimmingLaneByIdResponse
       */
      Models::QuerySwimmingLaneByIdResponse querySwimmingLaneByIdWithOptions(const Models::QuerySwimmingLaneByIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries swimming lane information by swimming lane ID.
       *
       * @param request QuerySwimmingLaneByIdRequest
       * @return QuerySwimmingLaneByIdResponse
       */
      Models::QuerySwimmingLaneByIdResponse querySwimmingLaneById(const Models::QuerySwimmingLaneByIdRequest &request);

      /**
       * @summary Queries the information about a ZooKeeper node.
       *
       * @param request QueryZnodeDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryZnodeDetailResponse
       */
      Models::QueryZnodeDetailResponse queryZnodeDetailWithOptions(const Models::QueryZnodeDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a ZooKeeper node.
       *
       * @param request QueryZnodeDetailRequest
       * @return QueryZnodeDetailResponse
       */
      Models::QueryZnodeDetailResponse queryZnodeDetail(const Models::QueryZnodeDetailRequest &request);

      /**
       * @summary Re-edits a version.
       *
       * @description Restores a specified skill version in the destination Nacos instance and namespace to an editable draft for further modification.
       *
       * @param request RedraftNacosSkillVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RedraftNacosSkillVersionResponse
       */
      Models::RedraftNacosSkillVersionResponse redraftNacosSkillVersionWithOptions(const Models::RedraftNacosSkillVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Re-edits a version.
       *
       * @description Restores a specified skill version in the destination Nacos instance and namespace to an editable draft for further modification.
       *
       * @param request RedraftNacosSkillVersionRequest
       * @return RedraftNacosSkillVersionResponse
       */
      Models::RedraftNacosSkillVersionResponse redraftNacosSkillVersion(const Models::RedraftNacosSkillVersionRequest &request);

      /**
       * @summary Deletes a single application.
       *
       * @param request RemoveApplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveApplicationResponse
       */
      Models::RemoveApplicationResponse removeApplicationWithOptions(const Models::RemoveApplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a single application.
       *
       * @param request RemoveApplicationRequest
       * @return RemoveApplicationResponse
       */
      Models::RemoveApplicationResponse removeApplication(const Models::RemoveApplicationRequest &request);

      /**
       * @summary Delete service authentication rules using the RemoveAuthPolicy interface.
       *
       * @param request RemoveAuthPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveAuthPolicyResponse
       */
      Models::RemoveAuthPolicyResponse removeAuthPolicyWithOptions(const Models::RemoveAuthPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete service authentication rules using the RemoveAuthPolicy interface.
       *
       * @param request RemoveAuthPolicyRequest
       * @return RemoveAuthPolicyResponse
       */
      Models::RemoveAuthPolicyResponse removeAuthPolicy(const Models::RemoveAuthPolicyRequest &request);

      /**
       * @summary Deletes ZooKeeper SASL users.
       *
       * @param tmpReq RemoveZooKeeperSaslUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveZooKeeperSaslUserResponse
       */
      Models::RemoveZooKeeperSaslUserResponse removeZooKeeperSaslUserWithOptions(const Models::RemoveZooKeeperSaslUserRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes ZooKeeper SASL users.
       *
       * @param request RemoveZooKeeperSaslUserRequest
       * @return RemoveZooKeeperSaslUserResponse
       */
      Models::RemoveZooKeeperSaslUserResponse removeZooKeeperSaslUser(const Models::RemoveZooKeeperSaslUserRequest &request);

      /**
       * @summary Restarts a registry.
       *
       * @description 重启注册配置中心集群。
       * **响应说明**：MSE 产品接口（含本接口）在 HTTP 传输层统一返回 400，请以响应体 `Success` 和 `ErrorCode`（成功为 `Success`）判断请求是否成功，不要依赖 HTTP 状态码。
       *
       * @param request RestartClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartClusterResponse
       */
      Models::RestartClusterResponse restartClusterWithOptions(const Models::RestartClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts a registry.
       *
       * @description 重启注册配置中心集群。
       * **响应说明**：MSE 产品接口（含本接口）在 HTTP 传输层统一返回 400，请以响应体 `Success` 和 `ErrorCode`（成功为 `Success`）判断请求是否成功，不要依赖 HTTP 状态码。
       *
       * @param request RestartClusterRequest
       * @return RestartClusterResponse
       */
      Models::RestartClusterResponse restartCluster(const Models::RestartClusterRequest &request);

      /**
       * @summary Retries a cluster.
       *
       * @param request RetryClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetryClusterResponse
       */
      Models::RetryClusterResponse retryClusterWithOptions(const Models::RetryClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retries a cluster.
       *
       * @param request RetryClusterRequest
       * @return RetryClusterResponse
       */
      Models::RetryClusterResponse retryCluster(const Models::RetryClusterRequest &request);

      /**
       * @summary Queries an idle Server Load Balancer (SLB) instance that is associated with a gateway.
       *
       * @param request SelectGatewaySlbRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SelectGatewaySlbResponse
       */
      Models::SelectGatewaySlbResponse selectGatewaySlbWithOptions(const Models::SelectGatewaySlbRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an idle Server Load Balancer (SLB) instance that is associated with a gateway.
       *
       * @param request SelectGatewaySlbRequest
       * @return SelectGatewaySlbResponse
       */
      Models::SelectGatewaySlbResponse selectGatewaySlb(const Models::SelectGatewaySlbRequest &request);

      /**
       * @summary Submits a skill draft for review.
       *
       * @description Submits a draft version of a skill in a specified Nacos instance and namespace for review.
       *
       * @param request SubmitNacosSkillVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitNacosSkillVersionResponse
       */
      Models::SubmitNacosSkillVersionResponse submitNacosSkillVersionWithOptions(const Models::SubmitNacosSkillVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a skill draft for review.
       *
       * @description Submits a draft version of a skill in a specified Nacos instance and namespace for review.
       *
       * @param request SubmitNacosSkillVersionRequest
       * @return SubmitNacosSkillVersionResponse
       */
      Models::SubmitNacosSkillVersionResponse submitNacosSkillVersion(const Models::SubmitNacosSkillVersionRequest &request);

      /**
       * @summary Adds tags to specified resources.
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds tags to specified resources.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Deletes tags.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes tags.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Modifies the whitelist.
       *
       * @param request UpdateAclRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAclResponse
       */
      Models::UpdateAclResponse updateAclWithOptions(const Models::UpdateAclRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the whitelist.
       *
       * @param request UpdateAclRequest
       * @return UpdateAclResponse
       */
      Models::UpdateAclResponse updateAcl(const Models::UpdateAclRequest &request);

      /**
       * @summary Updates service authentication rules through the UpdateAuthPolicy operation.
       *
       * @param request UpdateAuthPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAuthPolicyResponse
       */
      Models::UpdateAuthPolicyResponse updateAuthPolicyWithOptions(const Models::UpdateAuthPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates service authentication rules through the UpdateAuthPolicy operation.
       *
       * @param request UpdateAuthPolicyRequest
       * @return UpdateAuthPolicyResponse
       */
      Models::UpdateAuthPolicyResponse updateAuthPolicy(const Models::UpdateAuthPolicyRequest &request);

      /**
       * @summary Updates the blacklists and whitelists of a gateway.
       *
       * @description 更新网关黑白名单。
       * **注意：全量替换语义**。每次调用必须重新提交所有核心字段（ResourceType、Type、Content、Status 等），不支持仅传需变更字段的部分更新；未提交的字段会被覆盖。
       *
       * @param request UpdateBlackWhiteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBlackWhiteListResponse
       */
      Models::UpdateBlackWhiteListResponse updateBlackWhiteListWithOptions(const Models::UpdateBlackWhiteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the blacklists and whitelists of a gateway.
       *
       * @description 更新网关黑白名单。
       * **注意：全量替换语义**。每次调用必须重新提交所有核心字段（ResourceType、Type、Content、Status 等），不支持仅传需变更字段的部分更新；未提交的字段会被覆盖。
       *
       * @param request UpdateBlackWhiteListRequest
       * @return UpdateBlackWhiteListResponse
       */
      Models::UpdateBlackWhiteListResponse updateBlackWhiteList(const Models::UpdateBlackWhiteListRequest &request);

      /**
       * @summary Updates a circuit breaking rule.
       *
       * @param request UpdateCircuitBreakerRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCircuitBreakerRuleResponse
       */
      Models::UpdateCircuitBreakerRuleResponse updateCircuitBreakerRuleWithOptions(const Models::UpdateCircuitBreakerRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a circuit breaking rule.
       *
       * @param request UpdateCircuitBreakerRuleRequest
       * @return UpdateCircuitBreakerRuleResponse
       */
      Models::UpdateCircuitBreakerRuleResponse updateCircuitBreakerRule(const Models::UpdateCircuitBreakerRuleRequest &request);

      /**
       * @summary Modifies the cluster information.
       *
       * @param request UpdateClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateClusterResponse
       */
      Models::UpdateClusterResponse updateClusterWithOptions(const Models::UpdateClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the cluster information.
       *
       * @param request UpdateClusterRequest
       * @return UpdateClusterResponse
       */
      Models::UpdateClusterResponse updateCluster(const Models::UpdateClusterRequest &request);

      /**
       * @summary Updates the number of nodes or specifications of a registry and configuration center cluster (supports both pay-as-you-go and subscription).
       *
       * @description Updates the number of nodes or specifications of a registry and configuration center cluster (supports both pay-as-you-go and subscription). Adding nodes or upgrading specifications will incur corresponding fees. For more information, see [Pricing]\\(`~~1806469~~`).
       *
       * @param request UpdateClusterSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateClusterSpecResponse
       */
      Models::UpdateClusterSpecResponse updateClusterSpecWithOptions(const Models::UpdateClusterSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the number of nodes or specifications of a registry and configuration center cluster (supports both pay-as-you-go and subscription).
       *
       * @description Updates the number of nodes or specifications of a registry and configuration center cluster (supports both pay-as-you-go and subscription). Adding nodes or upgrading specifications will incur corresponding fees. For more information, see [Pricing]\\(`~~1806469~~`).
       *
       * @param request UpdateClusterSpecRequest
       * @return UpdateClusterSpecResponse
       */
      Models::UpdateClusterSpecResponse updateClusterSpec(const Models::UpdateClusterSpecRequest &request);

      /**
       * @summary Updates the configurations of an instance.
       *
       * @description 更新 Nacos 配置。
       * **异步生效说明**：配置变更异步应用，引擎应用变更期间不接受新的配置变更请求（会返回 InvalidParameter/400，提示 Engine 正在变更）。建议调用后轮询 QueryConfig（关注 RestartFlag 等状态字段）确认引擎就绪后再发起下一次变更。
       *
       * @param request UpdateConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateConfigResponse
       */
      Models::UpdateConfigResponse updateConfigWithOptions(const Models::UpdateConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configurations of an instance.
       *
       * @description 更新 Nacos 配置。
       * **异步生效说明**：配置变更异步应用，引擎应用变更期间不接受新的配置变更请求（会返回 InvalidParameter/400，提示 Engine 正在变更）。建议调用后轮询 QueryConfig（关注 RestartFlag 等状态字段）确认引擎就绪后再发起下一次变更。
       *
       * @param request UpdateConfigRequest
       * @return UpdateConfigResponse
       */
      Models::UpdateConfigResponse updateConfig(const Models::UpdateConfigRequest &request);

      /**
       * @summary Updates a namespace for the Nacos engine.
       *
       * @param request UpdateEngineNamespaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEngineNamespaceResponse
       */
      Models::UpdateEngineNamespaceResponse updateEngineNamespaceWithOptions(const Models::UpdateEngineNamespaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a namespace for the Nacos engine.
       *
       * @param request UpdateEngineNamespaceRequest
       * @return UpdateEngineNamespaceResponse
       */
      Models::UpdateEngineNamespaceResponse updateEngineNamespace(const Models::UpdateEngineNamespaceRequest &request);

      /**
       * @summary Updates a throttling rule.
       *
       * @description 更新流控规则。
       * ## 前提条件
       * 需先开通 AHAS/Sentinel 流量防护服务，未开通时返回 IllegalRequest；可通过 QueryAhasUserStatus 查询开通状态（CreateFlowRule、ListFlowRules、DeleteFlowRules 同样适用）。
       *
       * @param request UpdateFlowRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFlowRuleResponse
       */
      Models::UpdateFlowRuleResponse updateFlowRuleWithOptions(const Models::UpdateFlowRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a throttling rule.
       *
       * @description 更新流控规则。
       * ## 前提条件
       * 需先开通 AHAS/Sentinel 流量防护服务，未开通时返回 IllegalRequest；可通过 QueryAhasUserStatus 查询开通状态（CreateFlowRule、ListFlowRules、DeleteFlowRules 同样适用）。
       *
       * @param request UpdateFlowRuleRequest
       * @return UpdateFlowRuleResponse
       */
      Models::UpdateFlowRuleResponse updateFlowRule(const Models::UpdateFlowRuleRequest &request);

      /**
       * @summary Updates the gateway authentication.
       *
       * @param tmpReq UpdateGatewayAuthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayAuthResponse
       */
      Models::UpdateGatewayAuthResponse updateGatewayAuthWithOptions(const Models::UpdateGatewayAuthRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the gateway authentication.
       *
       * @param request UpdateGatewayAuthRequest
       * @return UpdateGatewayAuthResponse
       */
      Models::UpdateGatewayAuthResponse updateGatewayAuth(const Models::UpdateGatewayAuthRequest &request);

      /**
       * @summary Updates a gateway authentication consumer.
       *
       * @param request UpdateGatewayAuthConsumerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayAuthConsumerResponse
       */
      Models::UpdateGatewayAuthConsumerResponse updateGatewayAuthConsumerWithOptions(const Models::UpdateGatewayAuthConsumerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a gateway authentication consumer.
       *
       * @param request UpdateGatewayAuthConsumerRequest
       * @return UpdateGatewayAuthConsumerResponse
       */
      Models::UpdateGatewayAuthConsumerResponse updateGatewayAuthConsumer(const Models::UpdateGatewayAuthConsumerRequest &request);

      /**
       * @summary Updates the authorization list of a gateway authentication consumer.
       *
       * @param tmpReq UpdateGatewayAuthConsumerResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayAuthConsumerResourceResponse
       */
      Models::UpdateGatewayAuthConsumerResourceResponse updateGatewayAuthConsumerResourceWithOptions(const Models::UpdateGatewayAuthConsumerResourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the authorization list of a gateway authentication consumer.
       *
       * @param request UpdateGatewayAuthConsumerResourceRequest
       * @return UpdateGatewayAuthConsumerResourceResponse
       */
      Models::UpdateGatewayAuthConsumerResourceResponse updateGatewayAuthConsumerResource(const Models::UpdateGatewayAuthConsumerResourceRequest &request);

      /**
       * @summary Updates the authorization status of a gateway authentication consumer.
       *
       * @param request UpdateGatewayAuthConsumerResourceStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayAuthConsumerResourceStatusResponse
       */
      Models::UpdateGatewayAuthConsumerResourceStatusResponse updateGatewayAuthConsumerResourceStatusWithOptions(const Models::UpdateGatewayAuthConsumerResourceStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the authorization status of a gateway authentication consumer.
       *
       * @param request UpdateGatewayAuthConsumerResourceStatusRequest
       * @return UpdateGatewayAuthConsumerResourceStatusResponse
       */
      Models::UpdateGatewayAuthConsumerResourceStatusResponse updateGatewayAuthConsumerResourceStatus(const Models::UpdateGatewayAuthConsumerResourceStatusRequest &request);

      /**
       * @summary Updates the status of a gateway authentication consumer.
       *
       * @param request UpdateGatewayAuthConsumerStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayAuthConsumerStatusResponse
       */
      Models::UpdateGatewayAuthConsumerStatusResponse updateGatewayAuthConsumerStatusWithOptions(const Models::UpdateGatewayAuthConsumerStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of a gateway authentication consumer.
       *
       * @param request UpdateGatewayAuthConsumerStatusRequest
       * @return UpdateGatewayAuthConsumerStatusResponse
       */
      Models::UpdateGatewayAuthConsumerStatusResponse updateGatewayAuthConsumerStatus(const Models::UpdateGatewayAuthConsumerStatusRequest &request);

      /**
       * @summary Updates the circuit breaker rule for the gateway.
       *
       * @param request UpdateGatewayCircuitBreakerRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayCircuitBreakerRuleResponse
       */
      Models::UpdateGatewayCircuitBreakerRuleResponse updateGatewayCircuitBreakerRuleWithOptions(const Models::UpdateGatewayCircuitBreakerRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the circuit breaker rule for the gateway.
       *
       * @param request UpdateGatewayCircuitBreakerRuleRequest
       * @return UpdateGatewayCircuitBreakerRuleResponse
       */
      Models::UpdateGatewayCircuitBreakerRuleResponse updateGatewayCircuitBreakerRule(const Models::UpdateGatewayCircuitBreakerRuleRequest &request);

      /**
       * @summary Updates gateway configurations.
       *
       * @param request UpdateGatewayConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayConfigResponse
       */
      Models::UpdateGatewayConfigResponse updateGatewayConfigWithOptions(const Models::UpdateGatewayConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates gateway configurations.
       *
       * @param request UpdateGatewayConfigRequest
       * @return UpdateGatewayConfigResponse
       */
      Models::UpdateGatewayConfigResponse updateGatewayConfig(const Models::UpdateGatewayConfigRequest &request);

      /**
       * @summary Modifies the associated domain name information.
       *
       * @param tmpReq UpdateGatewayDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayDomainResponse
       */
      Models::UpdateGatewayDomainResponse updateGatewayDomainWithOptions(const Models::UpdateGatewayDomainRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the associated domain name information.
       *
       * @param request UpdateGatewayDomainRequest
       * @return UpdateGatewayDomainResponse
       */
      Models::UpdateGatewayDomainResponse updateGatewayDomain(const Models::UpdateGatewayDomainRequest &request);

      /**
       * @summary Updates the elastic policy of a cloud-native gateway.
       *
       * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/mse/product-overview/billing-overview-2/) of cloud-native gateways.**
       * You can set the target number of nodes for each time period based on time, or configure the scaling policy based on load watermarks. Elastic nodes are billed separately based on the number of nodes and usage duration. Disabling auto scaling does not release existing elastic nodes, and these nodes continue to incur charges.
       * Before you modify the policy, confirm that the gateway is active and has been scaled in to the fixed number of nodes. You can invoke [GetGateway](https://www.alibabacloud.com/help/en/mse/developer-reference/api-mse-2019-05-31-getgateway) to query the current elastic policy and the number of nodes.
       * When you update a scheduled policy, submit all time periods that you want to retain at a time. The target number of nodes for each time period is calculated separately and includes the fixed nodes. For more information, see [Configure auto scaling for a cloud-native gateway](https://www.alibabacloud.com/help/en/mse/user-guide/enable-automatic-gateway-elasticity).
       *
       * @param tmpReq UpdateGatewayElasticPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayElasticPolicyResponse
       */
      Models::UpdateGatewayElasticPolicyResponse updateGatewayElasticPolicyWithOptions(const Models::UpdateGatewayElasticPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the elastic policy of a cloud-native gateway.
       *
       * @description **Before you call this operation, make sure that you fully understand the billing methods and [pricing](https://www.alibabacloud.com/help/en/mse/product-overview/billing-overview-2/) of cloud-native gateways.**
       * You can set the target number of nodes for each time period based on time, or configure the scaling policy based on load watermarks. Elastic nodes are billed separately based on the number of nodes and usage duration. Disabling auto scaling does not release existing elastic nodes, and these nodes continue to incur charges.
       * Before you modify the policy, confirm that the gateway is active and has been scaled in to the fixed number of nodes. You can invoke [GetGateway](https://www.alibabacloud.com/help/en/mse/developer-reference/api-mse-2019-05-31-getgateway) to query the current elastic policy and the number of nodes.
       * When you update a scheduled policy, submit all time periods that you want to retain at a time. The target number of nodes for each time period is calculated separately and includes the fixed nodes. For more information, see [Configure auto scaling for a cloud-native gateway](https://www.alibabacloud.com/help/en/mse/user-guide/enable-automatic-gateway-elasticity).
       *
       * @param request UpdateGatewayElasticPolicyRequest
       * @return UpdateGatewayElasticPolicyResponse
       */
      Models::UpdateGatewayElasticPolicyResponse updateGatewayElasticPolicy(const Models::UpdateGatewayElasticPolicyRequest &request);

      /**
       * @summary Updates a throttling rule of a gateway.
       *
       * @param request UpdateGatewayFlowRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayFlowRuleResponse
       */
      Models::UpdateGatewayFlowRuleResponse updateGatewayFlowRuleWithOptions(const Models::UpdateGatewayFlowRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a throttling rule of a gateway.
       *
       * @param request UpdateGatewayFlowRuleRequest
       * @return UpdateGatewayFlowRuleResponse
       */
      Models::UpdateGatewayFlowRuleResponse updateGatewayFlowRule(const Models::UpdateGatewayFlowRuleRequest &request);

      /**
       * @summary Updates the concurrency rule of a gateway.
       *
       * @param request UpdateGatewayIsolationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayIsolationRuleResponse
       */
      Models::UpdateGatewayIsolationRuleResponse updateGatewayIsolationRuleWithOptions(const Models::UpdateGatewayIsolationRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the concurrency rule of a gateway.
       *
       * @param request UpdateGatewayIsolationRuleRequest
       * @return UpdateGatewayIsolationRuleResponse
       */
      Models::UpdateGatewayIsolationRuleResponse updateGatewayIsolationRule(const Models::UpdateGatewayIsolationRuleRequest &request);

      /**
       * @summary Updates the name of a gateway.
       *
       * @param request UpdateGatewayNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayNameResponse
       */
      Models::UpdateGatewayNameResponse updateGatewayNameWithOptions(const Models::UpdateGatewayNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the name of a gateway.
       *
       * @param request UpdateGatewayNameRequest
       * @return UpdateGatewayNameResponse
       */
      Models::UpdateGatewayNameResponse updateGatewayName(const Models::UpdateGatewayNameRequest &request);

      /**
       * @summary Updates gateway parameters.
       *
       * @param tmpReq UpdateGatewayOptionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayOptionResponse
       */
      Models::UpdateGatewayOptionResponse updateGatewayOptionWithOptions(const Models::UpdateGatewayOptionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates gateway parameters.
       *
       * @param request UpdateGatewayOptionRequest
       * @return UpdateGatewayOptionResponse
       */
      Models::UpdateGatewayOptionResponse updateGatewayOption(const Models::UpdateGatewayOptionRequest &request);

      /**
       * @summary Updates a gateway route.
       *
       * @param tmpReq UpdateGatewayRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayRouteResponse
       */
      Models::UpdateGatewayRouteResponse updateGatewayRouteWithOptions(const Models::UpdateGatewayRouteRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a gateway route.
       *
       * @param request UpdateGatewayRouteRequest
       * @return UpdateGatewayRouteResponse
       */
      Models::UpdateGatewayRouteResponse updateGatewayRoute(const Models::UpdateGatewayRouteRequest &request);

      /**
       * @summary Updates the route authentication configuration.
       *
       * @param tmpReq UpdateGatewayRouteAuthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayRouteAuthResponse
       */
      Models::UpdateGatewayRouteAuthResponse updateGatewayRouteAuthWithOptions(const Models::UpdateGatewayRouteAuthRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the route authentication configuration.
       *
       * @param request UpdateGatewayRouteAuthRequest
       * @return UpdateGatewayRouteAuthResponse
       */
      Models::UpdateGatewayRouteAuthResponse updateGatewayRouteAuth(const Models::UpdateGatewayRouteAuthRequest &request);

      /**
       * @summary Modifies the cross-origin resource sharing (CORS) policy of a route.
       *
       * @param tmpReq UpdateGatewayRouteCORSRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayRouteCORSResponse
       */
      Models::UpdateGatewayRouteCORSResponse updateGatewayRouteCORSWithOptions(const Models::UpdateGatewayRouteCORSRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the cross-origin resource sharing (CORS) policy of a route.
       *
       * @param request UpdateGatewayRouteCORSRequest
       * @return UpdateGatewayRouteCORSResponse
       */
      Models::UpdateGatewayRouteCORSResponse updateGatewayRouteCORS(const Models::UpdateGatewayRouteCORSRequest &request);

      /**
       * @summary Updates the rewrite policy of a route for a gateway.
       *
       * @param request UpdateGatewayRouteHTTPRewriteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayRouteHTTPRewriteResponse
       */
      Models::UpdateGatewayRouteHTTPRewriteResponse updateGatewayRouteHTTPRewriteWithOptions(const Models::UpdateGatewayRouteHTTPRewriteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the rewrite policy of a route for a gateway.
       *
       * @param request UpdateGatewayRouteHTTPRewriteRequest
       * @return UpdateGatewayRouteHTTPRewriteResponse
       */
      Models::UpdateGatewayRouteHTTPRewriteResponse updateGatewayRouteHTTPRewrite(const Models::UpdateGatewayRouteHTTPRewriteRequest &request);

      /**
       * @summary Modifies the header configuration policy of a route.
       *
       * @param request UpdateGatewayRouteHeaderOpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayRouteHeaderOpResponse
       */
      Models::UpdateGatewayRouteHeaderOpResponse updateGatewayRouteHeaderOpWithOptions(const Models::UpdateGatewayRouteHeaderOpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the header configuration policy of a route.
       *
       * @param request UpdateGatewayRouteHeaderOpRequest
       * @return UpdateGatewayRouteHeaderOpResponse
       */
      Models::UpdateGatewayRouteHeaderOpResponse updateGatewayRouteHeaderOp(const Models::UpdateGatewayRouteHeaderOpRequest &request);

      /**
       * @summary Modifies the retry policy for a gateway route.
       *
       * @param tmpReq UpdateGatewayRouteRetryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayRouteRetryResponse
       */
      Models::UpdateGatewayRouteRetryResponse updateGatewayRouteRetryWithOptions(const Models::UpdateGatewayRouteRetryRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the retry policy for a gateway route.
       *
       * @param request UpdateGatewayRouteRetryRequest
       * @return UpdateGatewayRouteRetryResponse
       */
      Models::UpdateGatewayRouteRetryResponse updateGatewayRouteRetry(const Models::UpdateGatewayRouteRetryRequest &request);

      /**
       * @summary Modifies the timeout policy of a route.
       *
       * @param tmpReq UpdateGatewayRouteTimeoutRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayRouteTimeoutResponse
       */
      Models::UpdateGatewayRouteTimeoutResponse updateGatewayRouteTimeoutWithOptions(const Models::UpdateGatewayRouteTimeoutRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the timeout policy of a route.
       *
       * @param request UpdateGatewayRouteTimeoutRequest
       * @return UpdateGatewayRouteTimeoutResponse
       */
      Models::UpdateGatewayRouteTimeoutResponse updateGatewayRouteTimeout(const Models::UpdateGatewayRouteTimeoutRequest &request);

      /**
       * @summary Updates the WAF status of a route.
       *
       * @param request UpdateGatewayRouteWafStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayRouteWafStatusResponse
       */
      Models::UpdateGatewayRouteWafStatusResponse updateGatewayRouteWafStatusWithOptions(const Models::UpdateGatewayRouteWafStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the WAF status of a route.
       *
       * @param request UpdateGatewayRouteWafStatusRequest
       * @return UpdateGatewayRouteWafStatusResponse
       */
      Models::UpdateGatewayRouteWafStatusResponse updateGatewayRouteWafStatus(const Models::UpdateGatewayRouteWafStatusRequest &request);

      /**
       * @summary Edit a gateway service (applicable only to fixed address services or DNS domain name services)
       *
       * @param tmpReq UpdateGatewayServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayServiceResponse
       */
      Models::UpdateGatewayServiceResponse updateGatewayServiceWithOptions(const Models::UpdateGatewayServiceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Edit a gateway service (applicable only to fixed address services or DNS domain name services)
       *
       * @param request UpdateGatewayServiceRequest
       * @return UpdateGatewayServiceResponse
       */
      Models::UpdateGatewayServiceResponse updateGatewayService(const Models::UpdateGatewayServiceRequest &request);

      /**
       * @summary Updates the health check policy of a specified service in a cloud-native gateway.
       *
       * @param tmpReq UpdateGatewayServiceCheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayServiceCheckResponse
       */
      Models::UpdateGatewayServiceCheckResponse updateGatewayServiceCheckWithOptions(const Models::UpdateGatewayServiceCheckRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the health check policy of a specified service in a cloud-native gateway.
       *
       * @param request UpdateGatewayServiceCheckRequest
       * @return UpdateGatewayServiceCheckResponse
       */
      Models::UpdateGatewayServiceCheckResponse updateGatewayServiceCheck(const Models::UpdateGatewayServiceCheckRequest &request);

      /**
       * @summary Updates the traffic policy of a service.
       *
       * @param tmpReq UpdateGatewayServiceTrafficPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayServiceTrafficPolicyResponse
       */
      Models::UpdateGatewayServiceTrafficPolicyResponse updateGatewayServiceTrafficPolicyWithOptions(const Models::UpdateGatewayServiceTrafficPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the traffic policy of a service.
       *
       * @param request UpdateGatewayServiceTrafficPolicyRequest
       * @return UpdateGatewayServiceTrafficPolicyResponse
       */
      Models::UpdateGatewayServiceTrafficPolicyResponse updateGatewayServiceTrafficPolicy(const Models::UpdateGatewayServiceTrafficPolicyRequest &request);

      /**
       * @summary Updates the service version of a gateway.
       *
       * @param request UpdateGatewayServiceVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayServiceVersionResponse
       */
      Models::UpdateGatewayServiceVersionResponse updateGatewayServiceVersionWithOptions(const Models::UpdateGatewayServiceVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the service version of a gateway.
       *
       * @param request UpdateGatewayServiceVersionRequest
       * @return UpdateGatewayServiceVersionResponse
       */
      Models::UpdateGatewayServiceVersionResponse updateGatewayServiceVersion(const Models::UpdateGatewayServiceVersionRequest &request);

      /**
       * @summary Updates the number of nodes or the specifications of nodes in a pay-as-you-go or subscription cloud-native gateway.
       *
       * @description You can call this operation to update the number of nodes or the specifications of nodes in a pay-as-you-go or subscription cloud-native gateway. If you add nodes or increase the specifications, you will incur fees. For more information, see [Pricing](https://help.aliyun.com/document_detail/250950.html).
       *
       * @param request UpdateGatewaySpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewaySpecResponse
       */
      Models::UpdateGatewaySpecResponse updateGatewaySpecWithOptions(const Models::UpdateGatewaySpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the number of nodes or the specifications of nodes in a pay-as-you-go or subscription cloud-native gateway.
       *
       * @description You can call this operation to update the number of nodes or the specifications of nodes in a pay-as-you-go or subscription cloud-native gateway. If you add nodes or increase the specifications, you will incur fees. For more information, see [Pricing](https://help.aliyun.com/document_detail/250950.html).
       *
       * @param request UpdateGatewaySpecRequest
       * @return UpdateGatewaySpecResponse
       */
      Models::UpdateGatewaySpecResponse updateGatewaySpec(const Models::UpdateGatewaySpecRequest &request);

      /**
       * @summary Updates the version number of the destination cluster.
       *
       * @param request UpdateImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateImageResponse
       */
      Models::UpdateImageResponse updateImageWithOptions(const Models::UpdateImageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the version number of the destination cluster.
       *
       * @param request UpdateImageRequest
       * @return UpdateImageResponse
       */
      Models::UpdateImageResponse updateImage(const Models::UpdateImageRequest &request);

      /**
       * @summary Updates an isolation rule.
       *
       * @description 更新隔离规则。
       * ## 前提条件
       * 调用前需先在 MSE 控制台开通 AHAS/Sentinel 流量防护服务，未开通时返回 IllegalRequest(400)。
       *
       * @param request UpdateIsolationRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateIsolationRuleResponse
       */
      Models::UpdateIsolationRuleResponse updateIsolationRuleWithOptions(const Models::UpdateIsolationRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an isolation rule.
       *
       * @description 更新隔离规则。
       * ## 前提条件
       * 调用前需先在 MSE 控制台开通 AHAS/Sentinel 流量防护服务，未开通时返回 IllegalRequest(400)。
       *
       * @param request UpdateIsolationRuleRequest
       * @return UpdateIsolationRuleResponse
       */
      Models::UpdateIsolationRuleResponse updateIsolationRule(const Models::UpdateIsolationRuleRequest &request);

      /**
       * @summary Updates zone affinity routing rules.
       *
       * @param request UpdateLocalityRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLocalityRuleResponse
       */
      Models::UpdateLocalityRuleResponse updateLocalityRuleWithOptions(const Models::UpdateLocalityRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates zone affinity routing rules.
       *
       * @param request UpdateLocalityRuleRequest
       * @return UpdateLocalityRuleResponse
       */
      Models::UpdateLocalityRuleResponse updateLocalityRule(const Models::UpdateLocalityRuleRequest &request);

      /**
       * @summary Updates the message canary release configuration for an application.
       *
       * @param tmpReq UpdateMessageQueueRouteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMessageQueueRouteResponse
       */
      Models::UpdateMessageQueueRouteResponse updateMessageQueueRouteWithOptions(const Models::UpdateMessageQueueRouteRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the message canary release configuration for an application.
       *
       * @param request UpdateMessageQueueRouteRequest
       * @return UpdateMessageQueueRouteResponse
       */
      Models::UpdateMessageQueueRouteResponse updateMessageQueueRoute(const Models::UpdateMessageQueueRouteRequest &request);

      /**
       * @summary Updates a migration task.
       *
       * @param request UpdateMigrationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMigrationTaskResponse
       */
      Models::UpdateMigrationTaskResponse updateMigrationTaskWithOptions(const Models::UpdateMigrationTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a migration task.
       *
       * @param request UpdateMigrationTaskRequest
       * @return UpdateMigrationTaskResponse
       */
      Models::UpdateMigrationTaskResponse updateMigrationTask(const Models::UpdateMigrationTaskRequest &request);

      /**
       * @summary Updates the information about a Nacos cluster.
       *
       * @param request UpdateNacosClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNacosClusterResponse
       */
      Models::UpdateNacosClusterResponse updateNacosClusterWithOptions(const Models::UpdateNacosClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information about a Nacos cluster.
       *
       * @param request UpdateNacosClusterRequest
       * @return UpdateNacosClusterResponse
       */
      Models::UpdateNacosClusterResponse updateNacosCluster(const Models::UpdateNacosClusterRequest &request);

      /**
       * @summary Updates a Nacos configuration.
       *
       * @description >  The current API operation is not provided in Nacos SDK. For more information about Nacos SDK, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request UpdateNacosConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNacosConfigResponse
       */
      Models::UpdateNacosConfigResponse updateNacosConfigWithOptions(const Models::UpdateNacosConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a Nacos configuration.
       *
       * @description >  The current API operation is not provided in Nacos SDK. For more information about Nacos SDK, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request UpdateNacosConfigRequest
       * @return UpdateNacosConfigResponse
       */
      Models::UpdateNacosConfigResponse updateNacosConfig(const Models::UpdateNacosConfigRequest &request);

      /**
       * @summary Updates the canary release settings, including beta release and tag-based canary release.
       *
       * @param request UpdateNacosGrayConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNacosGrayConfigResponse
       */
      Models::UpdateNacosGrayConfigResponse updateNacosGrayConfigWithOptions(const Models::UpdateNacosGrayConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the canary release settings, including beta release and tag-based canary release.
       *
       * @param request UpdateNacosGrayConfigRequest
       * @return UpdateNacosGrayConfigResponse
       */
      Models::UpdateNacosGrayConfigResponse updateNacosGrayConfig(const Models::UpdateNacosGrayConfigRequest &request);

      /**
       * @summary Updates the information about application instances that are registered with a Nacos instance.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request UpdateNacosInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNacosInstanceResponse
       */
      Models::UpdateNacosInstanceResponse updateNacosInstanceWithOptions(const Models::UpdateNacosInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information about application instances that are registered with a Nacos instance.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request UpdateNacosInstanceRequest
       * @return UpdateNacosInstanceResponse
       */
      Models::UpdateNacosInstanceResponse updateNacosInstance(const Models::UpdateNacosInstanceRequest &request);

      /**
       * @summary Updates the information about a Nacos service.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request UpdateNacosServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNacosServiceResponse
       */
      Models::UpdateNacosServiceResponse updateNacosServiceWithOptions(const Models::UpdateNacosServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information about a Nacos service.
       *
       * @description > The operation is not provided in Nacos SDKs. For information about Nacos SDKs, see the [official documentation](https://nacos.io/zh-cn/docs/sdk.html).
       *
       * @param request UpdateNacosServiceRequest
       * @return UpdateNacosServiceResponse
       */
      Models::UpdateNacosServiceResponse updateNacosService(const Models::UpdateNacosServiceRequest &request);

      /**
       * @summary Updates the business tags.
       *
       * @description Updates the business tags of a specified skill in the destination Nacos instance and namespace. The tags are passed as a JSON array string.
       *
       * @param request UpdateNacosSkillBizTagsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNacosSkillBizTagsResponse
       */
      Models::UpdateNacosSkillBizTagsResponse updateNacosSkillBizTagsWithOptions(const Models::UpdateNacosSkillBizTagsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the business tags.
       *
       * @description Updates the business tags of a specified skill in the destination Nacos instance and namespace. The tags are passed as a JSON array string.
       *
       * @param request UpdateNacosSkillBizTagsRequest
       * @return UpdateNacosSkillBizTagsResponse
       */
      Models::UpdateNacosSkillBizTagsResponse updateNacosSkillBizTags(const Models::UpdateNacosSkillBizTagsRequest &request);

      /**
       * @summary Updates a draft.
       *
       * @description Updates the draft card information of a specified skill in the target Nacos instance and namespace. You can also specify a commit message.
       *
       * @param request UpdateNacosSkillDraftRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNacosSkillDraftResponse
       */
      Models::UpdateNacosSkillDraftResponse updateNacosSkillDraftWithOptions(const Models::UpdateNacosSkillDraftRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a draft.
       *
       * @description Updates the draft card information of a specified skill in the target Nacos instance and namespace. You can also specify a commit message.
       *
       * @param request UpdateNacosSkillDraftRequest
       * @return UpdateNacosSkillDraftResponse
       */
      Models::UpdateNacosSkillDraftResponse updateNacosSkillDraft(const Models::UpdateNacosSkillDraftRequest &request);

      /**
       * @summary Updates the version labels.
       *
       * @description Updates the version label mapping of a specified Skill in the destination Nacos instance and namespace. The mapping is passed as a JSON string.
       *
       * @param request UpdateNacosSkillLabelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNacosSkillLabelsResponse
       */
      Models::UpdateNacosSkillLabelsResponse updateNacosSkillLabelsWithOptions(const Models::UpdateNacosSkillLabelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the version labels.
       *
       * @description Updates the version label mapping of a specified Skill in the destination Nacos instance and namespace. The mapping is passed as a JSON string.
       *
       * @param request UpdateNacosSkillLabelsRequest
       * @return UpdateNacosSkillLabelsResponse
       */
      Models::UpdateNacosSkillLabelsResponse updateNacosSkillLabels(const Models::UpdateNacosSkillLabelsRequest &request);

      /**
       * @summary Updates the visibility.
       *
       * @description Updates the visibility scope of a specified skill in the destination Nacos instance and namespace.
       *
       * @param request UpdateNacosSkillScopeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNacosSkillScopeResponse
       */
      Models::UpdateNacosSkillScopeResponse updateNacosSkillScopeWithOptions(const Models::UpdateNacosSkillScopeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the visibility.
       *
       * @description Updates the visibility scope of a specified skill in the destination Nacos instance and namespace.
       *
       * @param request UpdateNacosSkillScopeRequest
       * @return UpdateNacosSkillScopeResponse
       */
      Models::UpdateNacosSkillScopeResponse updateNacosSkillScope(const Models::UpdateNacosSkillScopeRequest &request);

      /**
       * @summary Updates the configuration of a plug-in.
       *
       * @param tmpReq UpdatePluginConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePluginConfigResponse
       */
      Models::UpdatePluginConfigResponse updatePluginConfigWithOptions(const Models::UpdatePluginConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a plug-in.
       *
       * @param request UpdatePluginConfigRequest
       * @return UpdatePluginConfigResponse
       */
      Models::UpdatePluginConfigResponse updatePluginConfig(const Models::UpdatePluginConfigRequest &request);

      /**
       * @summary Updates a certificate.
       *
       * @description 更新域名证书。
       * ## 前提条件
       * 目标域名必须已通过 AddGatewayDomain 以 HTTPS 协议创建并绑定初始证书（Protocol=HTTPS 且配置 CertIdentifier）；DomainId 即该域名 ID。
       *
       * @param request UpdateSSLCertRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSSLCertResponse
       */
      Models::UpdateSSLCertResponse updateSSLCertWithOptions(const Models::UpdateSSLCertRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a certificate.
       *
       * @description 更新域名证书。
       * ## 前提条件
       * 目标域名必须已通过 AddGatewayDomain 以 HTTPS 协议创建并绑定初始证书（Protocol=HTTPS 且配置 CertIdentifier）；DomainId 即该域名 ID。
       *
       * @param request UpdateSSLCertRequest
       * @return UpdateSSLCertResponse
       */
      Models::UpdateSSLCertResponse updateSSLCert(const Models::UpdateSSLCertRequest &request);

      /**
       * @summary Updates the service source of a cloud-native gateway. Currently, this operation supports only ACK container services with Ingress listener configurations.
       *
       * @param tmpReq UpdateServiceSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateServiceSourceResponse
       */
      Models::UpdateServiceSourceResponse updateServiceSourceWithOptions(const Models::UpdateServiceSourceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the service source of a cloud-native gateway. Currently, this operation supports only ACK container services with Ingress listener configurations.
       *
       * @param request UpdateServiceSourceRequest
       * @return UpdateServiceSourceResponse
       */
      Models::UpdateServiceSourceResponse updateServiceSource(const Models::UpdateServiceSourceRequest &request);

      /**
       * @summary Updates a hot parameter protection rule for HTTP requests.
       *
       * @param request UpdateWebFlowRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWebFlowRuleResponse
       */
      Models::UpdateWebFlowRuleResponse updateWebFlowRuleWithOptions(const Models::UpdateWebFlowRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a hot parameter protection rule for HTTP requests.
       *
       * @param request UpdateWebFlowRuleRequest
       * @return UpdateWebFlowRuleResponse
       */
      Models::UpdateWebFlowRuleResponse updateWebFlowRule(const Models::UpdateWebFlowRuleRequest &request);

      /**
       * @summary Updates the information about a ZooKeeper node.
       *
       * @param request UpdateZnodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateZnodeResponse
       */
      Models::UpdateZnodeResponse updateZnodeWithOptions(const Models::UpdateZnodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information about a ZooKeeper node.
       *
       * @param request UpdateZnodeRequest
       * @return UpdateZnodeResponse
       */
      Models::UpdateZnodeResponse updateZnode(const Models::UpdateZnodeRequest &request);

      /**
       * @summary Updates the SASL user information for ZooKeeper.
       *
       * @param tmpReq UpdateZooKeeperSaslUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateZooKeeperSaslUserResponse
       */
      Models::UpdateZooKeeperSaslUserResponse updateZooKeeperSaslUserWithOptions(const Models::UpdateZooKeeperSaslUserRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the SASL user information for ZooKeeper.
       *
       * @param request UpdateZooKeeperSaslUserRequest
       * @return UpdateZooKeeperSaslUserResponse
       */
      Models::UpdateZooKeeperSaslUserResponse updateZooKeeperSaslUser(const Models::UpdateZooKeeperSaslUserRequest &request);

      /**
       * @summary Upgrades the cluster version.
       *
       * @param request UpgradeClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeClusterResponse
       */
      Models::UpgradeClusterResponse upgradeClusterWithOptions(const Models::UpgradeClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the cluster version.
       *
       * @param request UpgradeClusterRequest
       * @return UpgradeClusterResponse
       */
      Models::UpgradeClusterResponse upgradeCluster(const Models::UpgradeClusterRequest &request);

      /**
       * @summary Uploads a skill (ZIP) to Nacos by pulling the file content from OSS.
       *
       * @description Reads a skill ZIP file from a specified OSS object and uploads it to the destination Nacos instance and namespace, and returns the name of the uploaded skill.
       *
       * @param request UploadNacosSkillViaOssRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadNacosSkillViaOssResponse
       */
      Models::UploadNacosSkillViaOssResponse uploadNacosSkillViaOssWithOptions(const Models::UploadNacosSkillViaOssRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a skill (ZIP) to Nacos by pulling the file content from OSS.
       *
       * @description Reads a skill ZIP file from a specified OSS object and uploads it to the destination Nacos instance and namespace, and returns the name of the uploaded skill.
       *
       * @param request UploadNacosSkillViaOssRequest
       * @return UploadNacosSkillViaOssResponse
       */
      Models::UploadNacosSkillViaOssResponse uploadNacosSkillViaOss(const Models::UploadNacosSkillViaOssRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Mse20190531
#endif
