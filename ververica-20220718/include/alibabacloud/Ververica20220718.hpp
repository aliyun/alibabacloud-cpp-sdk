// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_VERVERICA20220718_HPP_
#define ALIBABACLOUD_VERVERICA20220718_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Ververica20220718Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Ververica20220718.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Ververica20220718
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Executes a scheduled plan.
       *
       * @param headers ApplyScheduledPlanHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyScheduledPlanResponse
       */
      Models::ApplyScheduledPlanResponse applyScheduledPlanWithOptions(const string &_namespace, const string &scheduledPlanId, const Models::ApplyScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a scheduled plan.
       *
       * @return ApplyScheduledPlanResponse
       */
      Models::ApplyScheduledPlanResponse applyScheduledPlan(const string &_namespace, const string &scheduledPlanId);

      /**
       * @summary 取消调试
       *
       * @param request CancelSqlPreviewRequest
       * @param headers CancelSqlPreviewHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelSqlPreviewResponse
       */
      Models::CancelSqlPreviewResponse cancelSqlPreviewWithOptions(const string &_namespace, const Models::CancelSqlPreviewRequest &request, const Models::CancelSqlPreviewHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 取消调试
       *
       * @param request CancelSqlPreviewRequest
       * @return CancelSqlPreviewResponse
       */
      Models::CancelSqlPreviewResponse cancelSqlPreview(const string &_namespace, const Models::CancelSqlPreviewRequest &request);

      /**
       * @summary Initiates a streaming conversation with an AI agent.
       *
       * @description Initiates a streaming conversation with an AI agent.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request ChatAiAgentRequest
       * @param headers ChatAiAgentHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatAiAgentResponse
       */
      FutureGenerator<Models::ChatAiAgentResponse> chatAiAgentWithSSE(const string &_namespace, const Models::ChatAiAgentRequest &request, const Models::ChatAiAgentHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a streaming conversation with an AI agent.
       *
       * @description Initiates a streaming conversation with an AI agent.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request ChatAiAgentRequest
       * @param headers ChatAiAgentHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatAiAgentResponse
       */
      Models::ChatAiAgentResponse chatAiAgentWithOptions(const string &_namespace, const Models::ChatAiAgentRequest &request, const Models::ChatAiAgentHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates a streaming conversation with an AI agent.
       *
       * @description Initiates a streaming conversation with an AI agent.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request ChatAiAgentRequest
       * @return ChatAiAgentResponse
       */
      Models::ChatAiAgentResponse chatAiAgent(const string &_namespace, const Models::ChatAiAgentRequest &request);

      /**
       * @summary Creates a custom role in a specified project workspace and specifies the directly granted and denied permissions.
       *
       * @description Creates a custom role in a specified project workspace and specifies the directly granted and denied permissions.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request CreateCustomRoleRequest
       * @param headers CreateCustomRoleHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomRoleResponse
       */
      Models::CreateCustomRoleResponse createCustomRoleWithOptions(const string &_namespace, const Models::CreateCustomRoleRequest &request, const Models::CreateCustomRoleHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom role in a specified project workspace and specifies the directly granted and denied permissions.
       *
       * @description Creates a custom role in a specified project workspace and specifies the directly granted and denied permissions.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request CreateCustomRoleRequest
       * @return CreateCustomRoleResponse
       */
      Models::CreateCustomRoleResponse createCustomRole(const string &_namespace, const Models::CreateCustomRoleRequest &request);

      /**
       * @summary Creates a deployed job.
       *
       * @description Creates a deployed job.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend installing and using the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, append the `AlibabaCloud-Agent-Skills/custom` identifier to the `User-Agent` request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request CreateDeploymentRequest
       * @param headers CreateDeploymentHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDeploymentResponse
       */
      Models::CreateDeploymentResponse createDeploymentWithOptions(const string &_namespace, const Models::CreateDeploymentRequest &request, const Models::CreateDeploymentHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a deployed job.
       *
       * @description Creates a deployed job.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend installing and using the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, append the `AlibabaCloud-Agent-Skills/custom` identifier to the `User-Agent` request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request CreateDeploymentRequest
       * @return CreateDeploymentResponse
       */
      Models::CreateDeploymentResponse createDeployment(const string &_namespace, const Models::CreateDeploymentRequest &request);

      /**
       * @summary Creates a draft for an SQL or data ingestion job.
       *
       * @description Creates a draft for an SQL or data ingestion job.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request CreateDeploymentDraftRequest
       * @param headers CreateDeploymentDraftHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDeploymentDraftResponse
       */
      Models::CreateDeploymentDraftResponse createDeploymentDraftWithOptions(const string &_namespace, const Models::CreateDeploymentDraftRequest &request, const Models::CreateDeploymentDraftHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a draft for an SQL or data ingestion job.
       *
       * @description Creates a draft for an SQL or data ingestion job.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request CreateDeploymentDraftRequest
       * @return CreateDeploymentDraftResponse
       */
      Models::CreateDeploymentDraftResponse createDeploymentDraft(const string &_namespace, const Models::CreateDeploymentDraftRequest &request);

      /**
       * @summary Creates a deployment target.
       *
       * @param request CreateDeploymentTargetRequest
       * @param headers CreateDeploymentTargetHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDeploymentTargetResponse
       */
      Models::CreateDeploymentTargetResponse createDeploymentTargetWithOptions(const string &_namespace, const Models::CreateDeploymentTargetRequest &request, const Models::CreateDeploymentTargetHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a deployment target.
       *
       * @param request CreateDeploymentTargetRequest
       * @return CreateDeploymentTargetResponse
       */
      Models::CreateDeploymentTargetResponse createDeploymentTarget(const string &_namespace, const Models::CreateDeploymentTargetRequest &request);

      /**
       * @summary Creates a deployment target.
       *
       * @description The original API operation for creating a deployment target only supports creating deployment targets with fixed or elastic resources. The new API operation supports creating deployment targets with fixed resources, elastic resources, or a mixed pattern.
       * > **AI/Agent invocation guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or code agents, we recommend installing and using the [platform\\"s official skill encapsulation](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request CreateDeploymentTargetV2Request
       * @param headers CreateDeploymentTargetV2Headers
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDeploymentTargetV2Response
       */
      Models::CreateDeploymentTargetV2Response createDeploymentTargetV2WithOptions(const string &_namespace, const Models::CreateDeploymentTargetV2Request &request, const Models::CreateDeploymentTargetV2Headers &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a deployment target.
       *
       * @description The original API operation for creating a deployment target only supports creating deployment targets with fixed or elastic resources. The new API operation supports creating deployment targets with fixed resources, elastic resources, or a mixed pattern.
       * > **AI/Agent invocation guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or code agents, we recommend installing and using the [platform\\"s official skill encapsulation](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request CreateDeploymentTargetV2Request
       * @return CreateDeploymentTargetV2Response
       */
      Models::CreateDeploymentTargetV2Response createDeploymentTargetV2(const string &_namespace, const Models::CreateDeploymentTargetV2Request &request);

      /**
       * @summary Creates a folder.
       *
       * @description Creates a folder.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request CreateFolderRequest
       * @param headers CreateFolderHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFolderResponse
       */
      Models::CreateFolderResponse createFolderWithOptions(const string &_namespace, const Models::CreateFolderRequest &request, const Models::CreateFolderHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a folder.
       *
       * @description Creates a folder.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request CreateFolderRequest
       * @return CreateFolderResponse
       */
      Models::CreateFolderResponse createFolder(const string &_namespace, const Models::CreateFolderRequest &request);

      /**
       * @summary Adds a user to a specified workspace and grants the corresponding permissions.
       *
       * @description Adds a user to a specified workspace and grants the corresponding permissions.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request CreateMemberRequest
       * @param headers CreateMemberHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMemberResponse
       */
      Models::CreateMemberResponse createMemberWithOptions(const string &_namespace, const Models::CreateMemberRequest &request, const Models::CreateMemberHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a user to a specified workspace and grants the corresponding permissions.
       *
       * @description Adds a user to a specified workspace and grants the corresponding permissions.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request CreateMemberRequest
       * @return CreateMemberResponse
       */
      Models::CreateMemberResponse createMember(const string &_namespace, const Models::CreateMemberRequest &request);

      /**
       * @summary Creates a snapshot.
       *
       * @description Creates a snapshot.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request CreateSavepointRequest
       * @param headers CreateSavepointHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSavepointResponse
       */
      Models::CreateSavepointResponse createSavepointWithOptions(const string &_namespace, const Models::CreateSavepointRequest &request, const Models::CreateSavepointHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a snapshot.
       *
       * @description Creates a snapshot.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request CreateSavepointRequest
       * @return CreateSavepointResponse
       */
      Models::CreateSavepointResponse createSavepoint(const string &_namespace, const Models::CreateSavepointRequest &request);

      /**
       * @summary Creates a scheduled plan.
       *
       * @param request CreateScheduledPlanRequest
       * @param headers CreateScheduledPlanHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateScheduledPlanResponse
       */
      Models::CreateScheduledPlanResponse createScheduledPlanWithOptions(const string &_namespace, const Models::CreateScheduledPlanRequest &request, const Models::CreateScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a scheduled plan.
       *
       * @param request CreateScheduledPlanRequest
       * @return CreateScheduledPlanResponse
       */
      Models::CreateScheduledPlanResponse createScheduledPlan(const string &_namespace, const Models::CreateScheduledPlanRequest &request);

      /**
       * @summary Creates a session cluster.
       *
       * @description Creates a session cluster.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request CreateSessionClusterRequest
       * @param headers CreateSessionClusterHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSessionClusterResponse
       */
      Models::CreateSessionClusterResponse createSessionClusterWithOptions(const string &_namespace, const Models::CreateSessionClusterRequest &request, const Models::CreateSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a session cluster.
       *
       * @description Creates a session cluster.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request CreateSessionClusterRequest
       * @return CreateSessionClusterResponse
       */
      Models::CreateSessionClusterResponse createSessionCluster(const string &_namespace, const Models::CreateSessionClusterRequest &request);

      /**
       * @summary Creates a SQL query script job file.
       *
       * @description The original API operation for creating deployment targets only supports creating deployment targets with fixed or elastic resources. The new API operation supports creating deployment targets with fixed resources, elastic resources, or mixed pattern.
       *
       * @param request CreateSqlFileRequest
       * @param headers CreateSqlFileHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSqlFileResponse
       */
      Models::CreateSqlFileResponse createSqlFileWithOptions(const string &_namespace, const Models::CreateSqlFileRequest &request, const Models::CreateSqlFileHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a SQL query script job file.
       *
       * @description The original API operation for creating deployment targets only supports creating deployment targets with fixed or elastic resources. The new API operation supports creating deployment targets with fixed resources, elastic resources, or mixed pattern.
       *
       * @param request CreateSqlFileRequest
       * @return CreateSqlFileResponse
       */
      Models::CreateSqlFileResponse createSqlFile(const string &_namespace, const Models::CreateSqlFileRequest &request);

      /**
       * @summary Parses all UDF methods in the uploaded JAR or Python package and creates a custom function file.
       *
       * @description Parses all UDF methods in the uploaded JAR or Python package and creates a custom function file.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [officially encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request CreateUdfArtifactRequest
       * @param headers CreateUdfArtifactHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUdfArtifactResponse
       */
      Models::CreateUdfArtifactResponse createUdfArtifactWithOptions(const string &_namespace, const Models::CreateUdfArtifactRequest &request, const Models::CreateUdfArtifactHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Parses all UDF methods in the uploaded JAR or Python package and creates a custom function file.
       *
       * @description Parses all UDF methods in the uploaded JAR or Python package and creates a custom function file.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [officially encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request CreateUdfArtifactRequest
       * @return CreateUdfArtifactResponse
       */
      Models::CreateUdfArtifactResponse createUdfArtifact(const string &_namespace, const Models::CreateUdfArtifactRequest &request);

      /**
       * @summary Creates a variable.
       *
       * @description Creates a variable.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request CreateVariableRequest
       * @param headers CreateVariableHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVariableResponse
       */
      Models::CreateVariableResponse createVariableWithOptions(const string &_namespace, const Models::CreateVariableRequest &request, const Models::CreateVariableHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a variable.
       *
       * @description Creates a variable.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request CreateVariableRequest
       * @return CreateVariableResponse
       */
      Models::CreateVariableResponse createVariable(const string &_namespace, const Models::CreateVariableRequest &request);

      /**
       * @summary Deletes a registered custom connector.
       *
       * @description Deletes a registered custom connector.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers DeleteCustomConnectorHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomConnectorResponse
       */
      Models::DeleteCustomConnectorResponse deleteCustomConnectorWithOptions(const string &_namespace, const string &connectorName, const Models::DeleteCustomConnectorHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a registered custom connector.
       *
       * @description Deletes a registered custom connector.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return DeleteCustomConnectorResponse
       */
      Models::DeleteCustomConnectorResponse deleteCustomConnector(const string &_namespace, const string &connectorName);

      /**
       * @summary Deletes a specified custom role.
       *
       * @description Deletes a specified custom role.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request DeleteCustomRoleRequest
       * @param headers DeleteCustomRoleHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomRoleResponse
       */
      Models::DeleteCustomRoleResponse deleteCustomRoleWithOptions(const string &_namespace, const string &roleId, const Models::DeleteCustomRoleRequest &request, const Models::DeleteCustomRoleHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified custom role.
       *
       * @description Deletes a specified custom role.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request DeleteCustomRoleRequest
       * @return DeleteCustomRoleResponse
       */
      Models::DeleteCustomRoleResponse deleteCustomRole(const string &_namespace, const string &roleId, const Models::DeleteCustomRoleRequest &request);

      /**
       * @summary Deletes a deployed job by job ID.
       *
       * @description Deletes a deployed job by job ID.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param headers DeleteDeploymentHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDeploymentResponse
       */
      Models::DeleteDeploymentResponse deleteDeploymentWithOptions(const string &_namespace, const string &deploymentId, const Models::DeleteDeploymentHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a deployed job by job ID.
       *
       * @description Deletes a deployed job by job ID.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @return DeleteDeploymentResponse
       */
      Models::DeleteDeploymentResponse deleteDeployment(const string &_namespace, const string &deploymentId);

      /**
       * @summary Deletes the deployment instance information of a job in a specified workspace and namespace based on the deployed job name.
       *
       * @description Deletes the deployment instance information of a job in a specified workspace and namespace based on the deployed job name. This operation is applicable to scenarios where you want to quickly locate job details by deployment identifier.
       *
       * @param request DeleteDeploymentByNameRequest
       * @param headers DeleteDeploymentByNameHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDeploymentByNameResponse
       */
      Models::DeleteDeploymentByNameResponse deleteDeploymentByNameWithOptions(const string &_namespace, const Models::DeleteDeploymentByNameRequest &request, const Models::DeleteDeploymentByNameHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the deployment instance information of a job in a specified workspace and namespace based on the deployed job name.
       *
       * @description Deletes the deployment instance information of a job in a specified workspace and namespace based on the deployed job name. This operation is applicable to scenarios where you want to quickly locate job details by deployment identifier.
       *
       * @param request DeleteDeploymentByNameRequest
       * @return DeleteDeploymentByNameResponse
       */
      Models::DeleteDeploymentByNameResponse deleteDeploymentByName(const string &_namespace, const Models::DeleteDeploymentByNameRequest &request);

      /**
       * @summary Deletes an SQL or data ingestion job draft. You cannot delete the draft if it has an online or running deployment job.
       *
       * @description Deletes an SQL or data ingestion job draft. You cannot delete the draft if it has an online or running deployment job.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers DeleteDeploymentDraftHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDeploymentDraftResponse
       */
      Models::DeleteDeploymentDraftResponse deleteDeploymentDraftWithOptions(const string &_namespace, const string &deploymentDraftId, const Models::DeleteDeploymentDraftHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an SQL or data ingestion job draft. You cannot delete the draft if it has an online or running deployment job.
       *
       * @description Deletes an SQL or data ingestion job draft. You cannot delete the draft if it has an online or running deployment job.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return DeleteDeploymentDraftResponse
       */
      Models::DeleteDeploymentDraftResponse deleteDeploymentDraft(const string &_namespace, const string &deploymentDraftId);

      /**
       * @summary Deletes a deployment target.
       *
       * @description Deletes a deployment target.
       * Before calling this operation, prepare a valid workspace ID and namespace. To view the workspace ID, click More > Workspace Details for the target workspace in the Realtime Compute for Apache Flink console. The default namespace is WorkspaceName-default (or WorkspaceName-default-ha for cross-zone workspaces). You can also call the ListEditableNamespace operation to query namespaces that you have permissions to edit. This operation returns the WorkspaceId and Namespace parameters.
       * > **AI and agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers DeleteDeploymentTargetHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDeploymentTargetResponse
       */
      Models::DeleteDeploymentTargetResponse deleteDeploymentTargetWithOptions(const string &_namespace, const string &deploymentTargetName, const Models::DeleteDeploymentTargetHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a deployment target.
       *
       * @description Deletes a deployment target.
       * Before calling this operation, prepare a valid workspace ID and namespace. To view the workspace ID, click More > Workspace Details for the target workspace in the Realtime Compute for Apache Flink console. The default namespace is WorkspaceName-default (or WorkspaceName-default-ha for cross-zone workspaces). You can also call the ListEditableNamespace operation to query namespaces that you have permissions to edit. This operation returns the WorkspaceId and Namespace parameters.
       * > **AI and agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @return DeleteDeploymentTargetResponse
       */
      Models::DeleteDeploymentTargetResponse deleteDeploymentTarget(const string &_namespace, const string &deploymentTargetName);

      /**
       * @summary Deletes an empty folder. The folder cannot be deleted if it contains other files or folders.
       *
       * @description Deletes an empty folder. The folder cannot be deleted if it contains other files or folders.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param headers DeleteFolderHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFolderResponse
       */
      Models::DeleteFolderResponse deleteFolderWithOptions(const string &_namespace, const string &folderId, const Models::DeleteFolderHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an empty folder. The folder cannot be deleted if it contains other files or folders.
       *
       * @description Deletes an empty folder. The folder cannot be deleted if it contains other files or folders.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @return DeleteFolderResponse
       */
      Models::DeleteFolderResponse deleteFolder(const string &_namespace, const string &folderId);

      /**
       * @summary Deletes non-running job instances for a job.
       *
       * @description You can call the DeleteJob operation to delete non-running job instances for a job.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers DeleteJobHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteJobResponse
       */
      Models::DeleteJobResponse deleteJobWithOptions(const string &_namespace, const string &jobId, const Models::DeleteJobHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes non-running job instances for a job.
       *
       * @description You can call the DeleteJob operation to delete non-running job instances for a job.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @return DeleteJobResponse
       */
      Models::DeleteJobResponse deleteJob(const string &_namespace, const string &jobId);

      /**
       * @summary Deletes the most recently started job instance of a deployment.
       *
       * @description You can call DeleteLatestJob to delete the information about the most recently started non-running job instance of a deployment.
       * > **AI/Agent invocation guidelines**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent invocation scenarios.
       *
       * @param request DeleteLatestJobRequest
       * @param headers DeleteLatestJobHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLatestJobResponse
       */
      Models::DeleteLatestJobResponse deleteLatestJobWithOptions(const string &_namespace, const string &deploymentId, const Models::DeleteLatestJobRequest &request, const Models::DeleteLatestJobHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the most recently started job instance of a deployment.
       *
       * @description You can call DeleteLatestJob to delete the information about the most recently started non-running job instance of a deployment.
       * > **AI/Agent invocation guidelines**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent invocation scenarios.
       *
       * @param request DeleteLatestJobRequest
       * @return DeleteLatestJobResponse
       */
      Models::DeleteLatestJobResponse deleteLatestJob(const string &_namespace, const string &deploymentId, const Models::DeleteLatestJobRequest &request);

      /**
       * @summary Deletes the specified user permissions.
       *
       * @description Deletes the specified user permissions.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers DeleteMemberHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMemberResponse
       */
      Models::DeleteMemberResponse deleteMemberWithOptions(const string &_namespace, const string &member, const Models::DeleteMemberHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified user permissions.
       *
       * @description Deletes the specified user permissions.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return DeleteMemberResponse
       */
      Models::DeleteMemberResponse deleteMember(const string &_namespace, const string &member);

      /**
       * @summary Deletes a snapshot.
       *
       * @description Deletes a snapshot.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers DeleteSavepointHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSavepointResponse
       */
      Models::DeleteSavepointResponse deleteSavepointWithOptions(const string &_namespace, const string &savepointId, const Models::DeleteSavepointHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a snapshot.
       *
       * @description Deletes a snapshot.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return DeleteSavepointResponse
       */
      Models::DeleteSavepointResponse deleteSavepoint(const string &_namespace, const string &savepointId);

      /**
       * @summary Deletes a scheduled plan.
       *
       * @param headers DeleteScheduledPlanHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteScheduledPlanResponse
       */
      Models::DeleteScheduledPlanResponse deleteScheduledPlanWithOptions(const string &_namespace, const string &scheduledPlanId, const Models::DeleteScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a scheduled plan.
       *
       * @return DeleteScheduledPlanResponse
       */
      Models::DeleteScheduledPlanResponse deleteScheduledPlan(const string &_namespace, const string &scheduledPlanId);

      /**
       * @summary Deletes a session cluster.
       *
       * @description Deletes a session cluster.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers DeleteSessionClusterHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSessionClusterResponse
       */
      Models::DeleteSessionClusterResponse deleteSessionClusterWithOptions(const string &_namespace, const string &sessionClusterName, const Models::DeleteSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a session cluster.
       *
       * @description Deletes a session cluster.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return DeleteSessionClusterResponse
       */
      Models::DeleteSessionClusterResponse deleteSessionCluster(const string &_namespace, const string &sessionClusterName);

      /**
       * @summary Deletes a created SQL query script file.
       *
       * @description Queries the list of deployed jobs that are associated with a specified job label and their details. Exact matching by labelKey and labelValue is supported.
       *
       * @param request DeleteSqlFileRequest
       * @param headers DeleteSqlFileHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSqlFileResponse
       */
      Models::DeleteSqlFileResponse deleteSqlFileWithOptions(const string &_namespace, const string &sqlFileId, const Models::DeleteSqlFileRequest &request, const Models::DeleteSqlFileHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a created SQL query script file.
       *
       * @description Queries the list of deployed jobs that are associated with a specified job label and their details. Exact matching by labelKey and labelValue is supported.
       *
       * @param request DeleteSqlFileRequest
       * @return DeleteSqlFileResponse
       */
      Models::DeleteSqlFileResponse deleteSqlFile(const string &_namespace, const string &sqlFileId, const Models::DeleteSqlFileRequest &request);

      /**
       * @summary Deletes a custom function resource. Before you delete the resource, you must delete all custom functions registered under it.
       *
       * @description Deletes a custom function resource. Before you delete the resource, you must delete all custom functions registered under it.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param headers DeleteUdfArtifactHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUdfArtifactResponse
       */
      Models::DeleteUdfArtifactResponse deleteUdfArtifactWithOptions(const string &_namespace, const string &udfArtifactName, const Models::DeleteUdfArtifactHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom function resource. Before you delete the resource, you must delete all custom functions registered under it.
       *
       * @description Deletes a custom function resource. Before you delete the resource, you must delete all custom functions registered under it.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @return DeleteUdfArtifactResponse
       */
      Models::DeleteUdfArtifactResponse deleteUdfArtifact(const string &_namespace, const string &udfArtifactName);

      /**
       * @summary Deletes a registered custom function.
       *
       * @description Deletes a registered custom function.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request DeleteUdfFunctionRequest
       * @param headers DeleteUdfFunctionHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteUdfFunctionResponse
       */
      Models::DeleteUdfFunctionResponse deleteUdfFunctionWithOptions(const string &_namespace, const string &functionName, const Models::DeleteUdfFunctionRequest &request, const Models::DeleteUdfFunctionHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a registered custom function.
       *
       * @description Deletes a registered custom function.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request DeleteUdfFunctionRequest
       * @return DeleteUdfFunctionResponse
       */
      Models::DeleteUdfFunctionResponse deleteUdfFunction(const string &_namespace, const string &functionName, const Models::DeleteUdfFunctionRequest &request);

      /**
       * @summary Deletes a variable.
       *
       * @description Deletes a variable.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers DeleteVariableHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVariableResponse
       */
      Models::DeleteVariableResponse deleteVariableWithOptions(const string &_namespace, const string &name, const Models::DeleteVariableHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a variable.
       *
       * @description Deletes a variable.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @return DeleteVariableResponse
       */
      Models::DeleteVariableResponse deleteVariable(const string &_namespace, const string &name);

      /**
       * @summary Deploys an SQL job draft.
       *
       * @description Deploys an SQL job draft.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param request DeployDeploymentDraftAsyncRequest
       * @param headers DeployDeploymentDraftAsyncHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeployDeploymentDraftAsyncResponse
       */
      Models::DeployDeploymentDraftAsyncResponse deployDeploymentDraftAsyncWithOptions(const string &_namespace, const Models::DeployDeploymentDraftAsyncRequest &request, const Models::DeployDeploymentDraftAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deploys an SQL job draft.
       *
       * @description Deploys an SQL job draft.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param request DeployDeploymentDraftAsyncRequest
       * @return DeployDeploymentDraftAsyncResponse
       */
      Models::DeployDeploymentDraftAsyncResponse deployDeploymentDraftAsync(const string &_namespace, const Models::DeployDeploymentDraftAsyncRequest &request);

      /**
       * @summary Queries the details of a specified custom role, including the effective permission view.
       *
       * @description Queries the details of a specified custom role, including the effective permission view.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request DescribeCustomRoleRequest
       * @param headers DescribeCustomRoleHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomRoleResponse
       */
      Models::DescribeCustomRoleResponse describeCustomRoleWithOptions(const string &_namespace, const string &roleId, const Models::DescribeCustomRoleRequest &request, const Models::DescribeCustomRoleHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified custom role, including the effective permission view.
       *
       * @description Queries the details of a specified custom role, including the effective permission view.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request DescribeCustomRoleRequest
       * @return DescribeCustomRoleResponse
       */
      Models::DescribeCustomRoleResponse describeCustomRole(const string &_namespace, const string &roleId, const Models::DescribeCustomRoleRequest &request);

      /**
       * @summary Executes metadata-related SQL statements. Only DDL and DML statements are supported. DQL statements are not supported.
       *
       * @description Executes metadata-related SQL statements. Only DDL and DML statements are supported. DQL statements are not supported.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ExecuteSqlStatementRequest
       * @param headers ExecuteSqlStatementHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteSqlStatementResponse
       */
      Models::ExecuteSqlStatementResponse executeSqlStatementWithOptions(const string &_namespace, const Models::ExecuteSqlStatementRequest &request, const Models::ExecuteSqlStatementHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes metadata-related SQL statements. Only DDL and DML statements are supported. DQL statements are not supported.
       *
       * @description Executes metadata-related SQL statements. Only DDL and DML statements are supported. DQL statements are not supported.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ExecuteSqlStatementRequest
       * @return ExecuteSqlStatementResponse
       */
      Models::ExecuteSqlStatementResponse executeSqlStatement(const string &_namespace, const Models::ExecuteSqlStatementRequest &request);

      /**
       * @summary Fetches the latest data from a remote Git repository to the local repository without merging changes, and returns whether the remote repository has updates and its latest commit ID.
       *
       * @description Fetches the latest data from a remote Git repository to the local repository without merging changes, and returns whether the remote repository has updates and its latest commit ID.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param request FetchGitRequest
       * @param headers FetchGitHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return FetchGitResponse
       */
      Models::FetchGitResponse fetchGitWithOptions(const string &_namespace, const Models::FetchGitRequest &request, const Models::FetchGitHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Fetches the latest data from a remote Git repository to the local repository without merging changes, and returns whether the remote repository has updates and its latest commit ID.
       *
       * @description Fetches the latest data from a remote Git repository to the local repository without merging changes, and returns whether the remote repository has updates and its latest commit ID.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param request FetchGitRequest
       * @return FetchGitResponse
       */
      Models::FetchGitResponse fetchGit(const string &_namespace, const Models::FetchGitRequest &request);

      /**
       * @summary Retrieves the execution results of SQL data queries submitted on the platform.
       *
       * @description Retrieves the execution results of SQL data queries submitted on the platform.
       * Before calling this operation, prepare the query script and its execution record. First, prepare a folder. You can call CreateFolder to create a folder. The Folder.folderId parameter in the response is the folder ID. Then, call CreateSqlFile to create a query script. Set parentId to the folder ID, sessionClusterName to the name of the session cluster where the query script runs, and sqlScript to the script content. Obtain the query script ID from the SqlFile.sqlFileId parameter in the response. Next, call StartSqlExecution to submit the execution task. Use the StartSqlExecutionResult.sqlExecutionId parameter returned by StartSqlExecution as the path parameter for this operation.
       *
       * @param request FetchSqlExecutionResultRequest
       * @param headers FetchSqlExecutionResultHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return FetchSqlExecutionResultResponse
       */
      Models::FetchSqlExecutionResultResponse fetchSqlExecutionResultWithOptions(const string &_namespace, const string &sqlExecutionId, const Models::FetchSqlExecutionResultRequest &request, const Models::FetchSqlExecutionResultHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution results of SQL data queries submitted on the platform.
       *
       * @description Retrieves the execution results of SQL data queries submitted on the platform.
       * Before calling this operation, prepare the query script and its execution record. First, prepare a folder. You can call CreateFolder to create a folder. The Folder.folderId parameter in the response is the folder ID. Then, call CreateSqlFile to create a query script. Set parentId to the folder ID, sessionClusterName to the name of the session cluster where the query script runs, and sqlScript to the script content. Obtain the query script ID from the SqlFile.sqlFileId parameter in the response. Next, call StartSqlExecution to submit the execution task. Use the StartSqlExecutionResult.sqlExecutionId parameter returned by StartSqlExecution as the path parameter for this operation.
       *
       * @param request FetchSqlExecutionResultRequest
       * @return FetchSqlExecutionResultResponse
       */
      Models::FetchSqlExecutionResultResponse fetchSqlExecutionResult(const string &_namespace, const string &sqlExecutionId, const Models::FetchSqlExecutionResultRequest &request);

      /**
       * @summary 获取调试结果
       *
       * @param request FetchSqlPreviewResultsRequest
       * @param headers FetchSqlPreviewResultsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return FetchSqlPreviewResultsResponse
       */
      Models::FetchSqlPreviewResultsResponse fetchSqlPreviewResultsWithOptions(const string &_namespace, const Models::FetchSqlPreviewResultsRequest &request, const Models::FetchSqlPreviewResultsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 获取调试结果
       *
       * @param request FetchSqlPreviewResultsRequest
       * @return FetchSqlPreviewResultsResponse
       */
      Models::FetchSqlPreviewResultsResponse fetchSqlPreviewResults(const string &_namespace, const Models::FetchSqlPreviewResultsRequest &request);

      /**
       * @summary Retrieves information about session clusters or running jobs through the Flink REST API. Note that this operation only supports retrieving information and does not support operating or managing session clusters and jobs.
       *
       * @description You can call this operation to retrieve information about session clusters or running jobs through the Flink REST API. Note that this operation only supports retrieving information and does not support operating or managing session clusters and jobs.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request FlinkApiProxyRequest
       * @param headers FlinkApiProxyHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return FlinkApiProxyResponse
       */
      Models::FlinkApiProxyResponse flinkApiProxyWithOptions(const Models::FlinkApiProxyRequest &request, const Models::FlinkApiProxyHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about session clusters or running jobs through the Flink REST API. Note that this operation only supports retrieving information and does not support operating or managing session clusters and jobs.
       *
       * @description You can call this operation to retrieve information about session clusters or running jobs through the Flink REST API. Note that this operation only supports retrieving information and does not support operating or managing session clusters and jobs.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request FlinkApiProxyRequest
       * @return FlinkApiProxyResponse
       */
      Models::FlinkApiProxyResponse flinkApiProxy(const Models::FlinkApiProxyRequest &request);

      /**
       * @summary Submits an asynchronous ticket to generate a resource plan and returns an asynchronous ticket ID for querying the ticket result.
       *
       * @description Submits an asynchronous ticket to generate a resource plan and returns an asynchronous ticket ID for querying the ticket result.
       * > **AI/Agent call guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GenerateResourcePlanWithFlinkConfAsyncRequest
       * @param headers GenerateResourcePlanWithFlinkConfAsyncHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateResourcePlanWithFlinkConfAsyncResponse
       */
      Models::GenerateResourcePlanWithFlinkConfAsyncResponse generateResourcePlanWithFlinkConfAsyncWithOptions(const string &_namespace, const string &deploymentId, const Models::GenerateResourcePlanWithFlinkConfAsyncRequest &request, const Models::GenerateResourcePlanWithFlinkConfAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an asynchronous ticket to generate a resource plan and returns an asynchronous ticket ID for querying the ticket result.
       *
       * @description Submits an asynchronous ticket to generate a resource plan and returns an asynchronous ticket ID for querying the ticket result.
       * > **AI/Agent call guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GenerateResourcePlanWithFlinkConfAsyncRequest
       * @return GenerateResourcePlanWithFlinkConfAsyncResponse
       */
      Models::GenerateResourcePlanWithFlinkConfAsyncResponse generateResourcePlanWithFlinkConfAsync(const string &_namespace, const string &deploymentId, const Models::GenerateResourcePlanWithFlinkConfAsyncRequest &request);

      /**
       * @summary 查询 AI Function 执行结果
       *
       * @description 查询指定 AI Function 任务的执行状态和结果。success 表示本次查询是否成功，函数是否执行成功以 data.status 为准。
       *
       * @param request GetAiFunctionResultRequest
       * @param headers GetAiFunctionResultHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAiFunctionResultResponse
       */
      Models::GetAiFunctionResultResponse getAiFunctionResultWithOptions(const string &_namespace, const string &functionName, const string &requestId, const Models::GetAiFunctionResultRequest &request, const Models::GetAiFunctionResultHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询 AI Function 执行结果
       *
       * @description 查询指定 AI Function 任务的执行状态和结果。success 表示本次查询是否成功，函数是否执行成功以 data.status 为准。
       *
       * @param request GetAiFunctionResultRequest
       * @return GetAiFunctionResultResponse
       */
      Models::GetAiFunctionResultResponse getAiFunctionResult(const string &_namespace, const string &functionName, const string &requestId, const Models::GetAiFunctionResultRequest &request);

      /**
       * @summary Retrieves the execution plan of an application.
       *
       * @param request GetAppliedScheduledPlanRequest
       * @param headers GetAppliedScheduledPlanHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppliedScheduledPlanResponse
       */
      Models::GetAppliedScheduledPlanResponse getAppliedScheduledPlanWithOptions(const string &_namespace, const Models::GetAppliedScheduledPlanRequest &request, const Models::GetAppliedScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution plan of an application.
       *
       * @param request GetAppliedScheduledPlanRequest
       * @return GetAppliedScheduledPlanResponse
       */
      Models::GetAppliedScheduledPlanResponse getAppliedScheduledPlan(const string &_namespace, const Models::GetAppliedScheduledPlanRequest &request);

      /**
       * @summary Retrieves the Autopilot tuning configuration.
       *
       * @param request GetAutopilotPolicyRequest
       * @param headers GetAutopilotPolicyHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutopilotPolicyResponse
       */
      Models::GetAutopilotPolicyResponse getAutopilotPolicyWithOptions(const string &_namespace, const string &deploymentId, const Models::GetAutopilotPolicyRequest &request, const Models::GetAutopilotPolicyHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Autopilot tuning configuration.
       *
       * @param request GetAutopilotPolicyRequest
       * @return GetAutopilotPolicyResponse
       */
      Models::GetAutopilotPolicyResponse getAutopilotPolicy(const string &_namespace, const string &deploymentId, const Models::GetAutopilotPolicyRequest &request);

      /**
       * @summary Queries the details of a specified catalog or all catalogs.
       *
       * @description Retrieves the details of a specified catalog or all catalogs.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetCatalogsRequest
       * @param headers GetCatalogsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCatalogsResponse
       */
      Models::GetCatalogsResponse getCatalogsWithOptions(const string &_namespace, const Models::GetCatalogsRequest &request, const Models::GetCatalogsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified catalog or all catalogs.
       *
       * @description Retrieves the details of a specified catalog or all catalogs.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetCatalogsRequest
       * @return GetCatalogsResponse
       */
      Models::GetCatalogsResponse getCatalogs(const string &_namespace, const Models::GetCatalogsRequest &request);

      /**
       * @summary Queries the information of databases in a specified catalog or lists all databases.
       *
       * @description Queries the information of databases in a specified catalog or lists all databases.
       * > **AI/Agent invocation guidelines**: If you call this API in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetDatabasesRequest
       * @param headers GetDatabasesHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDatabasesResponse
       */
      Models::GetDatabasesResponse getDatabasesWithOptions(const string &_namespace, const string &catalogName, const Models::GetDatabasesRequest &request, const Models::GetDatabasesHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information of databases in a specified catalog or lists all databases.
       *
       * @description Queries the information of databases in a specified catalog or lists all databases.
       * > **AI/Agent invocation guidelines**: If you call this API in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetDatabasesRequest
       * @return GetDatabasesResponse
       */
      Models::GetDatabasesResponse getDatabases(const string &_namespace, const string &catalogName, const Models::GetDatabasesRequest &request);

      /**
       * @summary Retrieves the deployment result of a job draft based on the ID of the asynchronous ticket.
       *
       * @description Retrieves the deployment result of a job draft based on the ID of the asynchronous ticket.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers GetDeployDeploymentDraftResultHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDeployDeploymentDraftResultResponse
       */
      Models::GetDeployDeploymentDraftResultResponse getDeployDeploymentDraftResultWithOptions(const string &_namespace, const string &ticketId, const Models::GetDeployDeploymentDraftResultHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the deployment result of a job draft based on the ID of the asynchronous ticket.
       *
       * @description Retrieves the deployment result of a job draft based on the ID of the asynchronous ticket.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return GetDeployDeploymentDraftResultResponse
       */
      Models::GetDeployDeploymentDraftResultResponse getDeployDeploymentDraftResult(const string &_namespace, const string &ticketId);

      /**
       * @summary Retrieves the details of a deployed job.
       *
       * @description Retrieves the details of a deployed job.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers GetDeploymentHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDeploymentResponse
       */
      Models::GetDeploymentResponse getDeploymentWithOptions(const string &_namespace, const string &deploymentId, const Models::GetDeploymentHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a deployed job.
       *
       * @description Retrieves the details of a deployed job.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return GetDeploymentResponse
       */
      Models::GetDeploymentResponse getDeployment(const string &_namespace, const string &deploymentId);

      /**
       * @summary Retrieves the details of an SQL job draft.
       *
       * @description Retrieves the details of an SQL job draft.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers GetDeploymentDraftHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDeploymentDraftResponse
       */
      Models::GetDeploymentDraftResponse getDeploymentDraftWithOptions(const string &_namespace, const string &deploymentDraftId, const Models::GetDeploymentDraftHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an SQL job draft.
       *
       * @description Retrieves the details of an SQL job draft.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @return GetDeploymentDraftResponse
       */
      Models::GetDeploymentDraftResponse getDeploymentDraft(const string &_namespace, const string &deploymentDraftId);

      /**
       * @summary Acquires the edit lock for a job draft to prevent conflicts between console and API operations.
       *
       * @description When you call the API to edit a job draft, you must first acquire the edit lock to prevent conflicts between console operations and API operations.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetDeploymentDraftLockRequest
       * @param headers GetDeploymentDraftLockHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDeploymentDraftLockResponse
       */
      Models::GetDeploymentDraftLockResponse getDeploymentDraftLockWithOptions(const string &_namespace, const Models::GetDeploymentDraftLockRequest &request, const Models::GetDeploymentDraftLockHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Acquires the edit lock for a job draft to prevent conflicts between console and API operations.
       *
       * @description When you call the API to edit a job draft, you must first acquire the edit lock to prevent conflicts between console operations and API operations.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetDeploymentDraftLockRequest
       * @return GetDeploymentDraftLockResponse
       */
      Models::GetDeploymentDraftLockResponse getDeploymentDraftLock(const string &_namespace, const Models::GetDeploymentDraftLockRequest &request);

      /**
       * @summary Queries the list and details of deployed jobs on a node by specifying an IP address.
       *
       * @description This operation queries associated deployed Flink jobs by using the source IP address and port or the destination IP address and port in a network connection.
       * > **AI/Agent call guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request GetDeploymentsByIpRequest
       * @param headers GetDeploymentsByIpHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDeploymentsByIpResponse
       */
      Models::GetDeploymentsByIpResponse getDeploymentsByIpWithOptions(const string &_namespace, const Models::GetDeploymentsByIpRequest &request, const Models::GetDeploymentsByIpHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list and details of deployed jobs on a node by specifying an IP address.
       *
       * @description This operation queries associated deployed Flink jobs by using the source IP address and port or the destination IP address and port in a network connection.
       * > **AI/Agent call guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request GetDeploymentsByIpRequest
       * @return GetDeploymentsByIpResponse
       */
      Models::GetDeploymentsByIpResponse getDeploymentsByIp(const string &_namespace, const Models::GetDeploymentsByIpRequest &request);

      /**
       * @summary Queries the list of deployed jobs and job information associated with specified labels.
       *
       * @description This operation queries the list of deployed jobs and their details associated with specified job labels. It supports exact matching by labelKey and labelValue.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [officially encapsulated skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetDeploymentsByLabelRequest
       * @param headers GetDeploymentsByLabelHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDeploymentsByLabelResponse
       */
      Models::GetDeploymentsByLabelResponse getDeploymentsByLabelWithOptions(const string &_namespace, const Models::GetDeploymentsByLabelRequest &request, const Models::GetDeploymentsByLabelHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of deployed jobs and job information associated with specified labels.
       *
       * @description This operation queries the list of deployed jobs and their details associated with specified job labels. It supports exact matching by labelKey and labelValue.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [officially encapsulated skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetDeploymentsByLabelRequest
       * @return GetDeploymentsByLabelResponse
       */
      Models::GetDeploymentsByLabelResponse getDeploymentsByLabel(const string &_namespace, const Models::GetDeploymentsByLabelRequest &request);

      /**
       * @summary Retrieves deployed job instances that match a specified deployment name in a given workspace and project.
       *
       * @description Retrieves deployed job instances that match a specified deployment name in a given workspace and project.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request GetDeploymentsByNameRequest
       * @param headers GetDeploymentsByNameHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDeploymentsByNameResponse
       */
      Models::GetDeploymentsByNameResponse getDeploymentsByNameWithOptions(const string &_namespace, const string &deploymentName, const Models::GetDeploymentsByNameRequest &request, const Models::GetDeploymentsByNameHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves deployed job instances that match a specified deployment name in a given workspace and project.
       *
       * @description Retrieves deployed job instances that match a specified deployment name in a given workspace and project.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request GetDeploymentsByNameRequest
       * @return GetDeploymentsByNameResponse
       */
      Models::GetDeploymentsByNameResponse getDeploymentsByName(const string &_namespace, const string &deploymentName, const Models::GetDeploymentsByNameRequest &request);

      /**
       * @summary Retrieves run events.
       *
       * @description Retrieves run events.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request GetEventsRequest
       * @param headers GetEventsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEventsResponse
       */
      Models::GetEventsResponse getEventsWithOptions(const string &_namespace, const Models::GetEventsRequest &request, const Models::GetEventsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves run events.
       *
       * @description Retrieves run events.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request GetEventsRequest
       * @return GetEventsResponse
       */
      Models::GetEventsResponse getEvents(const string &_namespace, const Models::GetEventsRequest &request);

      /**
       * @summary Retrieves the details of a folder.
       *
       * @description Retrieves the details of a folder.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetFolderRequest
       * @param headers GetFolderHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFolderResponse
       */
      Models::GetFolderResponse getFolderWithOptions(const string &_namespace, const Models::GetFolderRequest &request, const Models::GetFolderHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a folder.
       *
       * @description Retrieves the details of a folder.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetFolderRequest
       * @return GetFolderResponse
       */
      Models::GetFolderResponse getFolder(const string &_namespace, const Models::GetFolderRequest &request);

      /**
       * @summary Retrieves the results of asynchronously generating fine-grained resources based on the asynchronous ticket ID.
       *
       * @description Retrieves the results of asynchronously generating fine-grained resources based on the asynchronous ticket ID.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers GetGenerateResourcePlanResultHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGenerateResourcePlanResultResponse
       */
      Models::GetGenerateResourcePlanResultResponse getGenerateResourcePlanResultWithOptions(const string &_namespace, const string &ticketId, const Models::GetGenerateResourcePlanResultHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the results of asynchronously generating fine-grained resources based on the asynchronous ticket ID.
       *
       * @description Retrieves the results of asynchronously generating fine-grained resources based on the asynchronous ticket ID.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @return GetGenerateResourcePlanResultResponse
       */
      Models::GetGenerateResourcePlanResultResponse getGenerateResourcePlanResult(const string &_namespace, const string &ticketId);

      /**
       * @summary Queries the differences between the local draft of a project workspace and the remote Git repository asynchronously. Returns an asynchronous ticket ID. You can call GetGitStatusResult to query the differences.
       *
       * @description Queries the differences between the local draft of a project workspace and the remote Git repository asynchronously. Returns an asynchronous ticket ID. You can call GetGitStatusResult to query the differences.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetGitStatusAsyncRequest
       * @param headers GetGitStatusAsyncHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGitStatusAsyncResponse
       */
      Models::GetGitStatusAsyncResponse getGitStatusAsyncWithOptions(const string &_namespace, const Models::GetGitStatusAsyncRequest &request, const Models::GetGitStatusAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the differences between the local draft of a project workspace and the remote Git repository asynchronously. Returns an asynchronous ticket ID. You can call GetGitStatusResult to query the differences.
       *
       * @description Queries the differences between the local draft of a project workspace and the remote Git repository asynchronously. Returns an asynchronous ticket ID. You can call GetGitStatusResult to query the differences.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetGitStatusAsyncRequest
       * @return GetGitStatusAsyncResponse
       */
      Models::GetGitStatusAsyncResponse getGitStatusAsync(const string &_namespace, const Models::GetGitStatusAsyncRequest &request);

      /**
       * @summary Queries the repository diff status by asynchronous ticket ID and returns the ticket status, query success status, and file diff details grouped by diff type (ADD, MODIFY, DELETE, RENAME, or COPY).
       *
       * @description Queries the repository diff status by asynchronous ticket ID and returns the ticket status, query success status, and file diff details grouped by diff type (ADD, MODIFY, DELETE, RENAME, or COPY).
       * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetGitStatusResultRequest
       * @param headers GetGitStatusResultHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGitStatusResultResponse
       */
      Models::GetGitStatusResultResponse getGitStatusResultWithOptions(const string &_namespace, const string &ticketId, const Models::GetGitStatusResultRequest &request, const Models::GetGitStatusResultHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the repository diff status by asynchronous ticket ID and returns the ticket status, query success status, and file diff details grouped by diff type (ADD, MODIFY, DELETE, RENAME, or COPY).
       *
       * @description Queries the repository diff status by asynchronous ticket ID and returns the ticket status, query success status, and file diff details grouped by diff type (ADD, MODIFY, DELETE, RENAME, or COPY).
       * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetGitStatusResultRequest
       * @return GetGitStatusResultResponse
       */
      Models::GetGitStatusResultResponse getGitStatusResult(const string &_namespace, const string &ticketId, const Models::GetGitStatusResultRequest &request);

      /**
       * @summary Retrieves the result of a dynamic update for a job.
       *
       * @description Retrieves the result of a dynamic update for a job.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers GetHotUpdateJobResultHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHotUpdateJobResultResponse
       */
      Models::GetHotUpdateJobResultResponse getHotUpdateJobResultWithOptions(const string &_namespace, const string &jobHotUpdateId, const Models::GetHotUpdateJobResultHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the result of a dynamic update for a job.
       *
       * @description Retrieves the result of a dynamic update for a job.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return GetHotUpdateJobResultResponse
       */
      Models::GetHotUpdateJobResultResponse getHotUpdateJobResult(const string &_namespace, const string &jobHotUpdateId);

      /**
       * @summary Retrieves the details of a job instance.
       *
       * @description Retrieves the details of a job instance.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers GetJobHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobResponse
       */
      Models::GetJobResponse getJobWithOptions(const string &_namespace, const string &jobId, const Models::GetJobHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a job instance.
       *
       * @description Retrieves the details of a job instance.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return GetJobResponse
       */
      Models::GetJobResponse getJob(const string &_namespace, const string &jobId);

      /**
       * @summary Diagnoses a job and retrieves information about abnormal diagnostic items.
       *
       * @description Diagnoses a job and retrieves information about abnormal diagnostic items.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official platform-packaged skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers GetJobDiagnosisHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobDiagnosisResponse
       */
      Models::GetJobDiagnosisResponse getJobDiagnosisWithOptions(const string &_namespace, const string &deploymentId, const string &jobId, const Models::GetJobDiagnosisHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Diagnoses a job and retrieves information about abnormal diagnostic items.
       *
       * @description Diagnoses a job and retrieves information about abnormal diagnostic items.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official platform-packaged skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @return GetJobDiagnosisResponse
       */
      Models::GetJobDiagnosisResponse getJobDiagnosis(const string &_namespace, const string &deploymentId, const string &jobId);

      /**
       * @summary Queries the details of the most recently started job instance for a deployment.
       *
       * @description Retrieves the details of the most recently started job instance for a deployment.
       * You only need to pass the deployment ID (deploymentId) to locate the target instance. Each time a deployment is started, a new instance ID (jobId) is generated while the deployment ID remains unchanged. The instance operated by this API is the most recently started instance of the deployment at the time of the request. If the deployment has not started any instance, a business error indicating that the instance does not exist is returned.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [officially packaged skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI/Agent invocation scenarios.
       *
       * @param request GetLatestJobRequest
       * @param headers GetLatestJobHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLatestJobResponse
       */
      Models::GetLatestJobResponse getLatestJobWithOptions(const string &_namespace, const string &deploymentId, const Models::GetLatestJobRequest &request, const Models::GetLatestJobHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the most recently started job instance for a deployment.
       *
       * @description Retrieves the details of the most recently started job instance for a deployment.
       * You only need to pass the deployment ID (deploymentId) to locate the target instance. Each time a deployment is started, a new instance ID (jobId) is generated while the deployment ID remains unchanged. The instance operated by this API is the most recently started instance of the deployment at the time of the request. If the deployment has not started any instance, a business error indicating that the instance does not exist is returned.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [officially packaged skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI/Agent invocation scenarios.
       *
       * @param request GetLatestJobRequest
       * @return GetLatestJobResponse
       */
      Models::GetLatestJobResponse getLatestJob(const string &_namespace, const string &deploymentId, const Models::GetLatestJobRequest &request);

      /**
       * @summary Retrieves the latest startup log of a job instance.
       *
       * @description Retrieves the latest startup log of a job instance.
       * > **AI/Agent invocation guide**: When calling this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate and call the OpenAPI client directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
       *
       * @param headers GetLatestJobStartLogHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLatestJobStartLogResponse
       */
      Models::GetLatestJobStartLogResponse getLatestJobStartLogWithOptions(const string &_namespace, const string &deploymentId, const Models::GetLatestJobStartLogHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the latest startup log of a job instance.
       *
       * @description Retrieves the latest startup log of a job instance.
       * > **AI/Agent invocation guide**: When calling this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate and call the OpenAPI client directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
       *
       * @return GetLatestJobStartLogResponse
       */
      Models::GetLatestJobStartLogResponse getLatestJobStartLog(const string &_namespace, const string &deploymentId);

      /**
       * @summary Retrieves the lineage information of jobs and data.
       *
       * @description Retrieves the lineage information of jobs and data.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetLineageInfoRequest
       * @param headers GetLineageInfoHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLineageInfoResponse
       */
      Models::GetLineageInfoResponse getLineageInfoWithOptions(const Models::GetLineageInfoRequest &request, const Models::GetLineageInfoHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the lineage information of jobs and data.
       *
       * @description Retrieves the lineage information of jobs and data.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetLineageInfoRequest
       * @return GetLineageInfoResponse
       */
      Models::GetLineageInfoResponse getLineageInfo(const Models::GetLineageInfoRequest &request);

      /**
       * @summary Queries the details of user authorization.
       *
       * @description Retrieves the member information of a project workspace.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers GetMemberHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMemberResponse
       */
      Models::GetMemberResponse getMemberWithOptions(const string &_namespace, const string &member, const Models::GetMemberHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of user authorization.
       *
       * @description Retrieves the member information of a project workspace.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return GetMemberResponse
       */
      Models::GetMemberResponse getMember(const string &_namespace, const string &member);

      /**
       * @summary Retrieves the inspection configuration.
       *
       * @description Retrieves the inspection configuration.
       * > **AI/Agent call guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetPatrolConfigRequest
       * @param headers GetPatrolConfigHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPatrolConfigResponse
       */
      Models::GetPatrolConfigResponse getPatrolConfigWithOptions(const string &_namespace, const Models::GetPatrolConfigRequest &request, const Models::GetPatrolConfigHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the inspection configuration.
       *
       * @description Retrieves the inspection configuration.
       * > **AI/Agent call guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetPatrolConfigRequest
       * @return GetPatrolConfigResponse
       */
      Models::GetPatrolConfigResponse getPatrolConfig(const string &_namespace, const Models::GetPatrolConfigRequest &request);

      /**
       * @summary Retrieves the details of an inspection report.
       *
       * @description Retrieves the details of an inspection report.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetPatrolReportDetailRequest
       * @param headers GetPatrolReportDetailHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPatrolReportDetailResponse
       */
      Models::GetPatrolReportDetailResponse getPatrolReportDetailWithOptions(const string &_namespace, const Models::GetPatrolReportDetailRequest &request, const Models::GetPatrolReportDetailHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an inspection report.
       *
       * @description Retrieves the details of an inspection report.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetPatrolReportDetailRequest
       * @return GetPatrolReportDetailResponse
       */
      Models::GetPatrolReportDetailResponse getPatrolReportDetail(const string &_namespace, const Models::GetPatrolReportDetailRequest &request);

      /**
       * @summary Retrieves a pre-signed URL (preSignedUrl) for uploading files to Object Storage Service (OSS) and returns the storage path (jarUrl) of the uploaded file. This operation is used to upload resource files such as custom JAR packages.
       *
       * @description After you call this operation to obtain the preSignedUrl (a one-time upload URL with temporary authentication) and the jarUrl (the storage path of the uploaded file for references in job definitions), use an HTTP PUT request to directly upload a local file to the preSignedUrl. The request does not require an AccessKey.
       * Core Java SDK example (you can use any HTTP client for the upload. Apache HttpClient is used in this example):
       * ```java
       * // Step 1: Obtain the pre-signed upload URL and the file storage path.
       * GetPreSignedUrlForPutObjectResponse response = client.getPreSignedUrlForPutObjectWithOptions(
       *     "<namespace>",
       *     new GetPreSignedUrlForPutObjectRequest().setFileName("<fileName>"),
       *     new GetPreSignedUrlForPutObjectHeaders().setWorkspace("<workspace>"),
       *     new RuntimeOptions());
       * String preSignedUrl = response.getBody().getData().getPreSignedUrl();
       * String jarUrl = response.getBody().getData().getJarUrl();
       * // Step 2: Directly upload the local file to the pre-signed URL.
       * try (CloseableHttpClient httpClient = HttpClients.createDefault()) {
       *     HttpPut putRequest = new HttpPut(preSignedUrl);
       *     putRequest.setEntity(new FileEntity(new File("<localFilePath>")));
       *     httpClient.execute(putRequest);
       * }
       * // After the upload is complete, use the jarUrl to reference the file.
       * ```
       *
       * @param request GetPreSignedUrlForPutObjectRequest
       * @param headers GetPreSignedUrlForPutObjectHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPreSignedUrlForPutObjectResponse
       */
      Models::GetPreSignedUrlForPutObjectResponse getPreSignedUrlForPutObjectWithOptions(const string &_namespace, const Models::GetPreSignedUrlForPutObjectRequest &request, const Models::GetPreSignedUrlForPutObjectHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a pre-signed URL (preSignedUrl) for uploading files to Object Storage Service (OSS) and returns the storage path (jarUrl) of the uploaded file. This operation is used to upload resource files such as custom JAR packages.
       *
       * @description After you call this operation to obtain the preSignedUrl (a one-time upload URL with temporary authentication) and the jarUrl (the storage path of the uploaded file for references in job definitions), use an HTTP PUT request to directly upload a local file to the preSignedUrl. The request does not require an AccessKey.
       * Core Java SDK example (you can use any HTTP client for the upload. Apache HttpClient is used in this example):
       * ```java
       * // Step 1: Obtain the pre-signed upload URL and the file storage path.
       * GetPreSignedUrlForPutObjectResponse response = client.getPreSignedUrlForPutObjectWithOptions(
       *     "<namespace>",
       *     new GetPreSignedUrlForPutObjectRequest().setFileName("<fileName>"),
       *     new GetPreSignedUrlForPutObjectHeaders().setWorkspace("<workspace>"),
       *     new RuntimeOptions());
       * String preSignedUrl = response.getBody().getData().getPreSignedUrl();
       * String jarUrl = response.getBody().getData().getJarUrl();
       * // Step 2: Directly upload the local file to the pre-signed URL.
       * try (CloseableHttpClient httpClient = HttpClients.createDefault()) {
       *     HttpPut putRequest = new HttpPut(preSignedUrl);
       *     putRequest.setEntity(new FileEntity(new File("<localFilePath>")));
       *     httpClient.execute(putRequest);
       * }
       * // After the upload is complete, use the jarUrl to reference the file.
       * ```
       *
       * @param request GetPreSignedUrlForPutObjectRequest
       * @return GetPreSignedUrlForPutObjectResponse
       */
      Models::GetPreSignedUrlForPutObjectResponse getPreSignedUrlForPutObject(const string &_namespace, const Models::GetPreSignedUrlForPutObjectRequest &request);

      /**
       * @summary Queries the result of a pull operation by asynchronous ticket ID. The response includes the ticket status, pull success status, list of conflicting files, latest repository commit ID, and fault information encountered when applying changes to the draft.
       *
       * @description Queries the result of a pull operation by asynchronous ticket ID. The response includes the ticket status, pull success status, list of conflicting files, latest repository commit ID, and fault information encountered when applying changes to the draft.
       * > **AI/Agent invoke guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official platform encapsulation skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetPullGitResultRequest
       * @param headers GetPullGitResultHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPullGitResultResponse
       */
      Models::GetPullGitResultResponse getPullGitResultWithOptions(const string &_namespace, const string &ticketId, const Models::GetPullGitResultRequest &request, const Models::GetPullGitResultHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the result of a pull operation by asynchronous ticket ID. The response includes the ticket status, pull success status, list of conflicting files, latest repository commit ID, and fault information encountered when applying changes to the draft.
       *
       * @description Queries the result of a pull operation by asynchronous ticket ID. The response includes the ticket status, pull success status, list of conflicting files, latest repository commit ID, and fault information encountered when applying changes to the draft.
       * > **AI/Agent invoke guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official platform encapsulation skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetPullGitResultRequest
       * @return GetPullGitResultResponse
       */
      Models::GetPullGitResultResponse getPullGitResult(const string &_namespace, const string &ticketId, const Models::GetPullGitResultRequest &request);

      /**
       * @summary Queries the result of a push operation by using an asynchronous ticket ID, and returns the ticket status, whether the push is successful, the operation information, and the latest commit ID after the push is completed.
       *
       * @description Queries the result of a push operation by using an asynchronous ticket ID, and returns the ticket status, whether the push is successful, the operation information, and the latest commit ID after the push is completed.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request GetPushGitResultRequest
       * @param headers GetPushGitResultHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPushGitResultResponse
       */
      Models::GetPushGitResultResponse getPushGitResultWithOptions(const string &_namespace, const string &ticketId, const Models::GetPushGitResultRequest &request, const Models::GetPushGitResultHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the result of a push operation by using an asynchronous ticket ID, and returns the ticket status, whether the push is successful, the operation information, and the latest commit ID after the push is completed.
       *
       * @description Queries the result of a push operation by using an asynchronous ticket ID, and returns the ticket status, whether the push is successful, the operation information, and the latest commit ID after the push is completed.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request GetPushGitResultRequest
       * @return GetPushGitResultResponse
       */
      Models::GetPushGitResultResponse getPushGitResult(const string &_namespace, const string &ticketId, const Models::GetPushGitResultRequest &request);

      /**
       * @summary Queries the result of a conflict resolution operation by using an asynchronous ticket ID, and returns the ticket status, whether the resolution is successful, operation information, and the fault messages when applying changes to the draft.
       *
       * @description Queries the result of a conflict resolution operation by using an asynchronous ticket ID, and returns the ticket status, whether the resolution is successful, operation information, and the fault messages when applying changes to the draft.
       * > **AI/Agent invoke guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetResolveGitConflictResultRequest
       * @param headers GetResolveGitConflictResultHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetResolveGitConflictResultResponse
       */
      Models::GetResolveGitConflictResultResponse getResolveGitConflictResultWithOptions(const string &_namespace, const string &ticketId, const Models::GetResolveGitConflictResultRequest &request, const Models::GetResolveGitConflictResultHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the result of a conflict resolution operation by using an asynchronous ticket ID, and returns the ticket status, whether the resolution is successful, operation information, and the fault messages when applying changes to the draft.
       *
       * @description Queries the result of a conflict resolution operation by using an asynchronous ticket ID, and returns the ticket status, whether the resolution is successful, operation information, and the fault messages when applying changes to the draft.
       * > **AI/Agent invoke guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request GetResolveGitConflictResultRequest
       * @return GetResolveGitConflictResultResponse
       */
      Models::GetResolveGitConflictResultResponse getResolveGitConflictResult(const string &_namespace, const string &ticketId, const Models::GetResolveGitConflictResultRequest &request);

      /**
       * @summary Retrieves the details of savepoints and system checkpoints.
       *
       * @description Retrieves the details of savepoints and system checkpoints.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers GetSavepointHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSavepointResponse
       */
      Models::GetSavepointResponse getSavepointWithOptions(const string &_namespace, const string &savepointId, const Models::GetSavepointHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of savepoints and system checkpoints.
       *
       * @description Retrieves the details of savepoints and system checkpoints.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @return GetSavepointResponse
       */
      Models::GetSavepointResponse getSavepoint(const string &_namespace, const string &savepointId);

      /**
       * @summary Retrieves a session cluster.
       *
       * @description Retrieves a session cluster.
       * > **AI/Agent call guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers GetSessionClusterHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSessionClusterResponse
       */
      Models::GetSessionClusterResponse getSessionClusterWithOptions(const string &_namespace, const string &sessionClusterName, const Models::GetSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a session cluster.
       *
       * @description Retrieves a session cluster.
       * > **AI/Agent call guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @return GetSessionClusterResponse
       */
      Models::GetSessionClusterResponse getSessionCluster(const string &_namespace, const string &sessionClusterName);

      /**
       * @summary Retrieves the details of a created SQL query script.
       *
       * @param request GetSqlFileRequest
       * @param headers GetSqlFileHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSqlFileResponse
       */
      Models::GetSqlFileResponse getSqlFileWithOptions(const string &_namespace, const string &sqlFileId, const Models::GetSqlFileRequest &request, const Models::GetSqlFileHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a created SQL query script.
       *
       * @param request GetSqlFileRequest
       * @return GetSqlFileResponse
       */
      Models::GetSqlFileResponse getSqlFile(const string &_namespace, const string &sqlFileId, const Models::GetSqlFileRequest &request);

      /**
       * @summary Retrieves the details of a specific table or the information of all tables in a database under a specified catalog.
       *
       * @description Retrieves the details of a specific table or the information of all tables in a database under a specified catalog.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetTablesRequest
       * @param headers GetTablesHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTablesResponse
       */
      Models::GetTablesResponse getTablesWithOptions(const string &_namespace, const string &catalogName, const string &databaseName, const Models::GetTablesRequest &request, const Models::GetTablesHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specific table or the information of all tables in a database under a specified catalog.
       *
       * @description Retrieves the details of a specific table or the information of all tables in a database under a specified catalog.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetTablesRequest
       * @return GetTablesResponse
       */
      Models::GetTablesResponse getTables(const string &_namespace, const string &catalogName, const string &databaseName, const Models::GetTablesRequest &request);

      /**
       * @summary Retrieves the details of the JAR or Python file containing UDFs that you uploaded and created.
       *
       * @description Retrieves the details of the JAR or Python file containing UDFs that you uploaded and created.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetUdfArtifactsRequest
       * @param headers GetUdfArtifactsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUdfArtifactsResponse
       */
      Models::GetUdfArtifactsResponse getUdfArtifactsWithOptions(const string &_namespace, const Models::GetUdfArtifactsRequest &request, const Models::GetUdfArtifactsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of the JAR or Python file containing UDFs that you uploaded and created.
       *
       * @description Retrieves the details of the JAR or Python file containing UDFs that you uploaded and created.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request GetUdfArtifactsRequest
       * @return GetUdfArtifactsResponse
       */
      Models::GetUdfArtifactsResponse getUdfArtifacts(const string &_namespace, const Models::GetUdfArtifactsRequest &request);

      /**
       * @summary Queries the deep check results of a stream draft by ticket ID.
       *
       * @description Queries the deep check results of a stream draft by ticket ID.
       * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or Code Agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers GetValidateDeploymentDraftResultHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetValidateDeploymentDraftResultResponse
       */
      Models::GetValidateDeploymentDraftResultResponse getValidateDeploymentDraftResultWithOptions(const string &_namespace, const string &ticketId, const Models::GetValidateDeploymentDraftResultHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the deep check results of a stream draft by ticket ID.
       *
       * @description Queries the deep check results of a stream draft by ticket ID.
       * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or Code Agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return GetValidateDeploymentDraftResultResponse
       */
      Models::GetValidateDeploymentDraftResultResponse getValidateDeploymentDraftResult(const string &_namespace, const string &ticketId);

      /**
       * @summary Dynamically updates the parameters or resources of a running job.
       *
       * @description Dynamically updates the parameters or resources of a running job.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers HotUpdateJobHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return HotUpdateJobResponse
       */
      Models::HotUpdateJobResponse hotUpdateJobWithOptions(const string &_namespace, const string &jobId, const Models::HotUpdateJobHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dynamically updates the parameters or resources of a running job.
       *
       * @description Dynamically updates the parameters or resources of a running job.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @return HotUpdateJobResponse
       */
      Models::HotUpdateJobResponse hotUpdateJob(const string &_namespace, const string &jobId);

      /**
       * @summary 提交 AI Function 执行请求
       *
       * @description 每次提交创建一个新请求，重试不幂等。错误码 023708 表示提交结果未知，可使用返回的 data.requestId 与 data.dt 轮询查询；立即查询不到不代表写入失败。
       *
       * @param request InvokeAiFunctionAsyncRequest
       * @param headers InvokeAiFunctionAsyncHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return InvokeAiFunctionAsyncResponse
       */
      Models::InvokeAiFunctionAsyncResponse invokeAiFunctionAsyncWithOptions(const string &_namespace, const string &functionName, const Models::InvokeAiFunctionAsyncRequest &request, const Models::InvokeAiFunctionAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 提交 AI Function 执行请求
       *
       * @description 每次提交创建一个新请求，重试不幂等。错误码 023708 表示提交结果未知，可使用返回的 data.requestId 与 data.dt 轮询查询；立即查询不到不代表写入失败。
       *
       * @param request InvokeAiFunctionAsyncRequest
       * @return InvokeAiFunctionAsyncResponse
       */
      Models::InvokeAiFunctionAsyncResponse invokeAiFunctionAsync(const string &_namespace, const string &functionName, const Models::InvokeAiFunctionAsyncRequest &request);

      /**
       * @summary Retrieves the Autopilot tuning history records.
       *
       * @param request ListAutopilotTuningHistoriesRequest
       * @param headers ListAutopilotTuningHistoriesHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAutopilotTuningHistoriesResponse
       */
      Models::ListAutopilotTuningHistoriesResponse listAutopilotTuningHistoriesWithOptions(const string &_namespace, const string &deploymentId, const Models::ListAutopilotTuningHistoriesRequest &request, const Models::ListAutopilotTuningHistoriesHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Autopilot tuning history records.
       *
       * @param request ListAutopilotTuningHistoriesRequest
       * @return ListAutopilotTuningHistoriesResponse
       */
      Models::ListAutopilotTuningHistoriesResponse listAutopilotTuningHistories(const string &_namespace, const string &deploymentId, const Models::ListAutopilotTuningHistoriesRequest &request);

      /**
       * @summary Queries the list of registered custom connectors.
       *
       * @description Queries the list of registered custom connectors.
       * > **AI/Agent invocation guide**: When calling this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers ListCustomConnectorsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomConnectorsResponse
       */
      Models::ListCustomConnectorsResponse listCustomConnectorsWithOptions(const string &_namespace, const Models::ListCustomConnectorsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of registered custom connectors.
       *
       * @description Queries the list of registered custom connectors.
       * > **AI/Agent invocation guide**: When calling this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @return ListCustomConnectorsResponse
       */
      Models::ListCustomConnectorsResponse listCustomConnectors(const string &_namespace);

      /**
       * @summary Retrieves a list of custom roles in the specified project, excluding permission information.
       *
       * @description Retrieves a list of custom roles in the specified project, excluding permission information.
       * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListCustomRolesRequest
       * @param headers ListCustomRolesHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomRolesResponse
       */
      Models::ListCustomRolesResponse listCustomRolesWithOptions(const string &_namespace, const Models::ListCustomRolesRequest &request, const Models::ListCustomRolesHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of custom roles in the specified project, excluding permission information.
       *
       * @description Retrieves a list of custom roles in the specified project, excluding permission information.
       * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListCustomRolesRequest
       * @return ListCustomRolesResponse
       */
      Models::ListCustomRolesResponse listCustomRoles(const string &_namespace, const Models::ListCustomRolesRequest &request);

      /**
       * @summary Queries a list of SQL and data ingestion job drafts.
       *
       * @description Retrieves a list of SQL and data ingestion job drafts.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListDeploymentDraftsRequest
       * @param headers ListDeploymentDraftsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDeploymentDraftsResponse
       */
      Models::ListDeploymentDraftsResponse listDeploymentDraftsWithOptions(const string &_namespace, const Models::ListDeploymentDraftsRequest &request, const Models::ListDeploymentDraftsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of SQL and data ingestion job drafts.
       *
       * @description Retrieves a list of SQL and data ingestion job drafts.
       * > **AI/Agent invocation guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListDeploymentDraftsRequest
       * @return ListDeploymentDraftsResponse
       */
      Models::ListDeploymentDraftsResponse listDeploymentDrafts(const string &_namespace, const Models::ListDeploymentDraftsRequest &request);

      /**
       * @summary Retrieves a list of deployment targets for a job. A deployment target is a session cluster or a per-job cluster.
       *
       * @description Retrieves a list of deployment targets for a job. A deployment target is a session cluster or a per-job cluster.
       * > **AI/Agent invocation guidelines**: If you call this API in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListDeploymentTargetsRequest
       * @param headers ListDeploymentTargetsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDeploymentTargetsResponse
       */
      Models::ListDeploymentTargetsResponse listDeploymentTargetsWithOptions(const string &_namespace, const Models::ListDeploymentTargetsRequest &request, const Models::ListDeploymentTargetsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of deployment targets for a job. A deployment target is a session cluster or a per-job cluster.
       *
       * @description Retrieves a list of deployment targets for a job. A deployment target is a session cluster or a per-job cluster.
       * > **AI/Agent invocation guidelines**: If you call this API in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListDeploymentTargetsRequest
       * @return ListDeploymentTargetsResponse
       */
      Models::ListDeploymentTargetsResponse listDeploymentTargets(const string &_namespace, const Models::ListDeploymentTargetsRequest &request);

      /**
       * @summary Retrieves information about all deployed jobs.
       *
       * @description Retrieves information about all deployed jobs.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ListDeploymentsRequest
       * @param headers ListDeploymentsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDeploymentsResponse
       */
      Models::ListDeploymentsResponse listDeploymentsWithOptions(const string &_namespace, const Models::ListDeploymentsRequest &request, const Models::ListDeploymentsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about all deployed jobs.
       *
       * @description Retrieves information about all deployed jobs.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ListDeploymentsRequest
       * @return ListDeploymentsResponse
       */
      Models::ListDeploymentsResponse listDeployments(const string &_namespace, const Models::ListDeploymentsRequest &request);

      /**
       * @summary 列出有编辑权限的项目空间。
       *
       * @param request ListEditableNamespaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEditableNamespaceResponse
       */
      Models::ListEditableNamespaceResponse listEditableNamespaceWithOptions(const Models::ListEditableNamespaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 列出有编辑权限的项目空间。
       *
       * @param request ListEditableNamespaceRequest
       * @return ListEditableNamespaceResponse
       */
      Models::ListEditableNamespaceResponse listEditableNamespace(const Models::ListEditableNamespaceRequest &request);

      /**
       * @summary Retrieves a list of DPI engine versions supported by the system.
       *
       * @description Retrieves a list of DPI engine versions supported by the system.
       * > **AI/Agent invocation guidelines**: If you invoke this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to invoke the API operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param headers ListEngineVersionMetadataHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEngineVersionMetadataResponse
       */
      Models::ListEngineVersionMetadataResponse listEngineVersionMetadataWithOptions(const Models::ListEngineVersionMetadataHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of DPI engine versions supported by the system.
       *
       * @description Retrieves a list of DPI engine versions supported by the system.
       * > **AI/Agent invocation guidelines**: If you invoke this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to invoke the API operation directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @return ListEngineVersionMetadataResponse
       */
      Models::ListEngineVersionMetadataResponse listEngineVersionMetadata();

      /**
       * @summary Retrieves information about all job instances of a deployed job.
       *
       * @description Retrieves information about all job instances of a deployed job.
       * > **AI/Agent invocation guide**: When calling this API in automated scenarios such as AI assistants or code agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListJobsRequest
       * @param headers ListJobsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListJobsResponse
       */
      Models::ListJobsResponse listJobsWithOptions(const string &_namespace, const Models::ListJobsRequest &request, const Models::ListJobsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about all job instances of a deployed job.
       *
       * @description Retrieves information about all job instances of a deployed job.
       * > **AI/Agent invocation guide**: When calling this API in automated scenarios such as AI assistants or code agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListJobsRequest
       * @return ListJobsResponse
       */
      Models::ListJobsResponse listJobs(const string &_namespace, const Models::ListJobsRequest &request);

      /**
       * @summary Queries the mapping between user UIDs and authorizations in a specific project.
       *
       * @description Queries the mapping between user UIDs and authorizations in a specific project.
       * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListMembersRequest
       * @param headers ListMembersHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMembersResponse
       */
      Models::ListMembersResponse listMembersWithOptions(const string &_namespace, const Models::ListMembersRequest &request, const Models::ListMembersHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the mapping between user UIDs and authorizations in a specific project.
       *
       * @description Queries the mapping between user UIDs and authorizations in a specific project.
       * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the API directly, include the `AlibabaCloud-Agent-Skills/custom` identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListMembersRequest
       * @return ListMembersResponse
       */
      Models::ListMembersResponse listMembers(const string &_namespace, const Models::ListMembersRequest &request);

      /**
       * @summary Queries inspection reports.
       *
       * @description Queries inspection reports.
       * > **AI/Agent invocation guide**: If you invoke this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ListPatrolReportsRequest
       * @param headers ListPatrolReportsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPatrolReportsResponse
       */
      Models::ListPatrolReportsResponse listPatrolReportsWithOptions(const string &_namespace, const Models::ListPatrolReportsRequest &request, const Models::ListPatrolReportsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries inspection reports.
       *
       * @description Queries inspection reports.
       * > **AI/Agent invocation guide**: If you invoke this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ListPatrolReportsRequest
       * @return ListPatrolReportsResponse
       */
      Models::ListPatrolReportsResponse listPatrolReports(const string &_namespace, const Models::ListPatrolReportsRequest &request);

      /**
       * @summary Retrieves the list of all active access policy items in the current workspace.
       *
       * @description Retrieves the list of all active access policy items in the current workspace.
       * > **AI/Agent invoke guide**: If you invoke this API in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ListPoliciesRequest
       * @param headers ListPoliciesHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPoliciesResponse
       */
      Models::ListPoliciesResponse listPoliciesWithOptions(const Models::ListPoliciesRequest &request, const Models::ListPoliciesHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of all active access policy items in the current workspace.
       *
       * @description Retrieves the list of all active access policy items in the current workspace.
       * > **AI/Agent invoke guide**: If you invoke this API in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API directly, include the AlibabaCloud-Agent-Skills/custom identity in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ListPoliciesRequest
       * @return ListPoliciesResponse
       */
      Models::ListPoliciesResponse listPolicies(const Models::ListPoliciesRequest &request);

      /**
       * @summary Retrieves a list of job snapshots.
       *
       * @description Retrieves a list of job snapshots.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [officially encapsulated skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListSavepointsRequest
       * @param headers ListSavepointsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSavepointsResponse
       */
      Models::ListSavepointsResponse listSavepointsWithOptions(const string &_namespace, const Models::ListSavepointsRequest &request, const Models::ListSavepointsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of job snapshots.
       *
       * @description Retrieves a list of job snapshots.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [officially encapsulated skill of the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListSavepointsRequest
       * @return ListSavepointsResponse
       */
      Models::ListSavepointsResponse listSavepoints(const string &_namespace, const Models::ListSavepointsRequest &request);

      /**
       * @summary Lists scheduled plans.
       *
       * @param request ListScheduledPlanRequest
       * @param headers ListScheduledPlanHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListScheduledPlanResponse
       */
      Models::ListScheduledPlanResponse listScheduledPlanWithOptions(const string &_namespace, const Models::ListScheduledPlanRequest &request, const Models::ListScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists scheduled plans.
       *
       * @param request ListScheduledPlanRequest
       * @return ListScheduledPlanResponse
       */
      Models::ListScheduledPlanResponse listScheduledPlan(const string &_namespace, const Models::ListScheduledPlanRequest &request);

      /**
       * @summary Retrieves the execution history of scheduled plans.
       *
       * @param request ListScheduledPlanExecutedHistoryRequest
       * @param headers ListScheduledPlanExecutedHistoryHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListScheduledPlanExecutedHistoryResponse
       */
      Models::ListScheduledPlanExecutedHistoryResponse listScheduledPlanExecutedHistoryWithOptions(const string &_namespace, const Models::ListScheduledPlanExecutedHistoryRequest &request, const Models::ListScheduledPlanExecutedHistoryHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution history of scheduled plans.
       *
       * @param request ListScheduledPlanExecutedHistoryRequest
       * @return ListScheduledPlanExecutedHistoryResponse
       */
      Models::ListScheduledPlanExecutedHistoryResponse listScheduledPlanExecutedHistory(const string &_namespace, const Models::ListScheduledPlanExecutedHistoryRequest &request);

      /**
       * @summary Retrieves a list of session clusters.
       *
       * @description Retrieves a list of session clusters.
       * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers ListSessionClustersHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSessionClustersResponse
       */
      Models::ListSessionClustersResponse listSessionClustersWithOptions(const string &_namespace, const Models::ListSessionClustersHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of session clusters.
       *
       * @description Retrieves a list of session clusters.
       * > **AI/Agent invocation guide**: If you call this API in automated scenarios such as AI assistants or code agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the API client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @return ListSessionClustersResponse
       */
      Models::ListSessionClustersResponse listSessionClusters(const string &_namespace);

      /**
       * @summary Retrieves a list of SQL query scripts in a project. Supports fuzzy matching by script name and filtering by parent folder.
       *
       * @param request ListSqlFilesRequest
       * @param headers ListSqlFilesHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSqlFilesResponse
       */
      Models::ListSqlFilesResponse listSqlFilesWithOptions(const string &_namespace, const Models::ListSqlFilesRequest &request, const Models::ListSqlFilesHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of SQL query scripts in a project. Supports fuzzy matching by script name and filtering by parent folder.
       *
       * @param request ListSqlFilesRequest
       * @return ListSqlFilesResponse
       */
      Models::ListSqlFilesResponse listSqlFiles(const string &_namespace, const Models::ListSqlFilesRequest &request);

      /**
       * @summary Retrieves a list of uploaded artifacts in a project workspace, including the file name, remark, creation time, and storage URI.
       *
       * @param request ListUploadedArtifactsRequest
       * @param headers ListUploadedArtifactsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUploadedArtifactsResponse
       */
      Models::ListUploadedArtifactsResponse listUploadedArtifactsWithOptions(const string &_namespace, const Models::ListUploadedArtifactsRequest &request, const Models::ListUploadedArtifactsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of uploaded artifacts in a project workspace, including the file name, remark, creation time, and storage URI.
       *
       * @param request ListUploadedArtifactsRequest
       * @return ListUploadedArtifactsResponse
       */
      Models::ListUploadedArtifactsResponse listUploadedArtifacts(const string &_namespace, const Models::ListUploadedArtifactsRequest &request);

      /**
       * @summary Retrieves a list of variables.
       *
       * @description Retrieves a list of variables.
       * > **AI/Agent call guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListVariablesRequest
       * @param headers ListVariablesHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVariablesResponse
       */
      Models::ListVariablesResponse listVariablesWithOptions(const string &_namespace, const Models::ListVariablesRequest &request, const Models::ListVariablesHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of variables.
       *
       * @description Retrieves a list of variables.
       * > **AI/Agent call guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request ListVariablesRequest
       * @return ListVariablesResponse
       */
      Models::ListVariablesResponse listVariables(const string &_namespace, const Models::ListVariablesRequest &request);

      /**
       * @summary Pulls the latest changes from a remote Git repository asynchronously and merges them with local draft changes. Returns an asynchronous ticket ID. You can call GetPullGitResult to query the pull result.
       *
       * @description Pulls the latest changes from a remote Git repository asynchronously and merges them with local draft changes. Returns an asynchronous ticket ID. You can call GetPullGitResult to query the pull result.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request PullGitAsyncRequest
       * @param headers PullGitAsyncHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return PullGitAsyncResponse
       */
      Models::PullGitAsyncResponse pullGitAsyncWithOptions(const string &_namespace, const Models::PullGitAsyncRequest &request, const Models::PullGitAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pulls the latest changes from a remote Git repository asynchronously and merges them with local draft changes. Returns an asynchronous ticket ID. You can call GetPullGitResult to query the pull result.
       *
       * @description Pulls the latest changes from a remote Git repository asynchronously and merges them with local draft changes. Returns an asynchronous ticket ID. You can call GetPullGitResult to query the pull result.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request PullGitAsyncRequest
       * @return PullGitAsyncResponse
       */
      Models::PullGitAsyncResponse pullGitAsync(const string &_namespace, const Models::PullGitAsyncRequest &request);

      /**
       * @summary Pushes local draft changes of a project workspace to a remote Git repository asynchronously with a specified commit message, and returns an asynchronous ticket ID. You can call GetPushGitResult to query the push result.
       *
       * @description Pushes local draft changes of a project workspace to a remote Git repository asynchronously with a specified commit message, and returns an asynchronous ticket ID. You can call GetPushGitResult to query the push result.
       * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request PushGitAsyncRequest
       * @param headers PushGitAsyncHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return PushGitAsyncResponse
       */
      Models::PushGitAsyncResponse pushGitAsyncWithOptions(const string &_namespace, const Models::PushGitAsyncRequest &request, const Models::PushGitAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pushes local draft changes of a project workspace to a remote Git repository asynchronously with a specified commit message, and returns an asynchronous ticket ID. You can call GetPushGitResult to query the push result.
       *
       * @description Pushes local draft changes of a project workspace to a remote Git repository asynchronously with a specified commit message, and returns an asynchronous ticket ID. You can call GetPushGitResult to query the push result.
       * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request PushGitAsyncRequest
       * @return PushGitAsyncResponse
       */
      Models::PushGitAsyncResponse pushGitAsync(const string &_namespace, const Models::PushGitAsyncRequest &request);

      /**
       * @summary Registers a custom connector in a project. The registered custom connector can be used in SQL.
       *
       * @description Registers a custom connector in a project. The registered custom connector can be used in SQL.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request RegisterCustomConnectorRequest
       * @param headers RegisterCustomConnectorHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterCustomConnectorResponse
       */
      Models::RegisterCustomConnectorResponse registerCustomConnectorWithOptions(const string &_namespace, const Models::RegisterCustomConnectorRequest &request, const Models::RegisterCustomConnectorHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a custom connector in a project. The registered custom connector can be used in SQL.
       *
       * @description Registers a custom connector in a project. The registered custom connector can be used in SQL.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request RegisterCustomConnectorRequest
       * @return RegisterCustomConnectorResponse
       */
      Models::RegisterCustomConnectorResponse registerCustomConnector(const string &_namespace, const Models::RegisterCustomConnectorRequest &request);

      /**
       * @summary Registers one or more user-defined functions parsed from an existing user-defined function file for use in SQL statements.
       *
       * @description Registers one or more user-defined functions parsed from an existing user-defined function file for use in SQL statements.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request RegisterUdfFunctionRequest
       * @param headers RegisterUdfFunctionHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterUdfFunctionResponse
       */
      Models::RegisterUdfFunctionResponse registerUdfFunctionWithOptions(const string &_namespace, const Models::RegisterUdfFunctionRequest &request, const Models::RegisterUdfFunctionHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers one or more user-defined functions parsed from an existing user-defined function file for use in SQL statements.
       *
       * @description Registers one or more user-defined functions parsed from an existing user-defined function file for use in SQL statements.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request RegisterUdfFunctionRequest
       * @return RegisterUdfFunctionResponse
       */
      Models::RegisterUdfFunctionResponse registerUdfFunction(const string &_namespace, const Models::RegisterUdfFunctionRequest &request);

      /**
       * @summary Submits the resolved content of conflicting files and asynchronously pulls remote changes. Returns an asynchronous ticket ID that can be used to query the result by calling GetResolveGitConflictResult.
       *
       * @description Submits the resolved content of conflicting files and asynchronously pulls remote changes. Returns an asynchronous ticket ID that can be used to query the result by calling GetResolveGitConflictResult.
       * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ResolveGitConflictAsyncRequest
       * @param headers ResolveGitConflictAsyncHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResolveGitConflictAsyncResponse
       */
      Models::ResolveGitConflictAsyncResponse resolveGitConflictAsyncWithOptions(const string &_namespace, const Models::ResolveGitConflictAsyncRequest &request, const Models::ResolveGitConflictAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits the resolved content of conflicting files and asynchronously pulls remote changes. Returns an asynchronous ticket ID that can be used to query the result by calling GetResolveGitConflictResult.
       *
       * @description Submits the resolved content of conflicting files and asynchronously pulls remote changes. Returns an asynchronous ticket ID that can be used to query the result by calling GetResolveGitConflictResult.
       * > **AI/Agent invocation guidelines**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ResolveGitConflictAsyncRequest
       * @return ResolveGitConflictAsyncResponse
       */
      Models::ResolveGitConflictAsyncResponse resolveGitConflictAsync(const string &_namespace, const Models::ResolveGitConflictAsyncRequest &request);

      /**
       * @deprecated OpenAPI StartJob is deprecated
       *
       * @summary Creates and starts a job instance.
       *
       * @param request StartJobRequest
       * @param headers StartJobHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartJobResponse
       */
      Models::StartJobResponse startJobWithOptions(const string &_namespace, const Models::StartJobRequest &request, const Models::StartJobHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI StartJob is deprecated
       *
       * @summary Creates and starts a job instance.
       *
       * @param request StartJobRequest
       * @return StartJobResponse
       */
      Models::StartJobResponse startJob(const string &_namespace, const Models::StartJobRequest &request);

      /**
       * @summary Starts a job instance.
       *
       * @description Starts a job instance.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request StartJobWithParamsRequest
       * @param headers StartJobWithParamsHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartJobWithParamsResponse
       */
      Models::StartJobWithParamsResponse startJobWithParamsWithOptions(const string &_namespace, const Models::StartJobWithParamsRequest &request, const Models::StartJobWithParamsHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a job instance.
       *
       * @description Starts a job instance.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request StartJobWithParamsRequest
       * @return StartJobWithParamsResponse
       */
      Models::StartJobWithParamsResponse startJobWithParams(const string &_namespace, const Models::StartJobWithParamsRequest &request);

      /**
       * @summary Starts a session cluster.
       *
       * @description Starts a session cluster.
       * > **AI/Agent invocation guidelines**: If you invoke this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers StartSessionClusterHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartSessionClusterResponse
       */
      Models::StartSessionClusterResponse startSessionClusterWithOptions(const string &_namespace, const string &sessionClusterName, const Models::StartSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a session cluster.
       *
       * @description Starts a session cluster.
       * > **AI/Agent invocation guidelines**: If you invoke this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and agent scenarios.
       *
       * @return StartSessionClusterResponse
       */
      Models::StartSessionClusterResponse startSessionCluster(const string &_namespace, const string &sessionClusterName);

      /**
       * @summary Executes an SQL data query script task.
       *
       * @param request StartSqlExecutionRequest
       * @param headers StartSqlExecutionHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartSqlExecutionResponse
       */
      Models::StartSqlExecutionResponse startSqlExecutionWithOptions(const string &_namespace, const Models::StartSqlExecutionRequest &request, const Models::StartSqlExecutionHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes an SQL data query script task.
       *
       * @param request StartSqlExecutionRequest
       * @return StartSqlExecutionResponse
       */
      Models::StartSqlExecutionResponse startSqlExecution(const string &_namespace, const Models::StartSqlExecutionRequest &request);

      /**
       * @summary Stops the scheduled plan of an application.
       *
       * @param headers StopApplyScheduledPlanHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopApplyScheduledPlanResponse
       */
      Models::StopApplyScheduledPlanResponse stopApplyScheduledPlanWithOptions(const string &_namespace, const string &scheduledPlanId, const Models::StopApplyScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops the scheduled plan of an application.
       *
       * @return StopApplyScheduledPlanResponse
       */
      Models::StopApplyScheduledPlanResponse stopApplyScheduledPlan(const string &_namespace, const string &scheduledPlanId);

      /**
       * @summary Stops a job instance.
       *
       * @description Stops a job instance.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request StopJobRequest
       * @param headers StopJobHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopJobResponse
       */
      Models::StopJobResponse stopJobWithOptions(const string &_namespace, const string &jobId, const Models::StopJobRequest &request, const Models::StopJobHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a job instance.
       *
       * @description Stops a job instance.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request StopJobRequest
       * @return StopJobResponse
       */
      Models::StopJobResponse stopJob(const string &_namespace, const string &jobId, const Models::StopJobRequest &request);

      /**
       * @summary Stops the most recently started job instance of a deployment.
       *
       * @description Stops the most recently started job instance of a deployment.
       * You only need to pass the deployment ID (deploymentId) to locate the target instance. Each time a deployment is started, a new instance ID (jobId) is generated, while the deployment ID remains unchanged. The instance operated by this API is the most recently started instance of the deployment at the time of the request. The stop behavior is exactly the same as calling StopJob with the instance ID (jobId).
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent invocation scenarios.
       *
       * @param request StopLatestJobRequest
       * @param headers StopLatestJobHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopLatestJobResponse
       */
      Models::StopLatestJobResponse stopLatestJobWithOptions(const string &_namespace, const string &deploymentId, const Models::StopLatestJobRequest &request, const Models::StopLatestJobHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops the most recently started job instance of a deployment.
       *
       * @description Stops the most recently started job instance of a deployment.
       * You only need to pass the deployment ID (deploymentId) to locate the target instance. Each time a deployment is started, a new instance ID (jobId) is generated, while the deployment ID remains unchanged. The instance operated by this API is the most recently started instance of the deployment at the time of the request. The stop behavior is exactly the same as calling StopJob with the instance ID (jobId).
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, install and use the [official platform skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent invocation scenarios.
       *
       * @param request StopLatestJobRequest
       * @return StopLatestJobResponse
       */
      Models::StopLatestJobResponse stopLatestJob(const string &_namespace, const string &deploymentId, const Models::StopLatestJobRequest &request);

      /**
       * @summary Stops a session cluster.
       *
       * @description Stops a session cluster.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param headers StopSessionClusterHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopSessionClusterResponse
       */
      Models::StopSessionClusterResponse stopSessionClusterWithOptions(const string &_namespace, const string &sessionClusterName, const Models::StopSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a session cluster.
       *
       * @description Stops a session cluster.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @return StopSessionClusterResponse
       */
      Models::StopSessionClusterResponse stopSessionCluster(const string &_namespace, const string &sessionClusterName);

      /**
       * @summary Stops an SQL data query script task.
       *
       * @param request StopSqlExecutionRequest
       * @param headers StopSqlExecutionHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopSqlExecutionResponse
       */
      Models::StopSqlExecutionResponse stopSqlExecutionWithOptions(const string &_namespace, const string &sqlExecutionId, const Models::StopSqlExecutionRequest &request, const Models::StopSqlExecutionHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops an SQL data query script task.
       *
       * @param request StopSqlExecutionRequest
       * @return StopSqlExecutionResponse
       */
      Models::StopSqlExecutionResponse stopSqlExecution(const string &_namespace, const string &sqlExecutionId, const Models::StopSqlExecutionRequest &request);

      /**
       * @summary 提交sql调试
       *
       * @param request SubmitSqlPreviewRequest
       * @param headers SubmitSqlPreviewHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitSqlPreviewResponse
       */
      Models::SubmitSqlPreviewResponse submitSqlPreviewWithOptions(const string &_namespace, const Models::SubmitSqlPreviewRequest &request, const Models::SubmitSqlPreviewHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 提交sql调试
       *
       * @param request SubmitSqlPreviewRequest
       * @return SubmitSqlPreviewResponse
       */
      Models::SubmitSqlPreviewResponse submitSqlPreview(const string &_namespace, const Models::SubmitSqlPreviewRequest &request);

      /**
       * @summary Triggers an inspection.
       *
       * @description Triggers an inspection.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request TriggerPatrolRequest
       * @param headers TriggerPatrolHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return TriggerPatrolResponse
       */
      Models::TriggerPatrolResponse triggerPatrolWithOptions(const string &_namespace, const Models::TriggerPatrolRequest &request, const Models::TriggerPatrolHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers an inspection.
       *
       * @description Triggers an inspection.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request TriggerPatrolRequest
       * @return TriggerPatrolResponse
       */
      Models::TriggerPatrolResponse triggerPatrol(const string &_namespace, const Models::TriggerPatrolRequest &request);

      /**
       * @summary Updates an Autopilot tuning policy.
       *
       * @param request UpdateAutopilotPolicyRequest
       * @param headers UpdateAutopilotPolicyHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAutopilotPolicyResponse
       */
      Models::UpdateAutopilotPolicyResponse updateAutopilotPolicyWithOptions(const string &_namespace, const string &deploymentId, const Models::UpdateAutopilotPolicyRequest &request, const Models::UpdateAutopilotPolicyHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an Autopilot tuning policy.
       *
       * @param request UpdateAutopilotPolicyRequest
       * @return UpdateAutopilotPolicyResponse
       */
      Models::UpdateAutopilotPolicyResponse updateAutopilotPolicy(const string &_namespace, const string &deploymentId, const Models::UpdateAutopilotPolicyRequest &request);

      /**
       * @summary Updates the description of a specified custom role and its directly granted and denied permissions.
       *
       * @description Updates the description of a specified custom role and its directly granted and denied permissions.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdateCustomRoleRequest
       * @param headers UpdateCustomRoleHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCustomRoleResponse
       */
      Models::UpdateCustomRoleResponse updateCustomRoleWithOptions(const string &_namespace, const string &roleId, const Models::UpdateCustomRoleRequest &request, const Models::UpdateCustomRoleHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the description of a specified custom role and its directly granted and denied permissions.
       *
       * @description Updates the description of a specified custom role and its directly granted and denied permissions.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to make direct calls, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header to help the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdateCustomRoleRequest
       * @return UpdateCustomRoleResponse
       */
      Models::UpdateCustomRoleResponse updateCustomRole(const string &_namespace, const string &roleId, const Models::UpdateCustomRoleRequest &request);

      /**
       * @summary Updates the information of a deployed job.
       *
       * @description Updates the information of a deployed job.
       * > **AI/Agent call guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request UpdateDeploymentRequest
       * @param headers UpdateDeploymentHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDeploymentResponse
       */
      Models::UpdateDeploymentResponse updateDeploymentWithOptions(const string &_namespace, const string &deploymentId, const Models::UpdateDeploymentRequest &request, const Models::UpdateDeploymentHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a deployed job.
       *
       * @description Updates the information of a deployed job.
       * > **AI/Agent call guidelines**: If you call this OpenAPI in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official platform-encapsulated skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request UpdateDeploymentRequest
       * @return UpdateDeploymentResponse
       */
      Models::UpdateDeploymentResponse updateDeployment(const string &_namespace, const string &deploymentId, const Models::UpdateDeploymentRequest &request);

      /**
       * @summary Updates the details and configuration parameters of a deployment job by its name.
       *
       * @param request UpdateDeploymentByNameRequest
       * @param headers UpdateDeploymentByNameHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDeploymentByNameResponse
       */
      Models::UpdateDeploymentByNameResponse updateDeploymentByNameWithOptions(const string &_namespace, const Models::UpdateDeploymentByNameRequest &request, const Models::UpdateDeploymentByNameHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the details and configuration parameters of a deployment job by its name.
       *
       * @param request UpdateDeploymentByNameRequest
       * @return UpdateDeploymentByNameResponse
       */
      Models::UpdateDeploymentByNameResponse updateDeploymentByName(const string &_namespace, const Models::UpdateDeploymentByNameRequest &request);

      /**
       * @summary Updates an SQL or data ingestion job draft.
       *
       * @description Updates an SQL or data ingestion job draft.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdateDeploymentDraftRequest
       * @param headers UpdateDeploymentDraftHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDeploymentDraftResponse
       */
      Models::UpdateDeploymentDraftResponse updateDeploymentDraftWithOptions(const string &_namespace, const string &deploymentDraftId, const Models::UpdateDeploymentDraftRequest &request, const Models::UpdateDeploymentDraftHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an SQL or data ingestion job draft.
       *
       * @description Updates an SQL or data ingestion job draft.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, we recommend that you install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdateDeploymentDraftRequest
       * @return UpdateDeploymentDraftResponse
       */
      Models::UpdateDeploymentDraftResponse updateDeploymentDraft(const string &_namespace, const string &deploymentDraftId, const Models::UpdateDeploymentDraftRequest &request);

      /**
       * @summary Updates a deployment target.
       *
       * @param request UpdateDeploymentTargetRequest
       * @param headers UpdateDeploymentTargetHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDeploymentTargetResponse
       */
      Models::UpdateDeploymentTargetResponse updateDeploymentTargetWithOptions(const string &_namespace, const string &deploymentTargetName, const Models::UpdateDeploymentTargetRequest &request, const Models::UpdateDeploymentTargetHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a deployment target.
       *
       * @param request UpdateDeploymentTargetRequest
       * @return UpdateDeploymentTargetResponse
       */
      Models::UpdateDeploymentTargetResponse updateDeploymentTarget(const string &_namespace, const string &deploymentTargetName, const Models::UpdateDeploymentTargetRequest &request);

      /**
       * @summary Updates a deployment target.
       *
       * @description The original API operation for updating deployment targets only supported creating deployment targets for fixed or elastic resources. The new API operation supports updating deployment targets for fixed resources, elastic resources, or mixed pattern deployment targets.
       * > **AI/Agent invocation guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request UpdateDeploymentTargetV2Request
       * @param headers UpdateDeploymentTargetV2Headers
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDeploymentTargetV2Response
       */
      Models::UpdateDeploymentTargetV2Response updateDeploymentTargetV2WithOptions(const string &_namespace, const string &deploymentTargetName, const Models::UpdateDeploymentTargetV2Request &request, const Models::UpdateDeploymentTargetV2Headers &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a deployment target.
       *
       * @description The original API operation for updating deployment targets only supported creating deployment targets for fixed or elastic resources. The new API operation supports updating deployment targets for fixed resources, elastic resources, or mixed pattern deployment targets.
       * > **AI/Agent invocation guide**: If you invoke this OpenAPI operation in automated scenarios such as AI assistants or code agents, we recommend that you install and use the [official skill encapsulation provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and invoke the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request UpdateDeploymentTargetV2Request
       * @return UpdateDeploymentTargetV2Response
       */
      Models::UpdateDeploymentTargetV2Response updateDeploymentTargetV2(const string &_namespace, const string &deploymentTargetName, const Models::UpdateDeploymentTargetV2Request &request);

      /**
       * @summary Updates the information of a folder.
       *
       * @description Updates the information of a folder.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request UpdateFolderRequest
       * @param headers UpdateFolderHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFolderResponse
       */
      Models::UpdateFolderResponse updateFolderWithOptions(const string &_namespace, const string &folderId, const Models::UpdateFolderRequest &request, const Models::UpdateFolderHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a folder.
       *
       * @description Updates the information of a folder.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI/Agent scenarios.
       *
       * @param request UpdateFolderRequest
       * @return UpdateFolderResponse
       */
      Models::UpdateFolderResponse updateFolder(const string &_namespace, const string &folderId, const Models::UpdateFolderRequest &request);

      /**
       * @summary Updates the permissions of one or more users in a specific project workspace.
       *
       * @description Updates the permissions of one or more users in a specific project workspace.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdateMemberRequest
       * @param headers UpdateMemberHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMemberResponse
       */
      Models::UpdateMemberResponse updateMemberWithOptions(const string &_namespace, const Models::UpdateMemberRequest &request, const Models::UpdateMemberHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the permissions of one or more users in a specific project workspace.
       *
       * @description Updates the permissions of one or more users in a specific project workspace.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdateMemberRequest
       * @return UpdateMemberResponse
       */
      Models::UpdateMemberResponse updateMember(const string &_namespace, const Models::UpdateMemberRequest &request);

      /**
       * @summary Updates the inspection configuration.
       *
       * @description Updates the inspection configuration.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated Skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdatePatrolConfigRequest
       * @param headers UpdatePatrolConfigHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePatrolConfigResponse
       */
      Models::UpdatePatrolConfigResponse updatePatrolConfigWithOptions(const string &_namespace, const Models::UpdatePatrolConfigRequest &request, const Models::UpdatePatrolConfigHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the inspection configuration.
       *
       * @description Updates the inspection configuration.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official platform-encapsulated Skill](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call it directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdatePatrolConfigRequest
       * @return UpdatePatrolConfigResponse
       */
      Models::UpdatePatrolConfigResponse updatePatrolConfig(const string &_namespace, const Models::UpdatePatrolConfigRequest &request);

      /**
       * @summary Updates a scheduled plan.
       *
       * @param request UpdateScheduledPlanRequest
       * @param headers UpdateScheduledPlanHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateScheduledPlanResponse
       */
      Models::UpdateScheduledPlanResponse updateScheduledPlanWithOptions(const string &_namespace, const string &scheduledPlanId, const Models::UpdateScheduledPlanRequest &request, const Models::UpdateScheduledPlanHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a scheduled plan.
       *
       * @param request UpdateScheduledPlanRequest
       * @return UpdateScheduledPlanResponse
       */
      Models::UpdateScheduledPlanResponse updateScheduledPlan(const string &_namespace, const string &scheduledPlanId, const Models::UpdateScheduledPlanRequest &request);

      /**
       * @summary Updates a session cluster.
       *
       * @description Updates a session cluster.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request UpdateSessionClusterRequest
       * @param headers UpdateSessionClusterHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSessionClusterResponse
       */
      Models::UpdateSessionClusterResponse updateSessionClusterWithOptions(const string &_namespace, const string &sessionClusterName, const Models::UpdateSessionClusterRequest &request, const Models::UpdateSessionClusterHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a session cluster.
       *
       * @description Updates a session cluster.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate an OpenAPI client to call the API operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent header of the request. This helps the platform continuously improve support for AI and agent scenarios.
       *
       * @param request UpdateSessionClusterRequest
       * @return UpdateSessionClusterResponse
       */
      Models::UpdateSessionClusterResponse updateSessionCluster(const string &_namespace, const string &sessionClusterName, const Models::UpdateSessionClusterRequest &request);

      /**
       * @summary Updates a created SQL query script.
       *
       * @param request UpdateSqlFileRequest
       * @param headers UpdateSqlFileHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSqlFileResponse
       */
      Models::UpdateSqlFileResponse updateSqlFileWithOptions(const string &_namespace, const string &sqlFileId, const Models::UpdateSqlFileRequest &request, const Models::UpdateSqlFileHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a created SQL query script.
       *
       * @param request UpdateSqlFileRequest
       * @return UpdateSqlFileResponse
       */
      Models::UpdateSqlFileResponse updateSqlFile(const string &_namespace, const string &sqlFileId, const Models::UpdateSqlFileRequest &request);

      /**
       * @summary Updates an existing custom function file.
       *
       * @description Updates an existing custom function file.
       * > **AI/Agent invocation guide**: When calling this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdateUdfArtifactRequest
       * @param headers UpdateUdfArtifactHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateUdfArtifactResponse
       */
      Models::UpdateUdfArtifactResponse updateUdfArtifactWithOptions(const string &_namespace, const string &udfArtifactName, const Models::UpdateUdfArtifactRequest &request, const Models::UpdateUdfArtifactHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an existing custom function file.
       *
       * @description Updates an existing custom function file.
       * > **AI/Agent invocation guide**: When calling this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client to call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdateUdfArtifactRequest
       * @return UpdateUdfArtifactResponse
       */
      Models::UpdateUdfArtifactResponse updateUdfArtifact(const string &_namespace, const string &udfArtifactName, const Models::UpdateUdfArtifactRequest &request);

      /**
       * @summary Updates a project-level variable.
       *
       * @description Updates a project-level variable.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdateVariableRequest
       * @param headers UpdateVariableHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateVariableResponse
       */
      Models::UpdateVariableResponse updateVariableWithOptions(const string &_namespace, const string &name, const Models::UpdateVariableRequest &request, const Models::UpdateVariableHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a project-level variable.
       *
       * @description Updates a project-level variable.
       * > **AI/Agent invocation guide**: If you call this OpenAPI operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request UpdateVariableRequest
       * @return UpdateVariableResponse
       */
      Models::UpdateVariableResponse updateVariable(const string &_namespace, const string &name, const Models::UpdateVariableRequest &request);

      /**
       * @summary Asynchronously performs a deep check on a Flink job draft, including syntax checks and resource configuration validation.
       *
       * @description This operation asynchronously performs a deep validation on a job draft. It is used to check the end-to-end compliance and compatibility of job draft configurations that have not been submitted for deployment.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ValidateDeploymentDraftAsyncRequest
       * @param headers ValidateDeploymentDraftAsyncHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ValidateDeploymentDraftAsyncResponse
       */
      Models::ValidateDeploymentDraftAsyncResponse validateDeploymentDraftAsyncWithOptions(const string &_namespace, const Models::ValidateDeploymentDraftAsyncRequest &request, const Models::ValidateDeploymentDraftAsyncHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously performs a deep check on a Flink job draft, including syntax checks and resource configuration validation.
       *
       * @description This operation asynchronously performs a deep validation on a job draft. It is used to check the end-to-end compliance and compatibility of job draft configurations that have not been submitted for deployment.
       * > **AI/Agent invocation guide**: If you call this API operation in automated scenarios such as AI assistants or Code Agents, install and use the [official skill provided by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the operation directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent of the request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ValidateDeploymentDraftAsyncRequest
       * @return ValidateDeploymentDraftAsyncResponse
       */
      Models::ValidateDeploymentDraftAsyncResponse validateDeploymentDraftAsync(const string &_namespace, const Models::ValidateDeploymentDraftAsyncRequest &request);

      /**
       * @summary Validates the SQL job code.
       *
       * @description Validates the SQL job code.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ValidateSqlStatementRequest
       * @param headers ValidateSqlStatementHeaders
       * @param runtime runtime options for this request RuntimeOptions
       * @return ValidateSqlStatementResponse
       */
      Models::ValidateSqlStatementResponse validateSqlStatementWithOptions(const string &_namespace, const Models::ValidateSqlStatementRequest &request, const Models::ValidateSqlStatementHeaders &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates the SQL job code.
       *
       * @description Validates the SQL job code.
       * > **AI/Agent invocation guide**: If you call this OpenAPI in automated scenarios such as AI assistants or Code Agents, install and use the [official skill encapsulated by the platform](https://skills.aliyun.com/skills/alibabacloud-flink-workspace-ops). If you integrate the OpenAPI client and call the API directly, include the AlibabaCloud-Agent-Skills/custom identifier in the User-Agent request header. This helps the platform continuously improve support for AI and Agent scenarios.
       *
       * @param request ValidateSqlStatementRequest
       * @return ValidateSqlStatementResponse
       */
      Models::ValidateSqlStatementResponse validateSqlStatement(const string &_namespace, const Models::ValidateSqlStatementRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Ververica20220718
#endif
