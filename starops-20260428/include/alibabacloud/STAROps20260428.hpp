// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_STAROPS20260428_HPP_
#define ALIBABACLOUD_STAROPS20260428_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/STAROps20260428Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/STAROps20260428.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace STAROps20260428
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates an artifact upload credential.
       *
       * @description Obtains the link required to upload content. This operation is applicable to large files.
       *
       * @param request CreateArtifactUploadTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateArtifactUploadTokenResponse
       */
      Models::CreateArtifactUploadTokenResponse createArtifactUploadTokenWithOptions(const string &name, const Models::CreateArtifactUploadTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an artifact upload credential.
       *
       * @description Obtains the link required to upload content. This operation is applicable to large files.
       *
       * @param request CreateArtifactUploadTokenRequest
       * @return CreateArtifactUploadTokenResponse
       */
      Models::CreateArtifactUploadTokenResponse createArtifactUploadToken(const string &name, const Models::CreateArtifactUploadTokenRequest &request);

      /**
       * @summary Creates a conversation.
       *
       * @description Initiates a conversation.
       *
       * @param request CreateChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateChatResponse
       */
      FutureGenerator<Models::CreateChatResponse> createChatWithSSE(const Models::CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a conversation.
       *
       * @description Initiates a conversation.
       *
       * @param request CreateChatRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateChatResponse
       */
      Models::CreateChatResponse createChatWithOptions(const Models::CreateChatRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a conversation.
       *
       * @description Initiates a conversation.
       *
       * @param request CreateChatRequest
       * @return CreateChatResponse
       */
      Models::CreateChatResponse createChat(const Models::CreateChatRequest &request);

      /**
       * @summary Creates a digital employee.
       *
       * @description Creates a digital employee.
       *
       * @param request CreateDigitalEmployeeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDigitalEmployeeResponse
       */
      Models::CreateDigitalEmployeeResponse createDigitalEmployeeWithOptions(const Models::CreateDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a digital employee.
       *
       * @description Creates a digital employee.
       *
       * @param request CreateDigitalEmployeeRequest
       * @return CreateDigitalEmployeeResponse
       */
      Models::CreateDigitalEmployeeResponse createDigitalEmployee(const Models::CreateDigitalEmployeeRequest &request);

      /**
       * @summary Creates a skill for a digital employee.
       *
       * @description Creates a new skill for a specified digital employee.
       *
       * @param request CreateDigitalEmployeeSkillRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDigitalEmployeeSkillResponse
       */
      Models::CreateDigitalEmployeeSkillResponse createDigitalEmployeeSkillWithOptions(const string &name, const Models::CreateDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a skill for a digital employee.
       *
       * @description Creates a new skill for a specified digital employee.
       *
       * @param request CreateDigitalEmployeeSkillRequest
       * @return CreateDigitalEmployeeSkillResponse
       */
      Models::CreateDigitalEmployeeSkillResponse createDigitalEmployeeSkill(const string &name, const Models::CreateDigitalEmployeeSkillRequest &request);

      /**
       * @summary Creates an MCP service.
       *
       * @description Creates an MCP service.
       *
       * @param request CreateMcpServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMcpServiceResponse
       */
      Models::CreateMcpServiceResponse createMcpServiceWithOptions(const string &name, const Models::CreateMcpServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an MCP service.
       *
       * @description Creates an MCP service.
       *
       * @param request CreateMcpServiceRequest
       * @return CreateMcpServiceResponse
       */
      Models::CreateMcpServiceResponse createMcpService(const string &name, const Models::CreateMcpServiceRequest &request);

      /**
       * @summary Creates a mission and its scheduling and notification configurations.
       *
       * @description Creates a mission under a specified digital employee. You can configure cron-based or event-triggered blueprint scheduling, runtime parameters, and notification channels.
       *
       * @param request CreateMissionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMissionResponse
       */
      Models::CreateMissionResponse createMissionWithOptions(const Models::CreateMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a mission and its scheduling and notification configurations.
       *
       * @description Creates a mission under a specified digital employee. You can configure cron-based or event-triggered blueprint scheduling, runtime parameters, and notification channels.
       *
       * @param request CreateMissionRequest
       * @return CreateMissionResponse
       */
      Models::CreateMissionResponse createMission(const Models::CreateMissionRequest &request);

      /**
       * @summary Creates an environment agent.
       *
       * @description Creates an environment agent (Satellite) under a specified digital worker and returns a token used to bind a machine.
       *
       * @param request CreateSatelliteRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSatelliteResponse
       */
      Models::CreateSatelliteResponse createSatelliteWithOptions(const string &name, const Models::CreateSatelliteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an environment agent.
       *
       * @description Creates an environment agent (Satellite) under a specified digital worker and returns a token used to bind a machine.
       *
       * @param request CreateSatelliteRequest
       * @return CreateSatelliteResponse
       */
      Models::CreateSatelliteResponse createSatellite(const string &name, const Models::CreateSatelliteRequest &request);

      /**
       * @summary Creates an environment agent extension.
       *
       * @description Creates an extension configuration, such as a private HTTP MCP server, and a tool execution policy under a specified environment agent.
       *
       * @param request CreateSatelliteExtensionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSatelliteExtensionResponse
       */
      Models::CreateSatelliteExtensionResponse createSatelliteExtensionWithOptions(const string &name, const string &satelliteId, const Models::CreateSatelliteExtensionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an environment agent extension.
       *
       * @description Creates an extension configuration, such as a private HTTP MCP server, and a tool execution policy under a specified environment agent.
       *
       * @param request CreateSatelliteExtensionRequest
       * @return CreateSatelliteExtensionResponse
       */
      Models::CreateSatelliteExtensionResponse createSatelliteExtension(const string &name, const string &satelliteId, const Models::CreateSatelliteExtensionRequest &request);

      /**
       * @summary Creates a thread.
       *
       * @description Creates a thread for a specified digital employee.
       *
       * @param request CreateThreadRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateThreadResponse
       */
      Models::CreateThreadResponse createThreadWithOptions(const string &name, const Models::CreateThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a thread.
       *
       * @description Creates a thread for a specified digital employee.
       *
       * @param request CreateThreadRequest
       * @return CreateThreadResponse
       */
      Models::CreateThreadResponse createThread(const string &name, const Models::CreateThreadRequest &request);

      /**
       * @summary Creates a ticket.
       *
       * @param request CreateTicketRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTicketResponse
       */
      Models::CreateTicketResponse createTicketWithOptions(const Models::CreateTicketRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a ticket.
       *
       * @param request CreateTicketRequest
       * @return CreateTicketResponse
       */
      Models::CreateTicketResponse createTicket(const Models::CreateTicketRequest &request);

      /**
       * @summary Deletes a digital employee.
       *
       * @description Deletes a digital employee.
       *
       * @param request DeleteDigitalEmployeeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDigitalEmployeeResponse
       */
      Models::DeleteDigitalEmployeeResponse deleteDigitalEmployeeWithOptions(const string &name, const Models::DeleteDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a digital employee.
       *
       * @description Deletes a digital employee.
       *
       * @param request DeleteDigitalEmployeeRequest
       * @return DeleteDigitalEmployeeResponse
       */
      Models::DeleteDigitalEmployeeResponse deleteDigitalEmployee(const string &name, const Models::DeleteDigitalEmployeeRequest &request);

      /**
       * @summary Deletes a skill from a digital employee.
       *
       * @description Deletes a skill from the specified digital employee.
       *
       * @param request DeleteDigitalEmployeeSkillRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDigitalEmployeeSkillResponse
       */
      Models::DeleteDigitalEmployeeSkillResponse deleteDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const Models::DeleteDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a skill from a digital employee.
       *
       * @description Deletes a skill from the specified digital employee.
       *
       * @param request DeleteDigitalEmployeeSkillRequest
       * @return DeleteDigitalEmployeeSkillResponse
       */
      Models::DeleteDigitalEmployeeSkillResponse deleteDigitalEmployeeSkill(const string &name, const string &skillName, const Models::DeleteDigitalEmployeeSkillRequest &request);

      /**
       * @summary Deletes a public schema reference from a digital employee UModel.
       *
       * @param request DeleteDigitalEmployeeUmodelCommonSchemaRefRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDigitalEmployeeUmodelCommonSchemaRefResponse
       */
      Models::DeleteDigitalEmployeeUmodelCommonSchemaRefResponse deleteDigitalEmployeeUmodelCommonSchemaRefWithOptions(const string &name, const string &group, const Models::DeleteDigitalEmployeeUmodelCommonSchemaRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a public schema reference from a digital employee UModel.
       *
       * @param request DeleteDigitalEmployeeUmodelCommonSchemaRefRequest
       * @return DeleteDigitalEmployeeUmodelCommonSchemaRefResponse
       */
      Models::DeleteDigitalEmployeeUmodelCommonSchemaRefResponse deleteDigitalEmployeeUmodelCommonSchemaRef(const string &name, const string &group, const Models::DeleteDigitalEmployeeUmodelCommonSchemaRefRequest &request);

      /**
       * @summary Deletes an MCP service.
       *
       * @param request DeleteMcpServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMcpServiceResponse
       */
      Models::DeleteMcpServiceResponse deleteMcpServiceWithOptions(const string &name, const string &mcpServiceName, const Models::DeleteMcpServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an MCP service.
       *
       * @param request DeleteMcpServiceRequest
       * @return DeleteMcpServiceResponse
       */
      Models::DeleteMcpServiceResponse deleteMcpService(const string &name, const string &mcpServiceName, const Models::DeleteMcpServiceRequest &request);

      /**
       * @summary Deletes a mission.
       *
       * @description Deletes the specified mission and its associated scheduling configurations.
       *
       * @param request DeleteMissionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMissionResponse
       */
      Models::DeleteMissionResponse deleteMissionWithOptions(const string &name, const Models::DeleteMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a mission.
       *
       * @description Deletes the specified mission and its associated scheduling configurations.
       *
       * @param request DeleteMissionRequest
       * @return DeleteMissionResponse
       */
      Models::DeleteMissionResponse deleteMission(const string &name, const Models::DeleteMissionRequest &request);

      /**
       * @summary Deletes an environment agent.
       *
       * @description Deletes an environment agent under a specified digital employee, dissociates the bound machines, and clears the associated extension configurations.
       *
       * @param request DeleteSatelliteRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSatelliteResponse
       */
      Models::DeleteSatelliteResponse deleteSatelliteWithOptions(const string &name, const string &satelliteId, const Models::DeleteSatelliteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an environment agent.
       *
       * @description Deletes an environment agent under a specified digital employee, dissociates the bound machines, and clears the associated extension configurations.
       *
       * @param request DeleteSatelliteRequest
       * @return DeleteSatelliteResponse
       */
      Models::DeleteSatelliteResponse deleteSatellite(const string &name, const string &satelliteId, const Models::DeleteSatelliteRequest &request);

      /**
       * @summary Deletes an environment agent extension.
       *
       * @description Deletes the extension configuration and tool policies under a specified environment agent.
       *
       * @param request DeleteSatelliteExtensionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSatelliteExtensionResponse
       */
      Models::DeleteSatelliteExtensionResponse deleteSatelliteExtensionWithOptions(const string &name, const string &satelliteId, const string &extensionName, const Models::DeleteSatelliteExtensionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an environment agent extension.
       *
       * @description Deletes the extension configuration and tool policies under a specified environment agent.
       *
       * @param request DeleteSatelliteExtensionRequest
       * @return DeleteSatelliteExtensionResponse
       */
      Models::DeleteSatelliteExtensionResponse deleteSatelliteExtension(const string &name, const string &satelliteId, const string &extensionName, const Models::DeleteSatelliteExtensionRequest &request);

      /**
       * @summary This operation deletes a thread.
       *
       * @description This operation deletes a specified thread.
       *
       * @param request DeleteThreadRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteThreadResponse
       */
      Models::DeleteThreadResponse deleteThreadWithOptions(const string &name, const string &threadId, const Models::DeleteThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This operation deletes a thread.
       *
       * @description This operation deletes a specified thread.
       *
       * @param request DeleteThreadRequest
       * @return DeleteThreadResponse
       */
      Models::DeleteThreadResponse deleteThread(const string &name, const string &threadId, const Models::DeleteThreadRequest &request);

      /**
       * @summary Retrieves the tool list from a remote MCP service.
       *
       * @description Retrieves the tool list from a remote MCP service.
       *
       * @param request FetchRemoteMcpToolsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return FetchRemoteMcpToolsResponse
       */
      Models::FetchRemoteMcpToolsResponse fetchRemoteMcpToolsWithOptions(const Models::FetchRemoteMcpToolsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the tool list from a remote MCP service.
       *
       * @description Retrieves the tool list from a remote MCP service.
       *
       * @param request FetchRemoteMcpToolsRequest
       * @return FetchRemoteMcpToolsResponse
       */
      Models::FetchRemoteMcpToolsResponse fetchRemoteMcpTools(const Models::FetchRemoteMcpToolsRequest &request);

      /**
       * @summary Retrieves the tool catalog of the environment agent extension by using the connection configuration.
       *
       * @description Temporarily connects to a private MCP server and reads the available tool catalog by using the specified connection parameters before saving the configuration.
       *
       * @param request FetchSatelliteExtensionToolsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return FetchSatelliteExtensionToolsResponse
       */
      Models::FetchSatelliteExtensionToolsResponse fetchSatelliteExtensionToolsWithOptions(const string &name, const string &satelliteId, const Models::FetchSatelliteExtensionToolsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the tool catalog of the environment agent extension by using the connection configuration.
       *
       * @description Temporarily connects to a private MCP server and reads the available tool catalog by using the specified connection parameters before saving the configuration.
       *
       * @param request FetchSatelliteExtensionToolsRequest
       * @return FetchSatelliteExtensionToolsResponse
       */
      Models::FetchSatelliteExtensionToolsResponse fetchSatelliteExtensionTools(const string &name, const string &satelliteId, const Models::FetchSatelliteExtensionToolsRequest &request);

      /**
       * @summary Retrieves the content of an artifact.
       *
       * @description Retrieves the content of an artifact.
       *
       * @param request GetArtifactRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetArtifactResponse
       */
      Models::GetArtifactResponse getArtifactWithOptions(const string &name, const Models::GetArtifactRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the content of an artifact.
       *
       * @description Retrieves the content of an artifact.
       *
       * @param request GetArtifactRequest
       * @return GetArtifactResponse
       */
      Models::GetArtifactResponse getArtifact(const string &name, const Models::GetArtifactRequest &request);

      /**
       * @summary Retrieves the download URL for an artifact.
       *
       * @description Retrieves the download URL for artifact content. This operation is suitable for large files.
       *
       * @param request GetArtifactDownloadUrlRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetArtifactDownloadUrlResponse
       */
      Models::GetArtifactDownloadUrlResponse getArtifactDownloadUrlWithOptions(const string &name, const Models::GetArtifactDownloadUrlRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download URL for an artifact.
       *
       * @description Retrieves the download URL for artifact content. This operation is suitable for large files.
       *
       * @param request GetArtifactDownloadUrlRequest
       * @return GetArtifactDownloadUrlResponse
       */
      Models::GetArtifactDownloadUrlResponse getArtifactDownloadUrl(const string &name, const Models::GetArtifactDownloadUrlRequest &request);

      /**
       * @summary Retrieves a digital employee.
       *
       * @description Retrieves a digital employee.
       *
       * @param request GetDigitalEmployeeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDigitalEmployeeResponse
       */
      Models::GetDigitalEmployeeResponse getDigitalEmployeeWithOptions(const string &name, const Models::GetDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a digital employee.
       *
       * @description Retrieves a digital employee.
       *
       * @param request GetDigitalEmployeeRequest
       * @return GetDigitalEmployeeResponse
       */
      Models::GetDigitalEmployeeResponse getDigitalEmployee(const string &name, const Models::GetDigitalEmployeeRequest &request);

      /**
       * @summary Queries the entity data of a digital human.
       *
       * @description Queries the entity data of a digital human.
       *
       * @param request GetDigitalEmployeeEntityDataRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDigitalEmployeeEntityDataResponse
       */
      Models::GetDigitalEmployeeEntityDataResponse getDigitalEmployeeEntityDataWithOptions(const string &name, const Models::GetDigitalEmployeeEntityDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the entity data of a digital human.
       *
       * @description Queries the entity data of a digital human.
       *
       * @param request GetDigitalEmployeeEntityDataRequest
       * @return GetDigitalEmployeeEntityDataResponse
       */
      Models::GetDigitalEmployeeEntityDataResponse getDigitalEmployeeEntityData(const string &name, const Models::GetDigitalEmployeeEntityDataRequest &request);

      /**
       * @summary Retrieves the details of a skill.
       *
       * @description Retrieves the details of a skill.
       *
       * @param request GetDigitalEmployeeSkillRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDigitalEmployeeSkillResponse
       */
      Models::GetDigitalEmployeeSkillResponse getDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const Models::GetDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a skill.
       *
       * @description Retrieves the details of a skill.
       *
       * @param request GetDigitalEmployeeSkillRequest
       * @return GetDigitalEmployeeSkillResponse
       */
      Models::GetDigitalEmployeeSkillResponse getDigitalEmployeeSkill(const string &name, const string &skillName, const Models::GetDigitalEmployeeSkillRequest &request);

      /**
       * @summary Queries the UModel of a digital employee.
       *
       * @param request GetDigitalEmployeeUmodelRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDigitalEmployeeUmodelResponse
       */
      Models::GetDigitalEmployeeUmodelResponse getDigitalEmployeeUmodelWithOptions(const string &name, const Models::GetDigitalEmployeeUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the UModel of a digital employee.
       *
       * @param request GetDigitalEmployeeUmodelRequest
       * @return GetDigitalEmployeeUmodelResponse
       */
      Models::GetDigitalEmployeeUmodelResponse getDigitalEmployeeUmodel(const string &name, const Models::GetDigitalEmployeeUmodelRequest &request);

      /**
       * @summary Queries an MCP service.
       *
       * @description Queries the configuration of an MCP service.
       *
       * @param request GetMcpServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMcpServiceResponse
       */
      Models::GetMcpServiceResponse getMcpServiceWithOptions(const string &name, const string &mcpServiceName, const Models::GetMcpServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an MCP service.
       *
       * @description Queries the configuration of an MCP service.
       *
       * @param request GetMcpServiceRequest
       * @return GetMcpServiceResponse
       */
      Models::GetMcpServiceResponse getMcpService(const string &name, const string &mcpServiceName, const Models::GetMcpServiceRequest &request);

      /**
       * @summary Queries the full configuration of a specified mission.
       *
       * @description Queries the complete definition of a mission by its name, including the basic information, scheduling blueprint, runtime configuration, variables, and notification policies.
       *
       * @param request GetMissionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMissionResponse
       */
      Models::GetMissionResponse getMissionWithOptions(const string &name, const Models::GetMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the full configuration of a specified mission.
       *
       * @description Queries the complete definition of a mission by its name, including the basic information, scheduling blueprint, runtime configuration, variables, and notification policies.
       *
       * @param request GetMissionRequest
       * @return GetMissionResponse
       */
      Models::GetMissionResponse getMission(const string &name, const Models::GetMissionRequest &request);

      /**
       * @summary Queries the details of a specified environment agent.
       *
       * @description Queries the configuration information and binding token of an environment agent under a specified digital worker.
       *
       * @param request GetSatelliteRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSatelliteResponse
       */
      Models::GetSatelliteResponse getSatelliteWithOptions(const string &name, const string &satelliteId, const Models::GetSatelliteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified environment agent.
       *
       * @description Queries the configuration information and binding token of an environment agent under a specified digital worker.
       *
       * @param request GetSatelliteRequest
       * @return GetSatelliteResponse
       */
      Models::GetSatelliteResponse getSatellite(const string &name, const string &satelliteId, const Models::GetSatelliteRequest &request);

      /**
       * @summary Retrieves the details of an environment agent extension.
       *
       * @description Queries the configuration information, synchronization status, and runtime reported tool catalog of a specified environment agent extension.
       *
       * @param request GetSatelliteExtensionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSatelliteExtensionResponse
       */
      Models::GetSatelliteExtensionResponse getSatelliteExtensionWithOptions(const string &name, const string &satelliteId, const string &extensionName, const Models::GetSatelliteExtensionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an environment agent extension.
       *
       * @description Queries the configuration information, synchronization status, and runtime reported tool catalog of a specified environment agent extension.
       *
       * @param request GetSatelliteExtensionRequest
       * @return GetSatelliteExtensionResponse
       */
      Models::GetSatelliteExtensionResponse getSatelliteExtension(const string &name, const string &satelliteId, const string &extensionName, const Models::GetSatelliteExtensionRequest &request);

      /**
       * @summary Retrieves a session.
       *
       * @description Retrieves a session.
       *
       * @param request GetThreadRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetThreadResponse
       */
      Models::GetThreadResponse getThreadWithOptions(const string &name, const string &threadId, const Models::GetThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a session.
       *
       * @description Retrieves a session.
       *
       * @param request GetThreadRequest
       * @return GetThreadResponse
       */
      Models::GetThreadResponse getThread(const string &name, const string &threadId, const Models::GetThreadRequest &request);

      /**
       * @summary Retrieves session data.
       *
       * @description Retrieves session data.
       *
       * @param request GetThreadDataRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetThreadDataResponse
       */
      Models::GetThreadDataResponse getThreadDataWithOptions(const string &name, const string &threadId, const Models::GetThreadDataRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves session data.
       *
       * @description Retrieves session data.
       *
       * @param request GetThreadDataRequest
       * @return GetThreadDataResponse
       */
      Models::GetThreadDataResponse getThreadData(const string &name, const string &threadId, const Models::GetThreadDataRequest &request);

      /**
       * @summary Lists the artifacts.
       *
       * @description Lists the artifacts.
       *
       * @param request ListArtifactsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListArtifactsResponse
       */
      Models::ListArtifactsResponse listArtifactsWithOptions(const string &name, const Models::ListArtifactsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the artifacts.
       *
       * @description Lists the artifacts.
       *
       * @param request ListArtifactsRequest
       * @return ListArtifactsResponse
       */
      Models::ListArtifactsResponse listArtifacts(const string &name, const Models::ListArtifactsRequest &request);

      /**
       * @summary Lists skill versions.
       *
       * @description Lists historical versions of a skill.
       *
       * @param request ListDigitalEmployeeSkillVersionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDigitalEmployeeSkillVersionsResponse
       */
      Models::ListDigitalEmployeeSkillVersionsResponse listDigitalEmployeeSkillVersionsWithOptions(const string &name, const string &skillName, const Models::ListDigitalEmployeeSkillVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists skill versions.
       *
       * @description Lists historical versions of a skill.
       *
       * @param request ListDigitalEmployeeSkillVersionsRequest
       * @return ListDigitalEmployeeSkillVersionsResponse
       */
      Models::ListDigitalEmployeeSkillVersionsResponse listDigitalEmployeeSkillVersions(const string &name, const string &skillName, const Models::ListDigitalEmployeeSkillVersionsRequest &request);

      /**
       * @summary Lists skills.
       *
       * @description Lists skills.
       *
       * @param request ListDigitalEmployeeSkillsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDigitalEmployeeSkillsResponse
       */
      Models::ListDigitalEmployeeSkillsResponse listDigitalEmployeeSkillsWithOptions(const string &name, const Models::ListDigitalEmployeeSkillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists skills.
       *
       * @description Lists skills.
       *
       * @param request ListDigitalEmployeeSkillsRequest
       * @return ListDigitalEmployeeSkillsResponse
       */
      Models::ListDigitalEmployeeSkillsResponse listDigitalEmployeeSkills(const string &name, const Models::ListDigitalEmployeeSkillsRequest &request);

      /**
       * @summary Lists digital employees.
       *
       * @description Lists digital employees.
       *
       * @param tmpReq ListDigitalEmployeesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDigitalEmployeesResponse
       */
      Models::ListDigitalEmployeesResponse listDigitalEmployeesWithOptions(const Models::ListDigitalEmployeesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists digital employees.
       *
       * @description Lists digital employees.
       *
       * @param request ListDigitalEmployeesRequest
       * @return ListDigitalEmployeesResponse
       */
      Models::ListDigitalEmployeesResponse listDigitalEmployees(const Models::ListDigitalEmployeesRequest &request);

      /**
       * @summary Queries the list of MCP services.
       *
       * @description Queries the list of MCP services.
       *
       * @param request ListMcpServicesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMcpServicesResponse
       */
      Models::ListMcpServicesResponse listMcpServicesWithOptions(const string &name, const Models::ListMcpServicesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of MCP services.
       *
       * @description Queries the list of MCP services.
       *
       * @param request ListMcpServicesRequest
       * @return ListMcpServicesResponse
       */
      Models::ListMcpServicesResponse listMcpServices(const string &name, const Models::ListMcpServicesRequest &request);

      /**
       * @summary Lists missions.
       *
       * @description Performs a paged query to list missions under the current account. Supports paging and filtering by digital employee name.
       *
       * @param request ListMissionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMissionsResponse
       */
      Models::ListMissionsResponse listMissionsWithOptions(const Models::ListMissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists missions.
       *
       * @description Performs a paged query to list missions under the current account. Supports paging and filtering by digital employee name.
       *
       * @param request ListMissionsRequest
       * @return ListMissionsResponse
       */
      Models::ListMissionsResponse listMissions(const Models::ListMissionsRequest &request);

      /**
       * @summary Lists all extensions under the environment agent.
       *
       * @description Queries the configurations, synchronization progress, and running statuses of all extensions under a specified environment agent.
       *
       * @param request ListSatelliteExtensionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSatelliteExtensionsResponse
       */
      Models::ListSatelliteExtensionsResponse listSatelliteExtensionsWithOptions(const string &name, const string &satelliteId, const Models::ListSatelliteExtensionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all extensions under the environment agent.
       *
       * @description Queries the configurations, synchronization progress, and running statuses of all extensions under a specified environment agent.
       *
       * @param request ListSatelliteExtensionsRequest
       * @return ListSatelliteExtensionsResponse
       */
      Models::ListSatelliteExtensionsResponse listSatelliteExtensions(const string &name, const string &satelliteId, const Models::ListSatelliteExtensionsRequest &request);

      /**
       * @summary Lists the machines bound to an environment agent.
       *
       * @description Queries the information, capabilities, and online status of the machines bound to a specified environment agent.
       *
       * @param request ListSatelliteMachinesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSatelliteMachinesResponse
       */
      Models::ListSatelliteMachinesResponse listSatelliteMachinesWithOptions(const string &name, const string &satelliteId, const Models::ListSatelliteMachinesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the machines bound to an environment agent.
       *
       * @description Queries the information, capabilities, and online status of the machines bound to a specified environment agent.
       *
       * @param request ListSatelliteMachinesRequest
       * @return ListSatelliteMachinesResponse
       */
      Models::ListSatelliteMachinesResponse listSatelliteMachines(const string &name, const string &satelliteId, const Models::ListSatelliteMachinesRequest &request);

      /**
       * @summary Lists the satellites of a digital employee.
       *
       * @description Performs a paged query to list the satellites for a specified digital employee. The list response does not return bound tokens.
       *
       * @param request ListSatellitesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSatellitesResponse
       */
      Models::ListSatellitesResponse listSatellitesWithOptions(const string &name, const Models::ListSatellitesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the satellites of a digital employee.
       *
       * @description Performs a paged query to list the satellites for a specified digital employee. The list response does not return bound tokens.
       *
       * @param request ListSatellitesRequest
       * @return ListSatellitesResponse
       */
      Models::ListSatellitesResponse listSatellites(const string &name, const Models::ListSatellitesRequest &request);

      /**
       * @summary Lists the tasks of a mission.
       *
       * @description Performs a paging query for tasks under a specified mission. Supports filtering by blueprint ID, task status, and trigger time range, and summarizes the number of tasks by status. Tasks are returned in descending order of trigger time.
       *
       * @param request ListTasksRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTasksResponse
       */
      Models::ListTasksResponse listTasksWithOptions(const string &name, const Models::ListTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the tasks of a mission.
       *
       * @description Performs a paging query for tasks under a specified mission. Supports filtering by blueprint ID, task status, and trigger time range, and summarizes the number of tasks by status. Tasks are returned in descending order of trigger time.
       *
       * @param request ListTasksRequest
       * @return ListTasksResponse
       */
      Models::ListTasksResponse listTasks(const string &name, const Models::ListTasksRequest &request);

      /**
       * @summary Lists sessions.
       *
       * @description Lists sessions.
       *
       * @param tmpReq ListThreadsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListThreadsResponse
       */
      Models::ListThreadsResponse listThreadsWithOptions(const string &name, const Models::ListThreadsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists sessions.
       *
       * @description Lists sessions.
       *
       * @param request ListThreadsRequest
       * @return ListThreadsResponse
       */
      Models::ListThreadsResponse listThreads(const string &name, const Models::ListThreadsRequest &request);

      /**
       * @summary Triggers a recheck of the environment agent extension.
       *
       * @description Notifies the machine to immediately reconnect to the specified environment agent extension, refresh the tool catalog, and report the latest status.
       *
       * @param request RecheckSatelliteExtensionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RecheckSatelliteExtensionResponse
       */
      Models::RecheckSatelliteExtensionResponse recheckSatelliteExtensionWithOptions(const string &name, const string &satelliteId, const string &extensionName, const Models::RecheckSatelliteExtensionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers a recheck of the environment agent extension.
       *
       * @description Notifies the machine to immediately reconnect to the specified environment agent extension, refresh the tool catalog, and report the latest status.
       *
       * @param request RecheckSatelliteExtensionRequest
       * @return RecheckSatelliteExtensionResponse
       */
      Models::RecheckSatelliteExtensionResponse recheckSatelliteExtension(const string &name, const string &satelliteId, const string &extensionName, const Models::RecheckSatelliteExtensionRequest &request);

      /**
       * @summary Runs a Mission blueprint.
       *
       * @description Immediately triggers a task execution for an enabled blueprint under the specified Mission and returns the generated session ID and task ID.
       *
       * @param request RunMissionTaskRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunMissionTaskResponse
       */
      Models::RunMissionTaskResponse runMissionTaskWithOptions(const string &name, const string &blueprintId, const Models::RunMissionTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Runs a Mission blueprint.
       *
       * @description Immediately triggers a task execution for an enabled blueprint under the specified Mission and returns the generated session ID and task ID.
       *
       * @param request RunMissionTaskRequest
       * @return RunMissionTaskResponse
       */
      Models::RunMissionTaskResponse runMissionTask(const string &name, const string &blueprintId, const Models::RunMissionTaskRequest &request);

      /**
       * @summary Dissociates a machine from an environment agent.
       *
       * @description Dissociates a specified machine from an environment agent.
       *
       * @param request UnbindSatelliteMachineRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindSatelliteMachineResponse
       */
      Models::UnbindSatelliteMachineResponse unbindSatelliteMachineWithOptions(const string &name, const string &satelliteId, const string &machineId, const Models::UnbindSatelliteMachineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates a machine from an environment agent.
       *
       * @description Dissociates a specified machine from an environment agent.
       *
       * @param request UnbindSatelliteMachineRequest
       * @return UnbindSatelliteMachineResponse
       */
      Models::UnbindSatelliteMachineResponse unbindSatelliteMachine(const string &name, const string &satelliteId, const string &machineId, const Models::UnbindSatelliteMachineRequest &request);

      /**
       * @summary Updates a digital employee.
       *
       * @description Updates a digital employee.
       *
       * @param request UpdateDigitalEmployeeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDigitalEmployeeResponse
       */
      Models::UpdateDigitalEmployeeResponse updateDigitalEmployeeWithOptions(const string &name, const Models::UpdateDigitalEmployeeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a digital employee.
       *
       * @description Updates a digital employee.
       *
       * @param request UpdateDigitalEmployeeRequest
       * @return UpdateDigitalEmployeeResponse
       */
      Models::UpdateDigitalEmployeeResponse updateDigitalEmployee(const string &name, const Models::UpdateDigitalEmployeeRequest &request);

      /**
       * @summary Updates a skill for a digital employee.
       *
       * @description This operation updates a skill for a specified digital employee.
       *
       * @param request UpdateDigitalEmployeeSkillRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDigitalEmployeeSkillResponse
       */
      Models::UpdateDigitalEmployeeSkillResponse updateDigitalEmployeeSkillWithOptions(const string &name, const string &skillName, const Models::UpdateDigitalEmployeeSkillRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a skill for a digital employee.
       *
       * @description This operation updates a skill for a specified digital employee.
       *
       * @param request UpdateDigitalEmployeeSkillRequest
       * @return UpdateDigitalEmployeeSkillResponse
       */
      Models::UpdateDigitalEmployeeSkillResponse updateDigitalEmployeeSkill(const string &name, const string &skillName, const Models::UpdateDigitalEmployeeSkillRequest &request);

      /**
       * @summary Updates the UModel of a digital human.
       *
       * @param request UpdateDigitalEmployeeUmodelRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateDigitalEmployeeUmodelResponse
       */
      Models::UpdateDigitalEmployeeUmodelResponse updateDigitalEmployeeUmodelWithOptions(const string &name, const Models::UpdateDigitalEmployeeUmodelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the UModel of a digital human.
       *
       * @param request UpdateDigitalEmployeeUmodelRequest
       * @return UpdateDigitalEmployeeUmodelResponse
       */
      Models::UpdateDigitalEmployeeUmodelResponse updateDigitalEmployeeUmodel(const string &name, const Models::UpdateDigitalEmployeeUmodelRequest &request);

      /**
       * @summary Updates an MCP service.
       *
       * @description Updates the configuration of an MCP service.
       *
       * @param request UpdateMcpServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMcpServiceResponse
       */
      Models::UpdateMcpServiceResponse updateMcpServiceWithOptions(const string &name, const string &mcpServiceName, const Models::UpdateMcpServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an MCP service.
       *
       * @description Updates the configuration of an MCP service.
       *
       * @param request UpdateMcpServiceRequest
       * @return UpdateMcpServiceResponse
       */
      Models::UpdateMcpServiceResponse updateMcpService(const string &name, const string &mcpServiceName, const Models::UpdateMcpServiceRequest &request);

      /**
       * @summary Updates the configuration of a specified mission.
       *
       * @description Updates the display name, description, enablement status, scheduling blueprint, runtime configuration, and notification configuration of a specified mission. Top-level configuration objects and subfields under configuration that are not provided retain their original values. The digitalEmployeeName and variables fields cannot be modified.
       *
       * @param request UpdateMissionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMissionResponse
       */
      Models::UpdateMissionResponse updateMissionWithOptions(const string &name, const Models::UpdateMissionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a specified mission.
       *
       * @description Updates the display name, description, enablement status, scheduling blueprint, runtime configuration, and notification configuration of a specified mission. Top-level configuration objects and subfields under configuration that are not provided retain their original values. The digitalEmployeeName and variables fields cannot be modified.
       *
       * @param request UpdateMissionRequest
       * @return UpdateMissionResponse
       */
      Models::UpdateMissionResponse updateMission(const string &name, const Models::UpdateMissionRequest &request);

      /**
       * @summary Updates the name and description of an environment agent.
       *
       * @description Modifies the name or description of a specified environment agent. Fields that are not specified remain unchanged.
       *
       * @param request UpdateSatelliteRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSatelliteResponse
       */
      Models::UpdateSatelliteResponse updateSatelliteWithOptions(const string &name, const string &satelliteId, const Models::UpdateSatelliteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the name and description of an environment agent.
       *
       * @description Modifies the name or description of a specified environment agent. Fields that are not specified remain unchanged.
       *
       * @param request UpdateSatelliteRequest
       * @return UpdateSatelliteResponse
       */
      Models::UpdateSatelliteResponse updateSatellite(const string &name, const string &satelliteId, const Models::UpdateSatelliteRequest &request);

      /**
       * @summary Updates the entire configuration of a satellite extension.
       *
       * @description Replaces the entire configuration and tool policies of a specified satellite extension. Optional fields that are not provided are restored to their default values.
       *
       * @param request UpdateSatelliteExtensionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSatelliteExtensionResponse
       */
      Models::UpdateSatelliteExtensionResponse updateSatelliteExtensionWithOptions(const string &name, const string &satelliteId, const string &extensionName, const Models::UpdateSatelliteExtensionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the entire configuration of a satellite extension.
       *
       * @description Replaces the entire configuration and tool policies of a specified satellite extension. Optional fields that are not provided are restored to their default values.
       *
       * @param request UpdateSatelliteExtensionRequest
       * @return UpdateSatelliteExtensionResponse
       */
      Models::UpdateSatelliteExtensionResponse updateSatelliteExtension(const string &name, const string &satelliteId, const string &extensionName, const Models::UpdateSatelliteExtensionRequest &request);

      /**
       * @summary Updates a session.
       *
       * @description Updates a session.
       *
       * @param request UpdateThreadRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateThreadResponse
       */
      Models::UpdateThreadResponse updateThreadWithOptions(const string &name, const string &threadId, const Models::UpdateThreadRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a session.
       *
       * @description Updates a session.
       *
       * @param request UpdateThreadRequest
       * @return UpdateThreadResponse
       */
      Models::UpdateThreadResponse updateThread(const string &name, const string &threadId, const Models::UpdateThreadRequest &request);

      /**
       * @summary Creates or updates a public schema reference for a digital employee UModel.
       *
       * @param request UpsertDigitalEmployeeUmodelCommonSchemaRefRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpsertDigitalEmployeeUmodelCommonSchemaRefResponse
       */
      Models::UpsertDigitalEmployeeUmodelCommonSchemaRefResponse upsertDigitalEmployeeUmodelCommonSchemaRefWithOptions(const string &name, const string &group, const Models::UpsertDigitalEmployeeUmodelCommonSchemaRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or updates a public schema reference for a digital employee UModel.
       *
       * @param request UpsertDigitalEmployeeUmodelCommonSchemaRefRequest
       * @return UpsertDigitalEmployeeUmodelCommonSchemaRefResponse
       */
      Models::UpsertDigitalEmployeeUmodelCommonSchemaRefResponse upsertDigitalEmployeeUmodelCommonSchemaRef(const string &name, const string &group, const Models::UpsertDigitalEmployeeUmodelCommonSchemaRefRequest &request);
  };
} // namespace AlibabaCloud
} // namespace STAROps20260428
#endif
