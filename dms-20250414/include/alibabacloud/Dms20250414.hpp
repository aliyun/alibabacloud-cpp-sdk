// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_DMS20250414_HPP_
#define ALIBABACLOUD_DMS20250414_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Dms20250414Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Dms20250414.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Dms20250414
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates a data source that can be accessed by the Agent data gateway.
       *
       * @description Enter the connection and authentication information for the data source. The connection is automatically tested before saving. If the test succeeds, the data source is created and metadata synchronization starts.
       *
       * @param request AddAgenticDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAgenticDataSourceResponse
       */
      Models::AddAgenticDataSourceResponse addAgenticDataSourceWithOptions(const Models::AddAgenticDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a data source that can be accessed by the Agent data gateway.
       *
       * @description Enter the connection and authentication information for the data source. The connection is automatically tested before saving. If the test succeeds, the data source is created and metadata synchronization starts.
       *
       * @param request AddAgenticDataSourceRequest
       * @return AddAgenticDataSourceResponse
       */
      Models::AddAgenticDataSourceResponse addAgenticDataSource(const Models::AddAgenticDataSourceRequest &request);

      /**
       * @summary Adds a memory entry to a DataAgent.
       *
       * @param request AddDataAgentMemoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDataAgentMemoryResponse
       */
      Models::AddDataAgentMemoryResponse addDataAgentMemoryWithOptions(const Models::AddDataAgentMemoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a memory entry to a DataAgent.
       *
       * @param request AddDataAgentMemoryRequest
       * @return AddDataAgentMemoryResponse
       */
      Models::AddDataAgentMemoryResponse addDataAgentMemory(const Models::AddDataAgentMemoryRequest &request);

      /**
       * @summary Adds a user to a specified workspace.
       *
       * @param request AddUserToDataAgentWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddUserToDataAgentWorkspaceResponse
       */
      Models::AddUserToDataAgentWorkspaceResponse addUserToDataAgentWorkspaceWithOptions(const Models::AddUserToDataAgentWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a user to a specified workspace.
       *
       * @param request AddUserToDataAgentWorkspaceRequest
       * @return AddUserToDataAgentWorkspaceResponse
       */
      Models::AddUserToDataAgentWorkspaceResponse addUserToDataAgentWorkspace(const Models::AddUserToDataAgentWorkspaceRequest &request);

      /**
       * @summary CheckDataAgentMemoryConfig - Queries the memory generation and usage configuration of a DataAgent.
       *
       * @param request CheckDataAgentMemoryConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDataAgentMemoryConfigResponse
       */
      Models::CheckDataAgentMemoryConfigResponse checkDataAgentMemoryConfigWithOptions(const Models::CheckDataAgentMemoryConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary CheckDataAgentMemoryConfig - Queries the memory generation and usage configuration of a DataAgent.
       *
       * @param request CheckDataAgentMemoryConfigRequest
       * @return CheckDataAgentMemoryConfigResponse
       */
      Models::CheckDataAgentMemoryConfigResponse checkDataAgentMemoryConfig(const Models::CheckDataAgentMemoryConfigRequest &request);

      /**
       * @summary Update an Airflow instance\\"s custom configuration
       *
       * @description Configure the airflow\\.cfg file for DMS Airflow.
       *
       * @param tmpReq ConfigAirflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigAirflowResponse
       */
      Models::ConfigAirflowResponse configAirflowWithOptions(const Models::ConfigAirflowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Update an Airflow instance\\"s custom configuration
       *
       * @description Configure the airflow\\.cfg file for DMS Airflow.
       *
       * @param request ConfigAirflowRequest
       * @return ConfigAirflowResponse
       */
      Models::ConfigAirflowResponse configAirflow(const Models::ConfigAirflowRequest &request);

      /**
       * @summary Configures memory generation and usage for a DataAgent.
       *
       * @param request ConfigDataAgentMemoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfigDataAgentMemoryResponse
       */
      Models::ConfigDataAgentMemoryResponse configDataAgentMemoryWithOptions(const Models::ConfigDataAgentMemoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures memory generation and usage for a DataAgent.
       *
       * @param request ConfigDataAgentMemoryRequest
       * @return ConfigDataAgentMemoryResponse
       */
      Models::ConfigDataAgentMemoryResponse configDataAgentMemory(const Models::ConfigDataAgentMemoryRequest &request);

      /**
       * @summary Creates a Database Gateway agent identity.
       *
       * @param request CreateAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentResponse
       */
      Models::CreateAgentResponse createAgentWithOptions(const Models::CreateAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Database Gateway agent identity.
       *
       * @param request CreateAgentRequest
       * @return CreateAgentResponse
       */
      Models::CreateAgentResponse createAgent(const Models::CreateAgentRequest &request);

      /**
       * @summary Creates a temporary credential for an agent to execute SQL statements.
       *
       * @description The credential is used to execute SQL statements through the data gateway (OneQuery) and can be restricted to the instance level or the database level.
       * Fixed properties of the credential:
       * - Validity period: 10 minutes after creation.
       * - Maximum number of connections: 500.
       *
       * @param request CreateAgenticSqlExecuteCredentialRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgenticSqlExecuteCredentialResponse
       */
      Models::CreateAgenticSqlExecuteCredentialResponse createAgenticSqlExecuteCredentialWithOptions(const Models::CreateAgenticSqlExecuteCredentialRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a temporary credential for an agent to execute SQL statements.
       *
       * @description The credential is used to execute SQL statements through the data gateway (OneQuery) and can be restricted to the instance level or the database level.
       * Fixed properties of the credential:
       * - Validity period: 10 minutes after creation.
       * - Maximum number of connections: 500.
       *
       * @param request CreateAgenticSqlExecuteCredentialRequest
       * @return CreateAgenticSqlExecuteCredentialResponse
       */
      Models::CreateAgenticSqlExecuteCredentialResponse createAgenticSqlExecuteCredential(const Models::CreateAgenticSqlExecuteCredentialRequest &request);

      /**
       * @summary Creates an Airflow instance in a workspace.
       *
       * @description Creates an Airflow instance in a workspace.
       *
       * @param tmpReq CreateAirflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAirflowResponse
       */
      Models::CreateAirflowResponse createAirflowWithOptions(const Models::CreateAirflowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an Airflow instance in a workspace.
       *
       * @description Creates an Airflow instance in a workspace.
       *
       * @param request CreateAirflowRequest
       * @return CreateAirflowResponse
       */
      Models::CreateAirflowResponse createAirflow(const Models::CreateAirflowRequest &request);

      /**
       * @summary Obtains logon credentials for an Airflow instance hosted by Data Management Service (DMS). Use the returned token and host endpoint to construct a logon URL for the Airflow web UI.
       *
       * @param request CreateAirflowLoginTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAirflowLoginTokenResponse
       */
      Models::CreateAirflowLoginTokenResponse createAirflowLoginTokenWithOptions(const Models::CreateAirflowLoginTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains logon credentials for an Airflow instance hosted by Data Management Service (DMS). Use the returned token and host endpoint to construct a logon URL for the Airflow web UI.
       *
       * @param request CreateAirflowLoginTokenRequest
       * @return CreateAirflowLoginTokenResponse
       */
      Models::CreateAirflowLoginTokenResponse createAirflowLoginToken(const Models::CreateAirflowLoginTokenRequest &request);

      /**
       * @summary Creates a custom agent in a personal space or workspace.
       *
       * @param tmpReq CreateCustomAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomAgentResponse
       */
      Models::CreateCustomAgentResponse createCustomAgentWithOptions(const Models::CreateCustomAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom agent in a personal space or workspace.
       *
       * @param request CreateCustomAgentRequest
       * @return CreateCustomAgentResponse
       */
      Models::CreateCustomAgentResponse createCustomAgent(const Models::CreateCustomAgentRequest &request);

      /**
       * @summary Creates an accuracy test instance.
       *
       * @param request CreateDataAgentAccuracyTestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataAgentAccuracyTestResponse
       */
      Models::CreateDataAgentAccuracyTestResponse createDataAgentAccuracyTestWithOptions(const Models::CreateDataAgentAccuracyTestRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an accuracy test instance.
       *
       * @param request CreateDataAgentAccuracyTestRequest
       * @return CreateDataAgentAccuracyTestResponse
       */
      Models::CreateDataAgentAccuracyTestResponse createDataAgentAccuracyTest(const Models::CreateDataAgentAccuracyTestRequest &request);

      /**
       * @summary Creates feedback for a DataAgent.
       *
       * @param request CreateDataAgentFeedbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataAgentFeedbackResponse
       */
      Models::CreateDataAgentFeedbackResponse createDataAgentFeedbackWithOptions(const Models::CreateDataAgentFeedbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates feedback for a DataAgent.
       *
       * @param request CreateDataAgentFeedbackRequest
       * @return CreateDataAgentFeedbackResponse
       */
      Models::CreateDataAgentFeedbackResponse createDataAgentFeedback(const Models::CreateDataAgentFeedbackRequest &request);

      /**
       * @summary Creates a DataAgent knowledge base. The knowledge base creator has read and write permissions. Other workspace members have permission to use it.
       *
       * @param request CreateDataAgentKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataAgentKnowledgeBaseResponse
       */
      Models::CreateDataAgentKnowledgeBaseResponse createDataAgentKnowledgeBaseWithOptions(const Models::CreateDataAgentKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a DataAgent knowledge base. The knowledge base creator has read and write permissions. Other workspace members have permission to use it.
       *
       * @param request CreateDataAgentKnowledgeBaseRequest
       * @return CreateDataAgentKnowledgeBaseResponse
       */
      Models::CreateDataAgentKnowledgeBaseResponse createDataAgentKnowledgeBase(const Models::CreateDataAgentKnowledgeBaseRequest &request);

      /**
       * @summary Creates a DataAgent session.
       *
       * @param tmpReq CreateDataAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataAgentSessionResponse
       */
      Models::CreateDataAgentSessionResponse createDataAgentSessionWithOptions(const Models::CreateDataAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a DataAgent session.
       *
       * @param request CreateDataAgentSessionRequest
       * @return CreateDataAgentSessionResponse
       */
      Models::CreateDataAgentSessionResponse createDataAgentSession(const Models::CreateDataAgentSessionRequest &request);

      /**
       * @summary Creates and registers a DataAgent skill.
       *
       * @param request CreateDataAgentSkillMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataAgentSkillMetaResponse
       */
      Models::CreateDataAgentSkillMetaResponse createDataAgentSkillMetaWithOptions(const Models::CreateDataAgentSkillMetaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates and registers a DataAgent skill.
       *
       * @param request CreateDataAgentSkillMetaRequest
       * @return CreateDataAgentSkillMetaResponse
       */
      Models::CreateDataAgentSkillMetaResponse createDataAgentSkillMeta(const Models::CreateDataAgentSkillMetaRequest &request);

      /**
       * @summary Creates a DataAgent theme.
       *
       * @param request CreateDataAgentThemeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataAgentThemeResponse
       */
      Models::CreateDataAgentThemeResponse createDataAgentThemeWithOptions(const Models::CreateDataAgentThemeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a DataAgent theme.
       *
       * @param request CreateDataAgentThemeRequest
       * @return CreateDataAgentThemeResponse
       */
      Models::CreateDataAgentThemeResponse createDataAgentTheme(const Models::CreateDataAgentThemeRequest &request);

      /**
       * @summary Creates a DataAgent collaborative workspace.
       *
       * @param request CreateDataAgentWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataAgentWorkspaceResponse
       */
      Models::CreateDataAgentWorkspaceResponse createDataAgentWorkspaceWithOptions(const Models::CreateDataAgentWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a DataAgent collaborative workspace.
       *
       * @param request CreateDataAgentWorkspaceRequest
       * @return CreateDataAgentWorkspaceResponse
       */
      Models::CreateDataAgentWorkspaceResponse createDataAgentWorkspace(const Models::CreateDataAgentWorkspaceRequest &request);

      /**
       * @summary Creates an SQL template.
       *
       * @param request CreateOneMetaSqlTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOneMetaSqlTemplateResponse
       */
      Models::CreateOneMetaSqlTemplateResponse createOneMetaSqlTemplateWithOptions(const Models::CreateOneMetaSqlTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an SQL template.
       *
       * @param request CreateOneMetaSqlTemplateRequest
       * @return CreateOneMetaSqlTemplateResponse
       */
      Models::CreateOneMetaSqlTemplateResponse createOneMetaSqlTemplate(const Models::CreateOneMetaSqlTemplateRequest &request);

      /**
       * @summary Deletes a data source and its associated metadata catalog.
       *
       * @description After deletion, the data source can no longer establish connections and cannot be recovered by calling the enable API operation.
       *
       * @param request DeleteAgenticDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgenticDataSourceResponse
       */
      Models::DeleteAgenticDataSourceResponse deleteAgenticDataSourceWithOptions(const Models::DeleteAgenticDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data source and its associated metadata catalog.
       *
       * @description After deletion, the data source can no longer establish connections and cannot be recovered by calling the enable API operation.
       *
       * @param request DeleteAgenticDataSourceRequest
       * @return DeleteAgenticDataSourceResponse
       */
      Models::DeleteAgenticDataSourceResponse deleteAgenticDataSource(const Models::DeleteAgenticDataSourceRequest &request);

      /**
       * @summary Submits an asynchronous deletion request for a VPC endpoint and returns the acceptance result.
       *
       * @description After deletion, no new connections can be established for this data source, and it cannot be recovered by calling the enable operation.
       *
       * @param request DeleteAgenticVpcEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgenticVpcEndpointResponse
       */
      Models::DeleteAgenticVpcEndpointResponse deleteAgenticVpcEndpointWithOptions(const Models::DeleteAgenticVpcEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an asynchronous deletion request for a VPC endpoint and returns the acceptance result.
       *
       * @description After deletion, no new connections can be established for this data source, and it cannot be recovered by calling the enable operation.
       *
       * @param request DeleteAgenticVpcEndpointRequest
       * @return DeleteAgenticVpcEndpointResponse
       */
      Models::DeleteAgenticVpcEndpointResponse deleteAgenticVpcEndpoint(const Models::DeleteAgenticVpcEndpointRequest &request);

      /**
       * @summary Deletes an Airflow instance.
       *
       * @param request DeleteAirflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAirflowResponse
       */
      Models::DeleteAirflowResponse deleteAirflowWithOptions(const Models::DeleteAirflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an Airflow instance.
       *
       * @param request DeleteAirflowRequest
       * @return DeleteAirflowResponse
       */
      Models::DeleteAirflowResponse deleteAirflow(const Models::DeleteAirflowRequest &request);

      /**
       * @summary Delete a custom agent in your personal workspace or a shared workspace. Note: Only custom agents that are newly created or offline can be deleted.
       *
       * @param request DeleteCustomAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomAgentResponse
       */
      Models::DeleteCustomAgentResponse deleteCustomAgentWithOptions(const Models::DeleteCustomAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Delete a custom agent in your personal workspace or a shared workspace. Note: Only custom agents that are newly created or offline can be deleted.
       *
       * @param request DeleteCustomAgentRequest
       * @return DeleteCustomAgentResponse
       */
      Models::DeleteCustomAgentResponse deleteCustomAgent(const Models::DeleteCustomAgentRequest &request);

      /**
       * @summary Releases a DataAgent seat.
       *
       * @param request DeleteDataAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataAgentResponse
       */
      Models::DeleteDataAgentResponse deleteDataAgentWithOptions(const Models::DeleteDataAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a DataAgent seat.
       *
       * @param request DeleteDataAgentRequest
       * @return DeleteDataAgentResponse
       */
      Models::DeleteDataAgentResponse deleteDataAgent(const Models::DeleteDataAgentRequest &request);

      /**
       * @summary Deletes an accuracy test configuration item.
       *
       * @description Deletes an accuracy test item.
       *
       * @param request DeleteDataAgentAccuracyTestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataAgentAccuracyTestResponse
       */
      Models::DeleteDataAgentAccuracyTestResponse deleteDataAgentAccuracyTestWithOptions(const Models::DeleteDataAgentAccuracyTestRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an accuracy test configuration item.
       *
       * @description Deletes an accuracy test item.
       *
       * @param request DeleteDataAgentAccuracyTestRequest
       * @return DeleteDataAgentAccuracyTestResponse
       */
      Models::DeleteDataAgentAccuracyTestResponse deleteDataAgentAccuracyTest(const Models::DeleteDataAgentAccuracyTestRequest &request);

      /**
       * @summary Deletes a DataAgent knowledge base.
       *
       * @param request DeleteDataAgentKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataAgentKnowledgeBaseResponse
       */
      Models::DeleteDataAgentKnowledgeBaseResponse deleteDataAgentKnowledgeBaseWithOptions(const Models::DeleteDataAgentKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a DataAgent knowledge base.
       *
       * @param request DeleteDataAgentKnowledgeBaseRequest
       * @return DeleteDataAgentKnowledgeBaseResponse
       */
      Models::DeleteDataAgentKnowledgeBaseResponse deleteDataAgentKnowledgeBase(const Models::DeleteDataAgentKnowledgeBaseRequest &request);

      /**
       * @summary Deletes MCP Servers from a specified workspace.
       *
       * @param tmpReq DeleteDataAgentMcpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataAgentMcpResponse
       */
      Models::DeleteDataAgentMcpResponse deleteDataAgentMcpWithOptions(const Models::DeleteDataAgentMcpRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes MCP Servers from a specified workspace.
       *
       * @param request DeleteDataAgentMcpRequest
       * @return DeleteDataAgentMcpResponse
       */
      Models::DeleteDataAgentMcpResponse deleteDataAgentMcp(const Models::DeleteDataAgentMcpRequest &request);

      /**
       * @summary Deletes the memory of a DataAgent.
       *
       * @param request DeleteDataAgentMemoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataAgentMemoryResponse
       */
      Models::DeleteDataAgentMemoryResponse deleteDataAgentMemoryWithOptions(const Models::DeleteDataAgentMemoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the memory of a DataAgent.
       *
       * @param request DeleteDataAgentMemoryRequest
       * @return DeleteDataAgentMemoryResponse
       */
      Models::DeleteDataAgentMemoryResponse deleteDataAgentMemory(const Models::DeleteDataAgentMemoryRequest &request);

      /**
       * @summary Deletes a DataAgent skill.
       *
       * @param request DeleteDataAgentSkillMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataAgentSkillMetaResponse
       */
      Models::DeleteDataAgentSkillMetaResponse deleteDataAgentSkillMetaWithOptions(const Models::DeleteDataAgentSkillMetaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a DataAgent skill.
       *
       * @param request DeleteDataAgentSkillMetaRequest
       * @return DeleteDataAgentSkillMetaResponse
       */
      Models::DeleteDataAgentSkillMetaResponse deleteDataAgentSkillMeta(const Models::DeleteDataAgentSkillMetaRequest &request);

      /**
       * @summary Deletes a DataAgent workspace.
       *
       * @param request DeleteDataAgentWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataAgentWorkspaceResponse
       */
      Models::DeleteDataAgentWorkspaceResponse deleteDataAgentWorkspaceWithOptions(const Models::DeleteDataAgentWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a DataAgent workspace.
       *
       * @param request DeleteDataAgentWorkspaceRequest
       * @return DeleteDataAgentWorkspaceResponse
       */
      Models::DeleteDataAgentWorkspaceResponse deleteDataAgentWorkspace(const Models::DeleteDataAgentWorkspaceRequest &request);

      /**
       * @summary Deletes a document from a specified knowledge base.
       *
       * @param request DeleteDocumentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDocumentResponse
       */
      Models::DeleteDocumentResponse deleteDocumentWithOptions(const Models::DeleteDocumentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a document from a specified knowledge base.
       *
       * @param request DeleteDocumentRequest
       * @return DeleteDocumentResponse
       */
      Models::DeleteDocumentResponse deleteDocument(const Models::DeleteDocumentRequest &request);

      /**
       * @summary Deletes chunks from a document in a knowledge base.
       *
       * @param tmpReq DeleteDocumentChunksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDocumentChunksResponse
       */
      Models::DeleteDocumentChunksResponse deleteDocumentChunksWithOptions(const Models::DeleteDocumentChunksRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes chunks from a document in a knowledge base.
       *
       * @param request DeleteDocumentChunksRequest
       * @return DeleteDocumentChunksResponse
       */
      Models::DeleteDocumentChunksResponse deleteDocumentChunks(const Models::DeleteDocumentChunksRequest &request);

      /**
       * @summary DeleteFileUpload
       *
       * @param request DeleteFileUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFileUploadResponse
       */
      Models::DeleteFileUploadResponse deleteFileUploadWithOptions(const Models::DeleteFileUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary DeleteFileUpload
       *
       * @param request DeleteFileUploadRequest
       * @return DeleteFileUploadResponse
       */
      Models::DeleteFileUploadResponse deleteFileUpload(const Models::DeleteFileUploadRequest &request);

      /**
       * @summary Deletes an Ossie model from onemeta 3.0.
       *
       * @param request DeleteOneMetaOssieModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteOneMetaOssieModelResponse
       */
      Models::DeleteOneMetaOssieModelResponse deleteOneMetaOssieModelWithOptions(const Models::DeleteOneMetaOssieModelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an Ossie model from onemeta 3.0.
       *
       * @param request DeleteOneMetaOssieModelRequest
       * @return DeleteOneMetaOssieModelResponse
       */
      Models::DeleteOneMetaOssieModelResponse deleteOneMetaOssieModel(const Models::DeleteOneMetaOssieModelRequest &request);

      /**
       * @summary Deletes a knowledge base in OneMeta 3.0.
       *
       * @param request DeleteOneMetaSqlTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteOneMetaSqlTemplateResponse
       */
      Models::DeleteOneMetaSqlTemplateResponse deleteOneMetaSqlTemplateWithOptions(const Models::DeleteOneMetaSqlTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a knowledge base in OneMeta 3.0.
       *
       * @param request DeleteOneMetaSqlTemplateRequest
       * @return DeleteOneMetaSqlTemplateResponse
       */
      Models::DeleteOneMetaSqlTemplateResponse deleteOneMetaSqlTemplate(const Models::DeleteOneMetaSqlTemplateRequest &request);

      /**
       * @summary Deletes a code file or directory from a workspace.
       *
       * @description This operation permanently removes a specified code file or directory.
       *
       * @param request DeleteWorkspaceCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWorkspaceCodeResponse
       */
      Models::DeleteWorkspaceCodeResponse deleteWorkspaceCodeWithOptions(const Models::DeleteWorkspaceCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a code file or directory from a workspace.
       *
       * @description This operation permanently removes a specified code file or directory.
       *
       * @param request DeleteWorkspaceCodeRequest
       * @return DeleteWorkspaceCodeResponse
       */
      Models::DeleteWorkspaceCodeResponse deleteWorkspaceCode(const Models::DeleteWorkspaceCodeRequest &request);

      /**
       * @summary Retrieves the details of a custom agent by custom agent ID.
       *
       * @param request DescribeCustomAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomAgentResponse
       */
      Models::DescribeCustomAgentResponse describeCustomAgentWithOptions(const Models::DescribeCustomAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a custom agent by custom agent ID.
       *
       * @param request DescribeCustomAgentRequest
       * @return DescribeCustomAgentResponse
       */
      Models::DescribeCustomAgentResponse describeCustomAgent(const Models::DescribeCustomAgentRequest &request);

      /**
       * @summary DescribeCustomAgentMonitorMetrics - Retrieves monitoring metrics data for custom agents, including trend data.
       *
       * @param request DescribeCustomAgentMonitorMetricsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCustomAgentMonitorMetricsResponse
       */
      Models::DescribeCustomAgentMonitorMetricsResponse describeCustomAgentMonitorMetricsWithOptions(const Models::DescribeCustomAgentMonitorMetricsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary DescribeCustomAgentMonitorMetrics - Retrieves monitoring metrics data for custom agents, including trend data.
       *
       * @param request DescribeCustomAgentMonitorMetricsRequest
       * @return DescribeCustomAgentMonitorMetricsResponse
       */
      Models::DescribeCustomAgentMonitorMetricsResponse describeCustomAgentMonitorMetrics(const Models::DescribeCustomAgentMonitorMetricsRequest &request);

      /**
       * @summary Queries DataAgent metrics.
       *
       * @param request DescribeDataAgentMetricsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDataAgentMetricsResponse
       */
      Models::DescribeDataAgentMetricsResponse describeDataAgentMetricsWithOptions(const Models::DescribeDataAgentMetricsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries DataAgent metrics.
       *
       * @param request DescribeDataAgentMetricsRequest
       * @return DescribeDataAgentMetricsResponse
       */
      Models::DescribeDataAgentMetricsResponse describeDataAgentMetrics(const Models::DescribeDataAgentMetricsRequest &request);

      /**
       * @summary Retrieves the description of a DataAgent session.
       *
       * @param request DescribeDataAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDataAgentSessionResponse
       */
      Models::DescribeDataAgentSessionResponse describeDataAgentSessionWithOptions(const Models::DescribeDataAgentSessionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the description of a DataAgent session.
       *
       * @param request DescribeDataAgentSessionRequest
       * @return DescribeDataAgentSessionResponse
       */
      Models::DescribeDataAgentSessionResponse describeDataAgentSession(const Models::DescribeDataAgentSessionRequest &request);

      /**
       * @summary Retrieves the download link for a DataAgent skill.
       *
       * @param request DescribeDataAgentSkillDownloadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDataAgentSkillDownloadResponse
       */
      Models::DescribeDataAgentSkillDownloadResponse describeDataAgentSkillDownloadWithOptions(const Models::DescribeDataAgentSkillDownloadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download link for a DataAgent skill.
       *
       * @param request DescribeDataAgentSkillDownloadRequest
       * @return DescribeDataAgentSkillDownloadResponse
       */
      Models::DescribeDataAgentSkillDownloadResponse describeDataAgentSkillDownload(const Models::DescribeDataAgentSkillDownloadRequest &request);

      /**
       * @summary Invokes the DescribeDataAgentTheme operation to query the details of a single DataAgent theme, including the theme name, stage, source, common scenarios, description, and creation and modification times.
       *
       * @param request DescribeDataAgentThemeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDataAgentThemeResponse
       */
      Models::DescribeDataAgentThemeResponse describeDataAgentThemeWithOptions(const Models::DescribeDataAgentThemeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the DescribeDataAgentTheme operation to query the details of a single DataAgent theme, including the theme name, stage, source, common scenarios, description, and creation and modification times.
       *
       * @param request DescribeDataAgentThemeRequest
       * @return DescribeDataAgentThemeResponse
       */
      Models::DescribeDataAgentThemeResponse describeDataAgentTheme(const Models::DescribeDataAgentThemeRequest &request);

      /**
       * @summary Queries the computed data permissions of a specified user for administrators, including the default data access policy, table permissions, and row and column permissions.
       *
       * @param tmpReq DescribeDataAgentUserPermissionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDataAgentUserPermissionsResponse
       */
      Models::DescribeDataAgentUserPermissionsResponse describeDataAgentUserPermissionsWithOptions(const Models::DescribeDataAgentUserPermissionsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the computed data permissions of a specified user for administrators, including the default data access policy, table permissions, and row and column permissions.
       *
       * @param request DescribeDataAgentUserPermissionsRequest
       * @return DescribeDataAgentUserPermissionsResponse
       */
      Models::DescribeDataAgentUserPermissionsResponse describeDataAgentUserPermissions(const Models::DescribeDataAgentUserPermissionsRequest &request);

      /**
       * @summary Retrieves the details of a specific document.
       *
       * @param request DescribeDocumentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDocumentResponse
       */
      Models::DescribeDocumentResponse describeDocumentWithOptions(const Models::DescribeDocumentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specific document.
       *
       * @param request DescribeDocumentRequest
       * @return DescribeDocumentResponse
       */
      Models::DescribeDocumentResponse describeDocument(const Models::DescribeDocumentRequest &request);

      /**
       * @summary Retrieves the signature information for file uploads.
       *
       * @param request DescribeFileUploadSignatureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFileUploadSignatureResponse
       */
      Models::DescribeFileUploadSignatureResponse describeFileUploadSignatureWithOptions(const Models::DescribeFileUploadSignatureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the signature information for file uploads.
       *
       * @param request DescribeFileUploadSignatureRequest
       * @return DescribeFileUploadSignatureResponse
       */
      Models::DescribeFileUploadSignatureResponse describeFileUploadSignature(const Models::DescribeFileUploadSignatureRequest &request);

      /**
       * @summary Retrieves the statistics of a knowledge base.
       *
       * @param request DescribeKnowledgeBaseStatsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKnowledgeBaseStatsResponse
       */
      Models::DescribeKnowledgeBaseStatsResponse describeKnowledgeBaseStatsWithOptions(const Models::DescribeKnowledgeBaseStatsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the statistics of a knowledge base.
       *
       * @param request DescribeKnowledgeBaseStatsRequest
       * @return DescribeKnowledgeBaseStatsResponse
       */
      Models::DescribeKnowledgeBaseStatsResponse describeKnowledgeBaseStats(const Models::DescribeKnowledgeBaseStatsRequest &request);

      /**
       * @summary Generates a signature to upload a document to a knowledge base.
       *
       * @param request DescribeKnowledgeBaseUploadSignatureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKnowledgeBaseUploadSignatureResponse
       */
      Models::DescribeKnowledgeBaseUploadSignatureResponse describeKnowledgeBaseUploadSignatureWithOptions(const Models::DescribeKnowledgeBaseUploadSignatureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a signature to upload a document to a knowledge base.
       *
       * @param request DescribeKnowledgeBaseUploadSignatureRequest
       * @return DescribeKnowledgeBaseUploadSignatureResponse
       */
      Models::DescribeKnowledgeBaseUploadSignatureResponse describeKnowledgeBaseUploadSignature(const Models::DescribeKnowledgeBaseUploadSignatureRequest &request);

      /**
       * @summary Retrieves the signature information for uploading skill files.
       *
       * @param request DescribeSkillFileUploadSignatureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSkillFileUploadSignatureResponse
       */
      Models::DescribeSkillFileUploadSignatureResponse describeSkillFileUploadSignatureWithOptions(const Models::DescribeSkillFileUploadSignatureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the signature information for uploading skill files.
       *
       * @param request DescribeSkillFileUploadSignatureRequest
       * @return DescribeSkillFileUploadSignatureResponse
       */
      Models::DescribeSkillFileUploadSignatureResponse describeSkillFileUploadSignature(const Models::DescribeSkillFileUploadSignatureRequest &request);

      /**
       * @summary Processes the file upload callback.
       *
       * @param request FileUploadCallbackRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FileUploadCallbackResponse
       */
      Models::FileUploadCallbackResponse fileUploadCallbackWithOptions(const Models::FileUploadCallbackRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Processes the file upload callback.
       *
       * @param request FileUploadCallbackRequest
       * @return FileUploadCallbackResponse
       */
      Models::FileUploadCallbackResponse fileUploadCallback(const Models::FileUploadCallbackRequest &request);

      /**
       * @summary Queries the agent associated with an install token after redemption. Data is empty if the token has not been redeemed.
       *
       * @description Specify the install token issued by IssueAgenticInstallToken to query the agent generated or reused after the token is redeemed. The request fails if the install token does not exist. If the token has not been redeemed, or the associated credential or agent does not exist, the API call succeeds but Data is empty.
       *
       * @param request GetAgenticAgentByInstallTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgenticAgentByInstallTokenResponse
       */
      Models::GetAgenticAgentByInstallTokenResponse getAgenticAgentByInstallTokenWithOptions(const Models::GetAgenticAgentByInstallTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the agent associated with an install token after redemption. Data is empty if the token has not been redeemed.
       *
       * @description Specify the install token issued by IssueAgenticInstallToken to query the agent generated or reused after the token is redeemed. The request fails if the install token does not exist. If the token has not been redeemed, or the associated credential or agent does not exist, the API call succeeds but Data is empty.
       *
       * @param request GetAgenticAgentByInstallTokenRequest
       * @return GetAgenticAgentByInstallTokenResponse
       */
      Models::GetAgenticAgentByInstallTokenResponse getAgenticAgentByInstallToken(const Models::GetAgenticAgentByInstallTokenRequest &request);

      /**
       * @summary Queries the details of an Agentic DMS catalog based on the catalog UUID.
       *
       * @param request GetAgenticCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgenticCatalogResponse
       */
      Models::GetAgenticCatalogResponse getAgenticCatalogWithOptions(const Models::GetAgenticCatalogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an Agentic DMS catalog based on the catalog UUID.
       *
       * @param request GetAgenticCatalogRequest
       * @return GetAgenticCatalogResponse
       */
      Models::GetAgenticCatalogResponse getAgenticCatalog(const Models::GetAgenticCatalogRequest &request);

      /**
       * @summary Queries the details of a data source by UUID.
       *
       * @description Queries the connection, authentication, status, and metadata catalog information of a specified data source under the current account. Only masked values are returned for passwords.
       *
       * @param request GetAgenticDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgenticDataSourceResponse
       */
      Models::GetAgenticDataSourceResponse getAgenticDataSourceWithOptions(const Models::GetAgenticDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a data source by UUID.
       *
       * @description Queries the connection, authentication, status, and metadata catalog information of a specified data source under the current account. Only masked values are returned for passwords.
       *
       * @param request GetAgenticDataSourceRequest
       * @return GetAgenticDataSourceResponse
       */
      Models::GetAgenticDataSourceResponse getAgenticDataSource(const Models::GetAgenticDataSourceRequest &request);

      /**
       * @summary Queries the details of a database in Agentic DMS by database UUID.
       *
       * @param request GetAgenticDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgenticDatabaseResponse
       */
      Models::GetAgenticDatabaseResponse getAgenticDatabaseWithOptions(const Models::GetAgenticDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a database in Agentic DMS by database UUID.
       *
       * @param request GetAgenticDatabaseRequest
       * @return GetAgenticDatabaseResponse
       */
      Models::GetAgenticDatabaseResponse getAgenticDatabase(const Models::GetAgenticDatabaseRequest &request);

      /**
       * @summary Queries the fields of a table based on the database UUID and the fully qualified name of the table.
       *
       * @param request GetAgenticTableColumnRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgenticTableColumnResponse
       */
      Models::GetAgenticTableColumnResponse getAgenticTableColumnWithOptions(const Models::GetAgenticTableColumnRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the fields of a table based on the database UUID and the fully qualified name of the table.
       *
       * @param request GetAgenticTableColumnRequest
       * @return GetAgenticTableColumnResponse
       */
      Models::GetAgenticTableColumnResponse getAgenticTableColumn(const Models::GetAgenticTableColumnRequest &request);

      /**
       * @summary Queries the indexes of a table based on the database UUID and the fully qualified name of the table.
       *
       * @param request GetAgenticTableIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAgenticTableIndexResponse
       */
      Models::GetAgenticTableIndexResponse getAgenticTableIndexWithOptions(const Models::GetAgenticTableIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the indexes of a table based on the database UUID and the fully qualified name of the table.
       *
       * @param request GetAgenticTableIndexRequest
       * @return GetAgenticTableIndexResponse
       */
      Models::GetAgenticTableIndexResponse getAgenticTableIndex(const Models::GetAgenticTableIndexRequest &request);

      /**
       * @summary Queries the details of an Airflow instance.
       *
       * @param request GetAirflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAirflowResponse
       */
      Models::GetAirflowResponse getAirflowWithOptions(const Models::GetAirflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an Airflow instance.
       *
       * @param request GetAirflowRequest
       * @return GetAirflowResponse
       */
      Models::GetAirflowResponse getAirflow(const Models::GetAirflowRequest &request);

      /**
       * @summary Retrieves chat content from a specific checkpoint by specifying the session ID and AgentId.
       *
       * @description ## Request Description
       * - The response is returned as an SSE stream, where each event follows the `SSEEvent` schema and contains meta-information such as the message level.
       * - The `content` field in each SSE event may carry actual message text or a JSON object, depending on the value of `content_type`.
       *
       * @param request GetChatContentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatContentResponse
       */
      FutureGenerator<Models::GetChatContentResponse> getChatContentWithSSE(const Models::GetChatContentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves chat content from a specific checkpoint by specifying the session ID and AgentId.
       *
       * @description ## Request Description
       * - The response is returned as an SSE stream, where each event follows the `SSEEvent` schema and contains meta-information such as the message level.
       * - The `content` field in each SSE event may carry actual message text or a JSON object, depending on the value of `content_type`.
       *
       * @param request GetChatContentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatContentResponse
       */
      Models::GetChatContentResponse getChatContentWithOptions(const Models::GetChatContentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves chat content from a specific checkpoint by specifying the session ID and AgentId.
       *
       * @description ## Request Description
       * - The response is returned as an SSE stream, where each event follows the `SSEEvent` schema and contains meta-information such as the message level.
       * - The `content` field in each SSE event may carry actual message text or a JSON object, depending on the value of `content_type`.
       *
       * @param request GetChatContentRequest
       * @return GetChatContentResponse
       */
      Models::GetChatContentResponse getChatContent(const Models::GetChatContentRequest &request);

      /**
       * @summary Queries the details of an MCP Server by its ID, including the workspace, network, connection method, and running status.
       *
       * @param request GetDataAgentMcpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataAgentMcpResponse
       */
      Models::GetDataAgentMcpResponse getDataAgentMcpWithOptions(const Models::GetDataAgentMcpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an MCP Server by its ID, including the workspace, network, connection method, and running status.
       *
       * @param request GetDataAgentMcpRequest
       * @return GetDataAgentMcpResponse
       */
      Models::GetDataAgentMcpResponse getDataAgentMcp(const Models::GetDataAgentMcpRequest &request);

      /**
       * @summary Retrieves information about a RAM user that belongs to an Alibaba Cloud account.
       *
       * @param request GetDataAgentSubAccountInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataAgentSubAccountInfoResponse
       */
      Models::GetDataAgentSubAccountInfoResponse getDataAgentSubAccountInfoWithOptions(const Models::GetDataAgentSubAccountInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about a RAM user that belongs to an Alibaba Cloud account.
       *
       * @param request GetDataAgentSubAccountInfoRequest
       * @return GetDataAgentSubAccountInfoResponse
       */
      Models::GetDataAgentSubAccountInfoResponse getDataAgentSubAccountInfo(const Models::GetDataAgentSubAccountInfoRequest &request);

      /**
       * @summary Queries the model usage summary of DataAgent analysis tasks within a specified time range, including the number of models used, total number of calls, total tokens consumed, and peak TPM.
       *
       * @description Queries the model usage summary data of DataAgent analysis tasks within a specified time range, including the number of models used, total number of model calls, total tokens consumed, and peak TPM. This data is used to analyze and monitor the model resource consumption of DataAgent analysis tasks.
       *
       * @param tmpReq GetDataAgentTaskModelUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataAgentTaskModelUsageResponse
       */
      Models::GetDataAgentTaskModelUsageResponse getDataAgentTaskModelUsageWithOptions(const Models::GetDataAgentTaskModelUsageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the model usage summary of DataAgent analysis tasks within a specified time range, including the number of models used, total number of calls, total tokens consumed, and peak TPM.
       *
       * @description Queries the model usage summary data of DataAgent analysis tasks within a specified time range, including the number of models used, total number of model calls, total tokens consumed, and peak TPM. This data is used to analyze and monitor the model resource consumption of DataAgent analysis tasks.
       *
       * @param request GetDataAgentTaskModelUsageRequest
       * @return GetDataAgentTaskModelUsageResponse
       */
      Models::GetDataAgentTaskModelUsageResponse getDataAgentTaskModelUsage(const Models::GetDataAgentTaskModelUsageRequest &request);

      /**
       * @summary Queries the time-series metrics of tokens per minute (TPM) for DataAgent analytical task model usage within a specified time range, and returns the token consumption at each time point at a minute-level granularity.
       *
       * @description Queries the time-series metrics of tokens per minute (TPM) for DataAgent analytical task model usage within a specified time range, and returns the number of tokens consumed in each statistical interval at a minute-level granularity to analyze the trend of model usage over time.
       *
       * @param tmpReq GetDataAgentTaskModelUsageMetricsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataAgentTaskModelUsageMetricsResponse
       */
      Models::GetDataAgentTaskModelUsageMetricsResponse getDataAgentTaskModelUsageMetricsWithOptions(const Models::GetDataAgentTaskModelUsageMetricsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the time-series metrics of tokens per minute (TPM) for DataAgent analytical task model usage within a specified time range, and returns the token consumption at each time point at a minute-level granularity.
       *
       * @description Queries the time-series metrics of tokens per minute (TPM) for DataAgent analytical task model usage within a specified time range, and returns the number of tokens consumed in each statistical interval at a minute-level granularity to analyze the trend of model usage over time.
       *
       * @param request GetDataAgentTaskModelUsageMetricsRequest
       * @return GetDataAgentTaskModelUsageMetricsResponse
       */
      Models::GetDataAgentTaskModelUsageMetricsResponse getDataAgentTaskModelUsageMetrics(const Models::GetDataAgentTaskModelUsageMetricsRequest &request);

      /**
       * @summary Calls the GetDataAgentThemeUploadSignature operation to obtain OSS direct upload credentials for uploading a DataAgent theme file. After obtaining the credentials, use the PostObject method to upload the theme file directly to OSS. After the upload is complete, call the CreateDataAgentTheme operation with the returned ThemeId to complete theme creation.
       * For more information, see https://www.alibabacloud.com/help/en/oss/user-guide/client-direct-transmission/.
       *
       * @param request GetDataAgentThemeUploadSignatureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataAgentThemeUploadSignatureResponse
       */
      Models::GetDataAgentThemeUploadSignatureResponse getDataAgentThemeUploadSignatureWithOptions(const Models::GetDataAgentThemeUploadSignatureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls the GetDataAgentThemeUploadSignature operation to obtain OSS direct upload credentials for uploading a DataAgent theme file. After obtaining the credentials, use the PostObject method to upload the theme file directly to OSS. After the upload is complete, call the CreateDataAgentTheme operation with the returned ThemeId to complete theme creation.
       * For more information, see https://www.alibabacloud.com/help/en/oss/user-guide/client-direct-transmission/.
       *
       * @param request GetDataAgentThemeUploadSignatureRequest
       * @return GetDataAgentThemeUploadSignatureResponse
       */
      Models::GetDataAgentThemeUploadSignatureResponse getDataAgentThemeUploadSignature(const Models::GetDataAgentThemeUploadSignatureRequest &request);

      /**
       * @summary Retrieves the details of a collaborative workspace.
       *
       * @param request GetDataAgentWorkspaceInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDataAgentWorkspaceInfoResponse
       */
      Models::GetDataAgentWorkspaceInfoResponse getDataAgentWorkspaceInfoWithOptions(const Models::GetDataAgentWorkspaceInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a collaborative workspace.
       *
       * @param request GetDataAgentWorkspaceInfoRequest
       * @return GetDataAgentWorkspaceInfoResponse
       */
      Models::GetDataAgentWorkspaceInfoResponse getDataAgentWorkspaceInfo(const Models::GetDataAgentWorkspaceInfoRequest &request);

      /**
       * @summary Queries the connectivity and tool list results of an MCP server based on the session ID returned when the detection was started.
       *
       * @param request GetListMcpServerToolsResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetListMcpServerToolsResultResponse
       */
      Models::GetListMcpServerToolsResultResponse getListMcpServerToolsResultWithOptions(const Models::GetListMcpServerToolsResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the connectivity and tool list results of an MCP server based on the session ID returned when the detection was started.
       *
       * @param request GetListMcpServerToolsResultRequest
       * @return GetListMcpServerToolsResultResponse
       */
      Models::GetListMcpServerToolsResultResponse getListMcpServerToolsResult(const Models::GetListMcpServerToolsResultRequest &request);

      /**
       * @summary Retrieves the OAuth authorization URL required for the current user to bind a Lark account. After the user completes the authorization, the system automatically binds their Lark account.
       *
       * @param request GetMyAgenticNotificationChannelAuthorizeUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMyAgenticNotificationChannelAuthorizeUrlResponse
       */
      Models::GetMyAgenticNotificationChannelAuthorizeUrlResponse getMyAgenticNotificationChannelAuthorizeUrlWithOptions(const Models::GetMyAgenticNotificationChannelAuthorizeUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the OAuth authorization URL required for the current user to bind a Lark account. After the user completes the authorization, the system automatically binds their Lark account.
       *
       * @param request GetMyAgenticNotificationChannelAuthorizeUrlRequest
       * @return GetMyAgenticNotificationChannelAuthorizeUrlResponse
       */
      Models::GetMyAgenticNotificationChannelAuthorizeUrlResponse getMyAgenticNotificationChannelAuthorizeUrl(const Models::GetMyAgenticNotificationChannelAuthorizeUrlRequest &request);

      /**
       * @summary Submits a task to schedule and run a Notebook file.
       *
       * @param request GetNotebookAndSubmitTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNotebookAndSubmitTaskResponse
       */
      Models::GetNotebookAndSubmitTaskResponse getNotebookAndSubmitTaskWithOptions(const Models::GetNotebookAndSubmitTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a task to schedule and run a Notebook file.
       *
       * @param request GetNotebookAndSubmitTaskRequest
       * @return GetNotebookAndSubmitTaskResponse
       */
      Models::GetNotebookAndSubmitTaskResponse getNotebookAndSubmitTask(const Models::GetNotebookAndSubmitTaskRequest &request);

      /**
       * @summary Retrieves the execution status of a Notebook task.
       *
       * @param request GetNotebookTaskStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNotebookTaskStatusResponse
       */
      Models::GetNotebookTaskStatusResponse getNotebookTaskStatusWithOptions(const Models::GetNotebookTaskStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution status of a Notebook task.
       *
       * @param request GetNotebookTaskStatusRequest
       * @return GetNotebookTaskStatusResponse
       */
      Models::GetNotebookTaskStatusResponse getNotebookTaskStatus(const Models::GetNotebookTaskStatusRequest &request);

      /**
       * @summary Retrieves the Ossie model of onemeta 3.0.
       *
       * @param request GetOneMetaOssieModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOneMetaOssieModelResponse
       */
      Models::GetOneMetaOssieModelResponse getOneMetaOssieModelWithOptions(const Models::GetOneMetaOssieModelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Ossie model of onemeta 3.0.
       *
       * @param request GetOneMetaOssieModelRequest
       * @return GetOneMetaOssieModelResponse
       */
      Models::GetOneMetaOssieModelResponse getOneMetaOssieModel(const Models::GetOneMetaOssieModelRequest &request);

      /**
       * @summary Queries the operation logs of the SQL window.
       *
       * @description When you call this operation, the service endpoint must match the region where the instance resides. Otherwise, the complete SQL window operation logs cannot be retrieved.
       *
       * @param request GetSqlConsoleOperationLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSqlConsoleOperationLogResponse
       */
      Models::GetSqlConsoleOperationLogResponse getSqlConsoleOperationLogWithOptions(const Models::GetSqlConsoleOperationLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the operation logs of the SQL window.
       *
       * @description When you call this operation, the service endpoint must match the region where the instance resides. Otherwise, the complete SQL window operation logs cannot be retrieved.
       *
       * @param request GetSqlConsoleOperationLogRequest
       * @return GetSqlConsoleOperationLogResponse
       */
      Models::GetSqlConsoleOperationLogResponse getSqlConsoleOperationLog(const Models::GetSqlConsoleOperationLogRequest &request);

      /**
       * @summary Reads the content of a code file in the workspace and returns the file content along with mtime (in the header).
       *
       * @description Obtains the resource configuration limit information and the instance purchase status of the workspace.
       *
       * @param request GetWorkspaceCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkspaceCodeResponse
       */
      Models::GetWorkspaceCodeResponse getWorkspaceCodeWithOptions(const Models::GetWorkspaceCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reads the content of a code file in the workspace and returns the file content along with mtime (in the header).
       *
       * @description Obtains the resource configuration limit information and the instance purchase status of the workspace.
       *
       * @param request GetWorkspaceCodeRequest
       * @return GetWorkspaceCodeResponse
       */
      Models::GetWorkspaceCodeResponse getWorkspaceCode(const Models::GetWorkspaceCodeRequest &request);

      /**
       * @summary Retrieves the deployment configuration of a workspace.
       *
       * @description This operation retrieves the deployment configuration of a workspace. The configuration includes details such as repository and branch information, and directories to exclude.
       *
       * @param request GetWorkspaceCodePublishSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkspaceCodePublishSettingResponse
       */
      Models::GetWorkspaceCodePublishSettingResponse getWorkspaceCodePublishSettingWithOptions(const Models::GetWorkspaceCodePublishSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the deployment configuration of a workspace.
       *
       * @description This operation retrieves the deployment configuration of a workspace. The configuration includes details such as repository and branch information, and directories to exclude.
       *
       * @param request GetWorkspaceCodePublishSettingRequest
       * @return GetWorkspaceCodePublishSettingResponse
       */
      Models::GetWorkspaceCodePublishSettingResponse getWorkspaceCodePublishSetting(const Models::GetWorkspaceCodePublishSettingRequest &request);

      /**
       * @summary Returns the quota for a workspace.
       *
       * @description Retrieves the resource quotas and instance status for a workspace.
       *
       * @param request GetWorkspaceQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkspaceQuotaResponse
       */
      Models::GetWorkspaceQuotaResponse getWorkspaceQuotaWithOptions(const Models::GetWorkspaceQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Returns the quota for a workspace.
       *
       * @description Retrieves the resource quotas and instance status for a workspace.
       *
       * @param request GetWorkspaceQuotaRequest
       * @return GetWorkspaceQuotaResponse
       */
      Models::GetWorkspaceQuotaResponse getWorkspaceQuota(const Models::GetWorkspaceQuotaRequest &request);

      /**
       * @summary Creates an SQL template.
       *
       * @param request ImportOneMetaOssieModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ImportOneMetaOssieModelResponse
       */
      Models::ImportOneMetaOssieModelResponse importOneMetaOssieModelWithOptions(const Models::ImportOneMetaOssieModelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an SQL template.
       *
       * @param request ImportOneMetaOssieModelRequest
       * @return ImportOneMetaOssieModelResponse
       */
      Models::ImportOneMetaOssieModelResponse importOneMetaOssieModel(const Models::ImportOneMetaOssieModelRequest &request);

      /**
       * @summary Installs all currently available system MCP services for a specified Data Agent workspace.
       *
       * @param request InitWorkspaceSystemMcpServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InitWorkspaceSystemMcpServerResponse
       */
      Models::InitWorkspaceSystemMcpServerResponse initWorkspaceSystemMcpServerWithOptions(const Models::InitWorkspaceSystemMcpServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs all currently available system MCP services for a specified Data Agent workspace.
       *
       * @param request InitWorkspaceSystemMcpServerRequest
       * @return InitWorkspaceSystemMcpServerResponse
       */
      Models::InitWorkspaceSystemMcpServerResponse initWorkspaceSystemMcpServer(const Models::InitWorkspaceSystemMcpServerRequest &request);

      /**
       * @summary Imports an MCP into DataAgent.
       *
       * @description Imports an MCP into DataAgent.
       *
       * @param request InstallDataAgentMcpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallDataAgentMcpResponse
       */
      Models::InstallDataAgentMcpResponse installDataAgentMcpWithOptions(const Models::InstallDataAgentMcpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Imports an MCP into DataAgent.
       *
       * @description Imports an MCP into DataAgent.
       *
       * @param request InstallDataAgentMcpRequest
       * @return InstallDataAgentMcpResponse
       */
      Models::InstallDataAgentMcpResponse installDataAgentMcp(const Models::InstallDataAgentMcpRequest &request);

      /**
       * @summary Performs a paging query on the catalogs in Agentic DMS. You can filter the results by catalog type and name prefix.
       *
       * @param request ListAgenticCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgenticCatalogResponse
       */
      Models::ListAgenticCatalogResponse listAgenticCatalogWithOptions(const Models::ListAgenticCatalogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the catalogs in Agentic DMS. You can filter the results by catalog type and name prefix.
       *
       * @param request ListAgenticCatalogRequest
       * @return ListAgenticCatalogResponse
       */
      Models::ListAgenticCatalogResponse listAgenticCatalog(const Models::ListAgenticCatalogRequest &request);

      /**
       * @summary Performs a paged query on the data sources of the current account by using paging.
       *
       * @description You can filter data sources by type, status, endpoint, port, source, and connection target name. You can also perform a fuzzy search by name or endpoint. If multiple filter conditions are specified, the intersection of the conditions is used.
       *
       * @param request ListAgenticDataSourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgenticDataSourcesResponse
       */
      Models::ListAgenticDataSourcesResponse listAgenticDataSourcesWithOptions(const Models::ListAgenticDataSourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on the data sources of the current account by using paging.
       *
       * @description You can filter data sources by type, status, endpoint, port, source, and connection target name. You can also perform a fuzzy search by name or endpoint. If multiple filter conditions are specified, the intersection of the conditions is used.
       *
       * @param request ListAgenticDataSourcesRequest
       * @return ListAgenticDataSourcesResponse
       */
      Models::ListAgenticDataSourcesResponse listAgenticDataSources(const Models::ListAgenticDataSourcesRequest &request);

      /**
       * @summary Performs a paging query to list databases in a specified catalog. You can filter the results by name prefix and specify the sorting method.
       *
       * @param request ListAgenticDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgenticDatabaseResponse
       */
      Models::ListAgenticDatabaseResponse listAgenticDatabaseWithOptions(const Models::ListAgenticDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query to list databases in a specified catalog. You can filter the results by name prefix and specify the sorting method.
       *
       * @param request ListAgenticDatabaseRequest
       * @return ListAgenticDatabaseResponse
       */
      Models::ListAgenticDatabaseResponse listAgenticDatabase(const Models::ListAgenticDatabaseRequest &request);

      /**
       * @summary Queries the SQL execution history within the current tenant and returns the results in descending order of execution start time. Only AGENT_QUERY and WORKFLOW_QUERY are included.
       *
       * @param request ListAgenticGlobalSqlExecutionHistoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgenticGlobalSqlExecutionHistoriesResponse
       */
      Models::ListAgenticGlobalSqlExecutionHistoriesResponse listAgenticGlobalSqlExecutionHistoriesWithOptions(const Models::ListAgenticGlobalSqlExecutionHistoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SQL execution history within the current tenant and returns the results in descending order of execution start time. Only AGENT_QUERY and WORKFLOW_QUERY are included.
       *
       * @param request ListAgenticGlobalSqlExecutionHistoriesRequest
       * @return ListAgenticGlobalSqlExecutionHistoriesResponse
       */
      Models::ListAgenticGlobalSqlExecutionHistoriesResponse listAgenticGlobalSqlExecutionHistories(const Models::ListAgenticGlobalSqlExecutionHistoriesRequest &request);

      /**
       * @summary Queries the user security policy of the current Alibaba Cloud account by using paging and returns the enabled system default security policy.
       *
       * @description This operation returns the enabled system default policies and the user policies of the current Alibaba Cloud account.
       * - System default policies are placed at the beginning of the list. Only policies in the ON (enabled) state are returned, and they are not filtered by PolicyStatus or IncludeArchived.
       * - Page and Size are used to paginate user policies. Each call also returns up to Size enabled system default policies. Therefore, the number of entries in Data may be greater than Size, and the same system default policies may be repeatedly returned during pagination.
       * - TotalCount is the sum of the number of all enabled system default policies and the number of user policies that meet the filter conditions.
       * - You can use Readonly to distinguish between the two types of policies: true indicates a system default policy, and false indicates a user policy.
       *
       * @param request ListAgenticSecurityPoliciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgenticSecurityPoliciesResponse
       */
      Models::ListAgenticSecurityPoliciesResponse listAgenticSecurityPoliciesWithOptions(const Models::ListAgenticSecurityPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the user security policy of the current Alibaba Cloud account by using paging and returns the enabled system default security policy.
       *
       * @description This operation returns the enabled system default policies and the user policies of the current Alibaba Cloud account.
       * - System default policies are placed at the beginning of the list. Only policies in the ON (enabled) state are returned, and they are not filtered by PolicyStatus or IncludeArchived.
       * - Page and Size are used to paginate user policies. Each call also returns up to Size enabled system default policies. Therefore, the number of entries in Data may be greater than Size, and the same system default policies may be repeatedly returned during pagination.
       * - TotalCount is the sum of the number of all enabled system default policies and the number of user policies that meet the filter conditions.
       * - You can use Readonly to distinguish between the two types of policies: true indicates a system default policy, and false indicates a user policy.
       *
       * @param request ListAgenticSecurityPoliciesRequest
       * @return ListAgenticSecurityPoliciesResponse
       */
      Models::ListAgenticSecurityPoliciesResponse listAgenticSecurityPolicies(const Models::ListAgenticSecurityPoliciesRequest &request);

      /**
       * @summary Queries the SQL execution history visible to the current caller, sorted in descending order by execution start time. Only includes AGENT_QUERY and WORKFLOW_QUERY.
       *
       * @param request ListAgenticSqlExecutionHistoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgenticSqlExecutionHistoriesResponse
       */
      Models::ListAgenticSqlExecutionHistoriesResponse listAgenticSqlExecutionHistoriesWithOptions(const Models::ListAgenticSqlExecutionHistoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SQL execution history visible to the current caller, sorted in descending order by execution start time. Only includes AGENT_QUERY and WORKFLOW_QUERY.
       *
       * @param request ListAgenticSqlExecutionHistoriesRequest
       * @return ListAgenticSqlExecutionHistoriesResponse
       */
      Models::ListAgenticSqlExecutionHistoriesResponse listAgenticSqlExecutionHistories(const Models::ListAgenticSqlExecutionHistoriesRequest &request);

      /**
       * @summary Queries the basic information and engine metadata of tables in a specified database by using paging. You can filter the results by keyword and table type, and specify the sorting method.
       *
       * @param request ListAgenticTableBaseInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAgenticTableBaseInfoResponse
       */
      Models::ListAgenticTableBaseInfoResponse listAgenticTableBaseInfoWithOptions(const Models::ListAgenticTableBaseInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic information and engine metadata of tables in a specified database by using paging. You can filter the results by keyword and table type, and specify the sorting method.
       *
       * @param request ListAgenticTableBaseInfoRequest
       * @return ListAgenticTableBaseInfoResponse
       */
      Models::ListAgenticTableBaseInfoResponse listAgenticTableBaseInfo(const Models::ListAgenticTableBaseInfoRequest &request);

      /**
       * @summary Lists the available Airflow versions.
       *
       * @description Lists the available Airflow versions.
       *
       * @param request ListAirflowVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAirflowVersionsResponse
       */
      Models::ListAirflowVersionsResponse listAirflowVersionsWithOptions(const Models::ListAirflowVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the available Airflow versions.
       *
       * @description Lists the available Airflow versions.
       *
       * @param request ListAirflowVersionsRequest
       * @return ListAirflowVersionsResponse
       */
      Models::ListAirflowVersionsResponse listAirflowVersions(const Models::ListAirflowVersionsRequest &request);

      /**
       * @summary Retrieves a list of Airflow instances in a workspace.
       *
       * @param request ListAirflowsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAirflowsResponse
       */
      Models::ListAirflowsResponse listAirflowsWithOptions(const Models::ListAirflowsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of Airflow instances in a workspace.
       *
       * @param request ListAirflowsRequest
       * @return ListAirflowsResponse
       */
      Models::ListAirflowsResponse listAirflows(const Models::ListAirflowsRequest &request);

      /**
       * @summary ListCustomAgent retrieves all custom agents in personal and workspace spaces
       *
       * @param request ListCustomAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomAgentResponse
       */
      Models::ListCustomAgentResponse listCustomAgentWithOptions(const Models::ListCustomAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary ListCustomAgent retrieves all custom agents in personal and workspace spaces
       *
       * @param request ListCustomAgentRequest
       * @return ListCustomAgentResponse
       */
      Models::ListCustomAgentResponse listCustomAgent(const Models::ListCustomAgentRequest &request);

      /**
       * @summary ListCustomAgentMonitorSessions - Retrieves the list of monitoring sessions for custom agents.
       *
       * @param request ListCustomAgentMonitorSessionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomAgentMonitorSessionsResponse
       */
      Models::ListCustomAgentMonitorSessionsResponse listCustomAgentMonitorSessionsWithOptions(const Models::ListCustomAgentMonitorSessionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary ListCustomAgentMonitorSessions - Retrieves the list of monitoring sessions for custom agents.
       *
       * @param request ListCustomAgentMonitorSessionsRequest
       * @return ListCustomAgentMonitorSessionsResponse
       */
      Models::ListCustomAgentMonitorSessionsResponse listCustomAgentMonitorSessions(const Models::ListCustomAgentMonitorSessionsRequest &request);

      /**
       * @summary Lists the accuracy test configuration items that meet the specified conditions.
       *
       * @description Lists the accuracy test configuration items that meet the specified conditions.
       *
       * @param request ListDataAgentAccuracyTestInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAgentAccuracyTestInstancesResponse
       */
      Models::ListDataAgentAccuracyTestInstancesResponse listDataAgentAccuracyTestInstancesWithOptions(const Models::ListDataAgentAccuracyTestInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the accuracy test configuration items that meet the specified conditions.
       *
       * @description Lists the accuracy test configuration items that meet the specified conditions.
       *
       * @param request ListDataAgentAccuracyTestInstancesRequest
       * @return ListDataAgentAccuracyTestInstancesResponse
       */
      Models::ListDataAgentAccuracyTestInstancesResponse listDataAgentAccuracyTestInstances(const Models::ListDataAgentAccuracyTestInstancesRequest &request);

      /**
       * @summary Retrieves the execution results of a self-test task.
       *
       * @description Retrieves the execution results of a self-test task.
       *
       * @param request ListDataAgentAccuracyTestResultsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAgentAccuracyTestResultsResponse
       */
      Models::ListDataAgentAccuracyTestResultsResponse listDataAgentAccuracyTestResultsWithOptions(const Models::ListDataAgentAccuracyTestResultsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the execution results of a self-test task.
       *
       * @description Retrieves the execution results of a self-test task.
       *
       * @param request ListDataAgentAccuracyTestResultsRequest
       * @return ListDataAgentAccuracyTestResultsResponse
       */
      Models::ListDataAgentAccuracyTestResultsResponse listDataAgentAccuracyTestResults(const Models::ListDataAgentAccuracyTestResultsRequest &request);

      /**
       * @summary Queries the running status of accuracy test nodes by using paging.
       *
       * @description Queries the running status of self-test nodes by using paging. If AccuracyTestInsId or AccuracyTestTaskId is empty, all test nodes are queried.
       *
       * @param request ListDataAgentAccuracyTestTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAgentAccuracyTestTasksResponse
       */
      Models::ListDataAgentAccuracyTestTasksResponse listDataAgentAccuracyTestTasksWithOptions(const Models::ListDataAgentAccuracyTestTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the running status of accuracy test nodes by using paging.
       *
       * @description Queries the running status of self-test nodes by using paging. If AccuracyTestInsId or AccuracyTestTaskId is empty, all test nodes are queried.
       *
       * @param request ListDataAgentAccuracyTestTasksRequest
       * @return ListDataAgentAccuracyTestTasksResponse
       */
      Models::ListDataAgentAccuracyTestTasksResponse listDataAgentAccuracyTestTasks(const Models::ListDataAgentAccuracyTestTasksRequest &request);

      /**
       * @summary Queries MCP Servers in a specified workspace by paging. You can filter results by name, ready status, and service type.
       *
       * @param request ListDataAgentMcpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAgentMcpResponse
       */
      Models::ListDataAgentMcpResponse listDataAgentMcpWithOptions(const Models::ListDataAgentMcpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries MCP Servers in a specified workspace by paging. You can filter results by name, ready status, and service type.
       *
       * @param request ListDataAgentMcpRequest
       * @return ListDataAgentMcpResponse
       */
      Models::ListDataAgentMcpResponse listDataAgentMcp(const Models::ListDataAgentMcpRequest &request);

      /**
       * @summary Retrieves the DataAgent memory list (up to 50 memories per RAM user).
       *
       * @param request ListDataAgentMemoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAgentMemoryResponse
       */
      Models::ListDataAgentMemoryResponse listDataAgentMemoryWithOptions(const Models::ListDataAgentMemoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the DataAgent memory list (up to 50 memories per RAM user).
       *
       * @param request ListDataAgentMemoryRequest
       * @return ListDataAgentMemoryResponse
       */
      Models::ListDataAgentMemoryResponse listDataAgentMemory(const Models::ListDataAgentMemoryRequest &request);

      /**
       * @summary Retrieves a list of historical Data Agent session descriptions.
       *
       * @param tmpReq ListDataAgentSessionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAgentSessionResponse
       */
      Models::ListDataAgentSessionResponse listDataAgentSessionWithOptions(const Models::ListDataAgentSessionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of historical Data Agent session descriptions.
       *
       * @param request ListDataAgentSessionRequest
       * @return ListDataAgentSessionResponse
       */
      Models::ListDataAgentSessionResponse listDataAgentSession(const Models::ListDataAgentSessionRequest &request);

      /**
       * @summary Retrieves the list of DataAgent skills.
       *
       * @param request ListDataAgentSkillMetaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAgentSkillMetaResponse
       */
      Models::ListDataAgentSkillMetaResponse listDataAgentSkillMetaWithOptions(const Models::ListDataAgentSkillMetaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of DataAgent skills.
       *
       * @param request ListDataAgentSkillMetaRequest
       * @return ListDataAgentSkillMetaResponse
       */
      Models::ListDataAgentSkillMetaResponse listDataAgentSkillMeta(const Models::ListDataAgentSkillMetaRequest &request);

      /**
       * @summary Invokes the ListDataAgentTheme operation to perform a paging query for DataAgent themes. You can filter the themes by theme stage, source, and common scenarios.
       *
       * @param request ListDataAgentThemeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAgentThemeResponse
       */
      Models::ListDataAgentThemeResponse listDataAgentThemeWithOptions(const Models::ListDataAgentThemeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes the ListDataAgentTheme operation to perform a paging query for DataAgent themes. You can filter the themes by theme stage, source, and common scenarios.
       *
       * @param request ListDataAgentThemeRequest
       * @return ListDataAgentThemeResponse
       */
      Models::ListDataAgentThemeResponse listDataAgentTheme(const Models::ListDataAgentThemeRequest &request);

      /**
       * @summary Queries a paginated list of collaborative workspaces under the Alibaba Cloud account.
       *
       * @param request ListDataAgentWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAgentWorkspaceResponse
       */
      Models::ListDataAgentWorkspaceResponse listDataAgentWorkspaceWithOptions(const Models::ListDataAgentWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a paginated list of collaborative workspaces under the Alibaba Cloud account.
       *
       * @param request ListDataAgentWorkspaceRequest
       * @return ListDataAgentWorkspaceResponse
       */
      Models::ListDataAgentWorkspaceResponse listDataAgentWorkspace(const Models::ListDataAgentWorkspaceRequest &request);

      /**
       * @summary Lists all members in a workspace.
       *
       * @param request ListDataAgentWorkspaceMemberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataAgentWorkspaceMemberResponse
       */
      Models::ListDataAgentWorkspaceMemberResponse listDataAgentWorkspaceMemberWithOptions(const Models::ListDataAgentWorkspaceMemberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all members in a workspace.
       *
       * @param request ListDataAgentWorkspaceMemberRequest
       * @return ListDataAgentWorkspaceMemberResponse
       */
      Models::ListDataAgentWorkspaceMemberResponse listDataAgentWorkspaceMember(const Models::ListDataAgentWorkspaceMemberRequest &request);

      /**
       * @summary Retrieves the list of files uploaded by users in the data center. Only file types are supported. Database types are not supported.
       *
       * @param request ListDataCenterDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataCenterDatabaseResponse
       */
      Models::ListDataCenterDatabaseResponse listDataCenterDatabaseWithOptions(const Models::ListDataCenterDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of files uploaded by users in the data center. Only file types are supported. Database types are not supported.
       *
       * @param request ListDataCenterDatabaseRequest
       * @return ListDataCenterDatabaseResponse
       */
      Models::ListDataCenterDatabaseResponse listDataCenterDatabase(const Models::ListDataCenterDatabaseRequest &request);

      /**
       * @summary Retrieves a list of user-uploaded tables from the data center, for file types only.
       *
       * @param request ListDataCenterTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDataCenterTableResponse
       */
      Models::ListDataCenterTableResponse listDataCenterTableWithOptions(const Models::ListDataCenterTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of user-uploaded tables from the data center, for file types only.
       *
       * @param request ListDataCenterTableRequest
       * @return ListDataCenterTableResponse
       */
      Models::ListDataCenterTableResponse listDataCenterTable(const Models::ListDataCenterTableRequest &request);

      /**
       * @summary Queries a list of chunks.
       *
       * @param request ListDocumentChunksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDocumentChunksResponse
       */
      Models::ListDocumentChunksResponse listDocumentChunksWithOptions(const Models::ListDocumentChunksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of chunks.
       *
       * @param request ListDocumentChunksRequest
       * @return ListDocumentChunksResponse
       */
      Models::ListDocumentChunksResponse listDocumentChunks(const Models::ListDocumentChunksRequest &request);

      /**
       * @summary Lists the documents in a knowledge base.
       *
       * @param request ListDocumentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDocumentsResponse
       */
      Models::ListDocumentsResponse listDocumentsWithOptions(const Models::ListDocumentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the documents in a knowledge base.
       *
       * @param request ListDocumentsRequest
       * @return ListDocumentsResponse
       */
      Models::ListDocumentsResponse listDocuments(const Models::ListDocumentsRequest &request);

      /**
       * @summary ListFileUpload
       *
       * @param request ListFileUploadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFileUploadResponse
       */
      Models::ListFileUploadResponse listFileUploadWithOptions(const Models::ListFileUploadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary ListFileUpload
       *
       * @param request ListFileUploadRequest
       * @return ListFileUploadResponse
       */
      Models::ListFileUploadResponse listFileUpload(const Models::ListFileUploadRequest &request);

      /**
       * @summary Returns a paginated list of knowledge bases.
       *
       * @param request ListKnowledgeBasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKnowledgeBasesResponse
       */
      Models::ListKnowledgeBasesResponse listKnowledgeBasesWithOptions(const Models::ListKnowledgeBasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Returns a paginated list of knowledge bases.
       *
       * @param request ListKnowledgeBasesRequest
       * @return ListKnowledgeBasesResponse
       */
      Models::ListKnowledgeBasesResponse listKnowledgeBases(const Models::ListKnowledgeBasesRequest &request);

      /**
       * @summary Queries the personal notification channel configurations of the current user in the current tenant, including channel status and bound identity information.
       *
       * @param request ListMyAgenticNotificationChannelConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMyAgenticNotificationChannelConfigsResponse
       */
      Models::ListMyAgenticNotificationChannelConfigsResponse listMyAgenticNotificationChannelConfigsWithOptions(const Models::ListMyAgenticNotificationChannelConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the personal notification channel configurations of the current user in the current tenant, including channel status and bound identity information.
       *
       * @param request ListMyAgenticNotificationChannelConfigsRequest
       * @return ListMyAgenticNotificationChannelConfigsResponse
       */
      Models::ListMyAgenticNotificationChannelConfigsResponse listMyAgenticNotificationChannelConfigs(const Models::ListMyAgenticNotificationChannelConfigsRequest &request);

      /**
       * @summary Retrieves a list of OSSIE models.
       *
       * @param request ListOneMetaOssieModelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOneMetaOssieModelsResponse
       */
      Models::ListOneMetaOssieModelsResponse listOneMetaOssieModelsWithOptions(const Models::ListOneMetaOssieModelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of OSSIE models.
       *
       * @param request ListOneMetaOssieModelsRequest
       * @return ListOneMetaOssieModelsResponse
       */
      Models::ListOneMetaOssieModelsResponse listOneMetaOssieModels(const Models::ListOneMetaOssieModelsRequest &request);

      /**
       * @summary Retrieves SQL templates.
       *
       * @param request ListOneMetaSqlTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOneMetaSqlTemplatesResponse
       */
      Models::ListOneMetaSqlTemplatesResponse listOneMetaSqlTemplatesWithOptions(const Models::ListOneMetaSqlTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves SQL templates.
       *
       * @param request ListOneMetaSqlTemplatesRequest
       * @return ListOneMetaSqlTemplatesResponse
       */
      Models::ListOneMetaSqlTemplatesResponse listOneMetaSqlTemplates(const Models::ListOneMetaSqlTemplatesRequest &request);

      /**
       * @summary Lists code files and directories at a specified path in a workspace.
       *
       * @description This operation lists the code files and directories at a specified path in a workspace.
       *
       * @param request ListWorkspaceCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkspaceCodeResponse
       */
      Models::ListWorkspaceCodeResponse listWorkspaceCodeWithOptions(const Models::ListWorkspaceCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists code files and directories at a specified path in a workspace.
       *
       * @description This operation lists the code files and directories at a specified path in a workspace.
       *
       * @param request ListWorkspaceCodeRequest
       * @return ListWorkspaceCodeResponse
       */
      Models::ListWorkspaceCodeResponse listWorkspaceCode(const Models::ListWorkspaceCodeRequest &request);

      /**
       * @summary Modifies a custom agent in a personal space or workspace.
       *
       * @param tmpReq ModifyCustomAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCustomAgentResponse
       */
      Models::ModifyCustomAgentResponse modifyCustomAgentWithOptions(const Models::ModifyCustomAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a custom agent in a personal space or workspace.
       *
       * @param request ModifyCustomAgentRequest
       * @return ModifyCustomAgentResponse
       */
      Models::ModifyCustomAgentResponse modifyCustomAgent(const Models::ModifyCustomAgentRequest &request);

      /**
       * @summary Modifies the configuration of an MCP server.
       *
       * @description Modifies the configuration of an MCP server.
       *
       * @param request ModifyDataAgentMcpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDataAgentMcpResponse
       */
      Models::ModifyDataAgentMcpResponse modifyDataAgentMcpWithOptions(const Models::ModifyDataAgentMcpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of an MCP server.
       *
       * @description Modifies the configuration of an MCP server.
       *
       * @param request ModifyDataAgentMcpRequest
       * @return ModifyDataAgentMcpResponse
       */
      Models::ModifyDataAgentMcpResponse modifyDataAgentMcp(const Models::ModifyDataAgentMcpRequest &request);

      /**
       * @summary Modifies the display name and description of a DataAgent theme. A null parameter value indicates that the corresponding field is not modified, and an empty string clears the field.
       *
       * @param request ModifyDataAgentThemeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDataAgentThemeResponse
       */
      Models::ModifyDataAgentThemeResponse modifyDataAgentThemeWithOptions(const Models::ModifyDataAgentThemeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the display name and description of a DataAgent theme. A null parameter value indicates that the corresponding field is not modified, and an empty string clears the field.
       *
       * @param request ModifyDataAgentThemeRequest
       * @return ModifyDataAgentThemeResponse
       */
      Models::ModifyDataAgentThemeResponse modifyDataAgentTheme(const Models::ModifyDataAgentThemeRequest &request);

      /**
       * @summary Operate custom agents in personal spaces and workspaces.
       *
       * @param request OperateCustomAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateCustomAgentResponse
       */
      Models::OperateCustomAgentResponse operateCustomAgentWithOptions(const Models::OperateCustomAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Operate custom agents in personal spaces and workspaces.
       *
       * @param request OperateCustomAgentRequest
       * @return OperateCustomAgentResponse
       */
      Models::OperateCustomAgentResponse operateCustomAgent(const Models::OperateCustomAgentRequest &request);

      /**
       * @summary Redeploy an Airflow instance
       *
       * @description Redeploys an Airflow instance.
       *
       * @param request RedeployAirflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RedeployAirflowResponse
       */
      Models::RedeployAirflowResponse redeployAirflowWithOptions(const Models::RedeployAirflowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Redeploy an Airflow instance
       *
       * @description Redeploys an Airflow instance.
       *
       * @param request RedeployAirflowRequest
       * @return RedeployAirflowResponse
       */
      Models::RedeployAirflowResponse redeployAirflow(const Models::RedeployAirflowRequest &request);

      /**
       * @summary Removes a user from a workspace.
       *
       * @param request RemoveUserToDataAgentWorkspaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveUserToDataAgentWorkspaceResponse
       */
      Models::RemoveUserToDataAgentWorkspaceResponse removeUserToDataAgentWorkspaceWithOptions(const Models::RemoveUserToDataAgentWorkspaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a user from a workspace.
       *
       * @param request RemoveUserToDataAgentWorkspaceRequest
       * @return RemoveUserToDataAgentWorkspaceResponse
       */
      Models::RemoveUserToDataAgentWorkspaceResponse removeUserToDataAgentWorkspace(const Models::RemoveUserToDataAgentWorkspaceRequest &request);

      /**
       * @summary Resets the Access Token of a specified data gateway. The associated Agent and name are retained, and only the plaintext Access Token is regenerated. The old Access Token becomes invalid immediately. The new plaintext Access Token is returned only once in this response. Store it securely right away. Only the creator of the Access Token can reset it, and only Access Tokens issued by the console (source=console) can be reset.
       *
       * @param request ResetAgenticApiKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetAgenticApiKeyResponse
       */
      Models::ResetAgenticApiKeyResponse resetAgenticApiKeyWithOptions(const Models::ResetAgenticApiKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the Access Token of a specified data gateway. The associated Agent and name are retained, and only the plaintext Access Token is regenerated. The old Access Token becomes invalid immediately. The new plaintext Access Token is returned only once in this response. Store it securely right away. Only the creator of the Access Token can reset it, and only Access Tokens issued by the console (source=console) can be reset.
       *
       * @param request ResetAgenticApiKeyRequest
       * @return ResetAgenticApiKeyResponse
       */
      Models::ResetAgenticApiKeyResponse resetAgenticApiKey(const Models::ResetAgenticApiKeyRequest &request);

      /**
       * @summary Query a knowledge base
       *
       * @param request RetrieveKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetrieveKnowledgeBaseResponse
       */
      Models::RetrieveKnowledgeBaseResponse retrieveKnowledgeBaseWithOptions(const Models::RetrieveKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Query a knowledge base
       *
       * @param request RetrieveKnowledgeBaseRequest
       * @return RetrieveKnowledgeBaseResponse
       */
      Models::RetrieveKnowledgeBaseResponse retrieveKnowledgeBase(const Models::RetrieveKnowledgeBaseRequest &request);

      /**
       * @summary Saves workspace code. If the file does not exist, a new file is automatically created.
       *
       * @description Publishes workspace code.
       *
       * @param request SaveWorkspaceCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveWorkspaceCodeResponse
       */
      Models::SaveWorkspaceCodeResponse saveWorkspaceCodeWithOptions(const Models::SaveWorkspaceCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves workspace code. If the file does not exist, a new file is automatically created.
       *
       * @description Publishes workspace code.
       *
       * @param request SaveWorkspaceCodeRequest
       * @return SaveWorkspaceCodeResponse
       */
      Models::SaveWorkspaceCodeResponse saveWorkspaceCode(const Models::SaveWorkspaceCodeRequest &request);

      /**
       * @summary Searches for catalogs in Agentic DMS by keyword, catalog type, database type, or a list of catalog UUIDs, and returns paginated results.
       *
       * @param request SearchAgenticCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchAgenticCatalogResponse
       */
      Models::SearchAgenticCatalogResponse searchAgenticCatalogWithOptions(const Models::SearchAgenticCatalogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for catalogs in Agentic DMS by keyword, catalog type, database type, or a list of catalog UUIDs, and returns paginated results.
       *
       * @param request SearchAgenticCatalogRequest
       * @return SearchAgenticCatalogResponse
       */
      Models::SearchAgenticCatalogResponse searchAgenticCatalog(const Models::SearchAgenticCatalogRequest &request);

      /**
       * @summary Searches for databases across catalogs by keyword. You can filter the results by the associated catalog, database type, and environment type. The results are paginated.
       *
       * @param request SearchAgenticDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchAgenticDatabaseResponse
       */
      Models::SearchAgenticDatabaseResponse searchAgenticDatabaseWithOptions(const Models::SearchAgenticDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for databases across catalogs by keyword. You can filter the results by the associated catalog, database type, and environment type. The results are paginated.
       *
       * @param request SearchAgenticDatabaseRequest
       * @return SearchAgenticDatabaseResponse
       */
      Models::SearchAgenticDatabaseResponse searchAgenticDatabase(const Models::SearchAgenticDatabaseRequest &request);

      /**
       * @summary Sends a user message to a specified session or cancels the session.
       *
       * @description ## Request description
       * - The default value of message_type is primary. Set this parameter to additional or cancel when you need to append information or cancel the session.
       * - The reply_to field specifies the agent message to which this message responds. The default value is 0.
       * - The question field is required when message_type is set to additional.
       * - You can use quoted_message to quote previous messages from the user.
       *
       * @param tmpReq SendChatMessageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendChatMessageResponse
       */
      Models::SendChatMessageResponse sendChatMessageWithOptions(const Models::SendChatMessageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a user message to a specified session or cancels the session.
       *
       * @description ## Request description
       * - The default value of message_type is primary. Set this parameter to additional or cancel when you need to append information or cancel the session.
       * - The reply_to field specifies the agent message to which this message responds. The default value is 0.
       * - The question field is required when message_type is set to additional.
       * - You can use quoted_message to quote previous messages from the user.
       *
       * @param request SendChatMessageRequest
       * @return SendChatMessageResponse
       */
      Models::SendChatMessageResponse sendChatMessage(const Models::SendChatMessageRequest &request);

      /**
       * @summary Sets the code deployment configuration for a workspace. This is an asynchronous operation that returns a key. Use this key to query the operation\\"s status by calling the WorkspaceActionStatus operation.
       *
       * @description Sets the default code deployment configuration for a workspace. This configuration includes the Git repository branch and the directories to exclude from deployment.
       *
       * @param request SetWorkspaceCodePublishSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetWorkspaceCodePublishSettingResponse
       */
      Models::SetWorkspaceCodePublishSettingResponse setWorkspaceCodePublishSettingWithOptions(const Models::SetWorkspaceCodePublishSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the code deployment configuration for a workspace. This is an asynchronous operation that returns a key. Use this key to query the operation\\"s status by calling the WorkspaceActionStatus operation.
       *
       * @description Sets the default code deployment configuration for a workspace. This configuration includes the Git repository branch and the directories to exclude from deployment.
       *
       * @param request SetWorkspaceCodePublishSettingRequest
       * @return SetWorkspaceCodePublishSettingResponse
       */
      Models::SetWorkspaceCodePublishSettingResponse setWorkspaceCodePublishSetting(const Models::SetWorkspaceCodePublishSettingRequest &request);

      /**
       * @summary Sets the workspace quota.
       *
       * @description Sets the workspace quota.
       *
       * @param request SetWorkspaceQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetWorkspaceQuotaResponse
       */
      Models::SetWorkspaceQuotaResponse setWorkspaceQuotaWithOptions(const Models::SetWorkspaceQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the workspace quota.
       *
       * @description Sets the workspace quota.
       *
       * @param request SetWorkspaceQuotaRequest
       * @return SetWorkspaceQuotaResponse
       */
      Models::SetWorkspaceQuotaResponse setWorkspaceQuota(const Models::SetWorkspaceQuotaRequest &request);

      /**
       * @summary Initiates an accuracy self-test task.
       *
       * @description Initiates an accuracy self-test task.
       *
       * @param request StartDataAgentAccuracyTestTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartDataAgentAccuracyTestTaskResponse
       */
      Models::StartDataAgentAccuracyTestTaskResponse startDataAgentAccuracyTestTaskWithOptions(const Models::StartDataAgentAccuracyTestTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an accuracy self-test task.
       *
       * @description Initiates an accuracy self-test task.
       *
       * @param request StartDataAgentAccuracyTestTaskRequest
       * @return StartDataAgentAccuracyTestTaskResponse
       */
      Models::StartDataAgentAccuracyTestTaskResponse startDataAgentAccuracyTestTask(const Models::StartDataAgentAccuracyTestTaskRequest &request);

      /**
       * @summary Asynchronously starts MCP Server connectivity and tool list detection. The first call prompts you to wait one minute for resource provisioning. Subsequent calls return a temporary Session ID for polling the result.
       *
       * @param request StartListMcpServerToolsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartListMcpServerToolsResponse
       */
      Models::StartListMcpServerToolsResponse startListMcpServerToolsWithOptions(const Models::StartListMcpServerToolsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously starts MCP Server connectivity and tool list detection. The first call prompts you to wait one minute for resource provisioning. Subsequent calls return a temporary Session ID for polling the result.
       *
       * @param request StartListMcpServerToolsRequest
       * @return StartListMcpServerToolsResponse
       */
      Models::StartListMcpServerToolsResponse startListMcpServerTools(const Models::StartListMcpServerToolsRequest &request);

      /**
       * @summary Stops an accuracy self-test task.
       *
       * @description Stops an accuracy self-test task.
       *
       * @param request StopDataAgentAccuracyTestTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopDataAgentAccuracyTestTaskResponse
       */
      Models::StopDataAgentAccuracyTestTaskResponse stopDataAgentAccuracyTestTaskWithOptions(const Models::StopDataAgentAccuracyTestTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops an accuracy self-test task.
       *
       * @description Stops an accuracy self-test task.
       *
       * @param request StopDataAgentAccuracyTestTaskRequest
       * @return StopDataAgentAccuracyTestTaskResponse
       */
      Models::StopDataAgentAccuracyTestTaskResponse stopDataAgentAccuracyTestTask(const Models::StopDataAgentAccuracyTestTaskRequest &request);

      /**
       * @summary Tests whether the network and authentication information of a data source are available.
       *
       * @description Validates only the connection information passed in the current request without creating or modifying a data source. When testing an existing data source, you can pass DataSourceUuid to reuse the saved password.
       *
       * @param request TestAgenticDataSourceConnectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TestAgenticDataSourceConnectionResponse
       */
      Models::TestAgenticDataSourceConnectionResponse testAgenticDataSourceConnectionWithOptions(const Models::TestAgenticDataSourceConnectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tests whether the network and authentication information of a data source are available.
       *
       * @description Validates only the connection information passed in the current request without creating or modifying a data source. When testing an existing data source, you can pass DataSourceUuid to reuse the saved password.
       *
       * @param request TestAgenticDataSourceConnectionRequest
       * @return TestAgenticDataSourceConnectionResponse
       */
      Models::TestAgenticDataSourceConnectionResponse testAgenticDataSourceConnection(const Models::TestAgenticDataSourceConnectionRequest &request);

      /**
       * @summary Updates the connection, authentication, or display information of an existing data source.
       *
       * @description Only the parameters passed in the current request are modified. Unpassed parameters remain unchanged. The data source type cannot be modified.
       *
       * @param request UpdateAgenticDataSourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAgenticDataSourceResponse
       */
      Models::UpdateAgenticDataSourceResponse updateAgenticDataSourceWithOptions(const Models::UpdateAgenticDataSourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the connection, authentication, or display information of an existing data source.
       *
       * @description Only the parameters passed in the current request are modified. Unpassed parameters remain unchanged. The data source type cannot be modified.
       *
       * @param request UpdateAgenticDataSourceRequest
       * @return UpdateAgenticDataSourceResponse
       */
      Models::UpdateAgenticDataSourceResponse updateAgenticDataSource(const Models::UpdateAgenticDataSourceRequest &request);

      /**
       * @summary Updates the information of an Airflow instance.
       *
       * @description Creates an Airflow instance in a workspace.
       *
       * @param tmpReq UpdateAirflowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAirflowResponse
       */
      Models::UpdateAirflowResponse updateAirflowWithOptions(const Models::UpdateAirflowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of an Airflow instance.
       *
       * @description Creates an Airflow instance in a workspace.
       *
       * @param request UpdateAirflowRequest
       * @return UpdateAirflowResponse
       */
      Models::UpdateAirflowResponse updateAirflow(const Models::UpdateAirflowRequest &request);

      /**
       * @summary Updates the content of an accuracy test item.
       *
       * @description Updates an accuracy test item.
       *
       * @param request UpdateDataAgentAccuracyTestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataAgentAccuracyTestResponse
       */
      Models::UpdateDataAgentAccuracyTestResponse updateDataAgentAccuracyTestWithOptions(const Models::UpdateDataAgentAccuracyTestRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the content of an accuracy test item.
       *
       * @description Updates an accuracy test item.
       *
       * @param request UpdateDataAgentAccuracyTestRequest
       * @return UpdateDataAgentAccuracyTestResponse
       */
      Models::UpdateDataAgentAccuracyTestResponse updateDataAgentAccuracyTest(const Models::UpdateDataAgentAccuracyTestRequest &request);

      /**
       * @summary Updates the memory of a DataAgent.
       *
       * @param request UpdateDataAgentMemoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataAgentMemoryResponse
       */
      Models::UpdateDataAgentMemoryResponse updateDataAgentMemoryWithOptions(const Models::UpdateDataAgentMemoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the memory of a DataAgent.
       *
       * @param request UpdateDataAgentMemoryRequest
       * @return UpdateDataAgentMemoryResponse
       */
      Models::UpdateDataAgentMemoryResponse updateDataAgentMemory(const Models::UpdateDataAgentMemoryRequest &request);

      /**
       * @summary Updates the information of a workspace.
       *
       * @param request UpdateDataAgentSpaceInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataAgentSpaceInfoResponse
       */
      Models::UpdateDataAgentSpaceInfoResponse updateDataAgentSpaceInfoWithOptions(const Models::UpdateDataAgentSpaceInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the information of a workspace.
       *
       * @param request UpdateDataAgentSpaceInfoRequest
       * @return UpdateDataAgentSpaceInfoResponse
       */
      Models::UpdateDataAgentSpaceInfoResponse updateDataAgentSpaceInfo(const Models::UpdateDataAgentSpaceInfoRequest &request);

      /**
       * @summary Changes the role of a workspace member.
       *
       * @param request UpdateDataAgentWorkspaceMemberRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDataAgentWorkspaceMemberRoleResponse
       */
      Models::UpdateDataAgentWorkspaceMemberRoleResponse updateDataAgentWorkspaceMemberRoleWithOptions(const Models::UpdateDataAgentWorkspaceMemberRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the role of a workspace member.
       *
       * @param request UpdateDataAgentWorkspaceMemberRoleRequest
       * @return UpdateDataAgentWorkspaceMemberRoleResponse
       */
      Models::UpdateDataAgentWorkspaceMemberRoleResponse updateDataAgentWorkspaceMemberRole(const Models::UpdateDataAgentWorkspaceMemberRoleRequest &request);

      /**
       * @summary Updates the description of a document.
       *
       * @param request UpdateDocumentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDocumentResponse
       */
      Models::UpdateDocumentResponse updateDocumentWithOptions(const Models::UpdateDocumentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the description of a document.
       *
       * @param request UpdateDocumentRequest
       * @return UpdateDocumentResponse
       */
      Models::UpdateDocumentResponse updateDocument(const Models::UpdateDocumentRequest &request);

      /**
       * @summary Updates a knowledge base.
       *
       * @param request UpdateKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeBaseResponse
       */
      Models::UpdateKnowledgeBaseResponse updateKnowledgeBaseWithOptions(const Models::UpdateKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a knowledge base.
       *
       * @param request UpdateKnowledgeBaseRequest
       * @return UpdateKnowledgeBaseResponse
       */
      Models::UpdateKnowledgeBaseResponse updateKnowledgeBase(const Models::UpdateKnowledgeBaseRequest &request);

      /**
       * @summary Updates the notification channel switch or Lark account binding information for the current user.
       *
       * @param request UpdateMyAgenticNotificationChannelConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMyAgenticNotificationChannelConfigResponse
       */
      Models::UpdateMyAgenticNotificationChannelConfigResponse updateMyAgenticNotificationChannelConfigWithOptions(const Models::UpdateMyAgenticNotificationChannelConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the notification channel switch or Lark account binding information for the current user.
       *
       * @param request UpdateMyAgenticNotificationChannelConfigRequest
       * @return UpdateMyAgenticNotificationChannelConfigResponse
       */
      Models::UpdateMyAgenticNotificationChannelConfigResponse updateMyAgenticNotificationChannelConfig(const Models::UpdateMyAgenticNotificationChannelConfigRequest &request);

      /**
       * @summary Updates an SQL template.
       *
       * @param request UpdateOneMetaOssieModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOneMetaOssieModelResponse
       */
      Models::UpdateOneMetaOssieModelResponse updateOneMetaOssieModelWithOptions(const Models::UpdateOneMetaOssieModelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an SQL template.
       *
       * @param request UpdateOneMetaOssieModelRequest
       * @return UpdateOneMetaOssieModelResponse
       */
      Models::UpdateOneMetaOssieModelResponse updateOneMetaOssieModel(const Models::UpdateOneMetaOssieModelRequest &request);

      /**
       * @summary Updates an SQL template.
       *
       * @param request UpdateOneMetaSqlTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOneMetaSqlTemplateResponse
       */
      Models::UpdateOneMetaSqlTemplateResponse updateOneMetaSqlTemplateWithOptions(const Models::UpdateOneMetaSqlTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an SQL template.
       *
       * @param request UpdateOneMetaSqlTemplateRequest
       * @return UpdateOneMetaSqlTemplateResponse
       */
      Models::UpdateOneMetaSqlTemplateResponse updateOneMetaSqlTemplate(const Models::UpdateOneMetaSqlTemplateRequest &request);

      /**
       * @summary Uploads a document to a knowledge base.
       *
       * @param tmpReq UploadDocumentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadDocumentResponse
       */
      Models::UploadDocumentResponse uploadDocumentWithOptions(const Models::UploadDocumentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a document to a knowledge base.
       *
       * @param request UploadDocumentRequest
       * @return UploadDocumentResponse
       */
      Models::UploadDocumentResponse uploadDocument(const Models::UploadDocumentRequest &request);

      /**
       * @summary Upserts document chunks into a knowledge base.
       *
       * @param request UpsertDocumentChunksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpsertDocumentChunksResponse
       */
      Models::UpsertDocumentChunksResponse upsertDocumentChunksWithOptions(const Models::UpsertDocumentChunksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upserts document chunks into a knowledge base.
       *
       * @param request UpsertDocumentChunksRequest
       * @return UpsertDocumentChunksResponse
       */
      Models::UpsertDocumentChunksResponse upsertDocumentChunks(const Models::UpsertDocumentChunksRequest &request);

      /**
       * @summary Queries the log of an asynchronous task in a workspace.
       *
       * @description Pass the `key` to view the execution log of the corresponding asynchronous task. Use this API for troubleshooting.
       *
       * @param request WorkspaceActionLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return WorkspaceActionLogResponse
       */
      Models::WorkspaceActionLogResponse workspaceActionLogWithOptions(const Models::WorkspaceActionLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the log of an asynchronous task in a workspace.
       *
       * @description Pass the `key` to view the execution log of the corresponding asynchronous task. Use this API for troubleshooting.
       *
       * @param request WorkspaceActionLogRequest
       * @return WorkspaceActionLogResponse
       */
      Models::WorkspaceActionLogResponse workspaceActionLog(const Models::WorkspaceActionLogRequest &request);

      /**
       * @summary Queries the status of an asynchronous task in a workspace. Operations such as a deployment return a key. Call this operation with the key to retrieve the task\\"s status.
       *
       * @description Provide the key returned by an asynchronous action, such as a deployment, to retrieve the task\\"s status.
       *
       * @param request WorkspaceActionStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return WorkspaceActionStatusResponse
       */
      Models::WorkspaceActionStatusResponse workspaceActionStatusWithOptions(const Models::WorkspaceActionStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of an asynchronous task in a workspace. Operations such as a deployment return a key. Call this operation with the key to retrieve the task\\"s status.
       *
       * @description Provide the key returned by an asynchronous action, such as a deployment, to retrieve the task\\"s status.
       *
       * @param request WorkspaceActionStatusRequest
       * @return WorkspaceActionStatusResponse
       */
      Models::WorkspaceActionStatusResponse workspaceActionStatus(const Models::WorkspaceActionStatusRequest &request);

      /**
       * @summary This asynchronous API returns a key. Use this key to query the WorkspaceActionStatus API for the code deployment status.
       *
       * @description Deploys the code in a workspace.
       *
       * @param request WorkspaceCodePublishRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return WorkspaceCodePublishResponse
       */
      Models::WorkspaceCodePublishResponse workspaceCodePublishWithOptions(const Models::WorkspaceCodePublishRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This asynchronous API returns a key. Use this key to query the WorkspaceActionStatus API for the code deployment status.
       *
       * @description Deploys the code in a workspace.
       *
       * @param request WorkspaceCodePublishRequest
       * @return WorkspaceCodePublishResponse
       */
      Models::WorkspaceCodePublishResponse workspaceCodePublish(const Models::WorkspaceCodePublishRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Dms20250414
#endif
