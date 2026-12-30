// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_EMRSERVERLESSSPARK20230808_HPP_
#define ALIBABACLOUD_EMRSERVERLESSSPARK20230808_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/EmrServerlessSpark20230808Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/EmrServerlessSpark20230808.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EmrServerlessSpark20230808
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Activates the AI center.
       *
       * @param request ActivateAICenterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ActivateAICenterResponse
       */
      Models::ActivateAICenterResponse activateAICenterWithOptions(const string &workspaceId, const Models::ActivateAICenterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates the AI center.
       *
       * @param request ActivateAICenterRequest
       * @return ActivateAICenterResponse
       */
      Models::ActivateAICenterResponse activateAICenter(const string &workspaceId, const Models::ActivateAICenterRequest &request);

      /**
       * @summary Invokes AddMembers to add Resource Access Management (RAM) users or RAM roles to a workspace as new members.
       *
       * @param request AddMembersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMembersResponse
       */
      Models::AddMembersResponse addMembersWithOptions(const Models::AddMembersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes AddMembers to add Resource Access Management (RAM) users or RAM roles to a workspace as new members.
       *
       * @param request AddMembersRequest
       * @return AddMembersResponse
       */
      Models::AddMembersResponse addMembers(const Models::AddMembersRequest &request);

      /**
       * @summary Terminates a running Spark job.
       *
       * @param request CancelJobRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelJobRunResponse
       */
      Models::CancelJobRunResponse cancelJobRunWithOptions(const string &workspaceId, const string &jobRunId, const Models::CancelJobRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Terminates a running Spark job.
       *
       * @param request CancelJobRunRequest
       * @return CancelJobRunResponse
       */
      Models::CancelJobRunResponse cancelJobRun(const string &workspaceId, const string &jobRunId, const Models::CancelJobRunRequest &request);

      /**
       * @summary Cancels a Spark application submitted by Kyuubi.
       *
       * @param request CancelKyuubiSparkApplicationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelKyuubiSparkApplicationResponse
       */
      Models::CancelKyuubiSparkApplicationResponse cancelKyuubiSparkApplicationWithOptions(const string &workspaceId, const string &kyuubiServiceId, const string &applicationId, const Models::CancelKyuubiSparkApplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels a Spark application submitted by Kyuubi.
       *
       * @param request CancelKyuubiSparkApplicationRequest
       * @return CancelKyuubiSparkApplicationResponse
       */
      Models::CancelKyuubiSparkApplicationResponse cancelKyuubiSparkApplication(const string &workspaceId, const string &kyuubiServiceId, const string &applicationId, const Models::CancelKyuubiSparkApplicationRequest &request);

      /**
       * @summary Stops a Ray job.
       *
       * @param request CancelRayJobRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelRayJobResponse
       */
      Models::CancelRayJobResponse cancelRayJobWithOptions(const string &workspaceId, const string &submissionId, const Models::CancelRayJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a Ray job.
       *
       * @param request CancelRayJobRequest
       * @return CancelRayJobResponse
       */
      Models::CancelRayJobResponse cancelRayJob(const string &workspaceId, const string &submissionId, const Models::CancelRayJobRequest &request);

      /**
       * @summary Updates the resource group of an instance.
       *
       * @param request ChangeResourceGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the resource group of an instance.
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

      /**
       * @summary Creates a Kyuubi Gateway.
       *
       * @param request CreateKyuubiServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKyuubiServiceResponse
       */
      Models::CreateKyuubiServiceResponse createKyuubiServiceWithOptions(const string &workspaceId, const Models::CreateKyuubiServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Kyuubi Gateway.
       *
       * @param request CreateKyuubiServiceRequest
       * @return CreateKyuubiServiceResponse
       */
      Models::CreateKyuubiServiceResponse createKyuubiService(const string &workspaceId, const Models::CreateKyuubiServiceRequest &request);

      /**
       * @summary Creates a Kyuubi Gateway authentication token.
       *
       * @param request CreateKyuubiTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKyuubiTokenResponse
       */
      Models::CreateKyuubiTokenResponse createKyuubiTokenWithOptions(const string &workspaceId, const string &kyuubiServiceId, const Models::CreateKyuubiTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Kyuubi Gateway authentication token.
       *
       * @param request CreateKyuubiTokenRequest
       * @return CreateKyuubiTokenResponse
       */
      Models::CreateKyuubiTokenResponse createKyuubiToken(const string &workspaceId, const string &kyuubiServiceId, const Models::CreateKyuubiTokenRequest &request);

      /**
       * @summary Creates a Livy compute.
       *
       * @param request CreateLivyComputeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLivyComputeResponse
       */
      Models::CreateLivyComputeResponse createLivyComputeWithOptions(const string &workspaceBizId, const Models::CreateLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Livy compute.
       *
       * @param request CreateLivyComputeRequest
       * @return CreateLivyComputeResponse
       */
      Models::CreateLivyComputeResponse createLivyCompute(const string &workspaceBizId, const Models::CreateLivyComputeRequest &request);

      /**
       * @summary Creates a token for Livy Gateway.
       *
       * @param request CreateLivyComputeTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLivyComputeTokenResponse
       */
      Models::CreateLivyComputeTokenResponse createLivyComputeTokenWithOptions(const string &workspaceBizId, const string &livyComputeId, const Models::CreateLivyComputeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a token for Livy Gateway.
       *
       * @param request CreateLivyComputeTokenRequest
       * @return CreateLivyComputeTokenResponse
       */
      Models::CreateLivyComputeTokenResponse createLivyComputeToken(const string &workspaceBizId, const string &livyComputeId, const Models::CreateLivyComputeTokenRequest &request);

      /**
       * @summary Creates network connectivity.
       *
       * @param request CreateNetworkServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNetworkServiceResponse
       */
      Models::CreateNetworkServiceResponse createNetworkServiceWithOptions(const string &workspaceId, const Models::CreateNetworkServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates network connectivity.
       *
       * @param request CreateNetworkServiceRequest
       * @return CreateNetworkServiceResponse
       */
      Models::CreateNetworkServiceResponse createNetworkService(const string &workspaceId, const Models::CreateNetworkServiceRequest &request);

      /**
       * @summary Creates a workflow definition.
       *
       * @param tmpReq CreateProcessDefinitionWithScheduleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateProcessDefinitionWithScheduleResponse
       */
      Models::CreateProcessDefinitionWithScheduleResponse createProcessDefinitionWithScheduleWithOptions(const string &bizId, const Models::CreateProcessDefinitionWithScheduleRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workflow definition.
       *
       * @param request CreateProcessDefinitionWithScheduleRequest
       * @return CreateProcessDefinitionWithScheduleResponse
       */
      Models::CreateProcessDefinitionWithScheduleResponse createProcessDefinitionWithSchedule(const string &bizId, const Models::CreateProcessDefinitionWithScheduleRequest &request);

      /**
       * @summary Creates a Ray cluster.
       *
       * @param request CreateRayClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRayClusterResponse
       */
      Models::CreateRayClusterResponse createRayClusterWithOptions(const string &workspaceId, const Models::CreateRayClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Ray cluster.
       *
       * @param request CreateRayClusterRequest
       * @return CreateRayClusterResponse
       */
      Models::CreateRayClusterResponse createRayCluster(const string &workspaceId, const Models::CreateRayClusterRequest &request);

      /**
       * @summary Creates a ciphertext.
       *
       * @param request CreateSecretValueRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSecretValueResponse
       */
      Models::CreateSecretValueResponse createSecretValueWithOptions(const string &workspaceId, const Models::CreateSecretValueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a ciphertext.
       *
       * @param request CreateSecretValueRequest
       * @return CreateSecretValueResponse
       */
      Models::CreateSecretValueResponse createSecretValue(const string &workspaceId, const Models::CreateSecretValueRequest &request);

      /**
       * @summary Creates a session.
       *
       * @param request CreateSessionClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSessionClusterResponse
       */
      Models::CreateSessionClusterResponse createSessionClusterWithOptions(const string &workspaceId, const Models::CreateSessionClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a session.
       *
       * @param request CreateSessionClusterRequest
       * @return CreateSessionClusterResponse
       */
      Models::CreateSessionClusterResponse createSessionCluster(const string &workspaceId, const Models::CreateSessionClusterRequest &request);

      /**
       * @summary Creates a SQL query.
       *
       * @param request CreateSqlStatementRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSqlStatementResponse
       */
      Models::CreateSqlStatementResponse createSqlStatementWithOptions(const string &workspaceId, const Models::CreateSqlStatementRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a SQL query.
       *
       * @param request CreateSqlStatementRequest
       * @return CreateSqlStatementResponse
       */
      Models::CreateSqlStatementResponse createSqlStatement(const string &workspaceId, const Models::CreateSqlStatementRequest &request);

      /**
       * @summary Creates a workspace.
       *
       * @param request CreateWorkspaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkspaceResponse
       */
      Models::CreateWorkspaceResponse createWorkspaceWithOptions(const Models::CreateWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workspace.
       *
       * @param request CreateWorkspaceRequest
       * @return CreateWorkspaceResponse
       */
      Models::CreateWorkspaceResponse createWorkspace(const Models::CreateWorkspaceRequest &request);

      /**
       * @summary Creates a workspace queue.
       *
       * @description Creates a queue in a specified workspace. You can use resourceSpec.exclusive and resourceSpec.minCu to declare exclusivity and reserved capacity for a CPU sub-queue.
       *
       * @param request CreateWorkspaceQueueRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWorkspaceQueueResponse
       */
      Models::CreateWorkspaceQueueResponse createWorkspaceQueueWithOptions(const Models::CreateWorkspaceQueueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a workspace queue.
       *
       * @description Creates a queue in a specified workspace. You can use resourceSpec.exclusive and resourceSpec.minCu to declare exclusivity and reserved capacity for a CPU sub-queue.
       *
       * @param request CreateWorkspaceQueueRequest
       * @return CreateWorkspaceQueueResponse
       */
      Models::CreateWorkspaceQueueResponse createWorkspaceQueue(const Models::CreateWorkspaceQueueRequest &request);

      /**
       * @summary Deletes a Kyuubi gateway.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKyuubiServiceResponse
       */
      Models::DeleteKyuubiServiceResponse deleteKyuubiServiceWithOptions(const string &workspaceId, const string &kyuubiServiceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Kyuubi gateway.
       *
       * @return DeleteKyuubiServiceResponse
       */
      Models::DeleteKyuubiServiceResponse deleteKyuubiService(const string &workspaceId, const string &kyuubiServiceId);

      /**
       * @summary Deletes the Kyuubi Gateway authentication token.
       *
       * @param request DeleteKyuubiTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKyuubiTokenResponse
       */
      Models::DeleteKyuubiTokenResponse deleteKyuubiTokenWithOptions(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const Models::DeleteKyuubiTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the Kyuubi Gateway authentication token.
       *
       * @param request DeleteKyuubiTokenRequest
       * @return DeleteKyuubiTokenResponse
       */
      Models::DeleteKyuubiTokenResponse deleteKyuubiToken(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const Models::DeleteKyuubiTokenRequest &request);

      /**
       * @summary Deletes a Livy gateway.
       *
       * @param request DeleteLivyComputeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLivyComputeResponse
       */
      Models::DeleteLivyComputeResponse deleteLivyComputeWithOptions(const string &workspaceBizId, const string &livyComputeId, const Models::DeleteLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Livy gateway.
       *
       * @param request DeleteLivyComputeRequest
       * @return DeleteLivyComputeResponse
       */
      Models::DeleteLivyComputeResponse deleteLivyCompute(const string &workspaceBizId, const string &livyComputeId, const Models::DeleteLivyComputeRequest &request);

      /**
       * @summary Deletes a Livy Gateway token.
       *
       * @param request DeleteLivyComputeTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLivyComputeTokenResponse
       */
      Models::DeleteLivyComputeTokenResponse deleteLivyComputeTokenWithOptions(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const Models::DeleteLivyComputeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Livy Gateway token.
       *
       * @param request DeleteLivyComputeTokenRequest
       * @return DeleteLivyComputeTokenResponse
       */
      Models::DeleteLivyComputeTokenResponse deleteLivyComputeToken(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const Models::DeleteLivyComputeTokenRequest &request);

      /**
       * @summary Deletes a Ray cluster.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRayClusterResponse
       */
      Models::DeleteRayClusterResponse deleteRayClusterWithOptions(const string &workspaceId, const string &clusterId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Ray cluster.
       *
       * @return DeleteRayClusterResponse
       */
      Models::DeleteRayClusterResponse deleteRayCluster(const string &workspaceId, const string &clusterId);

      /**
       * @summary Deletes the ciphertext.
       *
       * @param request DeleteSecretValueRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecretValueResponse
       */
      Models::DeleteSecretValueResponse deleteSecretValueWithOptions(const string &workspaceId, const string &secretId, const Models::DeleteSecretValueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the ciphertext.
       *
       * @param request DeleteSecretValueRequest
       * @return DeleteSecretValueResponse
       */
      Models::DeleteSecretValueResponse deleteSecretValue(const string &workspaceId, const string &secretId, const Models::DeleteSecretValueRequest &request);

      /**
       * @summary Deletes a workspace.
       *
       * @param request DeleteWorkspaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWorkspaceResponse
       */
      Models::DeleteWorkspaceResponse deleteWorkspaceWithOptions(const string &workspaceId, const Models::DeleteWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a workspace.
       *
       * @param request DeleteWorkspaceRequest
       * @return DeleteWorkspaceResponse
       */
      Models::DeleteWorkspaceResponse deleteWorkspace(const string &workspaceId, const Models::DeleteWorkspaceRequest &request);

      /**
       * @summary Deletes a workspace queue.
       *
       * @param request DeleteWorkspaceQueueRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWorkspaceQueueResponse
       */
      Models::DeleteWorkspaceQueueResponse deleteWorkspaceQueueWithOptions(const string &workspaceId, const string &workspaceQueueName, const Models::DeleteWorkspaceQueueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a workspace queue.
       *
       * @param request DeleteWorkspaceQueueRequest
       * @return DeleteWorkspaceQueueResponse
       */
      Models::DeleteWorkspaceQueueResponse deleteWorkspaceQueue(const string &workspaceId, const string &workspaceQueueName, const Models::DeleteWorkspaceQueueRequest &request);

      /**
       * @summary Modifies a workspace queue.
       *
       * @description Modifies the queue of a specified workspace. Submit only the fields that need to be changed. Unsubmitted exclusive-related fields retain their original values.
       *
       * @param request EditWorkspaceQueueRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EditWorkspaceQueueResponse
       */
      Models::EditWorkspaceQueueResponse editWorkspaceQueueWithOptions(const Models::EditWorkspaceQueueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a workspace queue.
       *
       * @description Modifies the queue of a specified workspace. Submit only the fields that need to be changed. Unsubmitted exclusive-related fields retain their original values.
       *
       * @param request EditWorkspaceQueueRequest
       * @return EditWorkspaceQueueResponse
       */
      Models::EditWorkspaceQueueResponse editWorkspaceQueue(const Models::EditWorkspaceQueueRequest &request);

      /**
       * @summary Publishes a workflow and its schedule.
       *
       * @param request GenerateTaskCodesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateTaskCodesResponse
       */
      Models::GenerateTaskCodesResponse generateTaskCodesWithOptions(const string &bizId, const Models::GenerateTaskCodesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes a workflow and its schedule.
       *
       * @param request GenerateTaskCodesRequest
       * @return GenerateTaskCodesResponse
       */
      Models::GenerateTaskCodesResponse generateTaskCodes(const string &bizId, const Models::GenerateTaskCodesRequest &request);

      /**
       * @summary Retrieves the status of AI Hub.
       *
       * @param request GetAICenterStateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAICenterStateResponse
       */
      Models::GetAICenterStateResponse getAICenterStateWithOptions(const string &workspaceId, const Models::GetAICenterStateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the status of AI Hub.
       *
       * @param request GetAICenterStateRequest
       * @return GetAICenterStateResponse
       */
      Models::GetAICenterStateResponse getAICenterState(const string &workspaceId, const Models::GetAICenterStateRequest &request);

      /**
       * @summary Retrieves the details of a cache cluster.
       *
       * @param request GetCacheClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCacheClusterResponse
       */
      Models::GetCacheClusterResponse getCacheClusterWithOptions(const string &cacheClusterId, const Models::GetCacheClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a cache cluster.
       *
       * @param request GetCacheClusterRequest
       * @return GetCacheClusterResponse
       */
      Models::GetCacheClusterResponse getCacheCluster(const string &cacheClusterId, const Models::GetCacheClusterRequest &request);

      /**
       * @summary Retrieves the CU hours of a workspace queue.
       *
       * @param request GetCuHoursRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCuHoursResponse
       */
      Models::GetCuHoursResponse getCuHoursWithOptions(const string &workspaceId, const string &queue, const Models::GetCuHoursRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the CU hours of a workspace queue.
       *
       * @param request GetCuHoursRequest
       * @return GetCuHoursResponse
       */
      Models::GetCuHoursResponse getCuHours(const string &workspaceId, const string &queue, const Models::GetCuHoursRequest &request);

      /**
       * @summary Retrieves the diagnostic information for a Serverless Spark job.
       *
       * @param request GetDoctorApplicationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDoctorApplicationResponse
       */
      Models::GetDoctorApplicationResponse getDoctorApplicationWithOptions(const string &workspaceId, const string &runId, const Models::GetDoctorApplicationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the diagnostic information for a Serverless Spark job.
       *
       * @param request GetDoctorApplicationRequest
       * @return GetDoctorApplicationResponse
       */
      Models::GetDoctorApplicationResponse getDoctorApplication(const string &workspaceId, const string &runId, const Models::GetDoctorApplicationRequest &request);

      /**
       * @summary Retrieves the details of a job run.
       *
       * @param request GetJobRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetJobRunResponse
       */
      Models::GetJobRunResponse getJobRunWithOptions(const string &workspaceId, const string &jobRunId, const Models::GetJobRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a job run.
       *
       * @param request GetJobRunRequest
       * @return GetJobRunResponse
       */
      Models::GetJobRunResponse getJobRun(const string &workspaceId, const string &jobRunId, const Models::GetJobRunRequest &request);

      /**
       * @summary Retrieves the Kyuubi Gateway.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKyuubiServiceResponse
       */
      Models::GetKyuubiServiceResponse getKyuubiServiceWithOptions(const string &workspaceId, const string &kyuubiServiceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Kyuubi Gateway.
       *
       * @return GetKyuubiServiceResponse
       */
      Models::GetKyuubiServiceResponse getKyuubiService(const string &workspaceId, const string &kyuubiServiceId);

      /**
       * @summary Retrieves the Kyuubi Gateway authentication token.
       *
       * @param request GetKyuubiTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetKyuubiTokenResponse
       */
      Models::GetKyuubiTokenResponse getKyuubiTokenWithOptions(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const Models::GetKyuubiTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Kyuubi Gateway authentication token.
       *
       * @param request GetKyuubiTokenRequest
       * @return GetKyuubiTokenResponse
       */
      Models::GetKyuubiTokenResponse getKyuubiToken(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const Models::GetKyuubiTokenRequest &request);

      /**
       * @summary Retrieves the details of a Livy gateway.
       *
       * @param request GetLivyComputeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLivyComputeResponse
       */
      Models::GetLivyComputeResponse getLivyComputeWithOptions(const string &workspaceBizId, const string &livyComputeId, const Models::GetLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a Livy gateway.
       *
       * @param request GetLivyComputeRequest
       * @return GetLivyComputeResponse
       */
      Models::GetLivyComputeResponse getLivyCompute(const string &workspaceBizId, const string &livyComputeId, const Models::GetLivyComputeRequest &request);

      /**
       * @summary Retrieves the token for the Livy Gateway.
       *
       * @param request GetLivyComputeTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLivyComputeTokenResponse
       */
      Models::GetLivyComputeTokenResponse getLivyComputeTokenWithOptions(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const Models::GetLivyComputeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the token for the Livy Gateway.
       *
       * @param request GetLivyComputeTokenRequest
       * @return GetLivyComputeTokenResponse
       */
      Models::GetLivyComputeTokenResponse getLivyComputeToken(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const Models::GetLivyComputeTokenRequest &request);

      /**
       * @summary Retrieves a Ray cluster.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRayClusterResponse
       */
      Models::GetRayClusterResponse getRayClusterWithOptions(const string &workspaceId, const string &clusterId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a Ray cluster.
       *
       * @return GetRayClusterResponse
       */
      Models::GetRayClusterResponse getRayCluster(const string &workspaceId, const string &clusterId);

      /**
       * @summary Retrieves Ray job information.
       *
       * @param request GetRayJobRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRayJobResponse
       */
      Models::GetRayJobResponse getRayJobWithOptions(const string &workspaceId, const string &submissionId, const Models::GetRayJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves Ray job information.
       *
       * @param request GetRayJobRequest
       * @return GetRayJobResponse
       */
      Models::GetRayJobResponse getRayJob(const string &workspaceId, const string &submissionId, const Models::GetRayJobRequest &request);

      /**
       * @summary Retrieves the log of a Ray job.
       *
       * @param request GetRayLogRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRayLogResponse
       */
      Models::GetRayLogResponse getRayLogWithOptions(const string &workspaceId, const string &instanceId, const Models::GetRayLogRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the log of a Ray job.
       *
       * @param request GetRayLogRequest
       * @return GetRayLogResponse
       */
      Models::GetRayLogResponse getRayLog(const string &workspaceId, const string &instanceId, const Models::GetRayLogRequest &request);

      /**
       * @summary Retrieves the configuration of a Spark task.
       *
       * @param request GetRunConfigurationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRunConfigurationResponse
       */
      Models::GetRunConfigurationResponse getRunConfigurationWithOptions(const string &workspaceId, const string &runId, const Models::GetRunConfigurationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the configuration of a Spark task.
       *
       * @param request GetRunConfigurationRequest
       * @return GetRunConfigurationResponse
       */
      Models::GetRunConfigurationResponse getRunConfiguration(const string &workspaceId, const string &runId, const Models::GetRunConfigurationRequest &request);

      /**
       * @summary Retrieves the details of a session.
       *
       * @param request GetSessionClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSessionClusterResponse
       */
      Models::GetSessionClusterResponse getSessionClusterWithOptions(const string &workspaceId, const string &sessionClusterId, const Models::GetSessionClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a session.
       *
       * @param request GetSessionClusterRequest
       * @return GetSessionClusterResponse
       */
      Models::GetSessionClusterResponse getSessionCluster(const string &workspaceId, const string &sessionClusterId, const Models::GetSessionClusterRequest &request);

      /**
       * @summary Retrieves the details of an SQL query.
       *
       * @param request GetSqlStatementRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSqlStatementResponse
       */
      Models::GetSqlStatementResponse getSqlStatementWithOptions(const string &workspaceId, const string &statementId, const Models::GetSqlStatementRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an SQL query.
       *
       * @param request GetSqlStatementRequest
       * @return GetSqlStatementResponse
       */
      Models::GetSqlStatementResponse getSqlStatement(const string &workspaceId, const string &statementId, const Models::GetSqlStatementRequest &request);

      /**
       * @summary Retrieves a task template.
       *
       * @param request GetTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTemplateResponse
       */
      Models::GetTemplateResponse getTemplateWithOptions(const string &workspaceBizId, const Models::GetTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a task template.
       *
       * @param request GetTemplateRequest
       * @return GetTemplateResponse
       */
      Models::GetTemplateResponse getTemplate(const string &workspaceBizId, const Models::GetTemplateRequest &request);

      /**
       * @summary Retrieves the details of a workspace.
       *
       * @param request GetWorkspaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkspaceResponse
       */
      Models::GetWorkspaceResponse getWorkspaceWithOptions(const string &workspaceId, const Models::GetWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a workspace.
       *
       * @param request GetWorkspaceRequest
       * @return GetWorkspaceResponse
       */
      Models::GetWorkspaceResponse getWorkspace(const string &workspaceId, const Models::GetWorkspaceRequest &request);

      /**
       * @summary Retrieves a workspace operation.
       *
       * @param request GetWorkspaceOperationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWorkspaceOperationResponse
       */
      Models::GetWorkspaceOperationResponse getWorkspaceOperationWithOptions(const string &workspaceId, const Models::GetWorkspaceOperationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a workspace operation.
       *
       * @param request GetWorkspaceOperationRequest
       * @return GetWorkspaceOperationResponse
       */
      Models::GetWorkspaceOperationResponse getWorkspaceOperation(const string &workspaceId, const Models::GetWorkspaceOperationRequest &request);

      /**
       * @summary Grants the specified role permissions to users.
       *
       * @param request GrantRoleToUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantRoleToUsersResponse
       */
      Models::GrantRoleToUsersResponse grantRoleToUsersWithOptions(const Models::GrantRoleToUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants the specified role permissions to users.
       *
       * @param request GrantRoleToUsersRequest
       * @return GrantRoleToUsersResponse
       */
      Models::GrantRoleToUsersResponse grantRoleToUsers(const Models::GrantRoleToUsersRequest &request);

      /**
       * @summary Queries the list of data catalogs.
       *
       * @param request ListCatalogsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCatalogsResponse
       */
      Models::ListCatalogsResponse listCatalogsWithOptions(const string &workspaceId, const Models::ListCatalogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data catalogs.
       *
       * @param request ListCatalogsRequest
       * @return ListCatalogsResponse
       */
      Models::ListCatalogsResponse listCatalogs(const string &workspaceId, const Models::ListCatalogsRequest &request);

      /**
       * @summary Lists the log files of a job executor.
       *
       * @param request ListExecutorLogsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListExecutorLogsResponse
       */
      Models::ListExecutorLogsResponse listExecutorLogsWithOptions(const string &workspaceId, const string &jobRunId, const string &executorId, const Models::ListExecutorLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the log files of a job executor.
       *
       * @param request ListExecutorLogsRequest
       * @return ListExecutorLogsResponse
       */
      Models::ListExecutorLogsResponse listExecutorLogs(const string &workspaceId, const string &jobRunId, const string &executorId, const Models::ListExecutorLogsRequest &request);

      /**
       * @summary Lists the executors of a job.
       *
       * @param request ListJobExecutorsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListJobExecutorsResponse
       */
      Models::ListJobExecutorsResponse listJobExecutorsWithOptions(const string &workspaceId, const string &jobRunId, const Models::ListJobExecutorsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the executors of a job.
       *
       * @param request ListJobExecutorsRequest
       * @return ListJobExecutorsResponse
       */
      Models::ListJobExecutorsResponse listJobExecutors(const string &workspaceId, const string &jobRunId, const Models::ListJobExecutorsRequest &request);

      /**
       * @summary Retrieves a list of Spark job runs.
       *
       * @param tmpReq ListJobRunsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListJobRunsResponse
       */
      Models::ListJobRunsResponse listJobRunsWithOptions(const string &workspaceId, const Models::ListJobRunsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of Spark job runs.
       *
       * @param request ListJobRunsRequest
       * @return ListJobRunsResponse
       */
      Models::ListJobRunsResponse listJobRuns(const string &workspaceId, const Models::ListJobRunsRequest &request);

      /**
       * @summary Lists Kyuubi Gateways.
       *
       * @param request ListKyuubiServicesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKyuubiServicesResponse
       */
      Models::ListKyuubiServicesResponse listKyuubiServicesWithOptions(const string &workspaceId, const Models::ListKyuubiServicesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists Kyuubi Gateways.
       *
       * @param request ListKyuubiServicesRequest
       * @return ListKyuubiServicesResponse
       */
      Models::ListKyuubiServicesResponse listKyuubiServices(const string &workspaceId, const Models::ListKyuubiServicesRequest &request);

      /**
       * @summary Retrieves a list of Spark applications submitted by Kyuubi.
       *
       * @param tmpReq ListKyuubiSparkApplicationsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKyuubiSparkApplicationsResponse
       */
      Models::ListKyuubiSparkApplicationsResponse listKyuubiSparkApplicationsWithOptions(const string &workspaceId, const string &kyuubiServiceId, const Models::ListKyuubiSparkApplicationsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of Spark applications submitted by Kyuubi.
       *
       * @param request ListKyuubiSparkApplicationsRequest
       * @return ListKyuubiSparkApplicationsResponse
       */
      Models::ListKyuubiSparkApplicationsResponse listKyuubiSparkApplications(const string &workspaceId, const string &kyuubiServiceId, const Models::ListKyuubiSparkApplicationsRequest &request);

      /**
       * @summary Lists the authentication tokens for Kyuubi Server.
       *
       * @param request ListKyuubiTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListKyuubiTokenResponse
       */
      Models::ListKyuubiTokenResponse listKyuubiTokenWithOptions(const string &workspaceId, const string &kyuubiServiceId, const Models::ListKyuubiTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the authentication tokens for Kyuubi Server.
       *
       * @param request ListKyuubiTokenRequest
       * @return ListKyuubiTokenResponse
       */
      Models::ListKyuubiTokenResponse listKyuubiToken(const string &workspaceId, const string &kyuubiServiceId, const Models::ListKyuubiTokenRequest &request);

      /**
       * @summary Lists Livy gateways.
       *
       * @param request ListLivyComputeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLivyComputeResponse
       */
      Models::ListLivyComputeResponse listLivyComputeWithOptions(const string &workspaceBizId, const Models::ListLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists Livy gateways.
       *
       * @param request ListLivyComputeRequest
       * @return ListLivyComputeResponse
       */
      Models::ListLivyComputeResponse listLivyCompute(const string &workspaceBizId, const Models::ListLivyComputeRequest &request);

      /**
       * @summary Retrieves the historical sessions of a Livy gateway.
       *
       * @param request ListLivyComputeSessionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLivyComputeSessionsResponse
       */
      Models::ListLivyComputeSessionsResponse listLivyComputeSessionsWithOptions(const string &workspaceId, const string &livyComputeId, const Models::ListLivyComputeSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the historical sessions of a Livy gateway.
       *
       * @param request ListLivyComputeSessionsRequest
       * @return ListLivyComputeSessionsResponse
       */
      Models::ListLivyComputeSessionsResponse listLivyComputeSessions(const string &workspaceId, const string &livyComputeId, const Models::ListLivyComputeSessionsRequest &request);

      /**
       * @summary Lists the tokens of Livy Gateway.
       *
       * @param request ListLivyComputeTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLivyComputeTokenResponse
       */
      Models::ListLivyComputeTokenResponse listLivyComputeTokenWithOptions(const string &workspaceBizId, const string &livyComputeId, const Models::ListLivyComputeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the tokens of Livy Gateway.
       *
       * @param request ListLivyComputeTokenRequest
       * @return ListLivyComputeTokenResponse
       */
      Models::ListLivyComputeTokenResponse listLivyComputeToken(const string &workspaceBizId, const string &livyComputeId, const Models::ListLivyComputeTokenRequest &request);

      /**
       * @summary Retrieves the log content.
       *
       * @param request ListLogContentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLogContentsResponse
       */
      Models::ListLogContentsResponse listLogContentsWithOptions(const string &workspaceId, const Models::ListLogContentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the log content.
       *
       * @param request ListLogContentsRequest
       * @return ListLogContentsResponse
       */
      Models::ListLogContentsResponse listLogContents(const string &workspaceId, const Models::ListLogContentsRequest &request);

      /**
       * @summary Queries the members of a workspace.
       *
       * @param request ListMembersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMembersResponse
       */
      Models::ListMembersResponse listMembersWithOptions(const string &workspaceId, const Models::ListMembersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the members of a workspace.
       *
       * @param request ListMembersRequest
       * @return ListMembersResponse
       */
      Models::ListMembersResponse listMembers(const string &workspaceId, const Models::ListMembersRequest &request);

      /**
       * @summary Retrieves a list of network connectivity.
       *
       * @param request ListNetworkServicesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListNetworkServicesResponse
       */
      Models::ListNetworkServicesResponse listNetworkServicesWithOptions(const string &workspaceId, const Models::ListNetworkServicesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of network connectivity.
       *
       * @param request ListNetworkServicesRequest
       * @return ListNetworkServicesResponse
       */
      Models::ListNetworkServicesResponse listNetworkServices(const string &workspaceId, const Models::ListNetworkServicesRequest &request);

      /**
       * @summary Queries the jobs with the highest CU usage in a queue.
       *
       * @param request ListQueueTopJobsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListQueueTopJobsResponse
       */
      Models::ListQueueTopJobsResponse listQueueTopJobsWithOptions(const string &workspaceId, const string &queueName, const Models::ListQueueTopJobsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the jobs with the highest CU usage in a queue.
       *
       * @param request ListQueueTopJobsRequest
       * @return ListQueueTopJobsResponse
       */
      Models::ListQueueTopJobsResponse listQueueTopJobs(const string &workspaceId, const string &queueName, const Models::ListQueueTopJobsRequest &request);

      /**
       * @summary Lists Ray clusters.
       *
       * @param request ListRayClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRayClusterResponse
       */
      Models::ListRayClusterResponse listRayClusterWithOptions(const string &workspaceId, const Models::ListRayClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists Ray clusters.
       *
       * @param request ListRayClusterRequest
       * @return ListRayClusterResponse
       */
      Models::ListRayClusterResponse listRayCluster(const string &workspaceId, const Models::ListRayClusterRequest &request);

      /**
       * @summary Lists Ray job information.
       *
       * @param tmpReq ListRayJobRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRayJobResponse
       */
      Models::ListRayJobResponse listRayJobWithOptions(const string &workspaceId, const Models::ListRayJobRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists Ray job information.
       *
       * @param request ListRayJobRequest
       * @return ListRayJobResponse
       */
      Models::ListRayJobResponse listRayJob(const string &workspaceId, const Models::ListRayJobRequest &request);

      /**
       * @summary Lists Ray logs.
       *
       * @param request ListRayLogsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRayLogsResponse
       */
      Models::ListRayLogsResponse listRayLogsWithOptions(const string &workspaceId, const string &instanceId, const Models::ListRayLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists Ray logs.
       *
       * @param request ListRayLogsRequest
       * @return ListRayLogsResponse
       */
      Models::ListRayLogsResponse listRayLogs(const string &workspaceId, const string &instanceId, const Models::ListRayLogsRequest &request);

      /**
       * @summary Retrieves the list of available regions.
       *
       * @param request ListRegionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRegionsResponse
       */
      Models::ListRegionsResponse listRegionsWithOptions(const Models::ListRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of available regions.
       *
       * @param request ListRegionsRequest
       * @return ListRegionsResponse
       */
      Models::ListRegionsResponse listRegions(const Models::ListRegionsRequest &request);

      /**
       * @summary Retrieves a list of release versions.
       *
       * @param request ListReleaseVersionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListReleaseVersionsResponse
       */
      Models::ListReleaseVersionsResponse listReleaseVersionsWithOptions(const Models::ListReleaseVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of release versions.
       *
       * @param request ListReleaseVersionsRequest
       * @return ListReleaseVersionsResponse
       */
      Models::ListReleaseVersionsResponse listReleaseVersions(const Models::ListReleaseVersionsRequest &request);

      /**
       * @summary Lists ciphertexts.
       *
       * @param request ListSecretValueRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSecretValueResponse
       */
      Models::ListSecretValueResponse listSecretValueWithOptions(const string &workspaceId, const Models::ListSecretValueRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists ciphertexts.
       *
       * @param request ListSecretValueRequest
       * @return ListSecretValueResponse
       */
      Models::ListSecretValueResponse listSecretValue(const string &workspaceId, const Models::ListSecretValueRequest &request);

      /**
       * @summary Retrieves a list of sessions.
       *
       * @param request ListSessionClustersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSessionClustersResponse
       */
      Models::ListSessionClustersResponse listSessionClustersWithOptions(const string &workspaceId, const Models::ListSessionClustersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of sessions.
       *
       * @param request ListSessionClustersRequest
       * @return ListSessionClustersResponse
       */
      Models::ListSessionClustersResponse listSessionClusters(const string &workspaceId, const Models::ListSessionClustersRequest &request);

      /**
       * @summary Retrieves the content of SQL statements.
       *
       * @param request ListSqlStatementContentsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSqlStatementContentsResponse
       */
      Models::ListSqlStatementContentsResponse listSqlStatementContentsWithOptions(const string &workspaceId, const Models::ListSqlStatementContentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the content of SQL statements.
       *
       * @param request ListSqlStatementContentsRequest
       * @return ListSqlStatementContentsResponse
       */
      Models::ListSqlStatementContentsResponse listSqlStatementContents(const string &workspaceId, const Models::ListSqlStatementContentsRequest &request);

      /**
       * @summary Queries tags.
       *
       * @param tmpReq ListTagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries tags.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Retrieves a list of task templates.
       *
       * @param request ListTemplateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTemplateResponse
       */
      Models::ListTemplateResponse listTemplateWithOptions(const string &workspaceBizId, const Models::ListTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of task templates.
       *
       * @param request ListTemplateRequest
       * @return ListTemplateResponse
       */
      Models::ListTemplateResponse listTemplate(const string &workspaceBizId, const Models::ListTemplateRequest &request);

      /**
       * @summary Queries the list of queues in a workspace.
       *
       * @description Queries the list of queues in a specified workspace and returns the exclusive flag and resource specifications of the queues.
       *
       * @param request ListWorkspaceQueuesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkspaceQueuesResponse
       */
      Models::ListWorkspaceQueuesResponse listWorkspaceQueuesWithOptions(const string &workspaceId, const Models::ListWorkspaceQueuesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of queues in a workspace.
       *
       * @description Queries the list of queues in a specified workspace and returns the exclusive flag and resource specifications of the queues.
       *
       * @param request ListWorkspaceQueuesRequest
       * @return ListWorkspaceQueuesResponse
       */
      Models::ListWorkspaceQueuesResponse listWorkspaceQueues(const string &workspaceId, const Models::ListWorkspaceQueuesRequest &request);

      /**
       * @summary Retrieves a list of workspaces.
       *
       * @param tmpReq ListWorkspacesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkspacesResponse
       */
      Models::ListWorkspacesResponse listWorkspacesWithOptions(const Models::ListWorkspacesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of workspaces.
       *
       * @param request ListWorkspacesRequest
       * @return ListWorkspacesResponse
       */
      Models::ListWorkspacesResponse listWorkspaces(const Models::ListWorkspacesRequest &request);

      /**
       * @summary Queries APM Grafana panel data for Serverless Spark.
       *
       * @param tmpReq QueryApmGrafanaDataRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryApmGrafanaDataResponse
       */
      Models::QueryApmGrafanaDataResponse queryApmGrafanaDataWithOptions(const Models::QueryApmGrafanaDataRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries APM Grafana panel data for Serverless Spark.
       *
       * @param request QueryApmGrafanaDataRequest
       * @return QueryApmGrafanaDataResponse
       */
      Models::QueryApmGrafanaDataResponse queryApmGrafanaData(const Models::QueryApmGrafanaDataRequest &request);

      /**
       * @summary Updates the token of a Livy gateway.
       *
       * @param request RefreshLivyComputeTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshLivyComputeTokenResponse
       */
      Models::RefreshLivyComputeTokenResponse refreshLivyComputeTokenWithOptions(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const Models::RefreshLivyComputeTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the token of a Livy gateway.
       *
       * @param request RefreshLivyComputeTokenRequest
       * @return RefreshLivyComputeTokenResponse
       */
      Models::RefreshLivyComputeTokenResponse refreshLivyComputeToken(const string &workspaceBizId, const string &livyComputeId, const string &tokenId, const Models::RefreshLivyComputeTokenRequest &request);

      /**
       * @summary Deletes a user.
       *
       * @param request RemoveMemberRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveMemberResponse
       */
      Models::RemoveMemberResponse removeMemberWithOptions(const Models::RemoveMemberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a user.
       *
       * @param request RemoveMemberRequest
       * @return RemoveMemberResponse
       */
      Models::RemoveMemberResponse removeMember(const Models::RemoveMemberRequest &request);

      /**
       * @summary Revokes a list of roles from a user.
       *
       * @param request RevokeRoleFromUsersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeRoleFromUsersResponse
       */
      Models::RevokeRoleFromUsersResponse revokeRoleFromUsersWithOptions(const Models::RevokeRoleFromUsersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes a list of roles from a user.
       *
       * @param request RevokeRoleFromUsersRequest
       * @return RevokeRoleFromUsersResponse
       */
      Models::RevokeRoleFromUsersResponse revokeRoleFromUsers(const Models::RevokeRoleFromUsersRequest &request);

      /**
       * @summary Starts a cache cluster.
       *
       * @param request StartCacheClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartCacheClusterResponse
       */
      Models::StartCacheClusterResponse startCacheClusterWithOptions(const string &cacheClusterId, const Models::StartCacheClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a cache cluster.
       *
       * @param request StartCacheClusterRequest
       * @return StartCacheClusterResponse
       */
      Models::StartCacheClusterResponse startCacheCluster(const string &cacheClusterId, const Models::StartCacheClusterRequest &request);

      /**
       * @summary Starts a Spark job.
       *
       * @param request StartJobRunRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartJobRunResponse
       */
      Models::StartJobRunResponse startJobRunWithOptions(const string &workspaceId, const Models::StartJobRunRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a Spark job.
       *
       * @param request StartJobRunRequest
       * @return StartJobRunResponse
       */
      Models::StartJobRunResponse startJobRun(const string &workspaceId, const Models::StartJobRunRequest &request);

      /**
       * @summary Starts Kyuubi Gateway.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartKyuubiServiceResponse
       */
      Models::StartKyuubiServiceResponse startKyuubiServiceWithOptions(const string &workspaceId, const string &kyuubiServiceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts Kyuubi Gateway.
       *
       * @return StartKyuubiServiceResponse
       */
      Models::StartKyuubiServiceResponse startKyuubiService(const string &workspaceId, const string &kyuubiServiceId);

      /**
       * @summary Starts Livy Gateway.
       *
       * @param request StartLivyComputeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartLivyComputeResponse
       */
      Models::StartLivyComputeResponse startLivyComputeWithOptions(const string &workspaceBizId, const string &livyComputeId, const Models::StartLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts Livy Gateway.
       *
       * @param request StartLivyComputeRequest
       * @return StartLivyComputeResponse
       */
      Models::StartLivyComputeResponse startLivyCompute(const string &workspaceBizId, const string &livyComputeId, const Models::StartLivyComputeRequest &request);

      /**
       * @summary Manually runs a workflow.
       *
       * @param request StartProcessInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartProcessInstanceResponse
       */
      Models::StartProcessInstanceResponse startProcessInstanceWithOptions(const string &bizId, const Models::StartProcessInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Manually runs a workflow.
       *
       * @param request StartProcessInstanceRequest
       * @return StartProcessInstanceResponse
       */
      Models::StartProcessInstanceResponse startProcessInstance(const string &bizId, const Models::StartProcessInstanceRequest &request);

      /**
       * @summary Starts a Ray cluster.
       *
       * @param request StartRayClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartRayClusterResponse
       */
      Models::StartRayClusterResponse startRayClusterWithOptions(const string &workspaceId, const string &clusterId, const Models::StartRayClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a Ray cluster.
       *
       * @param request StartRayClusterRequest
       * @return StartRayClusterResponse
       */
      Models::StartRayClusterResponse startRayCluster(const string &workspaceId, const string &clusterId, const Models::StartRayClusterRequest &request);

      /**
       * @summary Starts a session cluster.
       *
       * @param request StartSessionClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartSessionClusterResponse
       */
      Models::StartSessionClusterResponse startSessionClusterWithOptions(const string &workspaceId, const Models::StartSessionClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a session cluster.
       *
       * @param request StartSessionClusterRequest
       * @return StartSessionClusterResponse
       */
      Models::StartSessionClusterResponse startSessionCluster(const string &workspaceId, const Models::StartSessionClusterRequest &request);

      /**
       * @summary Stops a cache cluster.
       *
       * @param request StopCacheClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopCacheClusterResponse
       */
      Models::StopCacheClusterResponse stopCacheClusterWithOptions(const string &cacheClusterId, const Models::StopCacheClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a cache cluster.
       *
       * @param request StopCacheClusterRequest
       * @return StopCacheClusterResponse
       */
      Models::StopCacheClusterResponse stopCacheCluster(const string &cacheClusterId, const Models::StopCacheClusterRequest &request);

      /**
       * @summary Stops Kyuubi Gateway.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopKyuubiServiceResponse
       */
      Models::StopKyuubiServiceResponse stopKyuubiServiceWithOptions(const string &workspaceId, const string &kyuubiServiceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops Kyuubi Gateway.
       *
       * @return StopKyuubiServiceResponse
       */
      Models::StopKyuubiServiceResponse stopKyuubiService(const string &workspaceId, const string &kyuubiServiceId);

      /**
       * @summary Stops the Livy Gateway.
       *
       * @param request StopLivyComputeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopLivyComputeResponse
       */
      Models::StopLivyComputeResponse stopLivyComputeWithOptions(const string &workspaceBizId, const string &livyComputeId, const Models::StopLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops the Livy Gateway.
       *
       * @param request StopLivyComputeRequest
       * @return StopLivyComputeResponse
       */
      Models::StopLivyComputeResponse stopLivyCompute(const string &workspaceBizId, const string &livyComputeId, const Models::StopLivyComputeRequest &request);

      /**
       * @summary Stops a Ray cluster.
       *
       * @param request StopRayClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopRayClusterResponse
       */
      Models::StopRayClusterResponse stopRayClusterWithOptions(const string &workspaceId, const string &clusterId, const Models::StopRayClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a Ray cluster.
       *
       * @param request StopRayClusterRequest
       * @return StopRayClusterResponse
       */
      Models::StopRayClusterResponse stopRayCluster(const string &workspaceId, const string &clusterId, const Models::StopRayClusterRequest &request);

      /**
       * @summary Stops a session cluster.
       *
       * @param request StopSessionClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopSessionClusterResponse
       */
      Models::StopSessionClusterResponse stopSessionClusterWithOptions(const string &workspaceId, const Models::StopSessionClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a session cluster.
       *
       * @param request StopSessionClusterRequest
       * @return StopSessionClusterResponse
       */
      Models::StopSessionClusterResponse stopSessionCluster(const string &workspaceId, const Models::StopSessionClusterRequest &request);

      /**
       * @summary Submits a Ray job.
       *
       * @param request SubmitRayJobRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitRayJobResponse
       */
      Models::SubmitRayJobResponse submitRayJobWithOptions(const string &workspaceId, const Models::SubmitRayJobRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a Ray job.
       *
       * @param request SubmitRayJobRequest
       * @return SubmitRayJobResponse
       */
      Models::SubmitRayJobResponse submitRayJob(const string &workspaceId, const Models::SubmitRayJobRequest &request);

      /**
       * @summary Tags resources.
       *
       * @param request TagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Tags resources.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Terminates an SQL query task.
       *
       * @param request TerminateSqlStatementRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TerminateSqlStatementResponse
       */
      Models::TerminateSqlStatementResponse terminateSqlStatementWithOptions(const string &workspaceId, const string &statementId, const Models::TerminateSqlStatementRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Terminates an SQL query task.
       *
       * @param request TerminateSqlStatementRequest
       * @return TerminateSqlStatementResponse
       */
      Models::TerminateSqlStatementResponse terminateSqlStatement(const string &workspaceId, const string &statementId, const Models::TerminateSqlStatementRequest &request);

      /**
       * @summary Deletes tags.
       *
       * @param tmpReq UntagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes tags.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Updates Kyuubi Gateway.
       *
       * @param request UpdateKyuubiServiceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKyuubiServiceResponse
       */
      Models::UpdateKyuubiServiceResponse updateKyuubiServiceWithOptions(const string &workspaceId, const string &kyuubiServiceId, const Models::UpdateKyuubiServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates Kyuubi Gateway.
       *
       * @param request UpdateKyuubiServiceRequest
       * @return UpdateKyuubiServiceResponse
       */
      Models::UpdateKyuubiServiceResponse updateKyuubiService(const string &workspaceId, const string &kyuubiServiceId, const Models::UpdateKyuubiServiceRequest &request);

      /**
       * @summary Updates the authentication token for Kyuubi Gateway.
       *
       * @param request UpdateKyuubiTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKyuubiTokenResponse
       */
      Models::UpdateKyuubiTokenResponse updateKyuubiTokenWithOptions(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const Models::UpdateKyuubiTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the authentication token for Kyuubi Gateway.
       *
       * @param request UpdateKyuubiTokenRequest
       * @return UpdateKyuubiTokenResponse
       */
      Models::UpdateKyuubiTokenResponse updateKyuubiToken(const string &workspaceId, const string &kyuubiServiceId, const string &tokenId, const Models::UpdateKyuubiTokenRequest &request);

      /**
       * @summary Updates a Livy gateway.
       *
       * @param request UpdateLivyComputeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLivyComputeResponse
       */
      Models::UpdateLivyComputeResponse updateLivyComputeWithOptions(const string &workspaceBizId, const string &livyComputeId, const Models::UpdateLivyComputeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a Livy gateway.
       *
       * @param request UpdateLivyComputeRequest
       * @return UpdateLivyComputeResponse
       */
      Models::UpdateLivyComputeResponse updateLivyCompute(const string &workspaceBizId, const string &livyComputeId, const Models::UpdateLivyComputeRequest &request);

      /**
       * @summary Updates a workflow definition and scheduling.
       *
       * @param tmpReq UpdateProcessDefinitionWithScheduleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateProcessDefinitionWithScheduleResponse
       */
      Models::UpdateProcessDefinitionWithScheduleResponse updateProcessDefinitionWithScheduleWithOptions(const string &bizId, const string &code, const Models::UpdateProcessDefinitionWithScheduleRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a workflow definition and scheduling.
       *
       * @param request UpdateProcessDefinitionWithScheduleRequest
       * @return UpdateProcessDefinitionWithScheduleResponse
       */
      Models::UpdateProcessDefinitionWithScheduleResponse updateProcessDefinitionWithSchedule(const string &bizId, const string &code, const Models::UpdateProcessDefinitionWithScheduleRequest &request);

      /**
       * @summary Updates a Ray cluster.
       *
       * @param request UpdateRayClusterRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRayClusterResponse
       */
      Models::UpdateRayClusterResponse updateRayClusterWithOptions(const string &workspaceId, const string &clusterId, const Models::UpdateRayClusterRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a Ray cluster.
       *
       * @param request UpdateRayClusterRequest
       * @return UpdateRayClusterResponse
       */
      Models::UpdateRayClusterResponse updateRayCluster(const string &workspaceId, const string &clusterId, const Models::UpdateRayClusterRequest &request);

      /**
       * @summary Updates the attributes of a workspace.
       *
       * @param request UpdateWorkspaceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWorkspaceResponse
       */
      Models::UpdateWorkspaceResponse updateWorkspaceWithOptions(const Models::UpdateWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of a workspace.
       *
       * @param request UpdateWorkspaceRequest
       * @return UpdateWorkspaceResponse
       */
      Models::UpdateWorkspaceResponse updateWorkspace(const Models::UpdateWorkspaceRequest &request);
  };
} // namespace AlibabaCloud
} // namespace EmrServerlessSpark20230808
#endif
