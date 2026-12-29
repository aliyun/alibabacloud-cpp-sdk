// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_POLARDB20170801_HPP_
#define ALIBABACLOUD_POLARDB20170801_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Polardb20170801Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Polardb20170801.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Polardb20170801
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Aborts an upgrade or migration task.
       *
       * @description - Aborts an upgrade or migration task.
       * > Before you call this operation, create an upgrade task for the cluster by calling the [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html) operation and setting the **CreationOption** parameter to **MigrationFromRDS**. For more information, see [Upgrade an ApsaraDB RDS for MySQL instance to a PolarDB for MySQL cluster](https://help.aliyun.com/document_detail/121582.html).
       *
       * @param request AbortDBClusterMigrationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AbortDBClusterMigrationResponse
       */
      Models::AbortDBClusterMigrationResponse abortDBClusterMigrationWithOptions(const Models::AbortDBClusterMigrationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Aborts an upgrade or migration task.
       *
       * @description - Aborts an upgrade or migration task.
       * > Before you call this operation, create an upgrade task for the cluster by calling the [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html) operation and setting the **CreationOption** parameter to **MigrationFromRDS**. For more information, see [Upgrade an ApsaraDB RDS for MySQL instance to a PolarDB for MySQL cluster](https://help.aliyun.com/document_detail/121582.html).
       *
       * @param request AbortDBClusterMigrationRequest
       * @return AbortDBClusterMigrationResponse
       */
      Models::AbortDBClusterMigrationResponse abortDBClusterMigration(const Models::AbortDBClusterMigrationRequest &request);

      /**
       * @summary Grants permissions to a role.
       *
       * @param request AddEncryptionDBRolePrivilegeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddEncryptionDBRolePrivilegeResponse
       */
      Models::AddEncryptionDBRolePrivilegeResponse addEncryptionDBRolePrivilegeWithOptions(const Models::AddEncryptionDBRolePrivilegeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants permissions to a role.
       *
       * @param request AddEncryptionDBRolePrivilegeRequest
       * @return AddEncryptionDBRolePrivilegeResponse
       */
      Models::AddEncryptionDBRolePrivilegeResponse addEncryptionDBRolePrivilege(const Models::AddEncryptionDBRolePrivilegeRequest &request);

      /**
       * @summary Adds SQL firewall rules.
       *
       * @param request AddFirewallRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddFirewallRulesResponse
       */
      Models::AddFirewallRulesResponse addFirewallRulesWithOptions(const Models::AddFirewallRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds SQL firewall rules.
       *
       * @param request AddFirewallRulesRequest
       * @return AddFirewallRulesResponse
       */
      Models::AddFirewallRulesResponse addFirewallRules(const Models::AddFirewallRulesRequest &request);

      /**
       * @summary Adds an MCP server to a specified PolarClaw application.
       *
       * @description ## Request description
       * - `ApplicationId` and `ServerName` are required query parameters.
       * - `ApplicationId` specifies the ID of the application program to operate on.
       * - `ServerName` specifies the name of the MCP server to add.
       * - A successful response returns the request ID, message, status code, application program ID, and server name.
       * - In case of a failed request, a 500 error code may be returned, along with a specific error message describing the fault.
       *
       * @param tmpReq AddPolarClawMCPServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddPolarClawMCPServerResponse
       */
      Models::AddPolarClawMCPServerResponse addPolarClawMCPServerWithOptions(const Models::AddPolarClawMCPServerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an MCP server to a specified PolarClaw application.
       *
       * @description ## Request description
       * - `ApplicationId` and `ServerName` are required query parameters.
       * - `ApplicationId` specifies the ID of the application program to operate on.
       * - `ServerName` specifies the name of the MCP server to add.
       * - A successful response returns the request ID, message, status code, application program ID, and server name.
       * - In case of a failed request, a 500 error code may be returned, along with a specific error message describing the fault.
       *
       * @param request AddPolarClawMCPServerRequest
       * @return AddPolarClawMCPServerResponse
       */
      Models::AddPolarClawMCPServerResponse addPolarClawMCPServer(const Models::AddPolarClawMCPServerRequest &request);

      /**
       * @summary Adds a transparent acceleration path.
       *
       * @description Adds a transparent acceleration path for a PolarFS instance. Before calling this operation, ensure that a running PolarDB cluster, a valid OSS bucket in the same region, and a basic PolarFS instance with acceleration enabled are available. The bucket address format is {bucket-name}.oss-{regionId}-internal.aliyuncs.com. This operation is not applicable to cold instances or instances with acceleration disabled. You can call the DescribePolarFs and DescribePolarFsAttribute operations to verify the instance type and acceleration status.
       *
       * @param request AddPolarFsPathMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddPolarFsPathMappingResponse
       */
      Models::AddPolarFsPathMappingResponse addPolarFsPathMappingWithOptions(const Models::AddPolarFsPathMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a transparent acceleration path.
       *
       * @description Adds a transparent acceleration path for a PolarFS instance. Before calling this operation, ensure that a running PolarDB cluster, a valid OSS bucket in the same region, and a basic PolarFS instance with acceleration enabled are available. The bucket address format is {bucket-name}.oss-{regionId}-internal.aliyuncs.com. This operation is not applicable to cold instances or instances with acceleration disabled. You can call the DescribePolarFs and DescribePolarFsAttribute operations to verify the instance type and acceleration status.
       *
       * @param request AddPolarFsPathMappingRequest
       * @return AddPolarFsPathMappingResponse
       */
      Models::AddPolarFsPathMappingResponse addPolarFsPathMapping(const Models::AddPolarFsPathMappingRequest &request);

      /**
       * @summary Adds a new directory quota rule to a Polarlakebase instance.
       *
       * @description ## Operation description
       * - This operation adds a new PathPolicy (quota rule) to a specified Polarlakebase instance.
       * - The `Quotas` parameter is a list. Each element represents a rule to be added. You can add up to 11 rules at a time.
       * - Each rule must include the `Name` and `Include` fields. Other fields such as `Description` and `Exclude` are optional.
       * - You must specify at least one of the following fields to define the quota limit: `SizeLimit`, `FileCountLimit`, `AccessTTL`, and `ChangeTTL`.
       * - The `Priority` field specifies the priority of the rule. A larger value indicates a higher priority. Default value: 0.
       * - The `Enabled` field specifies whether the rule takes effect immediately. Default value: true, which indicates that the rule takes effect immediately.
       *
       * @param request AddPolarFsQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddPolarFsQuotaResponse
       */
      Models::AddPolarFsQuotaResponse addPolarFsQuotaWithOptions(const Models::AddPolarFsQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a new directory quota rule to a Polarlakebase instance.
       *
       * @description ## Operation description
       * - This operation adds a new PathPolicy (quota rule) to a specified Polarlakebase instance.
       * - The `Quotas` parameter is a list. Each element represents a rule to be added. You can add up to 11 rules at a time.
       * - Each rule must include the `Name` and `Include` fields. Other fields such as `Description` and `Exclude` are optional.
       * - You must specify at least one of the following fields to define the quota limit: `SizeLimit`, `FileCountLimit`, `AccessTTL`, and `ChangeTTL`.
       * - The `Priority` field specifies the priority of the rule. A larger value indicates a higher priority. Default value: 0.
       * - The `Enabled` field specifies whether the rule takes effect immediately. Default value: true, which indicates that the rule takes effect immediately.
       *
       * @param request AddPolarFsQuotaRequest
       * @return AddPolarFsQuotaResponse
       */
      Models::AddPolarFsQuotaResponse addPolarFsQuota(const Models::AddPolarFsQuotaRequest &request);

      /**
       * @summary Adds authorized accounts for cold storage.
       *
       * @param request AddPolarOSSAuthorizedAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddPolarOSSAuthorizedAccountResponse
       */
      Models::AddPolarOSSAuthorizedAccountResponse addPolarOSSAuthorizedAccountWithOptions(const Models::AddPolarOSSAuthorizedAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds authorized accounts for cold storage.
       *
       * @param request AddPolarOSSAuthorizedAccountRequest
       * @return AddPolarOSSAuthorizedAccountResponse
       */
      Models::AddPolarOSSAuthorizedAccountResponse addPolarOSSAuthorizedAccount(const Models::AddPolarOSSAuthorizedAccountRequest &request);

      /**
       * @summary Adds an SQL throttling rule.
       *
       * @param request AddSQLRateLimitingRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddSQLRateLimitingRulesResponse
       */
      Models::AddSQLRateLimitingRulesResponse addSQLRateLimitingRulesWithOptions(const Models::AddSQLRateLimitingRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an SQL throttling rule.
       *
       * @param request AddSQLRateLimitingRulesRequest
       * @return AddSQLRateLimitingRulesResponse
       */
      Models::AddSQLRateLimitingRulesResponse addSQLRateLimitingRules(const Models::AddSQLRateLimitingRulesRequest &request);

      /**
       * @summary Performs single-turn question answering based on a knowledge base.
       *
       * @param request AnswerKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AnswerKnowledgeBaseResponse
       */
      Models::AnswerKnowledgeBaseResponse answerKnowledgeBaseWithOptions(const Models::AnswerKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs single-turn question answering based on a knowledge base.
       *
       * @param request AnswerKnowledgeBaseRequest
       * @return AnswerKnowledgeBaseResponse
       */
      Models::AnswerKnowledgeBaseResponse answerKnowledgeBase(const Models::AnswerKnowledgeBaseRequest &request);

      /**
       * @summary Applies prompt policies to an instance.
       *
       * @description Before you begin: This operation applies only to mem0 applications created by calling CreateApplication with MemApplicationSpec specified. Create a mem0 application, call CreateApplicationPrompt to create prompts, and then call this operation to apply prompt policies.
       *
       * @param tmpReq ApplyApplicationPromptsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyApplicationPromptsResponse
       */
      Models::ApplyApplicationPromptsResponse applyApplicationPromptsWithOptions(const Models::ApplyApplicationPromptsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies prompt policies to an instance.
       *
       * @description Before you begin: This operation applies only to mem0 applications created by calling CreateApplication with MemApplicationSpec specified. Create a mem0 application, call CreateApplicationPrompt to create prompts, and then call this operation to apply prompt policies.
       *
       * @param request ApplyApplicationPromptsRequest
       * @return ApplyApplicationPromptsResponse
       */
      Models::ApplyApplicationPromptsResponse applyApplicationPrompts(const Models::ApplyApplicationPromptsRequest &request);

      /**
       * @summary Applies a parameter template to Lakebase.
       *
       * @param request ApplyLakebaseMountParameterGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyLakebaseMountParameterGroupResponse
       */
      Models::ApplyLakebaseMountParameterGroupResponse applyLakebaseMountParameterGroupWithOptions(const Models::ApplyLakebaseMountParameterGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies a parameter template to Lakebase.
       *
       * @param request ApplyLakebaseMountParameterGroupRequest
       * @return ApplyLakebaseMountParameterGroupResponse
       */
      Models::ApplyLakebaseMountParameterGroupResponse applyLakebaseMountParameterGroup(const Models::ApplyLakebaseMountParameterGroupRequest &request);

      /**
       * @summary Approves PolarClaw device pairing.
       *
       * @param request ApprovePolarClawDevicePairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApprovePolarClawDevicePairResponse
       */
      Models::ApprovePolarClawDevicePairResponse approvePolarClawDevicePairWithOptions(const Models::ApprovePolarClawDevicePairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Approves PolarClaw device pairing.
       *
       * @param request ApprovePolarClawDevicePairRequest
       * @return ApprovePolarClawDevicePairResponse
       */
      Models::ApprovePolarClawDevicePairResponse approvePolarClawDevicePair(const Models::ApprovePolarClawDevicePairRequest &request);

      /**
       * @summary Mounts a specified PolarLakebase instance to a PolarDB application.
       *
       * @description ## Before you begin
       * The Before you begin section specifies the following: (1) The application must be of the supabase type (ApplicationType=polardb_supabase). (2) PolarFS must be created by calling CreatePolarFs with CreationCategory set to cold. (3) PolarFS and the application must be in the same VPC, vSwitch, and zone. You can query this information by calling DescribeApplicationAttribute. A dependency chain example is provided: CreateApplication → DescribeApplicationAttribute → CreatePolarFs → AttachApplicationPolarFS.
       *
       * @param request AttachApplicationPolarFSRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachApplicationPolarFSResponse
       */
      Models::AttachApplicationPolarFSResponse attachApplicationPolarFSWithOptions(const Models::AttachApplicationPolarFSRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Mounts a specified PolarLakebase instance to a PolarDB application.
       *
       * @description ## Before you begin
       * The Before you begin section specifies the following: (1) The application must be of the supabase type (ApplicationType=polardb_supabase). (2) PolarFS must be created by calling CreatePolarFs with CreationCategory set to cold. (3) PolarFS and the application must be in the same VPC, vSwitch, and zone. You can query this information by calling DescribeApplicationAttribute. A dependency chain example is provided: CreateApplication → DescribeApplicationAttribute → CreatePolarFs → AttachApplicationPolarFS.
       *
       * @param request AttachApplicationPolarFSRequest
       * @return AttachApplicationPolarFSResponse
       */
      Models::AttachApplicationPolarFSResponse attachApplicationPolarFS(const Models::AttachApplicationPolarFSRequest &request);

      /**
       * @summary Associates a specified channel with a specific PolarClaw agent.
       *
       * @description ## Request description
       * This API operation associates a PolarClaw agent (specified by AgentId) of a PolarClaw application (identified by ApplicationId) with a given communication channel (Channel). If necessary, you can also specify the account ID (ChannelAccountId) within the channel.
       *
       * @param request BindPolarClawAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindPolarClawAgentResponse
       */
      Models::BindPolarClawAgentResponse bindPolarClawAgentWithOptions(const Models::BindPolarClawAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates a specified channel with a specific PolarClaw agent.
       *
       * @description ## Request description
       * This API operation associates a PolarClaw agent (specified by AgentId) of a PolarClaw application (identified by ApplicationId) with a given communication channel (Channel). If necessary, you can also specify the account ID (ChannelAccountId) within the channel.
       *
       * @param request BindPolarClawAgentRequest
       * @return BindPolarClawAgentResponse
       */
      Models::BindPolarClawAgentResponse bindPolarClawAgent(const Models::BindPolarClawAgentRequest &request);

      /**
       * @summary Binds a specified resource control rule to a user, database, query, or connection in a PolarDB for MySQL cluster. After the binding is successful, the target object is subject to the CPU quota limits of the resource control rule.
       *
       * @description Resource Control is used to limit the CPU resources that can be used by specified users, databases, queries, or connections in a PolarDB for MySQL cluster. The current release supports creating, modifying, deleting, binding, and unbinding resource control rules, but does not support querying Resource Control CPU utilization.
       * ### Limits
       * - This feature applies only to PolarDB for MySQL Cluster Edition clusters that support Resource Control. PolarDB for MySQL Standard Edition is not supported.
       * - The cluster kernel parameter loose_enable_resource_control must be set to ON.
       * >Notice: This is the notice content.</notice>
       *
       * @param request BindResourceControlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindResourceControlResponse
       */
      Models::BindResourceControlResponse bindResourceControlWithOptions(const Models::BindResourceControlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds a specified resource control rule to a user, database, query, or connection in a PolarDB for MySQL cluster. After the binding is successful, the target object is subject to the CPU quota limits of the resource control rule.
       *
       * @description Resource Control is used to limit the CPU resources that can be used by specified users, databases, queries, or connections in a PolarDB for MySQL cluster. The current release supports creating, modifying, deleting, binding, and unbinding resource control rules, but does not support querying Resource Control CPU utilization.
       * ### Limits
       * - This feature applies only to PolarDB for MySQL Cluster Edition clusters that support Resource Control. PolarDB for MySQL Standard Edition is not supported.
       * - The cluster kernel parameter loose_enable_resource_control must be set to ON.
       * >Notice: This is the notice content.</notice>
       *
       * @param request BindResourceControlRequest
       * @return BindResourceControlResponse
       */
      Models::BindResourceControlResponse bindResourceControl(const Models::BindResourceControlRequest &request);

      /**
       * @summary Cancels multiple O&M events.
       *
       * @param request CancelActiveOperationTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelActiveOperationTasksResponse
       */
      Models::CancelActiveOperationTasksResponse cancelActiveOperationTasksWithOptions(const Models::CancelActiveOperationTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels multiple O&M events.
       *
       * @param request CancelActiveOperationTasksRequest
       * @return CancelActiveOperationTasksResponse
       */
      Models::CancelActiveOperationTasksResponse cancelActiveOperationTasks(const Models::CancelActiveOperationTasksRequest &request);

      /**
       * @summary Cancels an auto triggered task policy.
       *
       * @param request CancelCronJobPolicyServerlessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelCronJobPolicyServerlessResponse
       */
      Models::CancelCronJobPolicyServerlessResponse cancelCronJobPolicyServerlessWithOptions(const Models::CancelCronJobPolicyServerlessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels an auto triggered task policy.
       *
       * @param request CancelCronJobPolicyServerlessRequest
       * @return CancelCronJobPolicyServerlessResponse
       */
      Models::CancelCronJobPolicyServerlessResponse cancelCronJobPolicyServerless(const Models::CancelCronJobPolicyServerlessRequest &request);

      /**
       * @summary Deletes quota rules for one or more file paths within a specified Polarlakebase instance.
       *
       * @description ## Request description
       * - The `PolarFsInstanceId` parameter is required. It specifies the Polarlakebase instance for the operation.
       * - The `FilePathIds` parameter is required. It accepts a string containing the IDs of the file paths for which you want to delete quota rules. Ensure that each ID is valid and belongs to the specified Polarlakebase instance.
       * - A single API call can delete quotas for multiple file paths. However, limit the number of paths in a single request to avoid performance issues.
       *
       * @param request CancelPolarFsFileQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelPolarFsFileQuotaResponse
       */
      Models::CancelPolarFsFileQuotaResponse cancelPolarFsFileQuotaWithOptions(const Models::CancelPolarFsFileQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes quota rules for one or more file paths within a specified Polarlakebase instance.
       *
       * @description ## Request description
       * - The `PolarFsInstanceId` parameter is required. It specifies the Polarlakebase instance for the operation.
       * - The `FilePathIds` parameter is required. It accepts a string containing the IDs of the file paths for which you want to delete quota rules. Ensure that each ID is valid and belongs to the specified Polarlakebase instance.
       * - A single API call can delete quotas for multiple file paths. However, limit the number of paths in a single request to avoid performance issues.
       *
       * @param request CancelPolarFsFileQuotaRequest
       * @return CancelPolarFsFileQuotaResponse
       */
      Models::CancelPolarFsFileQuotaResponse cancelPolarFsFileQuota(const Models::CancelPolarFsFileQuotaRequest &request);

      /**
       * @summary Cancels scheduled tasks that have not started.
       *
       * @param request CancelScheduleTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelScheduleTasksResponse
       */
      Models::CancelScheduleTasksResponse cancelScheduleTasksWithOptions(const Models::CancelScheduleTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels scheduled tasks that have not started.
       *
       * @param request CancelScheduleTasksRequest
       * @return CancelScheduleTasksResponse
       */
      Models::CancelScheduleTasksResponse cancelScheduleTasks(const Models::CancelScheduleTasksRequest &request);

      /**
       * @summary Checks whether an account name is valid or unique in a cluster.
       *
       * @param request CheckAccountNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckAccountNameResponse
       */
      Models::CheckAccountNameResponse checkAccountNameWithOptions(const Models::CheckAccountNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether an account name is valid or unique in a cluster.
       *
       * @param request CheckAccountNameRequest
       * @return CheckAccountNameResponse
       */
      Models::CheckAccountNameResponse checkAccountName(const Models::CheckAccountNameRequest &request);

      /**
       * @summary Checks the PolarDB account name.
       *
       * @param request CheckAccountNameZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckAccountNameZonalResponse
       */
      Models::CheckAccountNameZonalResponse checkAccountNameZonalWithOptions(const Models::CheckAccountNameZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the PolarDB account name.
       *
       * @param request CheckAccountNameZonalRequest
       * @return CheckAccountNameZonalResponse
       */
      Models::CheckAccountNameZonalResponse checkAccountNameZonal(const Models::CheckAccountNameZonalRequest &request);

      /**
       * @summary Checks the connection string of a cluster.
       *
       * @param request CheckConnectionStringRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckConnectionStringResponse
       */
      Models::CheckConnectionStringResponse checkConnectionStringWithOptions(const Models::CheckConnectionStringRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the connection string of a cluster.
       *
       * @param request CheckConnectionStringRequest
       * @return CheckConnectionStringResponse
       */
      Models::CheckConnectionStringResponse checkConnectionString(const Models::CheckConnectionStringRequest &request);

      /**
       * @summary Checks whether a database name is valid or if a database with the same name already exists in the current cluster.
       *
       * @param request CheckDBNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDBNameResponse
       */
      Models::CheckDBNameResponse checkDBNameWithOptions(const Models::CheckDBNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a database name is valid or if a database with the same name already exists in the current cluster.
       *
       * @param request CheckDBNameRequest
       * @return CheckDBNameResponse
       */
      Models::CheckDBNameResponse checkDBName(const Models::CheckDBNameRequest &request);

      /**
       * @summary Checks an ApsaraDB database name for PolarDB on ENS.
       *
       * @param request CheckDBNameZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDBNameZonalResponse
       */
      Models::CheckDBNameZonalResponse checkDBNameZonalWithOptions(const Models::CheckDBNameZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks an ApsaraDB database name for PolarDB on ENS.
       *
       * @param request CheckDBNameZonalRequest
       * @return CheckDBNameZonalResponse
       */
      Models::CheckDBNameZonalResponse checkDBNameZonal(const Models::CheckDBNameZonalRequest &request);

      /**
       * @summary Checks whether a user is authorized to use Key Management Service (KMS).
       *
       * @param request CheckKMSAuthorizedRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckKMSAuthorizedResponse
       */
      Models::CheckKMSAuthorizedResponse checkKMSAuthorizedWithOptions(const Models::CheckKMSAuthorizedRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a user is authorized to use Key Management Service (KMS).
       *
       * @param request CheckKMSAuthorizedRequest
       * @return CheckKMSAuthorizedResponse
       */
      Models::CheckKMSAuthorizedResponse checkKMSAuthorized(const Models::CheckKMSAuthorizedRequest &request);

      /**
       * @summary Pre-checks a skill.
       *
       * @description ## Request description
       * This operation performs a pre-check before uploading a skill to a PolarClaw instance.
       *
       * @param request CheckPolarClawSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckPolarClawSkillResponse
       */
      Models::CheckPolarClawSkillResponse checkPolarClawSkillWithOptions(const Models::CheckPolarClawSkillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pre-checks a skill.
       *
       * @description ## Request description
       * This operation performs a pre-check before uploading a skill to a PolarClaw instance.
       *
       * @param request CheckPolarClawSkillRequest
       * @return CheckPolarClawSkillResponse
       */
      Models::CheckPolarClawSkillResponse checkPolarClawSkill(const Models::CheckPolarClawSkillRequest &request);

      /**
       * @summary Checks the consistency status of quota settings in a PolarFS instance.
       *
       * @description ## Before you begin
       * Before you call this operation, you must configure a quota for the target path specified by the Path parameter by using SetPolarFsFileQuota. Otherwise, the API returns a QuotaConsistencyCheck.Failed error.
       *
       * @param request CheckPolarFsQuotaConsistencyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckPolarFsQuotaConsistencyResponse
       */
      Models::CheckPolarFsQuotaConsistencyResponse checkPolarFsQuotaConsistencyWithOptions(const Models::CheckPolarFsQuotaConsistencyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the consistency status of quota settings in a PolarFS instance.
       *
       * @description ## Before you begin
       * Before you call this operation, you must configure a quota for the target path specified by the Path parameter by using SetPolarFsFileQuota. Otherwise, the API returns a QuotaConsistencyCheck.Failed error.
       *
       * @param request CheckPolarFsQuotaConsistencyRequest
       * @return CheckPolarFsQuotaConsistencyResponse
       */
      Models::CheckPolarFsQuotaConsistencyResponse checkPolarFsQuotaConsistency(const Models::CheckPolarFsQuotaConsistencyRequest &request);

      /**
       * @summary Checks whether a service-linked role has been created.
       *
       * @param request CheckServiceLinkedRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckServiceLinkedRoleResponse
       */
      Models::CheckServiceLinkedRoleResponse checkServiceLinkedRoleWithOptions(const Models::CheckServiceLinkedRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a service-linked role has been created.
       *
       * @param request CheckServiceLinkedRoleRequest
       * @return CheckServiceLinkedRoleResponse
       */
      Models::CheckServiceLinkedRoleResponse checkServiceLinkedRole(const Models::CheckServiceLinkedRoleRequest &request);

      /**
       * @summary Clones a snapshot of a file or folder for a Basic Edition instance.
       *
       * @description ## Request description
       * - `PolarFsInstanceId` is required. It specifies the PolarDB instance for the operation.
       *
       * @param request ClonePolarFsBasicSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClonePolarFsBasicSnapshotResponse
       */
      Models::ClonePolarFsBasicSnapshotResponse clonePolarFsBasicSnapshotWithOptions(const Models::ClonePolarFsBasicSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clones a snapshot of a file or folder for a Basic Edition instance.
       *
       * @description ## Request description
       * - `PolarFsInstanceId` is required. It specifies the PolarDB instance for the operation.
       *
       * @param request ClonePolarFsBasicSnapshotRequest
       * @return ClonePolarFsBasicSnapshotResponse
       */
      Models::ClonePolarFsBasicSnapshotResponse clonePolarFsBasicSnapshot(const Models::ClonePolarFsBasicSnapshotRequest &request);

      /**
       * @summary Disables the PolarDB for AI feature.
       *
       * @description Closes a PolarDB for AI task. Prerequisites: The category of the destination cluster must be Normal (SENormal is not supported), and the AI task must have been enabled by calling OpenAITask. Call DescribeAITaskStatus to confirm that Status is 1 before you close the task. For the paid DLNode path, you must first call CreateDBNodes and set DBNodeType to DLNode to create an AI node, and then call OpenAITask. For the free trial path, if a trial AI node is already available, you do not need to create an additional paid DLNode to close the task. However, you must still confirm that the task is enabled and its status is 1.
       * ## Prerequisites
       * Supplement the prerequisite workflow in the detailed description of CloseAITask (CreateDBNodes(DBNodeType=DLNode) → OpenAITask → CloseAITask). Explicitly state that the cluster must be of the Normal category and the AI task status must be Status=1 (which can be queried by calling DescribeAITaskStatus). Distinguish the applicability of this API between the free trial AI node path and the paid DLNode path.
       *
       * @param request CloseAITaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloseAITaskResponse
       */
      Models::CloseAITaskResponse closeAITaskWithOptions(const Models::CloseAITaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the PolarDB for AI feature.
       *
       * @description Closes a PolarDB for AI task. Prerequisites: The category of the destination cluster must be Normal (SENormal is not supported), and the AI task must have been enabled by calling OpenAITask. Call DescribeAITaskStatus to confirm that Status is 1 before you close the task. For the paid DLNode path, you must first call CreateDBNodes and set DBNodeType to DLNode to create an AI node, and then call OpenAITask. For the free trial path, if a trial AI node is already available, you do not need to create an additional paid DLNode to close the task. However, you must still confirm that the task is enabled and its status is 1.
       * ## Prerequisites
       * Supplement the prerequisite workflow in the detailed description of CloseAITask (CreateDBNodes(DBNodeType=DLNode) → OpenAITask → CloseAITask). Explicitly state that the cluster must be of the Normal category and the AI task status must be Status=1 (which can be queried by calling DescribeAITaskStatus). Distinguish the applicability of this API between the free trial AI node path and the paid DLNode path.
       *
       * @param request CloseAITaskRequest
       * @return CloseAITaskResponse
       */
      Models::CloseAITaskResponse closeAITask(const Models::CloseAITaskRequest &request);

      /**
       * @summary Cancels or completes the migration task that upgrades an RDS cluster to a PolarDB cluster.
       *
       * @description - Cancel the migration task before data migration.
       * - Perform the migration task after data migration.
       * > Before you call this operation, ensure that a one-click upgrade task has been created for the cluster. You can call the [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html)Operation to create an upgrade task. Set the **CreationOption**Parameter to **MigrationFromRDS**. For more information, see [Create a PolarDB for MySQL cluster by using the Migration from RDS method](https://help.aliyun.com/document_detail/121582.html).
       *
       * @param request CloseDBClusterMigrationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloseDBClusterMigrationResponse
       */
      Models::CloseDBClusterMigrationResponse closeDBClusterMigrationWithOptions(const Models::CloseDBClusterMigrationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Cancels or completes the migration task that upgrades an RDS cluster to a PolarDB cluster.
       *
       * @description - Cancel the migration task before data migration.
       * - Perform the migration task after data migration.
       * > Before you call this operation, ensure that a one-click upgrade task has been created for the cluster. You can call the [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html)Operation to create an upgrade task. Set the **CreationOption**Parameter to **MigrationFromRDS**. For more information, see [Create a PolarDB for MySQL cluster by using the Migration from RDS method](https://help.aliyun.com/document_detail/121582.html).
       *
       * @param request CloseDBClusterMigrationRequest
       * @return CloseDBClusterMigrationResponse
       */
      Models::CloseDBClusterMigrationResponse closeDBClusterMigration(const Models::CloseDBClusterMigrationRequest &request);

      /**
       * @summary Continues the current migration or upgrade task.
       *
       * @param request ContinueDBClusterMigrationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ContinueDBClusterMigrationResponse
       */
      Models::ContinueDBClusterMigrationResponse continueDBClusterMigrationWithOptions(const Models::ContinueDBClusterMigrationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Continues the current migration or upgrade task.
       *
       * @param request ContinueDBClusterMigrationRequest
       * @return ContinueDBClusterMigrationResponse
       */
      Models::ContinueDBClusterMigrationResponse continueDBClusterMigration(const Models::ContinueDBClusterMigrationRequest &request);

      /**
       * @summary Creates an AI cluster.
       *
       * @param tmpReq CreateAIDBClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAIDBClusterResponse
       */
      Models::CreateAIDBClusterResponse createAIDBClusterWithOptions(const Models::CreateAIDBClusterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an AI cluster.
       *
       * @param request CreateAIDBClusterRequest
       * @return CreateAIDBClusterResponse
       */
      Models::CreateAIDBClusterResponse createAIDBCluster(const Models::CreateAIDBClusterRequest &request);

      /**
       * @summary Creates an API key for the model creation service.
       *
       * @param request CreateAIDBClusterApiKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAIDBClusterApiKeyResponse
       */
      Models::CreateAIDBClusterApiKeyResponse createAIDBClusterApiKeyWithOptions(const Models::CreateAIDBClusterApiKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an API key for the model creation service.
       *
       * @param request CreateAIDBClusterApiKeyRequest
       * @return CreateAIDBClusterApiKeyResponse
       */
      Models::CreateAIDBClusterApiKeyResponse createAIDBClusterApiKey(const Models::CreateAIDBClusterApiKeyRequest &request);

      /**
       * @summary Creates a dataset.
       *
       * @description Before you call this operation, call CreateAIDBCluster to create a cluster with DBType set to polardb_ai, and then call EnableAIDBClusterDatasetService to enable the dataset service. Finally, call this operation to create a dataset.
       *
       * @param request CreateAIDBClusterDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAIDBClusterDatasetResponse
       */
      Models::CreateAIDBClusterDatasetResponse createAIDBClusterDatasetWithOptions(const Models::CreateAIDBClusterDatasetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a dataset.
       *
       * @description Before you call this operation, call CreateAIDBCluster to create a cluster with DBType set to polardb_ai, and then call EnableAIDBClusterDatasetService to enable the dataset service. Finally, call this operation to create a dataset.
       *
       * @param request CreateAIDBClusterDatasetRequest
       * @return CreateAIDBClusterDatasetResponse
       */
      Models::CreateAIDBClusterDatasetResponse createAIDBClusterDataset(const Models::CreateAIDBClusterDatasetRequest &request);

      /**
       * @summary Creates a model creation operator instance.
       *
       * @param request CreateAIDBClusterTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAIDBClusterTaskResponse
       */
      Models::CreateAIDBClusterTaskResponse createAIDBClusterTaskWithOptions(const Models::CreateAIDBClusterTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a model creation operator instance.
       *
       * @param request CreateAIDBClusterTaskRequest
       * @return CreateAIDBClusterTaskResponse
       */
      Models::CreateAIDBClusterTaskResponse createAIDBClusterTask(const Models::CreateAIDBClusterTaskRequest &request);

      /**
       * @summary Creates an AI node.
       *
       * @description Creates a node for an AI cluster. This operation is applicable only to clusters whose AiNodeType is vnode or container. Clusters of the maas type are not supported. You can call the DescribeAIDBClusters operation to view the AiNodeType of the target cluster.
       *
       * @param request CreateAINodesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAINodesResponse
       */
      Models::CreateAINodesResponse createAINodesWithOptions(const Models::CreateAINodesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an AI node.
       *
       * @description Creates a node for an AI cluster. This operation is applicable only to clusters whose AiNodeType is vnode or container. Clusters of the maas type are not supported. You can call the DescribeAIDBClusters operation to view the AiNodeType of the target cluster.
       *
       * @param request CreateAINodesRequest
       * @return CreateAINodesResponse
       */
      Models::CreateAINodesResponse createAINodes(const Models::CreateAINodesRequest &request);

      /**
       * @summary Creates a PolarDB database account.
       *
       * @param request CreateAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAccountResponse
       */
      Models::CreateAccountResponse createAccountWithOptions(const Models::CreateAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a PolarDB database account.
       *
       * @param request CreateAccountRequest
       * @return CreateAccountResponse
       */
      Models::CreateAccountResponse createAccount(const Models::CreateAccountRequest &request);

      /**
       * @summary Creates an account for an edge cluster.
       *
       * @param request CreateAccountZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAccountZonalResponse
       */
      Models::CreateAccountZonalResponse createAccountZonalWithOptions(const Models::CreateAccountZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an account for an edge cluster.
       *
       * @param request CreateAccountZonalRequest
       * @return CreateAccountZonalResponse
       */
      Models::CreateAccountZonalResponse createAccountZonal(const Models::CreateAccountZonalRequest &request);

      /**
       * @summary Generates an activation code for the lightweight edition.
       *
       * @param request CreateActivationCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateActivationCodeResponse
       */
      Models::CreateActivationCodeResponse createActivationCodeWithOptions(const Models::CreateActivationCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates an activation code for the lightweight edition.
       *
       * @param request CreateActivationCodeRequest
       * @return CreateActivationCodeResponse
       */
      Models::CreateActivationCodeResponse createActivationCode(const Models::CreateActivationCodeRequest &request);

      /**
       * @summary Creates an AgenticDB branch.
       *
       * @param request CreateAgenticDBBranchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgenticDBBranchResponse
       */
      Models::CreateAgenticDBBranchResponse createAgenticDBBranchWithOptions(const Models::CreateAgenticDBBranchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an AgenticDB branch.
       *
       * @param request CreateAgenticDBBranchRequest
       * @return CreateAgenticDBBranchResponse
       */
      Models::CreateAgenticDBBranchResponse createAgenticDBBranch(const Models::CreateAgenticDBBranchRequest &request);

      /**
       * @summary Creates an AgenticDB project.
       *
       * @description Before you begin: Call CreateDBCluster and specify AgenticDbType=dedicated and ServerlessType=AgileServerless to create an AgenticDB cluster and obtain the DBClusterId with the pagc- prefix. Then, call CreateAgenticDBTenant to create a tenant and obtain the TenantId. Finally, call this operation to create a project.
       *
       * @param request CreateAgenticDBProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgenticDBProjectResponse
       */
      Models::CreateAgenticDBProjectResponse createAgenticDBProjectWithOptions(const Models::CreateAgenticDBProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an AgenticDB project.
       *
       * @description Before you begin: Call CreateDBCluster and specify AgenticDbType=dedicated and ServerlessType=AgileServerless to create an AgenticDB cluster and obtain the DBClusterId with the pagc- prefix. Then, call CreateAgenticDBTenant to create a tenant and obtain the TenantId. Finally, call this operation to create a project.
       *
       * @param request CreateAgenticDBProjectRequest
       * @return CreateAgenticDBProjectResponse
       */
      Models::CreateAgenticDBProjectResponse createAgenticDBProject(const Models::CreateAgenticDBProjectRequest &request);

      /**
       * @summary Creates an AgenticDB tenant.
       *
       * @description Creates an independent business tenant without creating an API key.
       * Before you begin: Call [CreateDBCluster](https://www.alibabacloud.com/help/en/polardb/api-polardb-2017-08-01-createdbcluster) and set AgenticDbType to dedicated to create an AgenticDB cluster. Obtain the DBClusterId that starts with the pagc- prefix, and then use this ID to call this operation to create a tenant. The pc- prefix IDs of standard PolarDB clusters are not supported.
       *
       * @param request CreateAgenticDBTenantRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgenticDBTenantResponse
       */
      Models::CreateAgenticDBTenantResponse createAgenticDBTenantWithOptions(const Models::CreateAgenticDBTenantRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an AgenticDB tenant.
       *
       * @description Creates an independent business tenant without creating an API key.
       * Before you begin: Call [CreateDBCluster](https://www.alibabacloud.com/help/en/polardb/api-polardb-2017-08-01-createdbcluster) and set AgenticDbType to dedicated to create an AgenticDB cluster. Obtain the DBClusterId that starts with the pagc- prefix, and then use this ID to call this operation to create a tenant. The pc- prefix IDs of standard PolarDB clusters are not supported.
       *
       * @param request CreateAgenticDBTenantRequest
       * @return CreateAgenticDBTenantResponse
       */
      Models::CreateAgenticDBTenantResponse createAgenticDBTenant(const Models::CreateAgenticDBTenantRequest &request);

      /**
       * @summary Creates an AgenticDB tenant API key.
       *
       * @param request CreateAgenticDBTenantApiKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgenticDBTenantApiKeyResponse
       */
      Models::CreateAgenticDBTenantApiKeyResponse createAgenticDBTenantApiKeyWithOptions(const Models::CreateAgenticDBTenantApiKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an AgenticDB tenant API key.
       *
       * @param request CreateAgenticDBTenantApiKeyRequest
       * @return CreateAgenticDBTenantApiKeyResponse
       */
      Models::CreateAgenticDBTenantApiKeyResponse createAgenticDBTenantApiKey(const Models::CreateAgenticDBTenantApiKeyRequest &request);

      /**
       * @summary Creates an application attached to a PolarDB instance.
       *
       * @param tmpReq CreateApplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApplicationResponse
       */
      Models::CreateApplicationResponse createApplicationWithOptions(const Models::CreateApplicationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an application attached to a PolarDB instance.
       *
       * @param request CreateApplicationRequest
       * @return CreateApplicationResponse
       */
      Models::CreateApplicationResponse createApplication(const Models::CreateApplicationRequest &request);

      /**
       * @summary Associates an agent with a squad.
       *
       * @param request CreateApplicationAgentRelationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApplicationAgentRelationResponse
       */
      Models::CreateApplicationAgentRelationResponse createApplicationAgentRelationWithOptions(const Models::CreateApplicationAgentRelationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates an agent with a squad.
       *
       * @param request CreateApplicationAgentRelationRequest
       * @return CreateApplicationAgentRelationResponse
       */
      Models::CreateApplicationAgentRelationResponse createApplicationAgentRelation(const Models::CreateApplicationAgentRelationRequest &request);

      /**
       * @summary Creates a backup for a specified PolarDB application and returns the backup job ID and workflow task ID.
       *
       * @param request CreateApplicationBackupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApplicationBackupResponse
       */
      Models::CreateApplicationBackupResponse createApplicationBackupWithOptions(const Models::CreateApplicationBackupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a backup for a specified PolarDB application and returns the backup job ID and workflow task ID.
       *
       * @param request CreateApplicationBackupRequest
       * @return CreateApplicationBackupResponse
       */
      Models::CreateApplicationBackupResponse createApplicationBackup(const Models::CreateApplicationBackupRequest &request);

      /**
       * @summary Creates a connection address for a specified application.
       *
       * @param request CreateApplicationEndpointAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApplicationEndpointAddressResponse
       */
      Models::CreateApplicationEndpointAddressResponse createApplicationEndpointAddressWithOptions(const Models::CreateApplicationEndpointAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a connection address for a specified application.
       *
       * @param request CreateApplicationEndpointAddressRequest
       * @return CreateApplicationEndpointAddressResponse
       */
      Models::CreateApplicationEndpointAddressResponse createApplicationEndpointAddress(const Models::CreateApplicationEndpointAddressRequest &request);

      /**
       * @summary Creates an application prompt policy.
       *
       * @param request CreateApplicationPromptRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApplicationPromptResponse
       */
      Models::CreateApplicationPromptResponse createApplicationPromptWithOptions(const Models::CreateApplicationPromptRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an application prompt policy.
       *
       * @param request CreateApplicationPromptRequest
       * @return CreateApplicationPromptResponse
       */
      Models::CreateApplicationPromptResponse createApplicationPrompt(const Models::CreateApplicationPromptRequest &request);

      /**
       * @summary Creates a full snapshot backup for a PolarDB cluster.
       *
       * @description > * Each cluster can have up to three manually created backups at a time.
       * > * If the error message `Exceeding the daily backup times of this DB cluster` appears, it indicates that three manually created backups already exist in your cluster. [Delete a backup](https://help.aliyun.com/document_detail/98101.html) before you call this operation.
       * > * After you call this operation, a backup task is created in the background. If the data volume is large, the task may take a long time to complete.
       *
       * @param request CreateBackupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBackupResponse
       */
      Models::CreateBackupResponse createBackupWithOptions(const Models::CreateBackupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a full snapshot backup for a PolarDB cluster.
       *
       * @description > * Each cluster can have up to three manually created backups at a time.
       * > * If the error message `Exceeding the daily backup times of this DB cluster` appears, it indicates that three manually created backups already exist in your cluster. [Delete a backup](https://help.aliyun.com/document_detail/98101.html) before you call this operation.
       * > * After you call this operation, a backup task is created in the background. If the data volume is large, the task may take a long time to complete.
       *
       * @param request CreateBackupRequest
       * @return CreateBackupResponse
       */
      Models::CreateBackupResponse createBackup(const Models::CreateBackupRequest &request);

      /**
       * @summary Creates API keys in batches.
       *
       * @description Prerequisites: Call CreateGwConsumerOrder first, providing GatewayId, PackageSpec, KeyCount, RegionId, and ExpireTime to obtain a CreditToken, and then call this operation to create consumers in batches. Before calling this operation, you must also obtain a valid ConsumerGroupId by calling DescribeConsumerGroups with GwClusterId and RegionId, and explicitly pass it in.
       *
       * @param request CreateBatchConsumerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBatchConsumerResponse
       */
      Models::CreateBatchConsumerResponse createBatchConsumerWithOptions(const Models::CreateBatchConsumerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates API keys in batches.
       *
       * @description Prerequisites: Call CreateGwConsumerOrder first, providing GatewayId, PackageSpec, KeyCount, RegionId, and ExpireTime to obtain a CreditToken, and then call this operation to create consumers in batches. Before calling this operation, you must also obtain a valid ConsumerGroupId by calling DescribeConsumerGroups with GwClusterId and RegionId, and explicitly pass it in.
       *
       * @param request CreateBatchConsumerRequest
       * @return CreateBatchConsumerResponse
       */
      Models::CreateBatchConsumerResponse createBatchConsumer(const Models::CreateBatchConsumerRequest &request);

      /**
       * @summary Creates a batch task.
       *
       * @param tmpReq CreateBatchTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBatchTaskResponse
       */
      Models::CreateBatchTaskResponse createBatchTaskWithOptions(const Models::CreateBatchTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a batch task.
       *
       * @param request CreateBatchTaskRequest
       * @return CreateBatchTaskResponse
       */
      Models::CreateBatchTaskResponse createBatchTask(const Models::CreateBatchTaskRequest &request);

      /**
       * @summary Creates a budget policy.
       *
       * @param request CreateBudgetPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateBudgetPolicyResponse
       */
      Models::CreateBudgetPolicyResponse createBudgetPolicyWithOptions(const Models::CreateBudgetPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a budget policy.
       *
       * @param request CreateBudgetPolicyRequest
       * @return CreateBudgetPolicyResponse
       */
      Models::CreateBudgetPolicyResponse createBudgetPolicy(const Models::CreateBudgetPolicyRequest &request);

      /**
       * @summary Creates a cold storage instance.
       *
       * @param request CreateColdStorageInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateColdStorageInstanceResponse
       */
      Models::CreateColdStorageInstanceResponse createColdStorageInstanceWithOptions(const Models::CreateColdStorageInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cold storage instance.
       *
       * @param request CreateColdStorageInstanceRequest
       * @return CreateColdStorageInstanceResponse
       */
      Models::CreateColdStorageInstanceResponse createColdStorageInstance(const Models::CreateColdStorageInstanceRequest &request);

      /**
       * @summary Creates a consumer.
       *
       * @param request CreateConsumerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateConsumerResponse
       */
      Models::CreateConsumerResponse createConsumerWithOptions(const Models::CreateConsumerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a consumer.
       *
       * @param request CreateConsumerRequest
       * @return CreateConsumerResponse
       */
      Models::CreateConsumerResponse createConsumer(const Models::CreateConsumerRequest &request);

      /**
       * @summary Creates a consumer group.
       *
       * @param request CreateConsumerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateConsumerGroupResponse
       */
      Models::CreateConsumerGroupResponse createConsumerGroupWithOptions(const Models::CreateConsumerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a consumer group.
       *
       * @param request CreateConsumerGroupRequest
       * @return CreateConsumerGroupResponse
       */
      Models::CreateConsumerGroupResponse createConsumerGroup(const Models::CreateConsumerGroupRequest &request);

      /**
       * @summary Creates a cost rule.
       *
       * @param request CreateCostRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCostRuleResponse
       */
      Models::CreateCostRuleResponse createCostRuleWithOptions(const Models::CreateCostRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a cost rule.
       *
       * @param request CreateCostRuleRequest
       * @return CreateCostRuleResponse
       */
      Models::CreateCostRuleResponse createCostRule(const Models::CreateCostRuleRequest &request);

      /**
       * @summary Creates a scheduled task policy for a serverless cluster.
       *
       * @param request CreateCronJobPolicyServerlessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCronJobPolicyServerlessResponse
       */
      Models::CreateCronJobPolicyServerlessResponse createCronJobPolicyServerlessWithOptions(const Models::CreateCronJobPolicyServerlessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a scheduled task policy for a serverless cluster.
       *
       * @param request CreateCronJobPolicyServerlessRequest
       * @return CreateCronJobPolicyServerlessResponse
       */
      Models::CreateCronJobPolicyServerlessResponse createCronJobPolicyServerless(const Models::CreateCronJobPolicyServerlessRequest &request);

      /**
       * @summary Creates a PolarDB cluster.
       *
       * @description A DBLink can connect two PolarDB for PostgreSQL (Compatible with Oracle) clusters, or connect a PolarDB for PostgreSQL (Compatible with Oracle) cluster to a self-managed PostgreSQL database on an ECS instance. You can use DBLink to query data across clusters.
       * > - You can create up to 10 DBLinks for a cluster.
       * > - A DBLink occupies one DBLink quota on both the source cluster and the destination cluster.
       * > - The source cluster and the destination cluster or destination ECS instance must be in the same region.
       *
       * @param request CreateDBClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDBClusterResponse
       */
      Models::CreateDBClusterResponse createDBClusterWithOptions(const Models::CreateDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a PolarDB cluster.
       *
       * @description A DBLink can connect two PolarDB for PostgreSQL (Compatible with Oracle) clusters, or connect a PolarDB for PostgreSQL (Compatible with Oracle) cluster to a self-managed PostgreSQL database on an ECS instance. You can use DBLink to query data across clusters.
       * > - You can create up to 10 DBLinks for a cluster.
       * > - A DBLink occupies one DBLink quota on both the source cluster and the destination cluster.
       * > - The source cluster and the destination cluster or destination ECS instance must be in the same region.
       *
       * @param request CreateDBClusterRequest
       * @return CreateDBClusterResponse
       */
      Models::CreateDBClusterResponse createDBCluster(const Models::CreateDBClusterRequest &request);

      /**
       * @summary Creates a custom cluster endpoint for PolarDB.
       *
       * @param request CreateDBClusterEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDBClusterEndpointResponse
       */
      Models::CreateDBClusterEndpointResponse createDBClusterEndpointWithOptions(const Models::CreateDBClusterEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom cluster endpoint for PolarDB.
       *
       * @param request CreateDBClusterEndpointRequest
       * @return CreateDBClusterEndpointResponse
       */
      Models::CreateDBClusterEndpointResponse createDBClusterEndpoint(const Models::CreateDBClusterEndpointRequest &request);

      /**
       * @summary Creates a custom cluster endpoint for an edge cloud cluster.
       *
       * @description Before you begin: This operation applies only to Edge Node Service (ENS) edge cloud clusters and is not applicable to standard PolarDB clusters. Currently, the CreateDBClusterZonal operation is unavailable. To create an edge cluster, apply through ENS or MyBase infrastructure, or call CreateDBCluster with CloudProvider set to ENS, and then call DescribeDBClustersZonal to obtain the edge cluster ID. Operation description: Prerequisites for edge cloud clusters: This API applies only to ENS edge cloud clusters and is not applicable to standard PolarDB clusters. It provides an overview of edge clouds, activation methods, and instructions on how to obtain the edge cluster ID, noting that the CreateDBClusterZonal API is currently unavailable and clusters must be created through alternative methods.
       *
       * @param request CreateDBClusterEndpointZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDBClusterEndpointZonalResponse
       */
      Models::CreateDBClusterEndpointZonalResponse createDBClusterEndpointZonalWithOptions(const Models::CreateDBClusterEndpointZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom cluster endpoint for an edge cloud cluster.
       *
       * @description Before you begin: This operation applies only to Edge Node Service (ENS) edge cloud clusters and is not applicable to standard PolarDB clusters. Currently, the CreateDBClusterZonal operation is unavailable. To create an edge cluster, apply through ENS or MyBase infrastructure, or call CreateDBCluster with CloudProvider set to ENS, and then call DescribeDBClustersZonal to obtain the edge cluster ID. Operation description: Prerequisites for edge cloud clusters: This API applies only to ENS edge cloud clusters and is not applicable to standard PolarDB clusters. It provides an overview of edge clouds, activation methods, and instructions on how to obtain the edge cluster ID, noting that the CreateDBClusterZonal API is currently unavailable and clusters must be created through alternative methods.
       *
       * @param request CreateDBClusterEndpointZonalRequest
       * @return CreateDBClusterEndpointZonalResponse
       */
      Models::CreateDBClusterEndpointZonalResponse createDBClusterEndpointZonal(const Models::CreateDBClusterEndpointZonalRequest &request);

      /**
       * @summary Creates a public endpoint for the primary endpoint, the default cluster endpoint, or a custom cluster endpoint of a PolarDB cluster.
       *
       * @description > You can create a public endpoint for the primary endpoint, the default cluster endpoint, or a custom cluster endpoint of a PolarDB cluster.
       *
       * @param request CreateDBEndpointAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDBEndpointAddressResponse
       */
      Models::CreateDBEndpointAddressResponse createDBEndpointAddressWithOptions(const Models::CreateDBEndpointAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a public endpoint for the primary endpoint, the default cluster endpoint, or a custom cluster endpoint of a PolarDB cluster.
       *
       * @description > You can create a public endpoint for the primary endpoint, the default cluster endpoint, or a custom cluster endpoint of a PolarDB cluster.
       *
       * @param request CreateDBEndpointAddressRequest
       * @return CreateDBEndpointAddressResponse
       */
      Models::CreateDBEndpointAddressResponse createDBEndpointAddress(const Models::CreateDBEndpointAddressRequest &request);

      /**
       * @summary Creates a DBLink.
       *
       * @description A DBLink can connect two PolarDB for PostgreSQL (Compatible with Oracle) clusters, or connect a PolarDB for PostgreSQL (Compatible with Oracle) cluster and a self-managed PostgreSQL database on an ECS instance. You can use a DBLink to query data across clusters.
       * > - You can create up to 10 DBLinks for a cluster.
       * > - Both the source and destination clusters of a DBLink consume one DBLink quota.
       * > - The source cluster and the destination cluster or destination ECS instance must be in the same region.
       *
       * @param request CreateDBLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDBLinkResponse
       */
      Models::CreateDBLinkResponse createDBLinkWithOptions(const Models::CreateDBLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a DBLink.
       *
       * @description A DBLink can connect two PolarDB for PostgreSQL (Compatible with Oracle) clusters, or connect a PolarDB for PostgreSQL (Compatible with Oracle) cluster and a self-managed PostgreSQL database on an ECS instance. You can use a DBLink to query data across clusters.
       * > - You can create up to 10 DBLinks for a cluster.
       * > - Both the source and destination clusters of a DBLink consume one DBLink quota.
       * > - The source cluster and the destination cluster or destination ECS instance must be in the same region.
       *
       * @param request CreateDBLinkRequest
       * @return CreateDBLinkResponse
       */
      Models::CreateDBLinkResponse createDBLink(const Models::CreateDBLinkRequest &request);

      /**
       * @summary Adds read-only nodes to a PolarDB cluster.
       *
       * @param request CreateDBNodesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDBNodesResponse
       */
      Models::CreateDBNodesResponse createDBNodesWithOptions(const Models::CreateDBNodesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds read-only nodes to a PolarDB cluster.
       *
       * @param request CreateDBNodesRequest
       * @return CreateDBNodesResponse
       */
      Models::CreateDBNodesResponse createDBNodes(const Models::CreateDBNodesRequest &request);

      /**
       * @summary Creates a task to process data in PolarFS based on a specified template and write the data to a PolarDB database.
       *
       * @param request CreateDataProcessJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataProcessJobResponse
       */
      Models::CreateDataProcessJobResponse createDataProcessJobWithOptions(const Models::CreateDataProcessJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a task to process data in PolarFS based on a specified template and write the data to a PolarDB database.
       *
       * @param request CreateDataProcessJobRequest
       * @return CreateDataProcessJobResponse
       */
      Models::CreateDataProcessJobResponse createDataProcessJob(const Models::CreateDataProcessJobRequest &request);

      /**
       * @summary Creates a task template for image data processing in a specified region.
       *
       * @param request CreateDataProcessJobTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDataProcessJobTemplateResponse
       */
      Models::CreateDataProcessJobTemplateResponse createDataProcessJobTemplateWithOptions(const Models::CreateDataProcessJobTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a task template for image data processing in a specified region.
       *
       * @param request CreateDataProcessJobTemplateRequest
       * @return CreateDataProcessJobTemplateResponse
       */
      Models::CreateDataProcessJobTemplateResponse createDataProcessJobTemplate(const Models::CreateDataProcessJobTemplateRequest &request);

      /**
       * @summary Creates a database for a PolarDB cluster.
       *
       * @description The cluster must meet the following conditions. Otherwise, the creation fails:
       * - The cluster is in the running state.
       * - The lock mode of the cluster is normal.
       *
       * @param request CreateDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDatabaseResponse
       */
      Models::CreateDatabaseResponse createDatabaseWithOptions(const Models::CreateDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a database for a PolarDB cluster.
       *
       * @description The cluster must meet the following conditions. Otherwise, the creation fails:
       * - The cluster is in the running state.
       * - The lock mode of the cluster is normal.
       *
       * @param request CreateDatabaseRequest
       * @return CreateDatabaseResponse
       */
      Models::CreateDatabaseResponse createDatabase(const Models::CreateDatabaseRequest &request);

      /**
       * @summary Creates a database in an ApsaraDB PolarDB on ENS edge cluster.
       *
       * @description Prerequisites: DBClusterId must be the ID of a PolarDB on ENS cluster. You can call DescribeDBClustersZonal to query edge clusters in ENS-specific regions, or create an edge cluster by specifying CloudProvider=ENS in the CreateDBCluster operation, and then call CreateDatabaseZonal.
       * ## Before you begin
       * Append the complete dependency chain description for ENS cluster creation to the detailed_description of the CreateDatabaseZonal API. Specify that you must first create a VPC and a vSwitch in an edge region by using ENS product APIs, then create an ENS cluster, and finally call CreateDatabaseZonal.
       *
       * @param request CreateDatabaseZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDatabaseZonalResponse
       */
      Models::CreateDatabaseZonalResponse createDatabaseZonalWithOptions(const Models::CreateDatabaseZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a database in an ApsaraDB PolarDB on ENS edge cluster.
       *
       * @description Prerequisites: DBClusterId must be the ID of a PolarDB on ENS cluster. You can call DescribeDBClustersZonal to query edge clusters in ENS-specific regions, or create an edge cluster by specifying CloudProvider=ENS in the CreateDBCluster operation, and then call CreateDatabaseZonal.
       * ## Before you begin
       * Append the complete dependency chain description for ENS cluster creation to the detailed_description of the CreateDatabaseZonal API. Specify that you must first create a VPC and a vSwitch in an edge region by using ENS product APIs, then create an ENS cluster, and finally call CreateDatabaseZonal.
       *
       * @param request CreateDatabaseZonalRequest
       * @return CreateDatabaseZonalResponse
       */
      Models::CreateDatabaseZonalResponse createDatabaseZonal(const Models::CreateDatabaseZonalRequest &request);

      /**
       * @summary Creates an extension.
       *
       * @param request CreateExtensionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateExtensionsResponse
       */
      Models::CreateExtensionsResponse createExtensionsWithOptions(const Models::CreateExtensionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an extension.
       *
       * @param request CreateExtensionsRequest
       * @return CreateExtensionsResponse
       */
      Models::CreateExtensionsResponse createExtensions(const Models::CreateExtensionsRequest &request);

      /**
       * @summary Creates a gateway instance.
       *
       * @param request CreateGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGatewayResponse
       */
      Models::CreateGatewayResponse createGatewayWithOptions(const Models::CreateGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a gateway instance.
       *
       * @param request CreateGatewayRequest
       * @return CreateGatewayResponse
       */
      Models::CreateGatewayResponse createGateway(const Models::CreateGatewayRequest &request);

      /**
       * @summary Creates a Polarlakebase global database network (GDN).
       *
       * @description > This API operation creates a Polarlakebase global database network (GDN). Note that this operation is different from creating a global database network for a PolarDB cluster by calling CreateGlobalDatabaseNetwork.
       * ## Before you begin
       * Prerequisites: You must first create a Polarlakebase instance by calling CreatePolarFs, or query an existing instance by calling DescribePolarFs, and use the returned instance ID as the SourceId or DestinationId.
       *
       * @param request CreateGlobalDataNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGlobalDataNetworkResponse
       */
      Models::CreateGlobalDataNetworkResponse createGlobalDataNetworkWithOptions(const Models::CreateGlobalDataNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Polarlakebase global database network (GDN).
       *
       * @description > This API operation creates a Polarlakebase global database network (GDN). Note that this operation is different from creating a global database network for a PolarDB cluster by calling CreateGlobalDatabaseNetwork.
       * ## Before you begin
       * Prerequisites: You must first create a Polarlakebase instance by calling CreatePolarFs, or query an existing instance by calling DescribePolarFs, and use the returned instance ID as the SourceId or DestinationId.
       *
       * @param request CreateGlobalDataNetworkRequest
       * @return CreateGlobalDataNetworkResponse
       */
      Models::CreateGlobalDataNetworkResponse createGlobalDataNetwork(const Models::CreateGlobalDataNetworkRequest &request);

      /**
       * @summary Creates a new global database network (GDN).
       *
       * @description > A cluster can belong to only one GDN.
       *
       * @param request CreateGlobalDatabaseNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGlobalDatabaseNetworkResponse
       */
      Models::CreateGlobalDatabaseNetworkResponse createGlobalDatabaseNetworkWithOptions(const Models::CreateGlobalDatabaseNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new global database network (GDN).
       *
       * @description > A cluster can belong to only one GDN.
       *
       * @param request CreateGlobalDatabaseNetworkRequest
       * @return CreateGlobalDatabaseNetworkResponse
       */
      Models::CreateGlobalDatabaseNetworkResponse createGlobalDatabaseNetwork(const Models::CreateGlobalDatabaseNetworkRequest &request);

      /**
       * @summary Creates a global IP whitelist template.
       *
       * @param request CreateGlobalSecurityIPGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGlobalSecurityIPGroupResponse
       */
      Models::CreateGlobalSecurityIPGroupResponse createGlobalSecurityIPGroupWithOptions(const Models::CreateGlobalSecurityIPGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a global IP whitelist template.
       *
       * @param request CreateGlobalSecurityIPGroupRequest
       * @return CreateGlobalSecurityIPGroupResponse
       */
      Models::CreateGlobalSecurityIPGroupResponse createGlobalSecurityIPGroup(const Models::CreateGlobalSecurityIPGroupRequest &request);

      /**
       * @summary Purchases a token resource plan and generates a redemption code.
       *
       * @param request CreateGwConsumerOrderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateGwConsumerOrderResponse
       */
      Models::CreateGwConsumerOrderResponse createGwConsumerOrderWithOptions(const Models::CreateGwConsumerOrderRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Purchases a token resource plan and generates a redemption code.
       *
       * @param request CreateGwConsumerOrderRequest
       * @return CreateGwConsumerOrderResponse
       */
      Models::CreateGwConsumerOrderResponse createGwConsumerOrder(const Models::CreateGwConsumerOrderRequest &request);

      /**
       * @summary Creates a periodic inspection task for a specified PolarDB cluster.
       *
       * @param request CreateInspectionTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInspectionTaskResponse
       */
      Models::CreateInspectionTaskResponse createInspectionTaskWithOptions(const Models::CreateInspectionTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a periodic inspection task for a specified PolarDB cluster.
       *
       * @param request CreateInspectionTaskRequest
       * @return CreateInspectionTaskResponse
       */
      Models::CreateInspectionTaskResponse createInspectionTask(const Models::CreateInspectionTaskRequest &request);

      /**
       * @summary Creates a synchronization link for a knowledge base.
       *
       * @param request CreateKBSyncLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKBSyncLinkResponse
       */
      Models::CreateKBSyncLinkResponse createKBSyncLinkWithOptions(const Models::CreateKBSyncLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a synchronization link for a knowledge base.
       *
       * @param request CreateKBSyncLinkRequest
       * @return CreateKBSyncLinkResponse
       */
      Models::CreateKBSyncLinkResponse createKBSyncLink(const Models::CreateKBSyncLinkRequest &request);

      /**
       * @summary Creates a knowledge base.
       *
       * @param tmpReq CreateKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeBaseResponse
       */
      Models::CreateKnowledgeBaseResponse createKnowledgeBaseWithOptions(const Models::CreateKnowledgeBaseRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a knowledge base.
       *
       * @param request CreateKnowledgeBaseRequest
       * @return CreateKnowledgeBaseResponse
       */
      Models::CreateKnowledgeBaseResponse createKnowledgeBase(const Models::CreateKnowledgeBaseRequest &request);

      /**
       * @summary Creates a knowledge space.
       *
       * @description Prerequisites: You must activate the PrivateLink service in your current account before calling this operation. If the service is not activated, the operation returns the PrivateLinkService.NotOpen (400) error. You can check the activation status of the service in the PrivateLink console. Before creating a knowledge space, you must also prepare a VpcId, VSwitchId, SecurityGroupId, and OSSBucket. You can query VPCs and vSwitches by calling the DescribeVpcs and DescribeVSwitches operations of VPC, query security groups by calling the DescribeSecurityGroups operation of ECS, and query buckets by calling the ListBuckets operation of OSS. If the resources do not exist, create them in the corresponding services first.
       *
       * @param request CreateKnowledgeSpaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateKnowledgeSpaceResponse
       */
      Models::CreateKnowledgeSpaceResponse createKnowledgeSpaceWithOptions(const Models::CreateKnowledgeSpaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a knowledge space.
       *
       * @description Prerequisites: You must activate the PrivateLink service in your current account before calling this operation. If the service is not activated, the operation returns the PrivateLinkService.NotOpen (400) error. You can check the activation status of the service in the PrivateLink console. Before creating a knowledge space, you must also prepare a VpcId, VSwitchId, SecurityGroupId, and OSSBucket. You can query VPCs and vSwitches by calling the DescribeVpcs and DescribeVSwitches operations of VPC, query security groups by calling the DescribeSecurityGroups operation of ECS, and query buckets by calling the ListBuckets operation of OSS. If the resources do not exist, create them in the corresponding services first.
       *
       * @param request CreateKnowledgeSpaceRequest
       * @return CreateKnowledgeSpaceResponse
       */
      Models::CreateKnowledgeSpaceResponse createKnowledgeSpace(const Models::CreateKnowledgeSpaceRequest &request);

      /**
       * @summary Creates a Lakebase mount parameter template.
       *
       * @param request CreateLakebaseMountParameterGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLakebaseMountParameterGroupResponse
       */
      Models::CreateLakebaseMountParameterGroupResponse createLakebaseMountParameterGroupWithOptions(const Models::CreateLakebaseMountParameterGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Lakebase mount parameter template.
       *
       * @param request CreateLakebaseMountParameterGroupRequest
       * @return CreateLakebaseMountParameterGroupResponse
       */
      Models::CreateLakebaseMountParameterGroupResponse createLakebaseMountParameterGroup(const Models::CreateLakebaseMountParameterGroupRequest &request);

      /**
       * @summary Creates a PolarFS S3 account.
       *
       * @param request CreateLakebaseS3AccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLakebaseS3AccountResponse
       */
      Models::CreateLakebaseS3AccountResponse createLakebaseS3AccountWithOptions(const Models::CreateLakebaseS3AccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a PolarFS S3 account.
       *
       * @param request CreateLakebaseS3AccountRequest
       * @return CreateLakebaseS3AccountResponse
       */
      Models::CreateLakebaseS3AccountResponse createLakebaseS3Account(const Models::CreateLakebaseS3AccountRequest &request);

      /**
       * @summary Creates a routing rule.
       *
       * @param request CreateModelApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateModelApiResponse
       */
      Models::CreateModelApiResponse createModelApiWithOptions(const Models::CreateModelApiRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a routing rule.
       *
       * @param request CreateModelApiRequest
       * @return CreateModelApiResponse
       */
      Models::CreateModelApiResponse createModelApi(const Models::CreateModelApiRequest &request);

      /**
       * @summary Creates a model creation service.
       *
       * @param request CreateModelServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateModelServiceResponse
       */
      Models::CreateModelServiceResponse createModelServiceWithOptions(const Models::CreateModelServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a model creation service.
       *
       * @param request CreateModelServiceRequest
       * @return CreateModelServiceResponse
       */
      Models::CreateModelServiceResponse createModelService(const Models::CreateModelServiceRequest &request);

      /**
       * @summary Creates a network channel.
       *
       * @param request CreateNetworkChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNetworkChannelResponse
       */
      Models::CreateNetworkChannelResponse createNetworkChannelWithOptions(const Models::CreateNetworkChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a network channel.
       *
       * @param request CreateNetworkChannelRequest
       * @return CreateNetworkChannelResponse
       */
      Models::CreateNetworkChannelResponse createNetworkChannel(const Models::CreateNetworkChannelRequest &request);

      /**
       * @summary Creates or retrieves a virtual certificate order.
       *
       * @param request CreateOrGetVirtualLicenseOrderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateOrGetVirtualLicenseOrderResponse
       */
      Models::CreateOrGetVirtualLicenseOrderResponse createOrGetVirtualLicenseOrderWithOptions(const Models::CreateOrGetVirtualLicenseOrderRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or retrieves a virtual certificate order.
       *
       * @param request CreateOrGetVirtualLicenseOrderRequest
       * @return CreateOrGetVirtualLicenseOrderResponse
       */
      Models::CreateOrGetVirtualLicenseOrderResponse createOrGetVirtualLicenseOrder(const Models::CreateOrGetVirtualLicenseOrderRequest &request);

      /**
       * @summary Creates a PolarDB parameter template.
       *
       * @description Parameter templates allow you to manage cluster parameters in batches. You can use this feature to quickly apply parameter templates to PolarDB clusters. For more information, see [Use parameter templates](https://help.aliyun.com/document_detail/207009.html).
       * > This feature is available only for PolarDB for MySQL clusters.
       *
       * @param request CreateParameterGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateParameterGroupResponse
       */
      Models::CreateParameterGroupResponse createParameterGroupWithOptions(const Models::CreateParameterGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a PolarDB parameter template.
       *
       * @description Parameter templates allow you to manage cluster parameters in batches. You can use this feature to quickly apply parameter templates to PolarDB clusters. For more information, see [Use parameter templates](https://help.aliyun.com/document_detail/207009.html).
       * > This feature is available only for PolarDB for MySQL clusters.
       *
       * @param request CreateParameterGroupRequest
       * @return CreateParameterGroupResponse
       */
      Models::CreateParameterGroupResponse createParameterGroup(const Models::CreateParameterGroupRequest &request);

      /**
       * @summary Creates a new PolarClaw agent.
       *
       * @description ## Request description
       * You can use this API to create a PolarClaw agent and optionally configure its `Emoji` and `Avatar`.
       *
       * @param request CreatePolarClawAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolarClawAgentResponse
       */
      Models::CreatePolarClawAgentResponse createPolarClawAgentWithOptions(const Models::CreatePolarClawAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new PolarClaw agent.
       *
       * @description ## Request description
       * You can use this API to create a PolarClaw agent and optionally configure its `Emoji` and `Avatar`.
       *
       * @param request CreatePolarClawAgentRequest
       * @return CreatePolarClawAgentResponse
       */
      Models::CreatePolarClawAgentResponse createPolarClawAgent(const Models::CreatePolarClawAgentRequest &request);

      /**
       * @summary Creates a new communication channel in PolarClaw.
       *
       * @description ## Request description.
       *
       * @param tmpReq CreatePolarClawChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolarClawChannelResponse
       */
      Models::CreatePolarClawChannelResponse createPolarClawChannelWithOptions(const Models::CreatePolarClawChannelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new communication channel in PolarClaw.
       *
       * @description ## Request description.
       *
       * @param request CreatePolarClawChannelRequest
       * @return CreatePolarClawChannelResponse
       */
      Models::CreatePolarClawChannelResponse createPolarClawChannel(const Models::CreatePolarClawChannelRequest &request);

      /**
       * @summary Creates a PolarClaw scheduled task.
       *
       * @description ## Request description
       * This API allows you to define and create a new scheduled task (cron job). The task is triggered periodically based on a given schedule and carries specific messages or instructions. It supports advanced options such as customizing the execution frequency, time zone settings, and alert mechanisms for failures. In addition, you can configure detailed information such as the message content, destination channel, and recipients.
       *
       * @param tmpReq CreatePolarClawCronJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolarClawCronJobResponse
       */
      Models::CreatePolarClawCronJobResponse createPolarClawCronJobWithOptions(const Models::CreatePolarClawCronJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a PolarClaw scheduled task.
       *
       * @description ## Request description
       * This API allows you to define and create a new scheduled task (cron job). The task is triggered periodically based on a given schedule and carries specific messages or instructions. It supports advanced options such as customizing the execution frequency, time zone settings, and alert mechanisms for failures. In addition, you can configure detailed information such as the message content, destination channel, and recipients.
       *
       * @param request CreatePolarClawCronJobRequest
       * @return CreatePolarClawCronJobResponse
       */
      Models::CreatePolarClawCronJobResponse createPolarClawCronJob(const Models::CreatePolarClawCronJobRequest &request);

      /**
       * @summary Uploads a skill.
       *
       * @description ## Before you begin
       * - A PolarClaw application is created: The skill will be uploaded to this application. You can call the DescribeApplications operation and set ApplicationTypes to polardb_polarclaw to query the application list and obtain the application ID.
       * - The skill files are stored in an OSS bucket: The OSS bucket must exist and be in the same region as the application. You can specify the region of the bucket by using BucketRegionId.
       * - OSSPrefix is the object prefix of the skill files in the bucket.
       *
       * @param request CreatePolarClawSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolarClawSkillResponse
       */
      Models::CreatePolarClawSkillResponse createPolarClawSkillWithOptions(const Models::CreatePolarClawSkillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a skill.
       *
       * @description ## Before you begin
       * - A PolarClaw application is created: The skill will be uploaded to this application. You can call the DescribeApplications operation and set ApplicationTypes to polardb_polarclaw to query the application list and obtain the application ID.
       * - The skill files are stored in an OSS bucket: The OSS bucket must exist and be in the same region as the application. You can specify the region of the bucket by using BucketRegionId.
       * - OSSPrefix is the object prefix of the skill files in the bucket.
       *
       * @param request CreatePolarClawSkillRequest
       * @return CreatePolarClawSkillResponse
       */
      Models::CreatePolarClawSkillResponse createPolarClawSkill(const Models::CreatePolarClawSkillRequest &request);

      /**
       * @summary Creates a PolarClaw skill template.
       *
       * @param request CreatePolarClawSkillTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolarClawSkillTemplateResponse
       */
      Models::CreatePolarClawSkillTemplateResponse createPolarClawSkillTemplateWithOptions(const Models::CreatePolarClawSkillTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a PolarClaw skill template.
       *
       * @param request CreatePolarClawSkillTemplateRequest
       * @return CreatePolarClawSkillTemplateResponse
       */
      Models::CreatePolarClawSkillTemplateResponse createPolarClawSkillTemplate(const Models::CreatePolarClawSkillTemplateRequest &request);

      /**
       * @summary Enables PolarFS support.
       *
       * @param request CreatePolarFsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolarFsResponse
       */
      Models::CreatePolarFsResponse createPolarFsWithOptions(const Models::CreatePolarFsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables PolarFS support.
       *
       * @param request CreatePolarFsRequest
       * @return CreatePolarFsResponse
       */
      Models::CreatePolarFsResponse createPolarFs(const Models::CreatePolarFsRequest &request);

      /**
       * @summary Creates a new directory in a specified PolarFS instance.
       *
       * @description ## Request description
       * - **Path**: The absolute path of the folder to create.
       * - **Recursive**: Specifies whether to use recursion to create parent folders. Default value: `false`.
       * - This operation supports creating single-level or multi-level folder structures in a specified PolarFS instance.
       * - If the `Recursive` Settings are `true`, the automatic creation of all non-existent parent folders is enabled.
       * - Ensure that you have sufficient permissions when creating a folder.
       *
       * @param request CreatePolarFsObjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePolarFsObjectResponse
       */
      Models::CreatePolarFsObjectResponse createPolarFsObjectWithOptions(const Models::CreatePolarFsObjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new directory in a specified PolarFS instance.
       *
       * @description ## Request description
       * - **Path**: The absolute path of the folder to create.
       * - **Recursive**: Specifies whether to use recursion to create parent folders. Default value: `false`.
       * - This operation supports creating single-level or multi-level folder structures in a specified PolarFS instance.
       * - If the `Recursive` Settings are `true`, the automatic creation of all non-existent parent folders is enabled.
       * - Ensure that you have sufficient permissions when creating a folder.
       *
       * @param request CreatePolarFsObjectRequest
       * @return CreatePolarFsObjectResponse
       */
      Models::CreatePolarFsObjectResponse createPolarFsObject(const Models::CreatePolarFsObjectRequest &request);

      /**
       * @summary Creates a throttling policy.
       *
       * @param request CreateRateLimitPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRateLimitPolicyResponse
       */
      Models::CreateRateLimitPolicyResponse createRateLimitPolicyWithOptions(const Models::CreateRateLimitPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a throttling policy.
       *
       * @param request CreateRateLimitPolicyRequest
       * @return CreateRateLimitPolicyResponse
       */
      Models::CreateRateLimitPolicyResponse createRateLimitPolicy(const Models::CreateRateLimitPolicyRequest &request);

      /**
       * @summary Creates a resource control rule for a specified PolarDB for MySQL cluster. You can use MaxCpu to specify the maximum CPU quota percentage or CpuCount to specify the maximum number of CPU cores available to the rule. You must specify exactly one of the MaxCpu and CpuCount parameters when you create a rule.
       *
       * @description Resource Control limits the CPU resources available to specified users, databases, queries, or connections in a PolarDB for MySQL cluster. This release supports creating, modifying, deleting, binding, and unbinding resource control rules, but does not support querying Resource Control CPU utilization.
       * ### Limits
       * - This feature applies only to PolarDB for MySQL Cluster Edition clusters that support Resource Control. PolarDB for MySQL Standard Edition is not supported.
       * - The cluster kernel parameter loose_enable_resource_control must be set to ON.
       * - MaxCpu and CpuCount are two mutually exclusive CPU quota modes.
       * - The maximum value of CpuCount is determined by the resource_control_cpu_count_limit kernel parameter of the target cluster.
       * >Notice: This is a notice.</notice>
       *
       * @param request CreateResourceControlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateResourceControlResponse
       */
      Models::CreateResourceControlResponse createResourceControlWithOptions(const Models::CreateResourceControlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a resource control rule for a specified PolarDB for MySQL cluster. You can use MaxCpu to specify the maximum CPU quota percentage or CpuCount to specify the maximum number of CPU cores available to the rule. You must specify exactly one of the MaxCpu and CpuCount parameters when you create a rule.
       *
       * @description Resource Control limits the CPU resources available to specified users, databases, queries, or connections in a PolarDB for MySQL cluster. This release supports creating, modifying, deleting, binding, and unbinding resource control rules, but does not support querying Resource Control CPU utilization.
       * ### Limits
       * - This feature applies only to PolarDB for MySQL Cluster Edition clusters that support Resource Control. PolarDB for MySQL Standard Edition is not supported.
       * - The cluster kernel parameter loose_enable_resource_control must be set to ON.
       * - MaxCpu and CpuCount are two mutually exclusive CPU quota modes.
       * - The maximum value of CpuCount is determined by the resource_control_cpu_count_limit kernel parameter of the target cluster.
       * >Notice: This is a notice.</notice>
       *
       * @param request CreateResourceControlRequest
       * @return CreateResourceControlResponse
       */
      Models::CreateResourceControlResponse createResourceControl(const Models::CreateResourceControlRequest &request);

      /**
       * @summary Ccreates a service-linked role.
       *
       * @param request CreateServiceLinkedRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServiceLinkedRoleResponse
       */
      Models::CreateServiceLinkedRoleResponse createServiceLinkedRoleWithOptions(const Models::CreateServiceLinkedRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Ccreates a service-linked role.
       *
       * @param request CreateServiceLinkedRoleRequest
       * @return CreateServiceLinkedRoleResponse
       */
      Models::CreateServiceLinkedRoleResponse createServiceLinkedRole(const Models::CreateServiceLinkedRoleRequest &request);

      /**
       * @summary Purchases a storage plan.
       *
       * @param request CreateStoragePlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateStoragePlanResponse
       */
      Models::CreateStoragePlanResponse createStoragePlanWithOptions(const Models::CreateStoragePlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Purchases a storage plan.
       *
       * @param request CreateStoragePlanRequest
       * @return CreateStoragePlanResponse
       */
      Models::CreateStoragePlanResponse createStoragePlan(const Models::CreateStoragePlanRequest &request);

      /**
       * @summary Deletes an AI cluster instance.
       *
       * @param request DeleteAIDBClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAIDBClusterResponse
       */
      Models::DeleteAIDBClusterResponse deleteAIDBClusterWithOptions(const Models::DeleteAIDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an AI cluster instance.
       *
       * @param request DeleteAIDBClusterRequest
       * @return DeleteAIDBClusterResponse
       */
      Models::DeleteAIDBClusterResponse deleteAIDBCluster(const Models::DeleteAIDBClusterRequest &request);

      /**
       * @summary Deletes an API key for the model service.
       *
       * @param request DeleteAIDBClusterApiKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAIDBClusterApiKeyResponse
       */
      Models::DeleteAIDBClusterApiKeyResponse deleteAIDBClusterApiKeyWithOptions(const Models::DeleteAIDBClusterApiKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an API key for the model service.
       *
       * @param request DeleteAIDBClusterApiKeyRequest
       * @return DeleteAIDBClusterApiKeyResponse
       */
      Models::DeleteAIDBClusterApiKeyResponse deleteAIDBClusterApiKey(const Models::DeleteAIDBClusterApiKeyRequest &request);

      /**
       * @summary Deletes a custom model registration for an AI cluster.
       *
       * @param request DeleteAIDBClusterCustomModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAIDBClusterCustomModelResponse
       */
      Models::DeleteAIDBClusterCustomModelResponse deleteAIDBClusterCustomModelWithOptions(const Models::DeleteAIDBClusterCustomModelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom model registration for an AI cluster.
       *
       * @param request DeleteAIDBClusterCustomModelRequest
       * @return DeleteAIDBClusterCustomModelResponse
       */
      Models::DeleteAIDBClusterCustomModelResponse deleteAIDBClusterCustomModel(const Models::DeleteAIDBClusterCustomModelRequest &request);

      /**
       * @summary Deletes a dataset.
       *
       * @param request DeleteAIDBClusterDatasetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAIDBClusterDatasetResponse
       */
      Models::DeleteAIDBClusterDatasetResponse deleteAIDBClusterDatasetWithOptions(const Models::DeleteAIDBClusterDatasetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a dataset.
       *
       * @param request DeleteAIDBClusterDatasetRequest
       * @return DeleteAIDBClusterDatasetResponse
       */
      Models::DeleteAIDBClusterDatasetResponse deleteAIDBClusterDataset(const Models::DeleteAIDBClusterDatasetRequest &request);

      /**
       * @summary Deletes a task instance.
       *
       * @param request DeleteAIDBClusterTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAIDBClusterTaskResponse
       */
      Models::DeleteAIDBClusterTaskResponse deleteAIDBClusterTaskWithOptions(const Models::DeleteAIDBClusterTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a task instance.
       *
       * @param request DeleteAIDBClusterTaskRequest
       * @return DeleteAIDBClusterTaskResponse
       */
      Models::DeleteAIDBClusterTaskResponse deleteAIDBClusterTask(const Models::DeleteAIDBClusterTaskRequest &request);

      /**
       * @summary Deletes child nodes of an AI instance.
       *
       * @param request DeleteAINodesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAINodesResponse
       */
      Models::DeleteAINodesResponse deleteAINodesWithOptions(const Models::DeleteAINodesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes child nodes of an AI instance.
       *
       * @param request DeleteAINodesRequest
       * @return DeleteAINodesResponse
       */
      Models::DeleteAINodesResponse deleteAINodes(const Models::DeleteAINodesRequest &request);

      /**
       * @summary Deletes a PolarDB database account.
       *
       * @description > The cluster must be in the running state for this operation to succeed.
       *
       * @param request DeleteAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAccountResponse
       */
      Models::DeleteAccountResponse deleteAccountWithOptions(const Models::DeleteAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a PolarDB database account.
       *
       * @description > The cluster must be in the running state for this operation to succeed.
       *
       * @param request DeleteAccountRequest
       * @return DeleteAccountResponse
       */
      Models::DeleteAccountResponse deleteAccount(const Models::DeleteAccountRequest &request);

      /**
       * @summary Deletes an account for a PolarDB on ENS cluster.
       *
       * @description Before you begin, call DescribeEdgeCloudRegion to query available edge zones and the CentralControlRegionId. Prepare a VPC and a vSwitch in the central control zone. Call CreateDBCluster and set CloudProvider to ENS, EnsRegionId, VPCId, and VSwitchId to create an edge cluster. Then, call CreateAccountZonal to create an account. After you complete these steps, call this operation by using the edge cluster ID and the account name.
       *
       * @param request DeleteAccountZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAccountZonalResponse
       */
      Models::DeleteAccountZonalResponse deleteAccountZonalWithOptions(const Models::DeleteAccountZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an account for a PolarDB on ENS cluster.
       *
       * @description Before you begin, call DescribeEdgeCloudRegion to query available edge zones and the CentralControlRegionId. Prepare a VPC and a vSwitch in the central control zone. Call CreateDBCluster and set CloudProvider to ENS, EnsRegionId, VPCId, and VSwitchId to create an edge cluster. Then, call CreateAccountZonal to create an account. After you complete these steps, call this operation by using the edge cluster ID and the account name.
       *
       * @param request DeleteAccountZonalRequest
       * @return DeleteAccountZonalResponse
       */
      Models::DeleteAccountZonalResponse deleteAccountZonal(const Models::DeleteAccountZonalRequest &request);

      /**
       * @summary Deletes an AgenticDB branch.
       *
       * @description Before you begin: Call CreateDBCluster and set AgenticDbType to dedicated to create an AgenticDB cluster and obtain the DBClusterId with the pagc- prefix. Call CreateAgenticDBTenant to create a tenant. Call CreateAgenticDBProject to create a project and obtain the TenantId and ProjectId. Call CreateAgenticDBBranch to create a branch and obtain the BranchId. Finally, call this operation to delete the branch.
       *
       * @param request DeleteAgenticDBBranchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgenticDBBranchResponse
       */
      Models::DeleteAgenticDBBranchResponse deleteAgenticDBBranchWithOptions(const Models::DeleteAgenticDBBranchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an AgenticDB branch.
       *
       * @description Before you begin: Call CreateDBCluster and set AgenticDbType to dedicated to create an AgenticDB cluster and obtain the DBClusterId with the pagc- prefix. Call CreateAgenticDBTenant to create a tenant. Call CreateAgenticDBProject to create a project and obtain the TenantId and ProjectId. Call CreateAgenticDBBranch to create a branch and obtain the BranchId. Finally, call this operation to delete the branch.
       *
       * @param request DeleteAgenticDBBranchRequest
       * @return DeleteAgenticDBBranchResponse
       */
      Models::DeleteAgenticDBBranchResponse deleteAgenticDBBranch(const Models::DeleteAgenticDBBranchRequest &request);

      /**
       * @summary Deletes an AgenticDB compute cluster.
       *
       * @param request DeleteAgenticDBComputeClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgenticDBComputeClusterResponse
       */
      Models::DeleteAgenticDBComputeClusterResponse deleteAgenticDBComputeClusterWithOptions(const Models::DeleteAgenticDBComputeClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an AgenticDB compute cluster.
       *
       * @param request DeleteAgenticDBComputeClusterRequest
       * @return DeleteAgenticDBComputeClusterResponse
       */
      Models::DeleteAgenticDBComputeClusterResponse deleteAgenticDBComputeCluster(const Models::DeleteAgenticDBComputeClusterRequest &request);

      /**
       * @summary Deletes an AgenticDB project.
       *
       * @description Prerequisites: First, call CreateDBCluster and specify AgenticDbType=dedicated to create an AgenticDB cluster with the pagc- prefix. Then, call CreateAgenticDBTenant to create a tenant and obtain the TenantId. Next, call CreateAgenticDBProject to create a project and obtain the ProjectId. Finally, call this operation to delete the project.
       * ## Prerequisites
       * Complete prerequisite instructions, including how to create an AgenticDB cluster by using CreateDBCluster (AgenticDbType=dedicated), how to obtain a valid TenantId and ProjectId, and the dependencies among resources.
       *
       * @param request DeleteAgenticDBProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgenticDBProjectResponse
       */
      Models::DeleteAgenticDBProjectResponse deleteAgenticDBProjectWithOptions(const Models::DeleteAgenticDBProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an AgenticDB project.
       *
       * @description Prerequisites: First, call CreateDBCluster and specify AgenticDbType=dedicated to create an AgenticDB cluster with the pagc- prefix. Then, call CreateAgenticDBTenant to create a tenant and obtain the TenantId. Next, call CreateAgenticDBProject to create a project and obtain the ProjectId. Finally, call this operation to delete the project.
       * ## Prerequisites
       * Complete prerequisite instructions, including how to create an AgenticDB cluster by using CreateDBCluster (AgenticDbType=dedicated), how to obtain a valid TenantId and ProjectId, and the dependencies among resources.
       *
       * @param request DeleteAgenticDBProjectRequest
       * @return DeleteAgenticDBProjectResponse
       */
      Models::DeleteAgenticDBProjectResponse deleteAgenticDBProject(const Models::DeleteAgenticDBProjectRequest &request);

      /**
       * @summary Deletes an AgenticDB tenant.
       *
       * @description You can delete only a tenant whose projects and branches have been completely cleaned up. After the tenant is deleted, all its API keys become invalid. This operation does not automatically clean up projects, branches, or storage.
       *
       * @param request DeleteAgenticDBTenantRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgenticDBTenantResponse
       */
      Models::DeleteAgenticDBTenantResponse deleteAgenticDBTenantWithOptions(const Models::DeleteAgenticDBTenantRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an AgenticDB tenant.
       *
       * @description You can delete only a tenant whose projects and branches have been completely cleaned up. After the tenant is deleted, all its API keys become invalid. This operation does not automatically clean up projects, branches, or storage.
       *
       * @param request DeleteAgenticDBTenantRequest
       * @return DeleteAgenticDBTenantResponse
       */
      Models::DeleteAgenticDBTenantResponse deleteAgenticDBTenant(const Models::DeleteAgenticDBTenantRequest &request);

      /**
       * @summary Deletes an API key of an AgenticDB tenant.
       *
       * @param request DeleteAgenticDBTenantApiKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAgenticDBTenantApiKeyResponse
       */
      Models::DeleteAgenticDBTenantApiKeyResponse deleteAgenticDBTenantApiKeyWithOptions(const Models::DeleteAgenticDBTenantApiKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an API key of an AgenticDB tenant.
       *
       * @param request DeleteAgenticDBTenantApiKeyRequest
       * @return DeleteAgenticDBTenantApiKeyResponse
       */
      Models::DeleteAgenticDBTenantApiKeyResponse deleteAgenticDBTenantApiKey(const Models::DeleteAgenticDBTenantApiKeyRequest &request);

      /**
       * @summary Deletes a specified PolarDB application without deleting the PolarDB instance itself.
       *
       * @description ## Request description
       * - This operation deletes an existing PolarDB application without affecting the associated PolarDB instance.
       * - The deletion is irreversible. Proceed with caution.
       * - Before you perform the deletion, make sure that all important data is backed up.
       * ## Before you begin
       * The associated database cluster must be in the Running state. You can call DescribeDBClusterAttribute to check the DBClusterStatus field and confirm the cluster status before you delete the application. Note: The associated database cluster must be in the Running state. You can query the DBClusterStatus field by calling DescribeDBClusterAttribute to confirm the status.
       *
       * @param request DeleteApplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteApplicationResponse
       */
      Models::DeleteApplicationResponse deleteApplicationWithOptions(const Models::DeleteApplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified PolarDB application without deleting the PolarDB instance itself.
       *
       * @description ## Request description
       * - This operation deletes an existing PolarDB application without affecting the associated PolarDB instance.
       * - The deletion is irreversible. Proceed with caution.
       * - Before you perform the deletion, make sure that all important data is backed up.
       * ## Before you begin
       * The associated database cluster must be in the Running state. You can call DescribeDBClusterAttribute to check the DBClusterStatus field and confirm the cluster status before you delete the application. Note: The associated database cluster must be in the Running state. You can query the DBClusterStatus field by calling DescribeDBClusterAttribute to confirm the status.
       *
       * @param request DeleteApplicationRequest
       * @return DeleteApplicationResponse
       */
      Models::DeleteApplicationResponse deleteApplication(const Models::DeleteApplicationRequest &request);

      /**
       * @summary Deletes a specified connection address for a PolarDB application.
       *
       * @param request DeleteApplicationEndpointAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteApplicationEndpointAddressResponse
       */
      Models::DeleteApplicationEndpointAddressResponse deleteApplicationEndpointAddressWithOptions(const Models::DeleteApplicationEndpointAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified connection address for a PolarDB application.
       *
       * @param request DeleteApplicationEndpointAddressRequest
       * @return DeleteApplicationEndpointAddressResponse
       */
      Models::DeleteApplicationEndpointAddressResponse deleteApplicationEndpointAddress(const Models::DeleteApplicationEndpointAddressRequest &request);

      /**
       * @summary Deletes an application prompt policy.
       *
       * @description Prerequisites: First, place an order on the buy page or call CreateApplication with MemApplicationSpec to create an application with mem0 capabilities enabled. Then, call CreateApplicationPrompt to create a prompt and obtain the PromptId. Finally, call this operation. If CreateApplication does not currently support the automated creation of this type of application, complete the prerequisite application on the buy page.
       *
       * @param request DeleteApplicationPromptRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteApplicationPromptResponse
       */
      Models::DeleteApplicationPromptResponse deleteApplicationPromptWithOptions(const Models::DeleteApplicationPromptRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an application prompt policy.
       *
       * @description Prerequisites: First, place an order on the buy page or call CreateApplication with MemApplicationSpec to create an application with mem0 capabilities enabled. Then, call CreateApplicationPrompt to create a prompt and obtain the PromptId. Finally, call this operation. If CreateApplication does not currently support the automated creation of this type of application, complete the prerequisite application on the buy page.
       *
       * @param request DeleteApplicationPromptRequest
       * @return DeleteApplicationPromptResponse
       */
      Models::DeleteApplicationPromptResponse deleteApplicationPrompt(const Models::DeleteApplicationPromptRequest &request);

      /**
       * @summary Deletes the backup sets of a PolarDB cluster.
       *
       * @description Before you call this operation, make sure that the cluster meets the following requirements:
       * *   The cluster is in the Running state.
       * *   The backup sets are in the Success state.
       * > *   You can call the [DescribeBackups](https://help.aliyun.com/document_detail/98102.html) operation to query the status of backup sets.
       * >*   After you delete the backup set file, the storage space that is occupied by the file is released. The released storage space is smaller than the size of the file because your snapshots share some data blocks
       *
       * @param request DeleteBackupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBackupResponse
       */
      Models::DeleteBackupResponse deleteBackupWithOptions(const Models::DeleteBackupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the backup sets of a PolarDB cluster.
       *
       * @description Before you call this operation, make sure that the cluster meets the following requirements:
       * *   The cluster is in the Running state.
       * *   The backup sets are in the Success state.
       * > *   You can call the [DescribeBackups](https://help.aliyun.com/document_detail/98102.html) operation to query the status of backup sets.
       * >*   After you delete the backup set file, the storage space that is occupied by the file is released. The released storage space is smaller than the size of the file because your snapshots share some data blocks
       *
       * @param request DeleteBackupRequest
       * @return DeleteBackupResponse
       */
      Models::DeleteBackupResponse deleteBackup(const Models::DeleteBackupRequest &request);

      /**
       * @summary Deletes a budget policy.
       *
       * @param request DeleteBudgetPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBudgetPolicyResponse
       */
      Models::DeleteBudgetPolicyResponse deleteBudgetPolicyWithOptions(const Models::DeleteBudgetPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a budget policy.
       *
       * @param request DeleteBudgetPolicyRequest
       * @return DeleteBudgetPolicyResponse
       */
      Models::DeleteBudgetPolicyResponse deleteBudgetPolicy(const Models::DeleteBudgetPolicyRequest &request);

      /**
       * @summary Deletes a consumer.
       *
       * @param request DeleteConsumerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteConsumerResponse
       */
      Models::DeleteConsumerResponse deleteConsumerWithOptions(const Models::DeleteConsumerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a consumer.
       *
       * @param request DeleteConsumerRequest
       * @return DeleteConsumerResponse
       */
      Models::DeleteConsumerResponse deleteConsumer(const Models::DeleteConsumerRequest &request);

      /**
       * @summary Deletes a consumer group.
       *
       * @param request DeleteConsumerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteConsumerGroupResponse
       */
      Models::DeleteConsumerGroupResponse deleteConsumerGroupWithOptions(const Models::DeleteConsumerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a consumer group.
       *
       * @param request DeleteConsumerGroupRequest
       * @return DeleteConsumerGroupResponse
       */
      Models::DeleteConsumerGroupResponse deleteConsumerGroup(const Models::DeleteConsumerGroupRequest &request);

      /**
       * @summary Deletes a cost rule.
       *
       * @param request DeleteCostRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCostRuleResponse
       */
      Models::DeleteCostRuleResponse deleteCostRuleWithOptions(const Models::DeleteCostRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a cost rule.
       *
       * @param request DeleteCostRuleRequest
       * @return DeleteCostRuleResponse
       */
      Models::DeleteCostRuleResponse deleteCostRule(const Models::DeleteCostRuleRequest &request);

      /**
       * @summary Releases a pay-as-you-go PolarDB cluster.
       *
       * @param request DeleteDBClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDBClusterResponse
       */
      Models::DeleteDBClusterResponse deleteDBClusterWithOptions(const Models::DeleteDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a pay-as-you-go PolarDB cluster.
       *
       * @param request DeleteDBClusterRequest
       * @return DeleteDBClusterResponse
       */
      Models::DeleteDBClusterResponse deleteDBCluster(const Models::DeleteDBClusterRequest &request);

      /**
       * @summary Releases a custom cluster endpoint of a PolarDB cluster.
       *
       * @param request DeleteDBClusterEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDBClusterEndpointResponse
       */
      Models::DeleteDBClusterEndpointResponse deleteDBClusterEndpointWithOptions(const Models::DeleteDBClusterEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a custom cluster endpoint of a PolarDB cluster.
       *
       * @param request DeleteDBClusterEndpointRequest
       * @return DeleteDBClusterEndpointResponse
       */
      Models::DeleteDBClusterEndpointResponse deleteDBClusterEndpoint(const Models::DeleteDBClusterEndpointRequest &request);

      /**
       * @summary Deletes the endpoint of a PolarDB on ENS cluster.
       *
       * @param request DeleteDBClusterEndpointZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDBClusterEndpointZonalResponse
       */
      Models::DeleteDBClusterEndpointZonalResponse deleteDBClusterEndpointZonalWithOptions(const Models::DeleteDBClusterEndpointZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the endpoint of a PolarDB on ENS cluster.
       *
       * @param request DeleteDBClusterEndpointZonalRequest
       * @return DeleteDBClusterEndpointZonalResponse
       */
      Models::DeleteDBClusterEndpointZonalResponse deleteDBClusterEndpointZonal(const Models::DeleteDBClusterEndpointZonalRequest &request);

      /**
       * @summary Releases the public endpoint of a PolarDB cluster, including the public network connection addresses of the primary endpoint, the default cluster endpoint, and custom cluster endpoints.
       *
       * @description > * You can delete the public or classic network connectivity addresses of the primary endpoint, default cluster endpoint, and custom cluster endpoints of a PolarDB cluster. 
       * > * Classic network connectivity addresses are supported only on the Alibaba Cloud China site. The Alibaba Cloud International site does not support classic network connectivity addresses. Therefore, you do not need to delete classic network connectivity addresses on the International site.
       * ## Before you begin
       * After you invoke the CreateDBEndpointAddress operation, wait for about 30 to 60 seconds for the endpoint to enter the ready state before you execute the deletion. Invoke the DescribeDBClusterEndpoints operation every 10 seconds to check the endpoint status. After you confirm that the endpoint is ready, invoke the DeleteDBEndpointAddress operation.
       *
       * @param request DeleteDBEndpointAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDBEndpointAddressResponse
       */
      Models::DeleteDBEndpointAddressResponse deleteDBEndpointAddressWithOptions(const Models::DeleteDBEndpointAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases the public endpoint of a PolarDB cluster, including the public network connection addresses of the primary endpoint, the default cluster endpoint, and custom cluster endpoints.
       *
       * @description > * You can delete the public or classic network connectivity addresses of the primary endpoint, default cluster endpoint, and custom cluster endpoints of a PolarDB cluster. 
       * > * Classic network connectivity addresses are supported only on the Alibaba Cloud China site. The Alibaba Cloud International site does not support classic network connectivity addresses. Therefore, you do not need to delete classic network connectivity addresses on the International site.
       * ## Before you begin
       * After you invoke the CreateDBEndpointAddress operation, wait for about 30 to 60 seconds for the endpoint to enter the ready state before you execute the deletion. Invoke the DescribeDBClusterEndpoints operation every 10 seconds to check the endpoint status. After you confirm that the endpoint is ready, invoke the DeleteDBEndpointAddress operation.
       *
       * @param request DeleteDBEndpointAddressRequest
       * @return DeleteDBEndpointAddressResponse
       */
      Models::DeleteDBEndpointAddressResponse deleteDBEndpointAddress(const Models::DeleteDBEndpointAddressRequest &request);

      /**
       * @summary Deletes a database link from a PolarDB for PostgreSQL (Compatible with Oracle) cluster.
       *
       * @description Database links are supported only in PolarDB for PostgreSQL (Compatible with Oracle) clusters, specifically Oracle syntax-compatible 2.0 clusters created by calling the CreateDBCluster operation with DBType set to Oracle and DBVersion set to 14. Other engine specifications such as MySQL, standard PostgreSQL, and PolarDB Oracle SENormal are not supported. Usage notes: Database links are supported only in PolarDB for PostgreSQL (Compatible with Oracle) clusters, which correspond to Oracle syntax-compatible 2.0 clusters created by calling the CreateDBCluster operation with DBType set to Oracle and DBVersion set to 14. Other engine specifications such as MySQL, PostgreSQL, and PolarDB Oracle SENormal are not supported.
       *
       * @param request DeleteDBLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDBLinkResponse
       */
      Models::DeleteDBLinkResponse deleteDBLinkWithOptions(const Models::DeleteDBLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a database link from a PolarDB for PostgreSQL (Compatible with Oracle) cluster.
       *
       * @description Database links are supported only in PolarDB for PostgreSQL (Compatible with Oracle) clusters, specifically Oracle syntax-compatible 2.0 clusters created by calling the CreateDBCluster operation with DBType set to Oracle and DBVersion set to 14. Other engine specifications such as MySQL, standard PostgreSQL, and PolarDB Oracle SENormal are not supported. Usage notes: Database links are supported only in PolarDB for PostgreSQL (Compatible with Oracle) clusters, which correspond to Oracle syntax-compatible 2.0 clusters created by calling the CreateDBCluster operation with DBType set to Oracle and DBVersion set to 14. Other engine specifications such as MySQL, PostgreSQL, and PolarDB Oracle SENormal are not supported.
       *
       * @param request DeleteDBLinkRequest
       * @return DeleteDBLinkResponse
       */
      Models::DeleteDBLinkResponse deleteDBLink(const Models::DeleteDBLinkRequest &request);

      /**
       * @summary Deletes a read-only node from a PolarDB cluster.
       *
       * @description Deletes a read-only node from a PolarDB cluster. Before you call this operation, the cluster must be in the Running state. You can call the DescribeDBClusters operation to query the DBClusterStatus parameter and check the cluster state. If the cluster is in a transitional state such as DBNodeCreating or DBNodeDeleting, wait until the cluster returns to the Running state before you call this operation.
       *
       * @param request DeleteDBNodesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDBNodesResponse
       */
      Models::DeleteDBNodesResponse deleteDBNodesWithOptions(const Models::DeleteDBNodesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a read-only node from a PolarDB cluster.
       *
       * @description Deletes a read-only node from a PolarDB cluster. Before you call this operation, the cluster must be in the Running state. You can call the DescribeDBClusters operation to query the DBClusterStatus parameter and check the cluster state. If the cluster is in a transitional state such as DBNodeCreating or DBNodeDeleting, wait until the cluster returns to the Running state before you call this operation.
       *
       * @param request DeleteDBNodesRequest
       * @return DeleteDBNodesResponse
       */
      Models::DeleteDBNodesResponse deleteDBNodes(const Models::DeleteDBNodesRequest &request);

      /**
       * @summary Deletes a data processing task template in a specified region.
       *
       * @param request DeleteDataProcessJobTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDataProcessJobTemplateResponse
       */
      Models::DeleteDataProcessJobTemplateResponse deleteDataProcessJobTemplateWithOptions(const Models::DeleteDataProcessJobTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data processing task template in a specified region.
       *
       * @param request DeleteDataProcessJobTemplateRequest
       * @return DeleteDataProcessJobTemplateResponse
       */
      Models::DeleteDataProcessJobTemplateResponse deleteDataProcessJobTemplate(const Models::DeleteDataProcessJobTemplateRequest &request);

      /**
       * @summary Deletes a database in a PolarDB cluster.
       *
       * @description > - The cluster must be in the Running state and its lock mode must be Normal. Otherwise, the target database cannot be deleted.
       * > - The database deletion is performed asynchronously. If the database is large, the deletion may take a long time. A successful response only indicates that the deletion request was submitted. To check whether the database is deleted, query the cluster to verify whether the database still exists.
       *
       * @param request DeleteDatabaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDatabaseResponse
       */
      Models::DeleteDatabaseResponse deleteDatabaseWithOptions(const Models::DeleteDatabaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a database in a PolarDB cluster.
       *
       * @description > - The cluster must be in the Running state and its lock mode must be Normal. Otherwise, the target database cannot be deleted.
       * > - The database deletion is performed asynchronously. If the database is large, the deletion may take a long time. A successful response only indicates that the deletion request was submitted. To check whether the database is deleted, query the cluster to verify whether the database still exists.
       *
       * @param request DeleteDatabaseRequest
       * @return DeleteDatabaseResponse
       */
      Models::DeleteDatabaseResponse deleteDatabase(const Models::DeleteDatabaseRequest &request);

      /**
       * @summary Deletes a database in a PolarDB on ENS cluster.
       *
       * @param request DeleteDatabaseZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDatabaseZonalResponse
       */
      Models::DeleteDatabaseZonalResponse deleteDatabaseZonalWithOptions(const Models::DeleteDatabaseZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a database in a PolarDB on ENS cluster.
       *
       * @param request DeleteDatabaseZonalRequest
       * @return DeleteDatabaseZonalResponse
       */
      Models::DeleteDatabaseZonalResponse deleteDatabaseZonal(const Models::DeleteDatabaseZonalRequest &request);

      /**
       * @summary Deletes a role.
       *
       * @param request DeleteEncryptionDBRolePrivilegeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEncryptionDBRolePrivilegeResponse
       */
      Models::DeleteEncryptionDBRolePrivilegeResponse deleteEncryptionDBRolePrivilegeWithOptions(const Models::DeleteEncryptionDBRolePrivilegeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a role.
       *
       * @param request DeleteEncryptionDBRolePrivilegeRequest
       * @return DeleteEncryptionDBRolePrivilegeResponse
       */
      Models::DeleteEncryptionDBRolePrivilegeResponse deleteEncryptionDBRolePrivilege(const Models::DeleteEncryptionDBRolePrivilegeRequest &request);

      /**
       * @summary Deletes an extension.
       *
       * @param request DeleteExtensionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteExtensionsResponse
       */
      Models::DeleteExtensionsResponse deleteExtensionsWithOptions(const Models::DeleteExtensionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an extension.
       *
       * @param request DeleteExtensionsRequest
       * @return DeleteExtensionsResponse
       */
      Models::DeleteExtensionsResponse deleteExtensions(const Models::DeleteExtensionsRequest &request);

      /**
       * @summary Deletes the specified SQL firewall rules.
       *
       * @param request DeleteFirewallRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFirewallRulesResponse
       */
      Models::DeleteFirewallRulesResponse deleteFirewallRulesWithOptions(const Models::DeleteFirewallRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified SQL firewall rules.
       *
       * @param request DeleteFirewallRulesRequest
       * @return DeleteFirewallRulesResponse
       */
      Models::DeleteFirewallRulesResponse deleteFirewallRules(const Models::DeleteFirewallRulesRequest &request);

      /**
       * @summary Deletes a gateway instance.
       *
       * @param request DeleteGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayResponse
       */
      Models::DeleteGatewayResponse deleteGatewayWithOptions(const Models::DeleteGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a gateway instance.
       *
       * @param request DeleteGatewayRequest
       * @return DeleteGatewayResponse
       */
      Models::DeleteGatewayResponse deleteGateway(const Models::DeleteGatewayRequest &request);

      /**
       * @summary Deletes a Polarlakebase Global Data Network (GDN).
       *
       * @description > This API deletes the Global Data Network (GDN) for PolarFS. Do not confuse it with the DeleteGlobalDatabaseNetwork API, which applies to PolarDB clusters.
       *
       * @param request DeleteGlobalDataNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGlobalDataNetworkResponse
       */
      Models::DeleteGlobalDataNetworkResponse deleteGlobalDataNetworkWithOptions(const Models::DeleteGlobalDataNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Polarlakebase Global Data Network (GDN).
       *
       * @description > This API deletes the Global Data Network (GDN) for PolarFS. Do not confuse it with the DeleteGlobalDatabaseNetwork API, which applies to PolarDB clusters.
       *
       * @param request DeleteGlobalDataNetworkRequest
       * @return DeleteGlobalDataNetworkResponse
       */
      Models::DeleteGlobalDataNetworkResponse deleteGlobalDataNetwork(const Models::DeleteGlobalDataNetworkRequest &request);

      /**
       * @summary Deletes a global database network (GDN).
       *
       * @description > You can delete a GDN only when it contains a single primary cluster.
       * ## Before you begin
       * Prerequisites for the GDN status: The GDN must be in the active state before you delete it. You can check the GDNStatus field by calling the DescribeGlobalDatabaseNetwork operation to confirm the status. It typically takes a few minutes for the GDN to reach the active state after it is created.
       *
       * @param request DeleteGlobalDatabaseNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGlobalDatabaseNetworkResponse
       */
      Models::DeleteGlobalDatabaseNetworkResponse deleteGlobalDatabaseNetworkWithOptions(const Models::DeleteGlobalDatabaseNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a global database network (GDN).
       *
       * @description > You can delete a GDN only when it contains a single primary cluster.
       * ## Before you begin
       * Prerequisites for the GDN status: The GDN must be in the active state before you delete it. You can check the GDNStatus field by calling the DescribeGlobalDatabaseNetwork operation to confirm the status. It typically takes a few minutes for the GDN to reach the active state after it is created.
       *
       * @param request DeleteGlobalDatabaseNetworkRequest
       * @return DeleteGlobalDatabaseNetworkResponse
       */
      Models::DeleteGlobalDatabaseNetworkResponse deleteGlobalDatabaseNetwork(const Models::DeleteGlobalDatabaseNetworkRequest &request);

      /**
       * @summary Deletes a global IP whitelist template.
       *
       * @param request DeleteGlobalSecurityIPGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGlobalSecurityIPGroupResponse
       */
      Models::DeleteGlobalSecurityIPGroupResponse deleteGlobalSecurityIPGroupWithOptions(const Models::DeleteGlobalSecurityIPGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a global IP whitelist template.
       *
       * @param request DeleteGlobalSecurityIPGroupRequest
       * @return DeleteGlobalSecurityIPGroupResponse
       */
      Models::DeleteGlobalSecurityIPGroupResponse deleteGlobalSecurityIPGroup(const Models::DeleteGlobalSecurityIPGroupRequest &request);

      /**
       * @summary Deletes a knowledge base synchronization link.
       *
       * @param request DeleteKBSyncLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKBSyncLinkResponse
       */
      Models::DeleteKBSyncLinkResponse deleteKBSyncLinkWithOptions(const Models::DeleteKBSyncLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a knowledge base synchronization link.
       *
       * @param request DeleteKBSyncLinkRequest
       * @return DeleteKBSyncLinkResponse
       */
      Models::DeleteKBSyncLinkResponse deleteKBSyncLink(const Models::DeleteKBSyncLinkRequest &request);

      /**
       * @summary Deletes a knowledge base.
       *
       * @param request DeleteKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKnowledgeBaseResponse
       */
      Models::DeleteKnowledgeBaseResponse deleteKnowledgeBaseWithOptions(const Models::DeleteKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a knowledge base.
       *
       * @param request DeleteKnowledgeBaseRequest
       * @return DeleteKnowledgeBaseResponse
       */
      Models::DeleteKnowledgeBaseResponse deleteKnowledgeBase(const Models::DeleteKnowledgeBaseRequest &request);

      /**
       * @summary Deletes a knowledge base file.
       *
       * @param request DeleteKnowledgeBaseFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteKnowledgeBaseFileResponse
       */
      Models::DeleteKnowledgeBaseFileResponse deleteKnowledgeBaseFileWithOptions(const Models::DeleteKnowledgeBaseFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a knowledge base file.
       *
       * @param request DeleteKnowledgeBaseFileRequest
       * @return DeleteKnowledgeBaseFileResponse
       */
      Models::DeleteKnowledgeBaseFileResponse deleteKnowledgeBaseFile(const Models::DeleteKnowledgeBaseFileRequest &request);

      /**
       * @summary Deletes a parameter template mounted to Lakebase.
       *
       * @param request DeleteLakebaseMountParameterGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLakebaseMountParameterGroupResponse
       */
      Models::DeleteLakebaseMountParameterGroupResponse deleteLakebaseMountParameterGroupWithOptions(const Models::DeleteLakebaseMountParameterGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a parameter template mounted to Lakebase.
       *
       * @param request DeleteLakebaseMountParameterGroupRequest
       * @return DeleteLakebaseMountParameterGroupResponse
       */
      Models::DeleteLakebaseMountParameterGroupResponse deleteLakebaseMountParameterGroup(const Models::DeleteLakebaseMountParameterGroupRequest &request);

      /**
       * @summary Deletes a PolarFS S3 account.
       *
       * @param request DeleteLakebaseS3AccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLakebaseS3AccountResponse
       */
      Models::DeleteLakebaseS3AccountResponse deleteLakebaseS3AccountWithOptions(const Models::DeleteLakebaseS3AccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a PolarFS S3 account.
       *
       * @param request DeleteLakebaseS3AccountRequest
       * @return DeleteLakebaseS3AccountResponse
       */
      Models::DeleteLakebaseS3AccountResponse deleteLakebaseS3Account(const Models::DeleteLakebaseS3AccountRequest &request);

      /**
       * @summary Deletes the specified data masking rules.
       *
       * @param request DeleteMaskingRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMaskingRulesResponse
       */
      Models::DeleteMaskingRulesResponse deleteMaskingRulesWithOptions(const Models::DeleteMaskingRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified data masking rules.
       *
       * @param request DeleteMaskingRulesRequest
       * @return DeleteMaskingRulesResponse
       */
      Models::DeleteMaskingRulesResponse deleteMaskingRules(const Models::DeleteMaskingRulesRequest &request);

      /**
       * @summary Deletes a model API.
       *
       * @param request DeleteModelApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteModelApiResponse
       */
      Models::DeleteModelApiResponse deleteModelApiWithOptions(const Models::DeleteModelApiRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a model API.
       *
       * @param request DeleteModelApiRequest
       * @return DeleteModelApiResponse
       */
      Models::DeleteModelApiResponse deleteModelApi(const Models::DeleteModelApiRequest &request);

      /**
       * @summary Deletes a model service.
       *
       * @param request DeleteModelServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteModelServiceResponse
       */
      Models::DeleteModelServiceResponse deleteModelServiceWithOptions(const Models::DeleteModelServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a model service.
       *
       * @param request DeleteModelServiceRequest
       * @return DeleteModelServiceResponse
       */
      Models::DeleteModelServiceResponse deleteModelService(const Models::DeleteModelServiceRequest &request);

      /**
       * @summary Deletes a network channel.
       *
       * @param request DeleteNetworkChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNetworkChannelResponse
       */
      Models::DeleteNetworkChannelResponse deleteNetworkChannelWithOptions(const Models::DeleteNetworkChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a network channel.
       *
       * @param request DeleteNetworkChannelRequest
       * @return DeleteNetworkChannelResponse
       */
      Models::DeleteNetworkChannelResponse deleteNetworkChannel(const Models::DeleteNetworkChannelRequest &request);

      /**
       * @summary Deletes a PolarDB parameter template.
       *
       * @description Parameter templates help you manage cluster parameters in batches. You can quickly apply a template to PolarDB clusters. For more information, see [Use parameter templates](https://help.aliyun.com/document_detail/207009.html).
       * > Deleting a parameter template does not affect PolarDB clusters to which the template has been applied.
       *
       * @param request DeleteParameterGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteParameterGroupResponse
       */
      Models::DeleteParameterGroupResponse deleteParameterGroupWithOptions(const Models::DeleteParameterGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a PolarDB parameter template.
       *
       * @description Parameter templates help you manage cluster parameters in batches. You can quickly apply a template to PolarDB clusters. For more information, see [Use parameter templates](https://help.aliyun.com/document_detail/207009.html).
       * > Deleting a parameter template does not affect PolarDB clusters to which the template has been applied.
       *
       * @param request DeleteParameterGroupRequest
       * @return DeleteParameterGroupResponse
       */
      Models::DeleteParameterGroupResponse deleteParameterGroup(const Models::DeleteParameterGroupRequest &request);

      /**
       * @summary Removes an agent and its associated bindings from a specified PolarClaw.
       *
       * @description ## Request description
       * - After this API is executed, it returns the ID of the successfully removed agent and the number of removed bindings.
       * - Ensure that you know the target `AgentId` before calling this API. Otherwise, the operation may fail or affect unexpected agents.
       *
       * @param request DeletePolarClawAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolarClawAgentResponse
       */
      Models::DeletePolarClawAgentResponse deletePolarClawAgentWithOptions(const Models::DeletePolarClawAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes an agent and its associated bindings from a specified PolarClaw.
       *
       * @description ## Request description
       * - After this API is executed, it returns the ID of the successfully removed agent and the number of removed bindings.
       * - Ensure that you know the target `AgentId` before calling this API. Otherwise, the operation may fail or affect unexpected agents.
       *
       * @param request DeletePolarClawAgentRequest
       * @return DeletePolarClawAgentResponse
       */
      Models::DeletePolarClawAgentResponse deletePolarClawAgent(const Models::DeletePolarClawAgentRequest &request);

      /**
       * @summary Deletes a PolarClaw Channel.
       *
       * @description ## Description
       * Use the `DeletePolarClawChannel` operation to delete a specified PolarClaw Channel. You can also uninstall the associated channel plugin. Before you delete the channel, back up all important data and ensure that no critical tasks are running on it.
       *
       * @param request DeletePolarClawChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolarClawChannelResponse
       */
      Models::DeletePolarClawChannelResponse deletePolarClawChannelWithOptions(const Models::DeletePolarClawChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a PolarClaw Channel.
       *
       * @description ## Description
       * Use the `DeletePolarClawChannel` operation to delete a specified PolarClaw Channel. You can also uninstall the associated channel plugin. Before you delete the channel, back up all important data and ensure that no critical tasks are running on it.
       *
       * @param request DeletePolarClawChannelRequest
       * @return DeletePolarClawChannelResponse
       */
      Models::DeletePolarClawChannelResponse deletePolarClawChannel(const Models::DeletePolarClawChannelRequest &request);

      /**
       * @summary Deletes a PolarClaw cron job.
       *
       * @description ## Description
       * To delete a PolarClaw cron job, provide its `ApplicationId` and `JobId`. Ensure that the IDs are correct to prevent accidental deletion of other jobs.
       * **Note**: This operation is irreversible. Proceed with caution.
       *
       * @param request DeletePolarClawCronJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolarClawCronJobResponse
       */
      Models::DeletePolarClawCronJobResponse deletePolarClawCronJobWithOptions(const Models::DeletePolarClawCronJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a PolarClaw cron job.
       *
       * @description ## Description
       * To delete a PolarClaw cron job, provide its `ApplicationId` and `JobId`. Ensure that the IDs are correct to prevent accidental deletion of other jobs.
       * **Note**: This operation is irreversible. Proceed with caution.
       *
       * @param request DeletePolarClawCronJobRequest
       * @return DeletePolarClawCronJobResponse
       */
      Models::DeletePolarClawCronJobResponse deletePolarClawCronJob(const Models::DeletePolarClawCronJobRequest &request);

      /**
       * @summary Deletes a PolarClaw skill.
       *
       * @param request DeletePolarClawSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolarClawSkillResponse
       */
      Models::DeletePolarClawSkillResponse deletePolarClawSkillWithOptions(const Models::DeletePolarClawSkillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a PolarClaw skill.
       *
       * @param request DeletePolarClawSkillRequest
       * @return DeletePolarClawSkillResponse
       */
      Models::DeletePolarClawSkillResponse deletePolarClawSkill(const Models::DeletePolarClawSkillRequest &request);

      /**
       * @summary Releases a pay-as-you-go PolarFs instance.
       *
       * @param request DeletePolarFsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolarFsResponse
       */
      Models::DeletePolarFsResponse deletePolarFsWithOptions(const Models::DeletePolarFsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a pay-as-you-go PolarFs instance.
       *
       * @param request DeletePolarFsRequest
       * @return DeletePolarFsResponse
       */
      Models::DeletePolarFsResponse deletePolarFs(const Models::DeletePolarFsRequest &request);

      /**
       * @summary Deletes PolarLakebase files. Currently, only the Basic Edition and Cold Storage Edition are supported.
       *
       * @description ## Request description
       * - The `PolarFsInstanceId` parameter is required and specifies the PolarFS instance to operate on.
       * - The `DBClusterId` parameter is optional. If provided, it indicates that the operation is associated with a specific PolarDB cluster.
       * - The `Objects` parameter is a required array of character strings that lists all object paths to be deleted.
       *
       * @param tmpReq DeletePolarFsObjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolarFsObjectsResponse
       */
      Models::DeletePolarFsObjectsResponse deletePolarFsObjectsWithOptions(const Models::DeletePolarFsObjectsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes PolarLakebase files. Currently, only the Basic Edition and Cold Storage Edition are supported.
       *
       * @description ## Request description
       * - The `PolarFsInstanceId` parameter is required and specifies the PolarFS instance to operate on.
       * - The `DBClusterId` parameter is optional. If provided, it indicates that the operation is associated with a specific PolarDB cluster.
       * - The `Objects` parameter is a required array of character strings that lists all object paths to be deleted.
       *
       * @param request DeletePolarFsObjectsRequest
       * @return DeletePolarFsObjectsResponse
       */
      Models::DeletePolarFsObjectsResponse deletePolarFsObjects(const Models::DeletePolarFsObjectsRequest &request);

      /**
       * @summary Deletes the transparent acceleration path mapping.
       *
       * @param request DeletePolarFsPathMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolarFsPathMappingResponse
       */
      Models::DeletePolarFsPathMappingResponse deletePolarFsPathMappingWithOptions(const Models::DeletePolarFsPathMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the transparent acceleration path mapping.
       *
       * @param request DeletePolarFsPathMappingRequest
       * @return DeletePolarFsPathMappingResponse
       */
      Models::DeletePolarFsPathMappingResponse deletePolarFsPathMapping(const Models::DeletePolarFsPathMappingRequest &request);

      /**
       * @summary Deletes one or more quota rules from a specified Polarlakebase instance.
       *
       * @description ## Request description
       * - You must specify the `PolarFsInstanceId` parameter to identify the Polarlakebase instance.
       * - The `Quotas` parameter is a list of quota rules to delete. Each rule is uniquely identified by its `Name` and `Id`. You can delete up to 21 rules in a single request.
       * - For each quota rule, provide both the `Name` and `Id`. This information must match an existing rule.
       *
       * @param request DeletePolarFsQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolarFsQuotaResponse
       */
      Models::DeletePolarFsQuotaResponse deletePolarFsQuotaWithOptions(const Models::DeletePolarFsQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes one or more quota rules from a specified Polarlakebase instance.
       *
       * @description ## Request description
       * - You must specify the `PolarFsInstanceId` parameter to identify the Polarlakebase instance.
       * - The `Quotas` parameter is a list of quota rules to delete. Each rule is uniquely identified by its `Name` and `Id`. You can delete up to 21 rules in a single request.
       * - For each quota rule, provide both the `Name` and `Id`. This information must match an existing rule.
       *
       * @param request DeletePolarFsQuotaRequest
       * @return DeletePolarFsQuotaResponse
       */
      Models::DeletePolarFsQuotaResponse deletePolarFsQuota(const Models::DeletePolarFsQuotaRequest &request);

      /**
       * @summary Deletes authorized accounts for cold storage.
       *
       * @param request DeletePolarOSSAuthorizedAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePolarOSSAuthorizedAccountResponse
       */
      Models::DeletePolarOSSAuthorizedAccountResponse deletePolarOSSAuthorizedAccountWithOptions(const Models::DeletePolarOSSAuthorizedAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes authorized accounts for cold storage.
       *
       * @param request DeletePolarOSSAuthorizedAccountRequest
       * @return DeletePolarOSSAuthorizedAccountResponse
       */
      Models::DeletePolarOSSAuthorizedAccountResponse deletePolarOSSAuthorizedAccount(const Models::DeletePolarOSSAuthorizedAccountRequest &request);

      /**
       * @summary Deletes a throttling policy.
       *
       * @param request DeleteRateLimitPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRateLimitPolicyResponse
       */
      Models::DeleteRateLimitPolicyResponse deleteRateLimitPolicyWithOptions(const Models::DeleteRateLimitPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a throttling policy.
       *
       * @param request DeleteRateLimitPolicyRequest
       * @return DeleteRateLimitPolicyResponse
       */
      Models::DeleteRateLimitPolicyResponse deleteRateLimitPolicy(const Models::DeleteRateLimitPolicyRequest &request);

      /**
       * @summary Deletes a resource control rule from a specified PolarDB for MySQL cluster.
       *
       * @description Resource Control limits the CPU resources that specific users, databases, queries, or connections can use in a PolarDB for MySQL cluster. This release supports creating, modifying, deleting, binding, and unbinding resource control rules, but does not support querying Resource Control CPU utilization.
       * ### Limits
       * - This feature applies only to PolarDB for MySQL Cluster Edition clusters that support Resource Control. PolarDB for MySQL Standard Edition is not supported.
       * - The cluster kernel parameter loose_enable_resource_control must be set to ON.
       * >Notice: This is a notice.</notice>
       *
       * @param request DeleteResourceControlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteResourceControlResponse
       */
      Models::DeleteResourceControlResponse deleteResourceControlWithOptions(const Models::DeleteResourceControlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a resource control rule from a specified PolarDB for MySQL cluster.
       *
       * @description Resource Control limits the CPU resources that specific users, databases, queries, or connections can use in a PolarDB for MySQL cluster. This release supports creating, modifying, deleting, binding, and unbinding resource control rules, but does not support querying Resource Control CPU utilization.
       * ### Limits
       * - This feature applies only to PolarDB for MySQL Cluster Edition clusters that support Resource Control. PolarDB for MySQL Standard Edition is not supported.
       * - The cluster kernel parameter loose_enable_resource_control must be set to ON.
       * >Notice: This is a notice.</notice>
       *
       * @param request DeleteResourceControlRequest
       * @return DeleteResourceControlResponse
       */
      Models::DeleteResourceControlResponse deleteResourceControl(const Models::DeleteResourceControlRequest &request);

      /**
       * @summary Deletes SQL throttling rules.
       *
       * @param request DeleteSQLRateLimitingRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSQLRateLimitingRulesResponse
       */
      Models::DeleteSQLRateLimitingRulesResponse deleteSQLRateLimitingRulesWithOptions(const Models::DeleteSQLRateLimitingRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes SQL throttling rules.
       *
       * @param request DeleteSQLRateLimitingRulesRequest
       * @return DeleteSQLRateLimitingRulesResponse
       */
      Models::DeleteSQLRateLimitingRulesResponse deleteSQLRateLimitingRules(const Models::DeleteSQLRateLimitingRulesRequest &request);

      /**
       * @summary Queries the AI assistant order information for the current account, including the order status, version, capacity package, and expiration time.
       *
       * @param request DescribeAIAgentOrderRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIAgentOrderResponse
       */
      Models::DescribeAIAgentOrderResponse describeAIAgentOrderWithOptions(const Models::DescribeAIAgentOrderRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the AI assistant order information for the current account, including the order status, version, capacity package, and expiration time.
       *
       * @param request DescribeAIAgentOrderRequest
       * @return DescribeAIAgentOrderResponse
       */
      Models::DescribeAIAgentOrderResponse describeAIAgentOrder(const Models::DescribeAIAgentOrderRequest &request);

      /**
       * @summary Queries the API keys for the model service.
       *
       * @param request DescribeAIDBClusterApiKeysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIDBClusterApiKeysResponse
       */
      Models::DescribeAIDBClusterApiKeysResponse describeAIDBClusterApiKeysWithOptions(const Models::DescribeAIDBClusterApiKeysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the API keys for the model service.
       *
       * @param request DescribeAIDBClusterApiKeysRequest
       * @return DescribeAIDBClusterApiKeysResponse
       */
      Models::DescribeAIDBClusterApiKeysResponse describeAIDBClusterApiKeys(const Models::DescribeAIDBClusterApiKeysRequest &request);

      /**
       * @summary Queries the details of a custom instance.
       *
       * @param request DescribeAIDBClusterAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIDBClusterAttributeResponse
       */
      Models::DescribeAIDBClusterAttributeResponse describeAIDBClusterAttributeWithOptions(const Models::DescribeAIDBClusterAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a custom instance.
       *
       * @param request DescribeAIDBClusterAttributeRequest
       * @return DescribeAIDBClusterAttributeResponse
       */
      Models::DescribeAIDBClusterAttributeResponse describeAIDBClusterAttribute(const Models::DescribeAIDBClusterAttributeRequest &request);

      /**
       * @summary Queries a list of datasets.
       *
       * @param request DescribeAIDBClusterDatasetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIDBClusterDatasetsResponse
       */
      Models::DescribeAIDBClusterDatasetsResponse describeAIDBClusterDatasetsWithOptions(const Models::DescribeAIDBClusterDatasetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of datasets.
       *
       * @param request DescribeAIDBClusterDatasetsRequest
       * @return DescribeAIDBClusterDatasetsResponse
       */
      Models::DescribeAIDBClusterDatasetsResponse describeAIDBClusterDatasets(const Models::DescribeAIDBClusterDatasetsRequest &request);

      /**
       * @summary Retrieves AI container performance metrics.
       *
       * @param request DescribeAIDBClusterPerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIDBClusterPerformanceResponse
       */
      Models::DescribeAIDBClusterPerformanceResponse describeAIDBClusterPerformanceWithOptions(const Models::DescribeAIDBClusterPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves AI container performance metrics.
       *
       * @param request DescribeAIDBClusterPerformanceRequest
       * @return DescribeAIDBClusterPerformanceResponse
       */
      Models::DescribeAIDBClusterPerformanceResponse describeAIDBClusterPerformance(const Models::DescribeAIDBClusterPerformanceRequest &request);

      /**
       * @summary Queries the node resource usage and pod resource requests in an AI database cluster.
       *
       * @param request DescribeAIDBClusterResourceUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIDBClusterResourceUsageResponse
       */
      Models::DescribeAIDBClusterResourceUsageResponse describeAIDBClusterResourceUsageWithOptions(const Models::DescribeAIDBClusterResourceUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the node resource usage and pod resource requests in an AI database cluster.
       *
       * @param request DescribeAIDBClusterResourceUsageRequest
       * @return DescribeAIDBClusterResourceUsageResponse
       */
      Models::DescribeAIDBClusterResourceUsageResponse describeAIDBClusterResourceUsage(const Models::DescribeAIDBClusterResourceUsageRequest &request);

      /**
       * @summary Retrieves the details of a task instance.
       *
       * @param request DescribeAIDBClusterTaskAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIDBClusterTaskAttributeResponse
       */
      Models::DescribeAIDBClusterTaskAttributeResponse describeAIDBClusterTaskAttributeWithOptions(const Models::DescribeAIDBClusterTaskAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a task instance.
       *
       * @param request DescribeAIDBClusterTaskAttributeRequest
       * @return DescribeAIDBClusterTaskAttributeResponse
       */
      Models::DescribeAIDBClusterTaskAttributeResponse describeAIDBClusterTaskAttribute(const Models::DescribeAIDBClusterTaskAttributeRequest &request);

      /**
       * @summary Queries model operator logs.
       *
       * @param request DescribeAIDBClusterTaskLogFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIDBClusterTaskLogFilesResponse
       */
      Models::DescribeAIDBClusterTaskLogFilesResponse describeAIDBClusterTaskLogFilesWithOptions(const Models::DescribeAIDBClusterTaskLogFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries model operator logs.
       *
       * @param request DescribeAIDBClusterTaskLogFilesRequest
       * @return DescribeAIDBClusterTaskLogFilesResponse
       */
      Models::DescribeAIDBClusterTaskLogFilesResponse describeAIDBClusterTaskLogFiles(const Models::DescribeAIDBClusterTaskLogFilesRequest &request);

      /**
       * @summary Queries model operator metrics.
       *
       * @description >For more information about the Milvus versions of PolarDB for MySQL clusters, see [Milvus version descriptions](https://help.aliyun.com/document_detail/471239.html) and [Kernel release notes](https://help.aliyun.com/document_detail/423884.html).
       * ## Before you begin
       * The Prerequisites section lists the complete dependency chain: 1) Call CreateAIDBCluster to create a training AIDB cluster. 2) Call CreateAIDBClusterTask to create a training task. 3) Wait for the task to enter the Running state and generate metric data.
       *
       * @param request DescribeAIDBClusterTaskMetricsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIDBClusterTaskMetricsResponse
       */
      Models::DescribeAIDBClusterTaskMetricsResponse describeAIDBClusterTaskMetricsWithOptions(const Models::DescribeAIDBClusterTaskMetricsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries model operator metrics.
       *
       * @description >For more information about the Milvus versions of PolarDB for MySQL clusters, see [Milvus version descriptions](https://help.aliyun.com/document_detail/471239.html) and [Kernel release notes](https://help.aliyun.com/document_detail/423884.html).
       * ## Before you begin
       * The Prerequisites section lists the complete dependency chain: 1) Call CreateAIDBCluster to create a training AIDB cluster. 2) Call CreateAIDBClusterTask to create a training task. 3) Wait for the task to enter the Running state and generate metric data.
       *
       * @param request DescribeAIDBClusterTaskMetricsRequest
       * @return DescribeAIDBClusterTaskMetricsResponse
       */
      Models::DescribeAIDBClusterTaskMetricsResponse describeAIDBClusterTaskMetrics(const Models::DescribeAIDBClusterTaskMetricsRequest &request);

      /**
       * @summary Retrieves a list of model operators for a specified PolarDB instance.
       *
       * @description ## Operation description
       * - This operation filters and returns a list of model operators based on the `RelativeDBClusterId` and `KubeType` parameters.
       * - Note: Ensure that the `RelativeDBClusterId` you provide matches an existing PolarDB instance ID. Otherwise, the data cannot be retrieved.
       *
       * @param request DescribeAIDBClusterTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIDBClusterTasksResponse
       */
      Models::DescribeAIDBClusterTasksResponse describeAIDBClusterTasksWithOptions(const Models::DescribeAIDBClusterTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of model operators for a specified PolarDB instance.
       *
       * @description ## Operation description
       * - This operation filters and returns a list of model operators based on the `RelativeDBClusterId` and `KubeType` parameters.
       * - Note: Ensure that the `RelativeDBClusterId` you provide matches an existing PolarDB instance ID. Otherwise, the data cannot be retrieved.
       *
       * @param request DescribeAIDBClusterTasksRequest
       * @return DescribeAIDBClusterTasksResponse
       */
      Models::DescribeAIDBClusterTasksResponse describeAIDBClusterTasks(const Models::DescribeAIDBClusterTasksRequest &request);

      /**
       * @summary Queries the list of custom clusters.
       *
       * @param request DescribeAIDBClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAIDBClustersResponse
       */
      Models::DescribeAIDBClustersResponse describeAIDBClustersWithOptions(const Models::DescribeAIDBClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of custom clusters.
       *
       * @param request DescribeAIDBClustersRequest
       * @return DescribeAIDBClustersResponse
       */
      Models::DescribeAIDBClustersResponse describeAIDBClusters(const Models::DescribeAIDBClustersRequest &request);

      /**
       * @summary Retrieves the status of the PolarDB for AI feature.
       *
       * @param request DescribeAITaskStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAITaskStatusResponse
       */
      Models::DescribeAITaskStatusResponse describeAITaskStatusWithOptions(const Models::DescribeAITaskStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the status of the PolarDB for AI feature.
       *
       * @param request DescribeAITaskStatusRequest
       * @return DescribeAITaskStatusResponse
       */
      Models::DescribeAITaskStatusResponse describeAITaskStatus(const Models::DescribeAITaskStatusRequest &request);

      /**
       * @summary Queries the database account information of a PolarDB cluster.
       *
       * @param request DescribeAccountsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccountsResponse
       */
      Models::DescribeAccountsResponse describeAccountsWithOptions(const Models::DescribeAccountsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the database account information of a PolarDB cluster.
       *
       * @param request DescribeAccountsRequest
       * @return DescribeAccountsResponse
       */
      Models::DescribeAccountsResponse describeAccounts(const Models::DescribeAccountsRequest &request);

      /**
       * @summary Queries the list of PolarDB on ENS clusters.
       *
       * @param request DescribeAccountsZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccountsZonalResponse
       */
      Models::DescribeAccountsZonalResponse describeAccountsZonalWithOptions(const Models::DescribeAccountsZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of PolarDB on ENS clusters.
       *
       * @param request DescribeAccountsZonalRequest
       * @return DescribeAccountsZonalResponse
       */
      Models::DescribeAccountsZonalResponse describeAccountsZonal(const Models::DescribeAccountsZonalRequest &request);

      /**
       * @summary Queries the details of an activation code.
       *
       * @param request DescribeActivationCodeDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeActivationCodeDetailsResponse
       */
      Models::DescribeActivationCodeDetailsResponse describeActivationCodeDetailsWithOptions(const Models::DescribeActivationCodeDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an activation code.
       *
       * @param request DescribeActivationCodeDetailsRequest
       * @return DescribeActivationCodeDetailsResponse
       */
      Models::DescribeActivationCodeDetailsResponse describeActivationCodeDetails(const Models::DescribeActivationCodeDetailsRequest &request);

      /**
       * @summary Queries a list of activation codes.
       *
       * @param request DescribeActivationCodesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeActivationCodesResponse
       */
      Models::DescribeActivationCodesResponse describeActivationCodesWithOptions(const Models::DescribeActivationCodesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of activation codes.
       *
       * @param request DescribeActivationCodesRequest
       * @return DescribeActivationCodesResponse
       */
      Models::DescribeActivationCodesResponse describeActivationCodes(const Models::DescribeActivationCodesRequest &request);

      /**
       * @summary Retrieves the O&M configuration information for a user, including proactive O&M window information.
       *
       * @param request DescribeActiveOperationMaintainConfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeActiveOperationMaintainConfResponse
       */
      Models::DescribeActiveOperationMaintainConfResponse describeActiveOperationMaintainConfWithOptions(const Models::DescribeActiveOperationMaintainConfRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the O&M configuration information for a user, including proactive O&M window information.
       *
       * @param request DescribeActiveOperationMaintainConfRequest
       * @return DescribeActiveOperationMaintainConfResponse
       */
      Models::DescribeActiveOperationMaintainConfResponse describeActiveOperationMaintainConf(const Models::DescribeActiveOperationMaintainConfRequest &request);

      /**
       * @summary Queries the details of pending tasks.
       *
       * @param request DescribeActiveOperationTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeActiveOperationTaskResponse
       */
      Models::DescribeActiveOperationTaskResponse describeActiveOperationTaskWithOptions(const Models::DescribeActiveOperationTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of pending tasks.
       *
       * @param request DescribeActiveOperationTaskRequest
       * @return DescribeActiveOperationTaskResponse
       */
      Models::DescribeActiveOperationTaskResponse describeActiveOperationTask(const Models::DescribeActiveOperationTaskRequest &request);

      /**
       * @summary Queries operation and maintenance events for instances.
       *
       * @param request DescribeActiveOperationTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeActiveOperationTasksResponse
       */
      Models::DescribeActiveOperationTasksResponse describeActiveOperationTasksWithOptions(const Models::DescribeActiveOperationTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries operation and maintenance events for instances.
       *
       * @param request DescribeActiveOperationTasksRequest
       * @return DescribeActiveOperationTasksResponse
       */
      Models::DescribeActiveOperationTasksResponse describeActiveOperationTasks(const Models::DescribeActiveOperationTasksRequest &request);

      /**
       * @summary Queries the details of an AgenticDB branch.
       *
       * @param request DescribeAgenticDBBranchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBBranchResponse
       */
      Models::DescribeAgenticDBBranchResponse describeAgenticDBBranchWithOptions(const Models::DescribeAgenticDBBranchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an AgenticDB branch.
       *
       * @param request DescribeAgenticDBBranchRequest
       * @return DescribeAgenticDBBranchResponse
       */
      Models::DescribeAgenticDBBranchResponse describeAgenticDBBranch(const Models::DescribeAgenticDBBranchRequest &request);

      /**
       * @summary Queries the connection information of an AgenticDB branch.
       *
       * @param request DescribeAgenticDBBranchEndpointsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBBranchEndpointsResponse
       */
      Models::DescribeAgenticDBBranchEndpointsResponse describeAgenticDBBranchEndpointsWithOptions(const Models::DescribeAgenticDBBranchEndpointsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the connection information of an AgenticDB branch.
       *
       * @param request DescribeAgenticDBBranchEndpointsRequest
       * @return DescribeAgenticDBBranchEndpointsResponse
       */
      Models::DescribeAgenticDBBranchEndpointsResponse describeAgenticDBBranchEndpoints(const Models::DescribeAgenticDBBranchEndpointsRequest &request);

      /**
       * @summary Queries the branch lineage of an AgenticDB cluster.
       *
       * @description Before you begin: Call CreateDBCluster and specify AgenticDbType=dedicated and ServerlessType=AgileServerless to create an AgenticDB cluster. Then, call CreateAgenticDBTenant to obtain the TenantId, call CreateAgenticDBProject to obtain the ProjectId, and call CreateAgenticDBBranch to create a branch. Finally, call DescribeAgenticDBBranchLineage by using the IDs of the cluster, tenant, project, and branch.
       *
       * @param request DescribeAgenticDBBranchLineageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBBranchLineageResponse
       */
      Models::DescribeAgenticDBBranchLineageResponse describeAgenticDBBranchLineageWithOptions(const Models::DescribeAgenticDBBranchLineageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the branch lineage of an AgenticDB cluster.
       *
       * @description Before you begin: Call CreateDBCluster and specify AgenticDbType=dedicated and ServerlessType=AgileServerless to create an AgenticDB cluster. Then, call CreateAgenticDBTenant to obtain the TenantId, call CreateAgenticDBProject to obtain the ProjectId, and call CreateAgenticDBBranch to create a branch. Finally, call DescribeAgenticDBBranchLineage by using the IDs of the cluster, tenant, project, and branch.
       *
       * @param request DescribeAgenticDBBranchLineageRequest
       * @return DescribeAgenticDBBranchLineageResponse
       */
      Models::DescribeAgenticDBBranchLineageResponse describeAgenticDBBranchLineage(const Models::DescribeAgenticDBBranchLineageRequest &request);

      /**
       * @summary Queries the earliest restorable time for an AgenticDB branch.
       *
       * @param request DescribeAgenticDBBranchRestoreWindowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBBranchRestoreWindowResponse
       */
      Models::DescribeAgenticDBBranchRestoreWindowResponse describeAgenticDBBranchRestoreWindowWithOptions(const Models::DescribeAgenticDBBranchRestoreWindowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the earliest restorable time for an AgenticDB branch.
       *
       * @param request DescribeAgenticDBBranchRestoreWindowRequest
       * @return DescribeAgenticDBBranchRestoreWindowResponse
       */
      Models::DescribeAgenticDBBranchRestoreWindowResponse describeAgenticDBBranchRestoreWindow(const Models::DescribeAgenticDBBranchRestoreWindowRequest &request);

      /**
       * @summary Queries the list of AgenticDB branches.
       *
       * @param request DescribeAgenticDBBranchesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBBranchesResponse
       */
      Models::DescribeAgenticDBBranchesResponse describeAgenticDBBranchesWithOptions(const Models::DescribeAgenticDBBranchesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of AgenticDB branches.
       *
       * @param request DescribeAgenticDBBranchesRequest
       * @return DescribeAgenticDBBranchesResponse
       */
      Models::DescribeAgenticDBBranchesResponse describeAgenticDBBranches(const Models::DescribeAgenticDBBranchesRequest &request);

      /**
       * @summary Queries the list of Agentic Database clusters.
       *
       * @description ## Operation description
       * - This operation supports filtering and returning the list of related model operators based on the `RelativeDBClusterId` and `KubeType` parameters.
       * - Note: Ensure that the `RelativeDBClusterId` provided in the request matches an existing PolarDB instance ID. Otherwise, data cannot be retrieved correctly.
       *
       * @param request DescribeAgenticDBClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBClustersResponse
       */
      Models::DescribeAgenticDBClustersResponse describeAgenticDBClustersWithOptions(const Models::DescribeAgenticDBClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of Agentic Database clusters.
       *
       * @description ## Operation description
       * - This operation supports filtering and returning the list of related model operators based on the `RelativeDBClusterId` and `KubeType` parameters.
       * - Note: Ensure that the `RelativeDBClusterId` provided in the request matches an existing PolarDB instance ID. Otherwise, data cannot be retrieved correctly.
       *
       * @param request DescribeAgenticDBClustersRequest
       * @return DescribeAgenticDBClustersResponse
       */
      Models::DescribeAgenticDBClustersResponse describeAgenticDBClusters(const Models::DescribeAgenticDBClustersRequest &request);

      /**
       * @summary Queries the list of AgenticDB compute instances.
       *
       * @param request DescribeAgenticDBComputeClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBComputeClustersResponse
       */
      Models::DescribeAgenticDBComputeClustersResponse describeAgenticDBComputeClustersWithOptions(const Models::DescribeAgenticDBComputeClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of AgenticDB compute instances.
       *
       * @param request DescribeAgenticDBComputeClustersRequest
       * @return DescribeAgenticDBComputeClustersResponse
       */
      Models::DescribeAgenticDBComputeClustersResponse describeAgenticDBComputeClusters(const Models::DescribeAgenticDBComputeClustersRequest &request);

      /**
       * @summary Queries the performance of an AgenticDB instance.
       *
       * @description > This operation is applicable only to PolarDB for MySQL.
       *
       * @param request DescribeAgenticDBPerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBPerformanceResponse
       */
      Models::DescribeAgenticDBPerformanceResponse describeAgenticDBPerformanceWithOptions(const Models::DescribeAgenticDBPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the performance of an AgenticDB instance.
       *
       * @description > This operation is applicable only to PolarDB for MySQL.
       *
       * @param request DescribeAgenticDBPerformanceRequest
       * @return DescribeAgenticDBPerformanceResponse
       */
      Models::DescribeAgenticDBPerformanceResponse describeAgenticDBPerformance(const Models::DescribeAgenticDBPerformanceRequest &request);

      /**
       * @summary Queries the details of an AgenticDB project.
       *
       * @param request DescribeAgenticDBProjectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBProjectResponse
       */
      Models::DescribeAgenticDBProjectResponse describeAgenticDBProjectWithOptions(const Models::DescribeAgenticDBProjectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an AgenticDB project.
       *
       * @param request DescribeAgenticDBProjectRequest
       * @return DescribeAgenticDBProjectResponse
       */
      Models::DescribeAgenticDBProjectResponse describeAgenticDBProject(const Models::DescribeAgenticDBProjectRequest &request);

      /**
       * @summary Queries the actual history retention window of an AgenticDB project.
       *
       * @param request DescribeAgenticDBProjectHistoryRetentionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBProjectHistoryRetentionResponse
       */
      Models::DescribeAgenticDBProjectHistoryRetentionResponse describeAgenticDBProjectHistoryRetentionWithOptions(const Models::DescribeAgenticDBProjectHistoryRetentionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the actual history retention window of an AgenticDB project.
       *
       * @param request DescribeAgenticDBProjectHistoryRetentionRequest
       * @return DescribeAgenticDBProjectHistoryRetentionResponse
       */
      Models::DescribeAgenticDBProjectHistoryRetentionResponse describeAgenticDBProjectHistoryRetention(const Models::DescribeAgenticDBProjectHistoryRetentionRequest &request);

      /**
       * @summary Queries the list of AgenticDB projects.
       *
       * @description Before you call this operation, complete the following steps in sequence. Create an AgenticDB cluster by calling CreateDBCluster and setting AgenticDbType to dedicated. Create a tenant by calling CreateAgenticDBTenant. Create a project by calling CreateAgenticDBProject. Finally, call this operation to query the list of projects.
       *
       * @param request DescribeAgenticDBProjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBProjectsResponse
       */
      Models::DescribeAgenticDBProjectsResponse describeAgenticDBProjectsWithOptions(const Models::DescribeAgenticDBProjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of AgenticDB projects.
       *
       * @description Before you call this operation, complete the following steps in sequence. Create an AgenticDB cluster by calling CreateDBCluster and setting AgenticDbType to dedicated. Create a tenant by calling CreateAgenticDBTenant. Create a project by calling CreateAgenticDBProject. Finally, call this operation to query the list of projects.
       *
       * @param request DescribeAgenticDBProjectsRequest
       * @return DescribeAgenticDBProjectsResponse
       */
      Models::DescribeAgenticDBProjectsResponse describeAgenticDBProjects(const Models::DescribeAgenticDBProjectsRequest &request);

      /**
       * @summary Queries the API keys of AgenticDB tenants.
       *
       * @description This operation queries the tenant API keys of AgenticDB dedicated clusters (with the pagc- prefix) and standard PolarDB clusters that support AgenticDB tenant capabilities (with the pc- prefix).
       *
       * @param request DescribeAgenticDBTenantApiKeysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAgenticDBTenantApiKeysResponse
       */
      Models::DescribeAgenticDBTenantApiKeysResponse describeAgenticDBTenantApiKeysWithOptions(const Models::DescribeAgenticDBTenantApiKeysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the API keys of AgenticDB tenants.
       *
       * @description This operation queries the tenant API keys of AgenticDB dedicated clusters (with the pagc- prefix) and standard PolarDB clusters that support AgenticDB tenant capabilities (with the pc- prefix).
       *
       * @param request DescribeAgenticDBTenantApiKeysRequest
       * @return DescribeAgenticDBTenantApiKeysResponse
       */
      Models::DescribeAgenticDBTenantApiKeysResponse describeAgenticDBTenantApiKeys(const Models::DescribeAgenticDBTenantApiKeysRequest &request);

      /**
       * @summary Queries the details of the API key.
       *
       * @param request DescribeApikeyAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApikeyAttributeResponse
       */
      Models::DescribeApikeyAttributeResponse describeApikeyAttributeWithOptions(const Models::DescribeApikeyAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the API key.
       *
       * @param request DescribeApikeyAttributeRequest
       * @return DescribeApikeyAttributeResponse
       */
      Models::DescribeApikeyAttributeResponse describeApikeyAttribute(const Models::DescribeApikeyAttributeRequest &request);

      /**
       * @summary Queries the details of a specified PolarDB application.
       *
       * @description This API operation queries all relevant information about a specific PolarDB application, including but not limited to component details and endpoints.
       *
       * @param request DescribeApplicationAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationAttributeResponse
       */
      Models::DescribeApplicationAttributeResponse describeApplicationAttributeWithOptions(const Models::DescribeApplicationAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified PolarDB application.
       *
       * @description This API operation queries all relevant information about a specific PolarDB application, including but not limited to component details and endpoints.
       *
       * @param request DescribeApplicationAttributeRequest
       * @return DescribeApplicationAttributeResponse
       */
      Models::DescribeApplicationAttributeResponse describeApplicationAttribute(const Models::DescribeApplicationAttributeRequest &request);

      /**
       * @summary Queries the available models, default models, and memory capability configurations for a specified region and application type.
       *
       * @param request DescribeApplicationAvailableModelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationAvailableModelsResponse
       */
      Models::DescribeApplicationAvailableModelsResponse describeApplicationAvailableModelsWithOptions(const Models::DescribeApplicationAvailableModelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available models, default models, and memory capability configurations for a specified region and application type.
       *
       * @param request DescribeApplicationAvailableModelsRequest
       * @return DescribeApplicationAvailableModelsResponse
       */
      Models::DescribeApplicationAvailableModelsResponse describeApplicationAvailableModels(const Models::DescribeApplicationAvailableModelsRequest &request);

      /**
       * @summary Queries the list of versions to which a specified application type can be upgraded.
       *
       * @param tmpReq DescribeApplicationAvailableVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationAvailableVersionResponse
       */
      Models::DescribeApplicationAvailableVersionResponse describeApplicationAvailableVersionWithOptions(const Models::DescribeApplicationAvailableVersionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of versions to which a specified application type can be upgraded.
       *
       * @param request DescribeApplicationAvailableVersionRequest
       * @return DescribeApplicationAvailableVersionResponse
       */
      Models::DescribeApplicationAvailableVersionResponse describeApplicationAvailableVersion(const Models::DescribeApplicationAvailableVersionRequest &request);

      /**
       * @summary Queries the automatic backup cycle, backup time window, and level-1 backup retention period of a specified application.
       *
       * @param request DescribeApplicationBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationBackupPolicyResponse
       */
      Models::DescribeApplicationBackupPolicyResponse describeApplicationBackupPolicyWithOptions(const Models::DescribeApplicationBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the automatic backup cycle, backup time window, and level-1 backup retention period of a specified application.
       *
       * @param request DescribeApplicationBackupPolicyRequest
       * @return DescribeApplicationBackupPolicyResponse
       */
      Models::DescribeApplicationBackupPolicyResponse describeApplicationBackupPolicy(const Models::DescribeApplicationBackupPolicyRequest &request);

      /**
       * @summary Queries the backup sets of a specified application by time range and backup status, and returns paginated backup details.
       *
       * @param request DescribeApplicationBackupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationBackupsResponse
       */
      Models::DescribeApplicationBackupsResponse describeApplicationBackupsWithOptions(const Models::DescribeApplicationBackupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the backup sets of a specified application by time range and backup status, and returns paginated backup details.
       *
       * @param request DescribeApplicationBackupsRequest
       * @return DescribeApplicationBackupsResponse
       */
      Models::DescribeApplicationBackupsResponse describeApplicationBackups(const Models::DescribeApplicationBackupsRequest &request);

      /**
       * @summary Queries the performance metrics and sample data of a specified application component within a specified time range.
       *
       * @param request DescribeApplicationComponentPerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationComponentPerformanceResponse
       */
      Models::DescribeApplicationComponentPerformanceResponse describeApplicationComponentPerformanceWithOptions(const Models::DescribeApplicationComponentPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the performance metrics and sample data of a specified application component within a specified time range.
       *
       * @param request DescribeApplicationComponentPerformanceRequest
       * @return DescribeApplicationComponentPerformanceResponse
       */
      Models::DescribeApplicationComponentPerformanceResponse describeApplicationComponentPerformance(const Models::DescribeApplicationComponentPerformanceRequest &request);

      /**
       * @summary Queries the details of AI application logs.
       *
       * @param request DescribeApplicationLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationLogsResponse
       */
      Models::DescribeApplicationLogsResponse describeApplicationLogsWithOptions(const Models::DescribeApplicationLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of AI application logs.
       *
       * @param request DescribeApplicationLogsRequest
       * @return DescribeApplicationLogsResponse
       */
      Models::DescribeApplicationLogsResponse describeApplicationLogs(const Models::DescribeApplicationLogsRequest &request);

      /**
       * @summary Retrieves the current parameters and template information for a specified application and its components.
       *
       * @param tmpReq DescribeApplicationParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationParametersResponse
       */
      Models::DescribeApplicationParametersResponse describeApplicationParametersWithOptions(const Models::DescribeApplicationParametersRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the current parameters and template information for a specified application and its components.
       *
       * @param request DescribeApplicationParametersRequest
       * @return DescribeApplicationParametersResponse
       */
      Models::DescribeApplicationParametersResponse describeApplicationParameters(const Models::DescribeApplicationParametersRequest &request);

      /**
       * @summary Queries the performance of PolarDB AI applications.
       *
       * @param tmpReq DescribeApplicationPerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationPerformanceResponse
       */
      Models::DescribeApplicationPerformanceResponse describeApplicationPerformanceWithOptions(const Models::DescribeApplicationPerformanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the performance of PolarDB AI applications.
       *
       * @param request DescribeApplicationPerformanceRequest
       * @return DescribeApplicationPerformanceResponse
       */
      Models::DescribeApplicationPerformanceResponse describeApplicationPerformance(const Models::DescribeApplicationPerformanceRequest &request);

      /**
       * @summary Queries all application prompt policies for the current application.
       *
       * @description Prerequisites: First, create a PostgreSQL cluster, and then call the CreateApplication operation to create an application with ApplicationType set to mem0. When creating the application, you must prepare a VPC, a vSwitch, and a security group. After obtaining the ApplicationId, call this operation to query application prompts. Call sequence: CreateDBCluster → CreateApplication → DescribeApplicationPrompts.
       *
       * @param request DescribeApplicationPromptsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationPromptsResponse
       */
      Models::DescribeApplicationPromptsResponse describeApplicationPromptsWithOptions(const Models::DescribeApplicationPromptsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all application prompt policies for the current application.
       *
       * @description Prerequisites: First, create a PostgreSQL cluster, and then call the CreateApplication operation to create an application with ApplicationType set to mem0. When creating the application, you must prepare a VPC, a vSwitch, and a security group. After obtaining the ApplicationId, call this operation to query application prompts. Call sequence: CreateDBCluster → CreateApplication → DescribeApplicationPrompts.
       *
       * @param request DescribeApplicationPromptsRequest
       * @return DescribeApplicationPromptsResponse
       */
      Models::DescribeApplicationPromptsResponse describeApplicationPrompts(const Models::DescribeApplicationPromptsRequest &request);

      /**
       * @summary Queries the SSL configuration of an application.
       *
       * @param request DescribeApplicationSSLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationSSLResponse
       */
      Models::DescribeApplicationSSLResponse describeApplicationSSLWithOptions(const Models::DescribeApplicationSSLRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SSL configuration of an application.
       *
       * @param request DescribeApplicationSSLRequest
       * @return DescribeApplicationSSLResponse
       */
      Models::DescribeApplicationSSLResponse describeApplicationSSL(const Models::DescribeApplicationSSLRequest &request);

      /**
       * @summary Queries the Serverless configuration for a PolarDB application.
       *
       * @param request DescribeApplicationServerlessConfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationServerlessConfResponse
       */
      Models::DescribeApplicationServerlessConfResponse describeApplicationServerlessConfWithOptions(const Models::DescribeApplicationServerlessConfRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Serverless configuration for a PolarDB application.
       *
       * @param request DescribeApplicationServerlessConfRequest
       * @return DescribeApplicationServerlessConfResponse
       */
      Models::DescribeApplicationServerlessConfResponse describeApplicationServerlessConf(const Models::DescribeApplicationServerlessConfRequest &request);

      /**
       * @summary Queries AI application sessions.
       *
       * @param request DescribeApplicationSessionIdsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationSessionIdsResponse
       */
      Models::DescribeApplicationSessionIdsResponse describeApplicationSessionIdsWithOptions(const Models::DescribeApplicationSessionIdsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries AI application sessions.
       *
       * @param request DescribeApplicationSessionIdsRequest
       * @return DescribeApplicationSessionIdsResponse
       */
      Models::DescribeApplicationSessionIdsResponse describeApplicationSessionIds(const Models::DescribeApplicationSessionIdsRequest &request);

      /**
       * @summary Queries the session logs of a specified application, supports filtering by agent, session, and role, and returns paginated log records.
       *
       * @description The fields included in logs may vary by role. User messages may include content. Assistant messages may include the model, token usage, and cost statistics. Tool execution results may include the tool name and execution status. Cost statistics are returned as-is from the log source, and this operation does not perform currency conversion.
       *
       * @param request DescribeApplicationSessionLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationSessionLogsResponse
       */
      Models::DescribeApplicationSessionLogsResponse describeApplicationSessionLogsWithOptions(const Models::DescribeApplicationSessionLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the session logs of a specified application, supports filtering by agent, session, and role, and returns paginated log records.
       *
       * @description The fields included in logs may vary by role. User messages may include content. Assistant messages may include the model, token usage, and cost statistics. Tool execution results may include the tool name and execution status. Cost statistics are returned as-is from the log source, and this operation does not perform currency conversion.
       *
       * @param request DescribeApplicationSessionLogsRequest
       * @return DescribeApplicationSessionLogsResponse
       */
      Models::DescribeApplicationSessionLogsResponse describeApplicationSessionLogs(const Models::DescribeApplicationSessionLogsRequest &request);

      /**
       * @summary Queries the usage of an AI application.
       *
       * @param request DescribeApplicationUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationUsageResponse
       */
      Models::DescribeApplicationUsageResponse describeApplicationUsageWithOptions(const Models::DescribeApplicationUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the usage of an AI application.
       *
       * @param request DescribeApplicationUsageRequest
       * @return DescribeApplicationUsageResponse
       */
      Models::DescribeApplicationUsageResponse describeApplicationUsage(const Models::DescribeApplicationUsageRequest &request);

      /**
       * @summary Retrieves a list of applications for all PolarDB instances in a specified region.
       *
       * @param request DescribeApplicationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationsResponse
       */
      Models::DescribeApplicationsResponse describeApplicationsWithOptions(const Models::DescribeApplicationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of applications for all PolarDB instances in a specified region.
       *
       * @param request DescribeApplicationsRequest
       * @return DescribeApplicationsResponse
       */
      Models::DescribeApplicationsResponse describeApplications(const Models::DescribeApplicationsRequest &request);

      /**
       * @summary Describes the auto-renewal status of a subscription PolarDB cluster.
       *
       * @param request DescribeAutoRenewAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAutoRenewAttributeResponse
       */
      Models::DescribeAutoRenewAttributeResponse describeAutoRenewAttributeWithOptions(const Models::DescribeAutoRenewAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Describes the auto-renewal status of a subscription PolarDB cluster.
       *
       * @param request DescribeAutoRenewAttributeRequest
       * @return DescribeAutoRenewAttributeResponse
       */
      Models::DescribeAutoRenewAttributeResponse describeAutoRenewAttribute(const Models::DescribeAutoRenewAttributeRequest &request);

      /**
       * @summary Retrieves a list of regions available for cross-region backup.
       *
       * @param request DescribeAvailableCrossRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAvailableCrossRegionsResponse
       */
      Models::DescribeAvailableCrossRegionsResponse describeAvailableCrossRegionsWithOptions(const Models::DescribeAvailableCrossRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of regions available for cross-region backup.
       *
       * @param request DescribeAvailableCrossRegionsRequest
       * @return DescribeAvailableCrossRegionsResponse
       */
      Models::DescribeAvailableCrossRegionsResponse describeAvailableCrossRegions(const Models::DescribeAvailableCrossRegionsRequest &request);

      /**
       * @summary Retrieves the list of models in an AI cluster.
       *
       * @param request DescribeAvailableModelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAvailableModelsResponse
       */
      Models::DescribeAvailableModelsResponse describeAvailableModelsWithOptions(const Models::DescribeAvailableModelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of models in an AI cluster.
       *
       * @param request DescribeAvailableModelsRequest
       * @return DescribeAvailableModelsResponse
       */
      Models::DescribeAvailableModelsResponse describeAvailableModels(const Models::DescribeAvailableModelsRequest &request);

      /**
       * @summary Queries the download URLs for redo log backups.
       *
       * @description Before you begin: Log backup must be enabled for the target cluster, and the required physical logs must be archived. First, call DescribeBackupLogs to query valid redo log backup IDs. Then, call this operation by using the cluster ID and the redo log backup IDs.
       *
       * @param request DescribeBackupLogDownloadLinksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupLogDownloadLinksResponse
       */
      Models::DescribeBackupLogDownloadLinksResponse describeBackupLogDownloadLinksWithOptions(const Models::DescribeBackupLogDownloadLinksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the download URLs for redo log backups.
       *
       * @description Before you begin: Log backup must be enabled for the target cluster, and the required physical logs must be archived. First, call DescribeBackupLogs to query valid redo log backup IDs. Then, call this operation by using the cluster ID and the redo log backup IDs.
       *
       * @param request DescribeBackupLogDownloadLinksRequest
       * @return DescribeBackupLogDownloadLinksResponse
       */
      Models::DescribeBackupLogDownloadLinksResponse describeBackupLogDownloadLinks(const Models::DescribeBackupLogDownloadLinksRequest &request);

      /**
       * @summary Queries the list of backup logs and retrieves their download URLs.
       *
       * @param request DescribeBackupLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupLogsResponse
       */
      Models::DescribeBackupLogsResponse describeBackupLogsWithOptions(const Models::DescribeBackupLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of backup logs and retrieves their download URLs.
       *
       * @param request DescribeBackupLogsRequest
       * @return DescribeBackupLogsResponse
       */
      Models::DescribeBackupLogsResponse describeBackupLogs(const Models::DescribeBackupLogsRequest &request);

      /**
       * @summary Queries the automatic backup policy of a PolarDB cluster.
       *
       * @param request DescribeBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupPolicyResponse
       */
      Models::DescribeBackupPolicyResponse describeBackupPolicyWithOptions(const Models::DescribeBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the automatic backup policy of a PolarDB cluster.
       *
       * @param request DescribeBackupPolicyRequest
       * @return DescribeBackupPolicyResponse
       */
      Models::DescribeBackupPolicyResponse describeBackupPolicy(const Models::DescribeBackupPolicyRequest &request);

      /**
       * @summary Queries the region information of backup sets.
       *
       * @param request DescribeBackupRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupRegionsResponse
       */
      Models::DescribeBackupRegionsResponse describeBackupRegionsWithOptions(const Models::DescribeBackupRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the region information of backup sets.
       *
       * @param request DescribeBackupRegionsRequest
       * @return DescribeBackupRegionsResponse
       */
      Models::DescribeBackupRegionsResponse describeBackupRegions(const Models::DescribeBackupRegionsRequest &request);

      /**
       * @summary Retrieves a list of backup jobs and their details for a cluster.
       *
       * @param request DescribeBackupTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupTasksResponse
       */
      Models::DescribeBackupTasksResponse describeBackupTasksWithOptions(const Models::DescribeBackupTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of backup jobs and their details for a cluster.
       *
       * @param request DescribeBackupTasksRequest
       * @return DescribeBackupTasksResponse
       */
      Models::DescribeBackupTasksResponse describeBackupTasks(const Models::DescribeBackupTasksRequest &request);

      /**
       * @summary Queries the backup information of a PolarDB cluster.
       *
       * @param request DescribeBackupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupsResponse
       */
      Models::DescribeBackupsResponse describeBackupsWithOptions(const Models::DescribeBackupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the backup information of a PolarDB cluster.
       *
       * @param request DescribeBackupsRequest
       * @return DescribeBackupsResponse
       */
      Models::DescribeBackupsResponse describeBackups(const Models::DescribeBackupsRequest &request);

      /**
       * @summary Queries the status details of a batch task.
       *
       * @param request DescribeBatchTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBatchTaskResponse
       */
      Models::DescribeBatchTaskResponse describeBatchTaskWithOptions(const Models::DescribeBatchTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status details of a batch task.
       *
       * @param request DescribeBatchTaskRequest
       * @return DescribeBatchTaskResponse
       */
      Models::DescribeBatchTaskResponse describeBatchTask(const Models::DescribeBatchTaskRequest &request);

      /**
       * @summary Queries the status of batch tasks.
       *
       * @param tmpReq DescribeBatchTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBatchTasksResponse
       */
      Models::DescribeBatchTasksResponse describeBatchTasksWithOptions(const Models::DescribeBatchTasksRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of batch tasks.
       *
       * @param request DescribeBatchTasksRequest
       * @return DescribeBatchTasksResponse
       */
      Models::DescribeBatchTasksResponse describeBatchTasks(const Models::DescribeBatchTasksRequest &request);

      /**
       * @summary Queries budget policies.
       *
       * @param request DescribeBudgetPoliciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBudgetPoliciesResponse
       */
      Models::DescribeBudgetPoliciesResponse describeBudgetPoliciesWithOptions(const Models::DescribeBudgetPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries budget policies.
       *
       * @param request DescribeBudgetPoliciesRequest
       * @return DescribeBudgetPoliciesResponse
       */
      Models::DescribeBudgetPoliciesResponse describeBudgetPolicies(const Models::DescribeBudgetPoliciesRequest &request);

      /**
       * @summary Queries the used quota, statistical window, and associated budget policies of a PolarDB gateway instance by budget dimension.
       *
       * @param request DescribeBudgetUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBudgetUsageResponse
       */
      Models::DescribeBudgetUsageResponse describeBudgetUsageWithOptions(const Models::DescribeBudgetUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the used quota, statistical window, and associated budget policies of a PolarDB gateway instance by budget dimension.
       *
       * @param request DescribeBudgetUsageRequest
       * @return DescribeBudgetUsageResponse
       */
      Models::DescribeBudgetUsageResponse describeBudgetUsage(const Models::DescribeBudgetUsageRequest &request);

      /**
       * @summary Queries the character sets supported by PolarDB for MySQL.
       *
       * @param request DescribeCharacterSetNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCharacterSetNameResponse
       */
      Models::DescribeCharacterSetNameResponse describeCharacterSetNameWithOptions(const Models::DescribeCharacterSetNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the character sets supported by PolarDB for MySQL.
       *
       * @param request DescribeCharacterSetNameRequest
       * @return DescribeCharacterSetNameResponse
       */
      Models::DescribeCharacterSetNameResponse describeCharacterSetName(const Models::DescribeCharacterSetNameRequest &request);

      /**
       * @summary Lists the available cluster specifications.
       *
       * @param request DescribeClassListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClassListResponse
       */
      Models::DescribeClassListResponse describeClassListWithOptions(const Models::DescribeClassListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the available cluster specifications.
       *
       * @param request DescribeClassListRequest
       * @return DescribeClassListResponse
       */
      Models::DescribeClassListResponse describeClassList(const Models::DescribeClassListRequest &request);

      /**
       * @summary Queries cold storage instance information.
       *
       * @param request DescribeColdStorageInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeColdStorageInstanceResponse
       */
      Models::DescribeColdStorageInstanceResponse describeColdStorageInstanceWithOptions(const Models::DescribeColdStorageInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cold storage instance information.
       *
       * @param request DescribeColdStorageInstanceRequest
       * @return DescribeColdStorageInstanceResponse
       */
      Models::DescribeColdStorageInstanceResponse describeColdStorageInstance(const Models::DescribeColdStorageInstanceRequest &request);

      /**
       * @summary Queries consumer groups.
       *
       * @param request DescribeConsumerGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeConsumerGroupsResponse
       */
      Models::DescribeConsumerGroupsResponse describeConsumerGroupsWithOptions(const Models::DescribeConsumerGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries consumer groups.
       *
       * @param request DescribeConsumerGroupsRequest
       * @return DescribeConsumerGroupsResponse
       */
      Models::DescribeConsumerGroupsResponse describeConsumerGroups(const Models::DescribeConsumerGroupsRequest &request);

      /**
       * @summary Queries the list of consumers.
       *
       * @param request DescribeConsumersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeConsumersResponse
       */
      Models::DescribeConsumersResponse describeConsumersWithOptions(const Models::DescribeConsumersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of consumers.
       *
       * @param request DescribeConsumersRequest
       * @return DescribeConsumersResponse
       */
      Models::DescribeConsumersResponse describeConsumers(const Models::DescribeConsumersRequest &request);

      /**
       * @summary Queries cost rules.
       *
       * @param request DescribeCostRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCostRulesResponse
       */
      Models::DescribeCostRulesResponse describeCostRulesWithOptions(const Models::DescribeCostRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cost rules.
       *
       * @param request DescribeCostRulesRequest
       * @return DescribeCostRulesResponse
       */
      Models::DescribeCostRulesResponse describeCostRules(const Models::DescribeCostRulesRequest &request);

      /**
       * @summary Queries periodic task policies.
       *
       * @param request DescribeCronJobPolicyServerlessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCronJobPolicyServerlessResponse
       */
      Models::DescribeCronJobPolicyServerlessResponse describeCronJobPolicyServerlessWithOptions(const Models::DescribeCronJobPolicyServerlessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries periodic task policies.
       *
       * @param request DescribeCronJobPolicyServerlessRequest
       * @return DescribeCronJobPolicyServerlessResponse
       */
      Models::DescribeCronJobPolicyServerlessResponse describeCronJobPolicyServerless(const Models::DescribeCronJobPolicyServerlessRequest &request);

      /**
       * @summary Queries the list of specifications supported for cross-cloud.
       *
       * @param request DescribeCrossCloudLevelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCrossCloudLevelsResponse
       */
      Models::DescribeCrossCloudLevelsResponse describeCrossCloudLevelsWithOptions(const Models::DescribeCrossCloudLevelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of specifications supported for cross-cloud.
       *
       * @param request DescribeCrossCloudLevelsRequest
       * @return DescribeCrossCloudLevelsResponse
       */
      Models::DescribeCrossCloudLevelsResponse describeCrossCloudLevels(const Models::DescribeCrossCloudLevelsRequest &request);

      /**
       * @summary Queries cross-cloud regions.
       *
       * @param request DescribeCrossCloudRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCrossCloudRegionResponse
       */
      Models::DescribeCrossCloudRegionResponse describeCrossCloudRegionWithOptions(const Models::DescribeCrossCloudRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries cross-cloud regions.
       *
       * @param request DescribeCrossCloudRegionRequest
       * @return DescribeCrossCloudRegionResponse
       */
      Models::DescribeCrossCloudRegionResponse describeCrossCloudRegion(const Models::DescribeCrossCloudRegionRequest &request);

      /**
       * @summary This operation queries cross-cloud region mappings.
       *
       * @param request DescribeCrossCloudRegionMappingToAliyunRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCrossCloudRegionMappingToAliyunResponse
       */
      Models::DescribeCrossCloudRegionMappingToAliyunResponse describeCrossCloudRegionMappingToAliyunWithOptions(const Models::DescribeCrossCloudRegionMappingToAliyunRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This operation queries cross-cloud region mappings.
       *
       * @param request DescribeCrossCloudRegionMappingToAliyunRequest
       * @return DescribeCrossCloudRegionMappingToAliyunResponse
       */
      Models::DescribeCrossCloudRegionMappingToAliyunResponse describeCrossCloudRegionMappingToAliyun(const Models::DescribeCrossCloudRegionMappingToAliyunRequest &request);

      /**
       * @summary Queries the IP address whitelists and security groups that are allowed to access a database cluster.
       *
       * @param request DescribeDBClusterAccessWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterAccessWhitelistResponse
       */
      Models::DescribeDBClusterAccessWhitelistResponse describeDBClusterAccessWhitelistWithOptions(const Models::DescribeDBClusterAccessWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the IP address whitelists and security groups that are allowed to access a database cluster.
       *
       * @param request DescribeDBClusterAccessWhitelistRequest
       * @return DescribeDBClusterAccessWhitelistResponse
       */
      Models::DescribeDBClusterAccessWhitelistResponse describeDBClusterAccessWhitelist(const Models::DescribeDBClusterAccessWhitelistRequest &request);

      /**
       * @summary Queries the attributes of a cluster.
       *
       * @param request DescribeDBClusterAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterAttributeResponse
       */
      Models::DescribeDBClusterAttributeResponse describeDBClusterAttributeWithOptions(const Models::DescribeDBClusterAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the attributes of a cluster.
       *
       * @param request DescribeDBClusterAttributeRequest
       * @return DescribeDBClusterAttributeResponse
       */
      Models::DescribeDBClusterAttributeResponse describeDBClusterAttribute(const Models::DescribeDBClusterAttributeRequest &request);

      /**
       * @summary Describe SQL collector for a PolarDB cluster. Features related to SQL collector include audit log and SQL Explorer.
       *
       * @param request DescribeDBClusterAuditLogCollectorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterAuditLogCollectorResponse
       */
      Models::DescribeDBClusterAuditLogCollectorResponse describeDBClusterAuditLogCollectorWithOptions(const Models::DescribeDBClusterAuditLogCollectorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Describe SQL collector for a PolarDB cluster. Features related to SQL collector include audit log and SQL Explorer.
       *
       * @param request DescribeDBClusterAuditLogCollectorRequest
       * @return DescribeDBClusterAuditLogCollectorResponse
       */
      Models::DescribeDBClusterAuditLogCollectorResponse describeDBClusterAuditLogCollector(const Models::DescribeDBClusterAuditLogCollectorRequest &request);

      /**
       * @summary Queries the available resources of a PolarDB cluster.
       *
       * @param request DescribeDBClusterAvailableResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterAvailableResourcesResponse
       */
      Models::DescribeDBClusterAvailableResourcesResponse describeDBClusterAvailableResourcesWithOptions(const Models::DescribeDBClusterAvailableResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available resources of a PolarDB cluster.
       *
       * @param request DescribeDBClusterAvailableResourcesRequest
       * @return DescribeDBClusterAvailableResourcesResponse
       */
      Models::DescribeDBClusterAvailableResourcesResponse describeDBClusterAvailableResources(const Models::DescribeDBClusterAvailableResourcesRequest &request);

      /**
       * @summary Queries the branch status and branch list of a PolarDB for MySQL cluster.
       *
       * @param request DescribeDBClusterBranchesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterBranchesResponse
       */
      Models::DescribeDBClusterBranchesResponse describeDBClusterBranchesWithOptions(const Models::DescribeDBClusterBranchesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the branch status and branch list of a PolarDB for MySQL cluster.
       *
       * @param request DescribeDBClusterBranchesRequest
       * @return DescribeDBClusterBranchesResponse
       */
      Models::DescribeDBClusterBranchesResponse describeDBClusterBranches(const Models::DescribeDBClusterBranchesRequest &request);

      /**
       * @summary Checks whether a database cluster is accessible from a source IP address.
       *
       * @param request DescribeDBClusterConnectivityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterConnectivityResponse
       */
      Models::DescribeDBClusterConnectivityResponse describeDBClusterConnectivityWithOptions(const Models::DescribeDBClusterConnectivityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a database cluster is accessible from a source IP address.
       *
       * @param request DescribeDBClusterConnectivityRequest
       * @return DescribeDBClusterConnectivityResponse
       */
      Models::DescribeDBClusterConnectivityResponse describeDBClusterConnectivity(const Models::DescribeDBClusterConnectivityRequest &request);

      /**
       * @summary Queries the key usage details of a specified PolarDB instance.
       *
       * @description ## Operation description
       * - This operation retrieves the key usage details of a PolarDB instance, including the key ID, status, and type.
       * - The `DBClusterId` parameter is required and specifies the PolarDB instance ID to query.
       * - Make sure that the relevant RAM roles and policy are correctly configured before you invoke this operation.
       *
       * @param request DescribeDBClusterEncryptionKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterEncryptionKeyResponse
       */
      Models::DescribeDBClusterEncryptionKeyResponse describeDBClusterEncryptionKeyWithOptions(const Models::DescribeDBClusterEncryptionKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the key usage details of a specified PolarDB instance.
       *
       * @description ## Operation description
       * - This operation retrieves the key usage details of a PolarDB instance, including the key ID, status, and type.
       * - The `DBClusterId` parameter is required and specifies the PolarDB instance ID to query.
       * - Make sure that the relevant RAM roles and policy are correctly configured before you invoke this operation.
       *
       * @param request DescribeDBClusterEncryptionKeyRequest
       * @return DescribeDBClusterEncryptionKeyResponse
       */
      Models::DescribeDBClusterEncryptionKeyResponse describeDBClusterEncryptionKey(const Models::DescribeDBClusterEncryptionKeyRequest &request);

      /**
       * @summary Queries the endpoints of a PolarDB cluster.
       *
       * @param request DescribeDBClusterEndpointsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterEndpointsResponse
       */
      Models::DescribeDBClusterEndpointsResponse describeDBClusterEndpointsWithOptions(const Models::DescribeDBClusterEndpointsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the endpoints of a PolarDB cluster.
       *
       * @param request DescribeDBClusterEndpointsRequest
       * @return DescribeDBClusterEndpointsResponse
       */
      Models::DescribeDBClusterEndpointsResponse describeDBClusterEndpoints(const Models::DescribeDBClusterEndpointsRequest &request);

      /**
       * @summary Queries the endpoints of PolarDB on ENS.
       *
       * @param request DescribeDBClusterEndpointsZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterEndpointsZonalResponse
       */
      Models::DescribeDBClusterEndpointsZonalResponse describeDBClusterEndpointsZonalWithOptions(const Models::DescribeDBClusterEndpointsZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the endpoints of PolarDB on ENS.
       *
       * @param request DescribeDBClusterEndpointsZonalRequest
       * @return DescribeDBClusterEndpointsZonalResponse
       */
      Models::DescribeDBClusterEndpointsZonalResponse describeDBClusterEndpointsZonal(const Models::DescribeDBClusterEndpointsZonalRequest &request);

      /**
       * @summary Queries the migration status of a PolarDB cluster.
       *
       * @description - You can use this operation to query the status of a one-click migration from an ApsaraDB RDS for MySQL instance to a PolarDB for MySQL cluster. For more information, see [Upgrade an ApsaraDB RDS for MySQL instance to PolarDB for MySQL](https://help.aliyun.com/document_detail/121582.html).
       * - Before you call this operation, you must create a one-click upgrade task for the cluster by calling the [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html) operation and setting the **CreationOption** parameter to **MigrationFromRDS**.
       *
       * @param request DescribeDBClusterMigrationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterMigrationResponse
       */
      Models::DescribeDBClusterMigrationResponse describeDBClusterMigrationWithOptions(const Models::DescribeDBClusterMigrationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the migration status of a PolarDB cluster.
       *
       * @description - You can use this operation to query the status of a one-click migration from an ApsaraDB RDS for MySQL instance to a PolarDB for MySQL cluster. For more information, see [Upgrade an ApsaraDB RDS for MySQL instance to PolarDB for MySQL](https://help.aliyun.com/document_detail/121582.html).
       * - Before you call this operation, you must create a one-click upgrade task for the cluster by calling the [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html) operation and setting the **CreationOption** parameter to **MigrationFromRDS**.
       *
       * @param request DescribeDBClusterMigrationRequest
       * @return DescribeDBClusterMigrationResponse
       */
      Models::DescribeDBClusterMigrationResponse describeDBClusterMigration(const Models::DescribeDBClusterMigrationRequest &request);

      /**
       * @summary Queries the model enhancement status and the list of API keys for a specified PolarDB cluster.
       *
       * @param request DescribeDBClusterModelEnhancementRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterModelEnhancementResponse
       */
      Models::DescribeDBClusterModelEnhancementResponse describeDBClusterModelEnhancementWithOptions(const Models::DescribeDBClusterModelEnhancementRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the model enhancement status and the list of API keys for a specified PolarDB cluster.
       *
       * @param request DescribeDBClusterModelEnhancementRequest
       * @return DescribeDBClusterModelEnhancementResponse
       */
      Models::DescribeDBClusterModelEnhancementResponse describeDBClusterModelEnhancement(const Models::DescribeDBClusterModelEnhancementRequest &request);

      /**
       * @summary Queries the interval at which the monitoring data of a PolarDB cluster is collected.
       *
       * @param request DescribeDBClusterMonitorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterMonitorResponse
       */
      Models::DescribeDBClusterMonitorResponse describeDBClusterMonitorWithOptions(const Models::DescribeDBClusterMonitorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the interval at which the monitoring data of a PolarDB cluster is collected.
       *
       * @param request DescribeDBClusterMonitorRequest
       * @return DescribeDBClusterMonitorResponse
       */
      Models::DescribeDBClusterMonitorResponse describeDBClusterMonitor(const Models::DescribeDBClusterMonitorRequest &request);

      /**
       * @summary Queries database endpoints.
       *
       * @param request DescribeDBClusterNetInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterNetInfoResponse
       */
      Models::DescribeDBClusterNetInfoResponse describeDBClusterNetInfoWithOptions(const Models::DescribeDBClusterNetInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries database endpoints.
       *
       * @param request DescribeDBClusterNetInfoRequest
       * @return DescribeDBClusterNetInfoResponse
       */
      Models::DescribeDBClusterNetInfoResponse describeDBClusterNetInfo(const Models::DescribeDBClusterNetInfoRequest &request);

      /**
       * @summary Queries the list of running parameters for a PolarDB cluster.
       *
       * @param request DescribeDBClusterParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterParametersResponse
       */
      Models::DescribeDBClusterParametersResponse describeDBClusterParametersWithOptions(const Models::DescribeDBClusterParametersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of running parameters for a PolarDB cluster.
       *
       * @param request DescribeDBClusterParametersRequest
       * @return DescribeDBClusterParametersResponse
       */
      Models::DescribeDBClusterParametersResponse describeDBClusterParameters(const Models::DescribeDBClusterParametersRequest &request);

      /**
       * @summary Queries the performance data of a PolarDB cluster.
       *
       * @description * If the monitoring frequency is 5 seconds:
       *     - When the query time range is less than or equal to 1 hour, the display granularity is 5 seconds.
       *     - When the query time range is less than or equal to 1 day, the display granularity is 1 minute.
       *     - When the query time range is less than or equal to 7 days, the display granularity is 10 minutes.
       *     - When the query time range is less than or equal to 30 days, the display granularity is 1 hour.
       *     - When the query time range is greater than 30 days, the display granularity is 1 day.
       * * If the monitoring frequency is 60 seconds:
       *     - When the query time range is less than or equal to 1 day, the display granularity is 1 minute.
       *     - When the query time range is less than or equal to 7 days, the display granularity is 10 minutes.
       *     - When the query time range is less than or equal to 30 days, the display granularity is 1 hour.
       *     - When the query time range is greater than 30 days, the display granularity is 1 day.
       * > The default monitoring frequency is 60 seconds. You can call the [ModifyDBClusterMonitor](https://help.aliyun.com/document_detail/159557.html) operation to set it to 5 seconds.
       *
       * @param request DescribeDBClusterPerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterPerformanceResponse
       */
      Models::DescribeDBClusterPerformanceResponse describeDBClusterPerformanceWithOptions(const Models::DescribeDBClusterPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the performance data of a PolarDB cluster.
       *
       * @description * If the monitoring frequency is 5 seconds:
       *     - When the query time range is less than or equal to 1 hour, the display granularity is 5 seconds.
       *     - When the query time range is less than or equal to 1 day, the display granularity is 1 minute.
       *     - When the query time range is less than or equal to 7 days, the display granularity is 10 minutes.
       *     - When the query time range is less than or equal to 30 days, the display granularity is 1 hour.
       *     - When the query time range is greater than 30 days, the display granularity is 1 day.
       * * If the monitoring frequency is 60 seconds:
       *     - When the query time range is less than or equal to 1 day, the display granularity is 1 minute.
       *     - When the query time range is less than or equal to 7 days, the display granularity is 10 minutes.
       *     - When the query time range is less than or equal to 30 days, the display granularity is 1 hour.
       *     - When the query time range is greater than 30 days, the display granularity is 1 day.
       * > The default monitoring frequency is 60 seconds. You can call the [ModifyDBClusterMonitor](https://help.aliyun.com/document_detail/159557.html) operation to set it to 5 seconds.
       *
       * @param request DescribeDBClusterPerformanceRequest
       * @return DescribeDBClusterPerformanceResponse
       */
      Models::DescribeDBClusterPerformanceResponse describeDBClusterPerformance(const Models::DescribeDBClusterPerformanceRequest &request);

      /**
       * @summary Queries the pricing of a cluster.
       *
       * @param tmpReq DescribeDBClusterPriceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterPriceResponse
       */
      Models::DescribeDBClusterPriceResponse describeDBClusterPriceWithOptions(const Models::DescribeDBClusterPriceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the pricing of a cluster.
       *
       * @param request DescribeDBClusterPriceRequest
       * @return DescribeDBClusterPriceResponse
       */
      Models::DescribeDBClusterPriceResponse describeDBClusterPrice(const Models::DescribeDBClusterPriceRequest &request);

      /**
       * @summary Queries a database cluster proxy.
       *
       * @param request DescribeDBClusterProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterProxyResponse
       */
      Models::DescribeDBClusterProxyResponse describeDBClusterProxyWithOptions(const Models::DescribeDBClusterProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a database cluster proxy.
       *
       * @param request DescribeDBClusterProxyRequest
       * @return DescribeDBClusterProxyResponse
       */
      Models::DescribeDBClusterProxyResponse describeDBClusterProxy(const Models::DescribeDBClusterProxyRequest &request);

      /**
       * @summary Queries the SSL settings of a PolarDB cluster.
       *
       * @param request DescribeDBClusterSSLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterSSLResponse
       */
      Models::DescribeDBClusterSSLResponse describeDBClusterSSLWithOptions(const Models::DescribeDBClusterSSLRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SSL settings of a PolarDB cluster.
       *
       * @param request DescribeDBClusterSSLRequest
       * @return DescribeDBClusterSSLResponse
       */
      Models::DescribeDBClusterSSLResponse describeDBClusterSSL(const Models::DescribeDBClusterSSLRequest &request);

      /**
       * @summary Queries the configuration of a serverless cluster.
       *
       * @param request DescribeDBClusterServerlessConfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterServerlessConfResponse
       */
      Models::DescribeDBClusterServerlessConfResponse describeDBClusterServerlessConfWithOptions(const Models::DescribeDBClusterServerlessConfRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration of a serverless cluster.
       *
       * @param request DescribeDBClusterServerlessConfRequest
       * @return DescribeDBClusterServerlessConfResponse
       */
      Models::DescribeDBClusterServerlessConfResponse describeDBClusterServerlessConf(const Models::DescribeDBClusterServerlessConfRequest &request);

      /**
       * @summary Queries the Transparent Data Encryption (TDE) settings of a PolarDB cluster.
       *
       * @param request DescribeDBClusterTDERequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterTDEResponse
       */
      Models::DescribeDBClusterTDEResponse describeDBClusterTDEWithOptions(const Models::DescribeDBClusterTDERequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Transparent Data Encryption (TDE) settings of a PolarDB cluster.
       *
       * @param request DescribeDBClusterTDERequest
       * @return DescribeDBClusterTDEResponse
       */
      Models::DescribeDBClusterTDEResponse describeDBClusterTDE(const Models::DescribeDBClusterTDERequest &request);

      /**
       * @summary Queries the details of the current kernel version of a PolarDB for MySQL cluster.
       *
       * @description >For more information about the Milvus versions of PolarDB for MySQL clusters, see [Milvus version overview](https://help.aliyun.com/document_detail/471239.html) and [Kernel release notes](https://help.aliyun.com/document_detail/423884.html).
       *
       * @param request DescribeDBClusterVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterVersionResponse
       */
      Models::DescribeDBClusterVersionResponse describeDBClusterVersionWithOptions(const Models::DescribeDBClusterVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the current kernel version of a PolarDB for MySQL cluster.
       *
       * @description >For more information about the Milvus versions of PolarDB for MySQL clusters, see [Milvus version overview](https://help.aliyun.com/document_detail/471239.html) and [Kernel release notes](https://help.aliyun.com/document_detail/423884.html).
       *
       * @param request DescribeDBClusterVersionRequest
       * @return DescribeDBClusterVersionResponse
       */
      Models::DescribeDBClusterVersionResponse describeDBClusterVersion(const Models::DescribeDBClusterVersionRequest &request);

      /**
       * @summary Queries the version of PolarDB on ENS.
       *
       * @param request DescribeDBClusterVersionZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClusterVersionZonalResponse
       */
      Models::DescribeDBClusterVersionZonalResponse describeDBClusterVersionZonalWithOptions(const Models::DescribeDBClusterVersionZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the version of PolarDB on ENS.
       *
       * @param request DescribeDBClusterVersionZonalRequest
       * @return DescribeDBClusterVersionZonalResponse
       */
      Models::DescribeDBClusterVersionZonalResponse describeDBClusterVersionZonal(const Models::DescribeDBClusterVersionZonalRequest &request);

      /**
       * @summary Queries a list of PolarDB clusters or the details of clusters with RAM authorization.
       *
       * @param request DescribeDBClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClustersResponse
       */
      Models::DescribeDBClustersResponse describeDBClustersWithOptions(const Models::DescribeDBClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of PolarDB clusters or the details of clusters with RAM authorization.
       *
       * @param request DescribeDBClustersRequest
       * @return DescribeDBClustersResponse
       */
      Models::DescribeDBClustersResponse describeDBClusters(const Models::DescribeDBClustersRequest &request);

      /**
       * @summary Queries PolarDB clusters in a region that have backup sets.
       *
       * @param request DescribeDBClustersWithBackupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClustersWithBackupsResponse
       */
      Models::DescribeDBClustersWithBackupsResponse describeDBClustersWithBackupsWithOptions(const Models::DescribeDBClustersWithBackupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries PolarDB clusters in a region that have backup sets.
       *
       * @param request DescribeDBClustersWithBackupsRequest
       * @return DescribeDBClustersWithBackupsResponse
       */
      Models::DescribeDBClustersWithBackupsResponse describeDBClustersWithBackups(const Models::DescribeDBClustersWithBackupsRequest &request);

      /**
       * @summary Lists the PolarDB clusters in MyBase.
       *
       * @param request DescribeDBClustersZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBClustersZonalResponse
       */
      Models::DescribeDBClustersZonalResponse describeDBClustersZonalWithOptions(const Models::DescribeDBClustersZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the PolarDB clusters in MyBase.
       *
       * @param request DescribeDBClustersZonalRequest
       * @return DescribeDBClustersZonalResponse
       */
      Models::DescribeDBClustersZonalResponse describeDBClustersZonal(const Models::DescribeDBClustersZonalRequest &request);

      /**
       * @summary Queries the attributes supported by PolarDB databases, such as character sets and collations.
       *
       * @param request DescribeDBInitializeVariableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBInitializeVariableResponse
       */
      Models::DescribeDBInitializeVariableResponse describeDBInitializeVariableWithOptions(const Models::DescribeDBInitializeVariableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the attributes supported by PolarDB databases, such as character sets and collations.
       *
       * @param request DescribeDBInitializeVariableRequest
       * @return DescribeDBInitializeVariableResponse
       */
      Models::DescribeDBInitializeVariableResponse describeDBInitializeVariable(const Models::DescribeDBInitializeVariableRequest &request);

      /**
       * @summary Queries the performance monitoring data for a compute node.
       *
       * @param request DescribeDBInstancePerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBInstancePerformanceResponse
       */
      Models::DescribeDBInstancePerformanceResponse describeDBInstancePerformanceWithOptions(const Models::DescribeDBInstancePerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the performance monitoring data for a compute node.
       *
       * @param request DescribeDBInstancePerformanceRequest
       * @return DescribeDBInstancePerformanceResponse
       */
      Models::DescribeDBInstancePerformanceResponse describeDBInstancePerformance(const Models::DescribeDBInstancePerformanceRequest &request);

      /**
       * @summary Queries the list of instances.
       *
       * @param request DescribeDBInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBInstancesResponse
       */
      Models::DescribeDBInstancesResponse describeDBInstancesWithOptions(const Models::DescribeDBInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of instances.
       *
       * @param request DescribeDBInstancesRequest
       * @return DescribeDBInstancesResponse
       */
      Models::DescribeDBInstancesResponse describeDBInstances(const Models::DescribeDBInstancesRequest &request);

      /**
       * @summary Queries the DBLink information of a PolarDB for PostgreSQL (Compatible with Oracle) cluster.
       *
       * @description Queries DBLink information. Currently, only PolarDB for PostgreSQL (Compatible with Oracle) clusters with Oracle syntax compatibility 2.0 (DBType=Oracle, DBVersion=14) are supported as sources. Other engines or versions may return InvalidEngine.Unsupported.
       *
       * @param request DescribeDBLinksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBLinksResponse
       */
      Models::DescribeDBLinksResponse describeDBLinksWithOptions(const Models::DescribeDBLinksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the DBLink information of a PolarDB for PostgreSQL (Compatible with Oracle) cluster.
       *
       * @description Queries DBLink information. Currently, only PolarDB for PostgreSQL (Compatible with Oracle) clusters with Oracle syntax compatibility 2.0 (DBType=Oracle, DBVersion=14) are supported as sources. Other engines or versions may return InvalidEngine.Unsupported.
       *
       * @param request DescribeDBLinksRequest
       * @return DescribeDBLinksResponse
       */
      Models::DescribeDBLinksResponse describeDBLinks(const Models::DescribeDBLinksRequest &request);

      /**
       * @summary Queries the logs of a PolarDB cluster, such as primary/secondary failover logs.
       *
       * @param request DescribeDBLogFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBLogFilesResponse
       */
      Models::DescribeDBLogFilesResponse describeDBLogFilesWithOptions(const Models::DescribeDBLogFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the logs of a PolarDB cluster, such as primary/secondary failover logs.
       *
       * @param request DescribeDBLogFilesRequest
       * @return DescribeDBLogFilesResponse
       */
      Models::DescribeDBLogFilesResponse describeDBLogFiles(const Models::DescribeDBLogFilesRequest &request);

      /**
       * @summary Queries the available minor engine versions.
       *
       * @param request DescribeDBMiniEngineVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBMiniEngineVersionsResponse
       */
      Models::DescribeDBMiniEngineVersionsResponse describeDBMiniEngineVersionsWithOptions(const Models::DescribeDBMiniEngineVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available minor engine versions.
       *
       * @param request DescribeDBMiniEngineVersionsRequest
       * @return DescribeDBMiniEngineVersionsResponse
       */
      Models::DescribeDBMiniEngineVersionsResponse describeDBMiniEngineVersions(const Models::DescribeDBMiniEngineVersionsRequest &request);

      /**
       * @summary Queries performance data for a node in a PolarDB cluster.
       *
       * @description - If the monitoring frequency is 5 seconds:
       *   - If the query time range is 1 hour or less, the data granularity is 5 seconds.
       *   - If the query time range is 1 day or less, the data granularity is 1 minute.
       *   - If the query time range is 7 days or less, the data granularity is 10 minutes.
       *   - If the query time range is 30 days or less, the data granularity is 1 hour.
       *   - If the query time range is more than 30 days, the data granularity is 1 day.
       * - If the monitoring frequency is 60 seconds:
       *   - If the query time range is 1 day or less, the data granularity is 1 minute.
       *   - If the query time range is 7 days or less, the data granularity is 10 minutes.
       *   - If the query time range is 30 days or less, the data granularity is 1 hour.
       *   - If the query time range is more than 30 days, the data granularity is 1 day.
       * > The default monitoring frequency is 60 seconds. Call the [ModifyDBClusterMonitor](https://help.aliyun.com/document_detail/159557.html) operation to set it to 5 seconds.
       *
       * @param request DescribeDBNodePerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBNodePerformanceResponse
       */
      Models::DescribeDBNodePerformanceResponse describeDBNodePerformanceWithOptions(const Models::DescribeDBNodePerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries performance data for a node in a PolarDB cluster.
       *
       * @description - If the monitoring frequency is 5 seconds:
       *   - If the query time range is 1 hour or less, the data granularity is 5 seconds.
       *   - If the query time range is 1 day or less, the data granularity is 1 minute.
       *   - If the query time range is 7 days or less, the data granularity is 10 minutes.
       *   - If the query time range is 30 days or less, the data granularity is 1 hour.
       *   - If the query time range is more than 30 days, the data granularity is 1 day.
       * - If the monitoring frequency is 60 seconds:
       *   - If the query time range is 1 day or less, the data granularity is 1 minute.
       *   - If the query time range is 7 days or less, the data granularity is 10 minutes.
       *   - If the query time range is 30 days or less, the data granularity is 1 hour.
       *   - If the query time range is more than 30 days, the data granularity is 1 day.
       * > The default monitoring frequency is 60 seconds. Call the [ModifyDBClusterMonitor](https://help.aliyun.com/document_detail/159557.html) operation to set it to 5 seconds.
       *
       * @param request DescribeDBNodePerformanceRequest
       * @return DescribeDBNodePerformanceResponse
       */
      Models::DescribeDBNodePerformanceResponse describeDBNodePerformance(const Models::DescribeDBNodePerformanceRequest &request);

      /**
       * @summary Queries the parameters of a specified node in a cluster.
       *
       * @param request DescribeDBNodesParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBNodesParametersResponse
       */
      Models::DescribeDBNodesParametersResponse describeDBNodesParametersWithOptions(const Models::DescribeDBNodesParametersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the parameters of a specified node in a cluster.
       *
       * @param request DescribeDBNodesParametersRequest
       * @return DescribeDBNodesParametersResponse
       */
      Models::DescribeDBNodesParametersResponse describeDBNodesParameters(const Models::DescribeDBNodesParametersRequest &request);

      /**
       * @summary Queries the performance data of PolarDB PolarProxy.
       *
       * @description > This operation is applicable to PolarDB for MySQL and PolarDB for PostgreSQL. The performance metrics supported by different database engines may vary. For more information, see [Performance metrics](https://help.aliyun.com/document_detail/141787.html).
       *
       * @param request DescribeDBProxyPerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDBProxyPerformanceResponse
       */
      Models::DescribeDBProxyPerformanceResponse describeDBProxyPerformanceWithOptions(const Models::DescribeDBProxyPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the performance data of PolarDB PolarProxy.
       *
       * @description > This operation is applicable to PolarDB for MySQL and PolarDB for PostgreSQL. The performance metrics supported by different database engines may vary. For more information, see [Performance metrics](https://help.aliyun.com/document_detail/141787.html).
       *
       * @param request DescribeDBProxyPerformanceRequest
       * @return DescribeDBProxyPerformanceResponse
       */
      Models::DescribeDBProxyPerformanceResponse describeDBProxyPerformance(const Models::DescribeDBProxyPerformanceRequest &request);

      /**
       * @summary Queries the configurations of a cluster in Database Autonomy Service (DAS).
       *
       * @param request DescribeDasConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDasConfigResponse
       */
      Models::DescribeDasConfigResponse describeDasConfigWithOptions(const Models::DescribeDasConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configurations of a cluster in Database Autonomy Service (DAS).
       *
       * @param request DescribeDasConfigRequest
       * @return DescribeDasConfigResponse
       */
      Models::DescribeDasConfigResponse describeDasConfig(const Models::DescribeDasConfigRequest &request);

      /**
       * @summary Queries the status, data source, destination database, and processing configuration of a specified data processing task.
       *
       * @param request DescribeDataProcessJobAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDataProcessJobAttributeResponse
       */
      Models::DescribeDataProcessJobAttributeResponse describeDataProcessJobAttributeWithOptions(const Models::DescribeDataProcessJobAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status, data source, destination database, and processing configuration of a specified data processing task.
       *
       * @param request DescribeDataProcessJobAttributeRequest
       * @return DescribeDataProcessJobAttributeResponse
       */
      Models::DescribeDataProcessJobAttributeResponse describeDataProcessJobAttribute(const Models::DescribeDataProcessJobAttributeRequest &request);

      /**
       * @summary Queries data processing task templates by region, template ID, or type, and returns paginated template configurations.
       *
       * @param request DescribeDataProcessJobTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDataProcessJobTemplatesResponse
       */
      Models::DescribeDataProcessJobTemplatesResponse describeDataProcessJobTemplatesWithOptions(const Models::DescribeDataProcessJobTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries data processing task templates by region, template ID, or type, and returns paginated template configurations.
       *
       * @param request DescribeDataProcessJobTemplatesRequest
       * @return DescribeDataProcessJobTemplatesResponse
       */
      Models::DescribeDataProcessJobTemplatesResponse describeDataProcessJobTemplates(const Models::DescribeDataProcessJobTemplatesRequest &request);

      /**
       * @summary Queries the data processing jobs of a specified PolarFS instance. You can filter the jobs by job ID and paginate the results.
       *
       * @param request DescribeDataProcessJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDataProcessJobsResponse
       */
      Models::DescribeDataProcessJobsResponse describeDataProcessJobsWithOptions(const Models::DescribeDataProcessJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data processing jobs of a specified PolarFS instance. You can filter the jobs by job ID and paginate the results.
       *
       * @param request DescribeDataProcessJobsRequest
       * @return DescribeDataProcessJobsResponse
       */
      Models::DescribeDataProcessJobsResponse describeDataProcessJobs(const Models::DescribeDataProcessJobsRequest &request);

      /**
       * @summary Queries for the details of databases in a specified PolarDB cluster.
       *
       * @param request DescribeDatabasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDatabasesResponse
       */
      Models::DescribeDatabasesResponse describeDatabasesWithOptions(const Models::DescribeDatabasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries for the details of databases in a specified PolarDB cluster.
       *
       * @param request DescribeDatabasesRequest
       * @return DescribeDatabasesResponse
       */
      Models::DescribeDatabasesResponse describeDatabases(const Models::DescribeDatabasesRequest &request);

      /**
       * @summary Queries ApsaraDB PolarDB on ENS databases.
       *
       * @param request DescribeDatabasesZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDatabasesZonalResponse
       */
      Models::DescribeDatabasesZonalResponse describeDatabasesZonalWithOptions(const Models::DescribeDatabasesZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries ApsaraDB PolarDB on ENS databases.
       *
       * @param request DescribeDatabasesZonalRequest
       * @return DescribeDatabasesZonalResponse
       */
      Models::DescribeDatabasesZonalResponse describeDatabasesZonal(const Models::DescribeDatabasesZonalRequest &request);

      /**
       * @summary Queries the details of an edge cluster.
       *
       * @param request DescribeDbClusterAttributeZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDbClusterAttributeZonalResponse
       */
      Models::DescribeDbClusterAttributeZonalResponse describeDbClusterAttributeZonalWithOptions(const Models::DescribeDbClusterAttributeZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an edge cluster.
       *
       * @param request DescribeDbClusterAttributeZonalRequest
       * @return DescribeDbClusterAttributeZonalResponse
       */
      Models::DescribeDbClusterAttributeZonalResponse describeDbClusterAttributeZonal(const Models::DescribeDbClusterAttributeZonalRequest &request);

      /**
       * @summary Queries the details of backup sets in a released PolarDB cluster.
       *
       * @description When you invoke this operation, the PolarDB cluster must be in the **Released** state, and you must have selected **long-term retention (LTR) of all backups** or **long-term retention (LTR) of the last backup (automatic backup before deletion)** when releasing the cluster. If all retained backup sets are manually deleted after the cluster is released, this operation can no longer query the cluster.
       * > You can invoke the [DescribeDBClusterAttribute](https://help.aliyun.com/document_detail/98181.html) operation to query the cluster status.
       * ## Obtain the ID of a released cluster
       * When you invoke CreateDBCluster to create a cluster, configure the Settings BackupRetentionPolicyOnClusterDeletion=ALL, and save the returned DBClusterId. After you invoke DeleteDBCluster to release the cluster, use the saved ID to invoke this operation. Filtering by DBClusterStatus=Deleted in DescribeDBClusters may not return released clusters. Therefore, save the ID before releasing the cluster.
       *
       * @param request DescribeDetachedBackupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDetachedBackupsResponse
       */
      Models::DescribeDetachedBackupsResponse describeDetachedBackupsWithOptions(const Models::DescribeDetachedBackupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of backup sets in a released PolarDB cluster.
       *
       * @description When you invoke this operation, the PolarDB cluster must be in the **Released** state, and you must have selected **long-term retention (LTR) of all backups** or **long-term retention (LTR) of the last backup (automatic backup before deletion)** when releasing the cluster. If all retained backup sets are manually deleted after the cluster is released, this operation can no longer query the cluster.
       * > You can invoke the [DescribeDBClusterAttribute](https://help.aliyun.com/document_detail/98181.html) operation to query the cluster status.
       * ## Obtain the ID of a released cluster
       * When you invoke CreateDBCluster to create a cluster, configure the Settings BackupRetentionPolicyOnClusterDeletion=ALL, and save the returned DBClusterId. After you invoke DeleteDBCluster to release the cluster, use the saved ID to invoke this operation. Filtering by DBClusterStatus=Deleted in DescribeDBClusters may not return released clusters. Therefore, save the ID before releasing the cluster.
       *
       * @param request DescribeDetachedBackupsRequest
       * @return DescribeDetachedBackupsResponse
       */
      Models::DescribeDetachedBackupsResponse describeDetachedBackups(const Models::DescribeDetachedBackupsRequest &request);

      /**
       * @summary Queries the available edge cloud regions for the current account, including their central control regions and standby edge cloud regions.
       *
       * @param request DescribeEdgeCloudRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEdgeCloudRegionResponse
       */
      Models::DescribeEdgeCloudRegionResponse describeEdgeCloudRegionWithOptions(const Models::DescribeEdgeCloudRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available edge cloud regions for the current account, including their central control regions and standby edge cloud regions.
       *
       * @param request DescribeEdgeCloudRegionRequest
       * @return DescribeEdgeCloudRegionResponse
       */
      Models::DescribeEdgeCloudRegionResponse describeEdgeCloudRegion(const Models::DescribeEdgeCloudRegionRequest &request);

      /**
       * @summary Queries a list of permissions for a database role.
       *
       * @param request DescribeEncryptionDBRolePrivilegeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEncryptionDBRolePrivilegeResponse
       */
      Models::DescribeEncryptionDBRolePrivilegeResponse describeEncryptionDBRolePrivilegeWithOptions(const Models::DescribeEncryptionDBRolePrivilegeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of permissions for a database role.
       *
       * @param request DescribeEncryptionDBRolePrivilegeRequest
       * @return DescribeEncryptionDBRolePrivilegeResponse
       */
      Models::DescribeEncryptionDBRolePrivilegeResponse describeEncryptionDBRolePrivilege(const Models::DescribeEncryptionDBRolePrivilegeRequest &request);

      /**
       * @summary Retrieves encryption information.
       *
       * @param request DescribeEncryptionDBSecretRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEncryptionDBSecretResponse
       */
      Models::DescribeEncryptionDBSecretResponse describeEncryptionDBSecretWithOptions(const Models::DescribeEncryptionDBSecretRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves encryption information.
       *
       * @param request DescribeEncryptionDBSecretRequest
       * @return DescribeEncryptionDBSecretResponse
       */
      Models::DescribeEncryptionDBSecretResponse describeEncryptionDBSecret(const Models::DescribeEncryptionDBSecretRequest &request);

      /**
       * @summary Queries plugin details.
       *
       * @param request DescribeExtensionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeExtensionsResponse
       */
      Models::DescribeExtensionsResponse describeExtensionsWithOptions(const Models::DescribeExtensionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries plugin details.
       *
       * @param request DescribeExtensionsRequest
       * @return DescribeExtensionsResponse
       */
      Models::DescribeExtensionsResponse describeExtensions(const Models::DescribeExtensionsRequest &request);

      /**
       * @summary Queries the file information under a specified path of a PolarFS instance and uses a pagination token to retrieve subsequent results.
       *
       * @param request DescribeFileSystemsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFileSystemsResponse
       */
      Models::DescribeFileSystemsResponse describeFileSystemsWithOptions(const Models::DescribeFileSystemsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the file information under a specified path of a PolarFS instance and uses a pagination token to retrieve subsequent results.
       *
       * @param request DescribeFileSystemsRequest
       * @return DescribeFileSystemsResponse
       */
      Models::DescribeFileSystemsResponse describeFileSystems(const Models::DescribeFileSystemsRequest &request);

      /**
       * @summary Describes SQL firewall rules.
       *
       * @param request DescribeFirewallRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFirewallRulesResponse
       */
      Models::DescribeFirewallRulesResponse describeFirewallRulesWithOptions(const Models::DescribeFirewallRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Describes SQL firewall rules.
       *
       * @param request DescribeFirewallRulesRequest
       * @return DescribeFirewallRulesResponse
       */
      Models::DescribeFirewallRulesResponse describeFirewallRules(const Models::DescribeFirewallRulesRequest &request);

      /**
       * @summary Queries all API keys for the specified UID.
       *
       * @param request DescribeGatewayApikeyListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayApikeyListResponse
       */
      Models::DescribeGatewayApikeyListResponse describeGatewayApikeyListWithOptions(const Models::DescribeGatewayApikeyListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all API keys for the specified UID.
       *
       * @param request DescribeGatewayApikeyListRequest
       * @return DescribeGatewayApikeyListResponse
       */
      Models::DescribeGatewayApikeyListResponse describeGatewayApikeyList(const Models::DescribeGatewayApikeyListRequest &request);

      /**
       * @summary Queries the details of a gateway instance.
       *
       * @param request DescribeGatewayAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayAttributeResponse
       */
      Models::DescribeGatewayAttributeResponse describeGatewayAttributeWithOptions(const Models::DescribeGatewayAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a gateway instance.
       *
       * @param request DescribeGatewayAttributeRequest
       * @return DescribeGatewayAttributeResponse
       */
      Models::DescribeGatewayAttributeResponse describeGatewayAttribute(const Models::DescribeGatewayAttributeRequest &request);

      /**
       * @summary Queries a list of gateway instances.
       *
       * @param request DescribeGatewayListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGatewayListResponse
       */
      Models::DescribeGatewayListResponse describeGatewayListWithOptions(const Models::DescribeGatewayListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of gateway instances.
       *
       * @param request DescribeGatewayListRequest
       * @return DescribeGatewayListResponse
       */
      Models::DescribeGatewayListResponse describeGatewayList(const Models::DescribeGatewayListRequest &request);

      /**
       * @summary Queries the details of Polarlakebase Global Database Networks (GDNs) across all regions.
       *
       * @param request DescribeGlobalDataNetworkListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGlobalDataNetworkListResponse
       */
      Models::DescribeGlobalDataNetworkListResponse describeGlobalDataNetworkListWithOptions(const Models::DescribeGlobalDataNetworkListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of Polarlakebase Global Database Networks (GDNs) across all regions.
       *
       * @param request DescribeGlobalDataNetworkListRequest
       * @return DescribeGlobalDataNetworkListResponse
       */
      Models::DescribeGlobalDataNetworkListResponse describeGlobalDataNetworkList(const Models::DescribeGlobalDataNetworkListRequest &request);

      /**
       * @summary Queries the details of a global database network (GDN).
       *
       * @param request DescribeGlobalDatabaseNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGlobalDatabaseNetworkResponse
       */
      Models::DescribeGlobalDatabaseNetworkResponse describeGlobalDatabaseNetworkWithOptions(const Models::DescribeGlobalDatabaseNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a global database network (GDN).
       *
       * @param request DescribeGlobalDatabaseNetworkRequest
       * @return DescribeGlobalDatabaseNetworkResponse
       */
      Models::DescribeGlobalDatabaseNetworkResponse describeGlobalDatabaseNetwork(const Models::DescribeGlobalDatabaseNetworkRequest &request);

      /**
       * @summary View details for all Global Database Networks (GDNs) in your account.
       *
       * @param request DescribeGlobalDatabaseNetworksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGlobalDatabaseNetworksResponse
       */
      Models::DescribeGlobalDatabaseNetworksResponse describeGlobalDatabaseNetworksWithOptions(const Models::DescribeGlobalDatabaseNetworksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary View details for all Global Database Networks (GDNs) in your account.
       *
       * @param request DescribeGlobalDatabaseNetworksRequest
       * @return DescribeGlobalDatabaseNetworksResponse
       */
      Models::DescribeGlobalDatabaseNetworksResponse describeGlobalDatabaseNetworks(const Models::DescribeGlobalDatabaseNetworksRequest &request);

      /**
       * @summary Queries the list of global IP allowlist templates.
       *
       * @param request DescribeGlobalSecurityIPGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGlobalSecurityIPGroupResponse
       */
      Models::DescribeGlobalSecurityIPGroupResponse describeGlobalSecurityIPGroupWithOptions(const Models::DescribeGlobalSecurityIPGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of global IP allowlist templates.
       *
       * @param request DescribeGlobalSecurityIPGroupRequest
       * @return DescribeGlobalSecurityIPGroupResponse
       */
      Models::DescribeGlobalSecurityIPGroupResponse describeGlobalSecurityIPGroup(const Models::DescribeGlobalSecurityIPGroupRequest &request);

      /**
       * @summary Queries the relationship between a cluster and a global IP whitelist template.
       *
       * @param request DescribeGlobalSecurityIPGroupRelationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeGlobalSecurityIPGroupRelationResponse
       */
      Models::DescribeGlobalSecurityIPGroupRelationResponse describeGlobalSecurityIPGroupRelationWithOptions(const Models::DescribeGlobalSecurityIPGroupRelationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the relationship between a cluster and a global IP whitelist template.
       *
       * @param request DescribeGlobalSecurityIPGroupRelationRequest
       * @return DescribeGlobalSecurityIPGroupRelationResponse
       */
      Models::DescribeGlobalSecurityIPGroupRelationResponse describeGlobalSecurityIPGroupRelation(const Models::DescribeGlobalSecurityIPGroupRelationRequest &request);

      /**
       * @summary Queries high-availability logs of an instance.
       *
       * @description >- This operation is supported only by PolarDB for MySQL.
       *
       * @param request DescribeHALogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHALogsResponse
       */
      Models::DescribeHALogsResponse describeHALogsWithOptions(const Models::DescribeHALogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries high-availability logs of an instance.
       *
       * @description >- This operation is supported only by PolarDB for MySQL.
       *
       * @param request DescribeHALogsRequest
       * @return DescribeHALogsResponse
       */
      Models::DescribeHALogsResponse describeHALogs(const Models::DescribeHALogsRequest &request);

      /**
       * @summary Queries the events in the event center.
       *
       * @param request DescribeHistoryEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHistoryEventsResponse
       */
      Models::DescribeHistoryEventsResponse describeHistoryEventsWithOptions(const Models::DescribeHistoryEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the events in the event center.
       *
       * @param request DescribeHistoryEventsRequest
       * @return DescribeHistoryEventsResponse
       */
      Models::DescribeHistoryEventsResponse describeHistoryEvents(const Models::DescribeHistoryEventsRequest &request);

      /**
       * @summary Queries the number of events in the Event Center by event category.
       *
       * @param request DescribeHistoryEventsStatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHistoryEventsStatResponse
       */
      Models::DescribeHistoryEventsStatResponse describeHistoryEventsStatWithOptions(const Models::DescribeHistoryEventsStatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of events in the Event Center by event category.
       *
       * @param request DescribeHistoryEventsStatRequest
       * @return DescribeHistoryEventsStatResponse
       */
      Models::DescribeHistoryEventsStatResponse describeHistoryEventsStat(const Models::DescribeHistoryEventsStatRequest &request);

      /**
       * @summary Queries the historical task list for PolarDB for MySQL.
       *
       * @param request DescribeHistoryTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHistoryTasksResponse
       */
      Models::DescribeHistoryTasksResponse describeHistoryTasksWithOptions(const Models::DescribeHistoryTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the historical task list for PolarDB for MySQL.
       *
       * @param request DescribeHistoryTasksRequest
       * @return DescribeHistoryTasksResponse
       */
      Models::DescribeHistoryTasksResponse describeHistoryTasks(const Models::DescribeHistoryTasksRequest &request);

      /**
       * @summary Queries task statistics in Task Center.
       *
       * @param request DescribeHistoryTasksStatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeHistoryTasksStatResponse
       */
      Models::DescribeHistoryTasksStatResponse describeHistoryTasksStatWithOptions(const Models::DescribeHistoryTasksStatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries task statistics in Task Center.
       *
       * @param request DescribeHistoryTasksStatRequest
       * @return DescribeHistoryTasksStatResponse
       */
      Models::DescribeHistoryTasksStatResponse describeHistoryTasksStat(const Models::DescribeHistoryTasksStatRequest &request);

      /**
       * @summary Queries the reports of a specified inspection task. You can filter the reports by time and return the report details in a paginated format.
       *
       * @param request DescribeInspectionReportListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInspectionReportListResponse
       */
      Models::DescribeInspectionReportListResponse describeInspectionReportListWithOptions(const Models::DescribeInspectionReportListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the reports of a specified inspection task. You can filter the reports by time and return the report details in a paginated format.
       *
       * @param request DescribeInspectionReportListRequest
       * @return DescribeInspectionReportListResponse
       */
      Models::DescribeInspectionReportListResponse describeInspectionReportList(const Models::DescribeInspectionReportListRequest &request);

      /**
       * @summary Queries the execution plan, associated clusters, and validity period of a specified inspection task.
       *
       * @param request DescribeInspectionTaskAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInspectionTaskAttributeResponse
       */
      Models::DescribeInspectionTaskAttributeResponse describeInspectionTaskAttributeWithOptions(const Models::DescribeInspectionTaskAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution plan, associated clusters, and validity period of a specified inspection task.
       *
       * @param request DescribeInspectionTaskAttributeRequest
       * @return DescribeInspectionTaskAttributeResponse
       */
      Models::DescribeInspectionTaskAttributeResponse describeInspectionTaskAttribute(const Models::DescribeInspectionTaskAttributeRequest &request);

      /**
       * @summary Performs a paged query of inspection nodes, their execute plans, and associated clusters by inspection space with paging.
       *
       * @param request DescribeInspectionTaskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInspectionTaskListResponse
       */
      Models::DescribeInspectionTaskListResponse describeInspectionTaskListWithOptions(const Models::DescribeInspectionTaskListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query of inspection nodes, their execute plans, and associated clusters by inspection space with paging.
       *
       * @param request DescribeInspectionTaskListRequest
       * @return DescribeInspectionTaskListResponse
       */
      Models::DescribeInspectionTaskListResponse describeInspectionTaskList(const Models::DescribeInspectionTaskListRequest &request);

      /**
       * @summary Queries the overall score, status, and inspection results of an instance inspection report by report ID.
       *
       * @description ## Before you begin
       * In the "Before you begin" or "Usage process" section, describe the complete dependency chain: first, call CreateInspectionTask (which requires SpaceId) to create an inspection task and obtain the TaskId. Then, call DescribeInspectionReportList (passing the TaskId) to obtain the ReportId. Finally, use this API to query the report details. Also, describe how to obtain the SpaceId.
       *
       * @param request DescribeInstanceReportAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceReportAttributeResponse
       */
      Models::DescribeInstanceReportAttributeResponse describeInstanceReportAttributeWithOptions(const Models::DescribeInstanceReportAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the overall score, status, and inspection results of an instance inspection report by report ID.
       *
       * @description ## Before you begin
       * In the "Before you begin" or "Usage process" section, describe the complete dependency chain: first, call CreateInspectionTask (which requires SpaceId) to create an inspection task and obtain the TaskId. Then, call DescribeInspectionReportList (passing the TaskId) to obtain the ReportId. Finally, use this API to query the report details. Also, describe how to obtain the SpaceId.
       *
       * @param request DescribeInstanceReportAttributeRequest
       * @return DescribeInstanceReportAttributeResponse
       */
      Models::DescribeInstanceReportAttributeResponse describeInstanceReportAttribute(const Models::DescribeInstanceReportAttributeRequest &request);

      /**
       * @summary Queries the details of a knowledge base synchronization link.
       *
       * @param request DescribeKBSyncLinkAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKBSyncLinkAttributeResponse
       */
      Models::DescribeKBSyncLinkAttributeResponse describeKBSyncLinkAttributeWithOptions(const Models::DescribeKBSyncLinkAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a knowledge base synchronization link.
       *
       * @param request DescribeKBSyncLinkAttributeRequest
       * @return DescribeKBSyncLinkAttributeResponse
       */
      Models::DescribeKBSyncLinkAttributeResponse describeKBSyncLinkAttribute(const Models::DescribeKBSyncLinkAttributeRequest &request);

      /**
       * @summary Queries the knowledge base synchronization list.
       *
       * @description ## Prerequisites
       * This Prerequisites section describes the complete dependency chain for obtaining the KnowledgeBaseId. You must first create a knowledge base by calling CreateKnowledgeBase (which requires a KnowledgeSpaceId). The KnowledgeSpaceId must be created by calling CreateKnowledgeSpace (which requires cross-product resources such as VpcId, VSwitchId, SecurityGroupId, and OSSBucket). Refer to the documentation for each dependent API.
       *
       * @param request DescribeKBSyncLinksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKBSyncLinksResponse
       */
      Models::DescribeKBSyncLinksResponse describeKBSyncLinksWithOptions(const Models::DescribeKBSyncLinksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the knowledge base synchronization list.
       *
       * @description ## Prerequisites
       * This Prerequisites section describes the complete dependency chain for obtaining the KnowledgeBaseId. You must first create a knowledge base by calling CreateKnowledgeBase (which requires a KnowledgeSpaceId). The KnowledgeSpaceId must be created by calling CreateKnowledgeSpace (which requires cross-product resources such as VpcId, VSwitchId, SecurityGroupId, and OSSBucket). Refer to the documentation for each dependent API.
       *
       * @param request DescribeKBSyncLinksRequest
       * @return DescribeKBSyncLinksResponse
       */
      Models::DescribeKBSyncLinksResponse describeKBSyncLinks(const Models::DescribeKBSyncLinksRequest &request);

      /**
       * @summary Queries the region, status, capacity, network, billing method, and expiration information of a specified KVCache instance.
       *
       * @param request DescribeKVCacheInstanceAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKVCacheInstanceAttributeResponse
       */
      Models::DescribeKVCacheInstanceAttributeResponse describeKVCacheInstanceAttributeWithOptions(const Models::DescribeKVCacheInstanceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the region, status, capacity, network, billing method, and expiration information of a specified KVCache instance.
       *
       * @param request DescribeKVCacheInstanceAttributeRequest
       * @return DescribeKVCacheInstanceAttributeResponse
       */
      Models::DescribeKVCacheInstanceAttributeResponse describeKVCacheInstanceAttribute(const Models::DescribeKVCacheInstanceAttributeRequest &request);

      /**
       * @summary Queries KVCache instances filtered by region, associated cluster, or instance ID, and returns paginated instance details.
       *
       * @param request DescribeKVCacheInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKVCacheInstancesResponse
       */
      Models::DescribeKVCacheInstancesResponse describeKVCacheInstancesWithOptions(const Models::DescribeKVCacheInstancesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries KVCache instances filtered by region, associated cluster, or instance ID, and returns paginated instance details.
       *
       * @param request DescribeKVCacheInstancesRequest
       * @return DescribeKVCacheInstancesResponse
       */
      Models::DescribeKVCacheInstancesResponse describeKVCacheInstances(const Models::DescribeKVCacheInstancesRequest &request);

      /**
       * @summary Queries the single-turn Q&A results of a knowledge base.
       *
       * @param request DescribeKnowledgeBaseAnswerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKnowledgeBaseAnswerResponse
       */
      Models::DescribeKnowledgeBaseAnswerResponse describeKnowledgeBaseAnswerWithOptions(const Models::DescribeKnowledgeBaseAnswerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the single-turn Q&A results of a knowledge base.
       *
       * @param request DescribeKnowledgeBaseAnswerRequest
       * @return DescribeKnowledgeBaseAnswerResponse
       */
      Models::DescribeKnowledgeBaseAnswerResponse describeKnowledgeBaseAnswer(const Models::DescribeKnowledgeBaseAnswerRequest &request);

      /**
       * @summary Queries the details of a knowledge base.
       *
       * @param request DescribeKnowledgeBaseAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKnowledgeBaseAttributeResponse
       */
      Models::DescribeKnowledgeBaseAttributeResponse describeKnowledgeBaseAttributeWithOptions(const Models::DescribeKnowledgeBaseAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a knowledge base.
       *
       * @param request DescribeKnowledgeBaseAttributeRequest
       * @return DescribeKnowledgeBaseAttributeResponse
       */
      Models::DescribeKnowledgeBaseAttributeResponse describeKnowledgeBaseAttribute(const Models::DescribeKnowledgeBaseAttributeRequest &request);

      /**
       * @summary Queries the list of file shards in a knowledge base.
       *
       * @param request DescribeKnowledgeBaseFileShardsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKnowledgeBaseFileShardsResponse
       */
      Models::DescribeKnowledgeBaseFileShardsResponse describeKnowledgeBaseFileShardsWithOptions(const Models::DescribeKnowledgeBaseFileShardsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of file shards in a knowledge base.
       *
       * @param request DescribeKnowledgeBaseFileShardsRequest
       * @return DescribeKnowledgeBaseFileShardsResponse
       */
      Models::DescribeKnowledgeBaseFileShardsResponse describeKnowledgeBaseFileShards(const Models::DescribeKnowledgeBaseFileShardsRequest &request);

      /**
       * @summary Queries the list of files in a knowledge base.
       *
       * @param request DescribeKnowledgeBaseFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKnowledgeBaseFilesResponse
       */
      Models::DescribeKnowledgeBaseFilesResponse describeKnowledgeBaseFilesWithOptions(const Models::DescribeKnowledgeBaseFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of files in a knowledge base.
       *
       * @param request DescribeKnowledgeBaseFilesRequest
       * @return DescribeKnowledgeBaseFilesResponse
       */
      Models::DescribeKnowledgeBaseFilesResponse describeKnowledgeBaseFiles(const Models::DescribeKnowledgeBaseFilesRequest &request);

      /**
       * @summary Queries a list of knowledge bases.
       *
       * @param request DescribeKnowledgeBasesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKnowledgeBasesResponse
       */
      Models::DescribeKnowledgeBasesResponse describeKnowledgeBasesWithOptions(const Models::DescribeKnowledgeBasesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of knowledge bases.
       *
       * @param request DescribeKnowledgeBasesRequest
       * @return DescribeKnowledgeBasesResponse
       */
      Models::DescribeKnowledgeBasesResponse describeKnowledgeBases(const Models::DescribeKnowledgeBasesRequest &request);

      /**
       * @summary Queries the details of a knowledge space.
       *
       * @param request DescribeKnowledgeSpaceAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeKnowledgeSpaceAttributeResponse
       */
      Models::DescribeKnowledgeSpaceAttributeResponse describeKnowledgeSpaceAttributeWithOptions(const Models::DescribeKnowledgeSpaceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a knowledge space.
       *
       * @param request DescribeKnowledgeSpaceAttributeRequest
       * @return DescribeKnowledgeSpaceAttributeResponse
       */
      Models::DescribeKnowledgeSpaceAttributeResponse describeKnowledgeSpaceAttribute(const Models::DescribeKnowledgeSpaceAttributeRequest &request);

      /**
       * @summary Queries the details of a parameter template mounted to Lakebase.
       *
       * @param request DescribeLakebaseMountParameterGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLakebaseMountParameterGroupResponse
       */
      Models::DescribeLakebaseMountParameterGroupResponse describeLakebaseMountParameterGroupWithOptions(const Models::DescribeLakebaseMountParameterGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a parameter template mounted to Lakebase.
       *
       * @param request DescribeLakebaseMountParameterGroupRequest
       * @return DescribeLakebaseMountParameterGroupResponse
       */
      Models::DescribeLakebaseMountParameterGroupResponse describeLakebaseMountParameterGroup(const Models::DescribeLakebaseMountParameterGroupRequest &request);

      /**
       * @summary Queries the change history of parameter templates mounted to Lakebase.
       *
       * @param request DescribeLakebaseMountParameterGroupChangeLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLakebaseMountParameterGroupChangeLogsResponse
       */
      Models::DescribeLakebaseMountParameterGroupChangeLogsResponse describeLakebaseMountParameterGroupChangeLogsWithOptions(const Models::DescribeLakebaseMountParameterGroupChangeLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the change history of parameter templates mounted to Lakebase.
       *
       * @param request DescribeLakebaseMountParameterGroupChangeLogsRequest
       * @return DescribeLakebaseMountParameterGroupChangeLogsResponse
       */
      Models::DescribeLakebaseMountParameterGroupChangeLogsResponse describeLakebaseMountParameterGroupChangeLogs(const Models::DescribeLakebaseMountParameterGroupChangeLogsRequest &request);

      /**
       * @summary Queries the parameter templates attached to Lakebase.
       *
       * @param request DescribeLakebaseMountParameterGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLakebaseMountParameterGroupsResponse
       */
      Models::DescribeLakebaseMountParameterGroupsResponse describeLakebaseMountParameterGroupsWithOptions(const Models::DescribeLakebaseMountParameterGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the parameter templates attached to Lakebase.
       *
       * @param request DescribeLakebaseMountParameterGroupsRequest
       * @return DescribeLakebaseMountParameterGroupsResponse
       */
      Models::DescribeLakebaseMountParameterGroupsResponse describeLakebaseMountParameterGroups(const Models::DescribeLakebaseMountParameterGroupsRequest &request);

      /**
       * @summary Queries the parameter dictionary supported by parameter templates mounted to Lakebase.
       *
       * @param request DescribeLakebaseMountParameterTemplateListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLakebaseMountParameterTemplateListResponse
       */
      Models::DescribeLakebaseMountParameterTemplateListResponse describeLakebaseMountParameterTemplateListWithOptions(const Models::DescribeLakebaseMountParameterTemplateListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the parameter dictionary supported by parameter templates mounted to Lakebase.
       *
       * @param request DescribeLakebaseMountParameterTemplateListRequest
       * @return DescribeLakebaseMountParameterTemplateListResponse
       */
      Models::DescribeLakebaseMountParameterTemplateListResponse describeLakebaseMountParameterTemplateList(const Models::DescribeLakebaseMountParameterTemplateListRequest &request);

      /**
       * @summary Queries the details of a PolarFS S3 account.
       *
       * @param request DescribeLakebaseS3AccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLakebaseS3AccountResponse
       */
      Models::DescribeLakebaseS3AccountResponse describeLakebaseS3AccountWithOptions(const Models::DescribeLakebaseS3AccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a PolarFS S3 account.
       *
       * @param request DescribeLakebaseS3AccountRequest
       * @return DescribeLakebaseS3AccountResponse
       */
      Models::DescribeLakebaseS3AccountResponse describeLakebaseS3Account(const Models::DescribeLakebaseS3AccountRequest &request);

      /**
       * @summary Retrieves the details of a license order.
       *
       * @param request DescribeLicenseOrderDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLicenseOrderDetailsResponse
       */
      Models::DescribeLicenseOrderDetailsResponse describeLicenseOrderDetailsWithOptions(const Models::DescribeLicenseOrderDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a license order.
       *
       * @param request DescribeLicenseOrderDetailsRequest
       * @return DescribeLicenseOrderDetailsResponse
       */
      Models::DescribeLicenseOrderDetailsResponse describeLicenseOrderDetails(const Models::DescribeLicenseOrderDetailsRequest &request);

      /**
       * @summary Queries the list of license orders.
       *
       * @param request DescribeLicenseOrdersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLicenseOrdersResponse
       */
      Models::DescribeLicenseOrdersResponse describeLicenseOrdersWithOptions(const Models::DescribeLicenseOrdersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of license orders.
       *
       * @param request DescribeLicenseOrdersRequest
       * @return DescribeLicenseOrdersResponse
       */
      Models::DescribeLicenseOrdersResponse describeLicenseOrders(const Models::DescribeLicenseOrdersRequest &request);

      /**
       * @summary Queries the restorable time range of backups.
       *
       * @param request DescribeLocalAvailableRecoveryTimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLocalAvailableRecoveryTimeResponse
       */
      Models::DescribeLocalAvailableRecoveryTimeResponse describeLocalAvailableRecoveryTimeWithOptions(const Models::DescribeLocalAvailableRecoveryTimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the restorable time range of backups.
       *
       * @param request DescribeLocalAvailableRecoveryTimeRequest
       * @return DescribeLocalAvailableRecoveryTimeResponse
       */
      Models::DescribeLocalAvailableRecoveryTimeResponse describeLocalAvailableRecoveryTime(const Models::DescribeLocalAvailableRecoveryTimeRequest &request);

      /**
       * @summary Queries the data retention policy for the log backups of a PolarDB cluster.
       *
       * @param request DescribeLogBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLogBackupPolicyResponse
       */
      Models::DescribeLogBackupPolicyResponse describeLogBackupPolicyWithOptions(const Models::DescribeLogBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data retention policy for the log backups of a PolarDB cluster.
       *
       * @param request DescribeLogBackupPolicyRequest
       * @return DescribeLogBackupPolicyResponse
       */
      Models::DescribeLogBackupPolicyResponse describeLogBackupPolicy(const Models::DescribeLogBackupPolicyRequest &request);

      /**
       * @summary Queries the data masking rules of a PolarDB cluster or the information about a specified masking rule.
       *
       * @param request DescribeMaskingRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMaskingRulesResponse
       */
      Models::DescribeMaskingRulesResponse describeMaskingRulesWithOptions(const Models::DescribeMaskingRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the data masking rules of a PolarDB cluster or the information about a specified masking rule.
       *
       * @param request DescribeMaskingRulesRequest
       * @return DescribeMaskingRulesResponse
       */
      Models::DescribeMaskingRulesResponse describeMaskingRules(const Models::DescribeMaskingRulesRequest &request);

      /**
       * @summary Queries recoverable databases and tables.
       *
       * @param request DescribeMetaListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMetaListResponse
       */
      Models::DescribeMetaListResponse describeMetaListWithOptions(const Models::DescribeMetaListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries recoverable databases and tables.
       *
       * @param request DescribeMetaListRequest
       * @return DescribeMetaListResponse
       */
      Models::DescribeMetaListResponse describeMetaList(const Models::DescribeMetaListRequest &request);

      /**
       * @summary Queries model APIs.
       *
       * @param request DescribeModelApisRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeModelApisResponse
       */
      Models::DescribeModelApisResponse describeModelApisWithOptions(const Models::DescribeModelApisRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries model APIs.
       *
       * @param request DescribeModelApisRequest
       * @return DescribeModelApisResponse
       */
      Models::DescribeModelApisResponse describeModelApis(const Models::DescribeModelApisRequest &request);

      /**
       * @summary Queries the available deployment specifications, inference engine configurations, and monthly subscription reference prices for a specified region and model.
       *
       * @param request DescribeModelClassListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeModelClassListResponse
       */
      Models::DescribeModelClassListResponse describeModelClassListWithOptions(const Models::DescribeModelClassListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available deployment specifications, inference engine configurations, and monthly subscription reference prices for a specified region and model.
       *
       * @param request DescribeModelClassListRequest
       * @return DescribeModelClassListResponse
       */
      Models::DescribeModelClassListResponse describeModelClassList(const Models::DescribeModelClassListRequest &request);

      /**
       * @summary Queries the list of model services.
       *
       * @param request DescribeModelServicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeModelServicesResponse
       */
      Models::DescribeModelServicesResponse describeModelServicesWithOptions(const Models::DescribeModelServicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of model services.
       *
       * @param request DescribeModelServicesRequest
       * @return DescribeModelServicesResponse
       */
      Models::DescribeModelServicesResponse describeModelServices(const Models::DescribeModelServicesRequest &request);

      /**
       * @summary Queries the modification history of query parameters.
       *
       * @param request DescribeModifyParameterLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeModifyParameterLogResponse
       */
      Models::DescribeModifyParameterLogResponse describeModifyParameterLogWithOptions(const Models::DescribeModifyParameterLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the modification history of query parameters.
       *
       * @param request DescribeModifyParameterLogRequest
       * @return DescribeModifyParameterLogResponse
       */
      Models::DescribeModifyParameterLogResponse describeModifyParameterLog(const Models::DescribeModifyParameterLogRequest &request);

      /**
       * @summary Queries network channels.
       *
       * @param request DescribeNetworkChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNetworkChannelResponse
       */
      Models::DescribeNetworkChannelResponse describeNetworkChannelWithOptions(const Models::DescribeNetworkChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries network channels.
       *
       * @param request DescribeNetworkChannelRequest
       * @return DescribeNetworkChannelResponse
       */
      Models::DescribeNetworkChannelResponse describeNetworkChannel(const Models::DescribeNetworkChannelRequest &request);

      /**
       * @summary Retrieves the details of a specified parameter template.
       *
       * @description Parameter templates let you centrally manage parameters for multiple clusters. You can quickly apply a parameter template to PolarDB clusters. For more information, see [Use parameter templates](https://help.aliyun.com/document_detail/207009.html).
       * > This feature currently supports only PolarDB for MySQL clusters.
       *
       * @param request DescribeParameterGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeParameterGroupResponse
       */
      Models::DescribeParameterGroupResponse describeParameterGroupWithOptions(const Models::DescribeParameterGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified parameter template.
       *
       * @description Parameter templates let you centrally manage parameters for multiple clusters. You can quickly apply a parameter template to PolarDB clusters. For more information, see [Use parameter templates](https://help.aliyun.com/document_detail/207009.html).
       * > This feature currently supports only PolarDB for MySQL clusters.
       *
       * @param request DescribeParameterGroupRequest
       * @return DescribeParameterGroupResponse
       */
      Models::DescribeParameterGroupResponse describeParameterGroup(const Models::DescribeParameterGroupRequest &request);

      /**
       * @summary This operation queries the parameter templates in a specified region.
       *
       * @description Parameter templates allow you to manage cluster parameters in batches and quickly apply them to PolarDB clusters. For more information, see [Use parameter templates](https://help.aliyun.com/document_detail/207009.html).
       * > This feature is available only for PolarDB for MySQL clusters.
       *
       * @param request DescribeParameterGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeParameterGroupsResponse
       */
      Models::DescribeParameterGroupsResponse describeParameterGroupsWithOptions(const Models::DescribeParameterGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This operation queries the parameter templates in a specified region.
       *
       * @description Parameter templates allow you to manage cluster parameters in batches and quickly apply them to PolarDB clusters. For more information, see [Use parameter templates](https://help.aliyun.com/document_detail/207009.html).
       * > This feature is available only for PolarDB for MySQL clusters.
       *
       * @param request DescribeParameterGroupsRequest
       * @return DescribeParameterGroupsResponse
       */
      Models::DescribeParameterGroupsResponse describeParameterGroups(const Models::DescribeParameterGroupsRequest &request);

      /**
       * @summary Queries the default parameters of a database cluster.
       *
       * @param request DescribeParameterTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeParameterTemplatesResponse
       */
      Models::DescribeParameterTemplatesResponse describeParameterTemplatesWithOptions(const Models::DescribeParameterTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the default parameters of a database cluster.
       *
       * @param request DescribeParameterTemplatesRequest
       * @return DescribeParameterTemplatesResponse
       */
      Models::DescribeParameterTemplatesResponse describeParameterTemplates(const Models::DescribeParameterTemplatesRequest &request);

      /**
       * @summary Queries the information about a pending event.
       *
       * @param request DescribePendingMaintenanceActionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePendingMaintenanceActionResponse
       */
      Models::DescribePendingMaintenanceActionResponse describePendingMaintenanceActionWithOptions(const Models::DescribePendingMaintenanceActionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about a pending event.
       *
       * @param request DescribePendingMaintenanceActionRequest
       * @return DescribePendingMaintenanceActionResponse
       */
      Models::DescribePendingMaintenanceActionResponse describePendingMaintenanceAction(const Models::DescribePendingMaintenanceActionRequest &request);

      /**
       * @summary Retrieves a count of pending events for various task types.
       *
       * @param request DescribePendingMaintenanceActionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePendingMaintenanceActionsResponse
       */
      Models::DescribePendingMaintenanceActionsResponse describePendingMaintenanceActionsWithOptions(const Models::DescribePendingMaintenanceActionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a count of pending events for various task types.
       *
       * @param request DescribePendingMaintenanceActionsRequest
       * @return DescribePendingMaintenanceActionsResponse
       */
      Models::DescribePendingMaintenanceActionsResponse describePendingMaintenanceActions(const Models::DescribePendingMaintenanceActionsRequest &request);

      /**
       * @summary Queries the details of a specified session.
       *
       * @description Prerequisites: Use Signature Version 3.0 to call GetPolarAgent to initiate a conversation and obtain the SessionId from the returned stream. Then, call this operation to query the chat history of the session.
       *
       * @param request DescribePolarAgentChatRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarAgentChatRecordsResponse
       */
      Models::DescribePolarAgentChatRecordsResponse describePolarAgentChatRecordsWithOptions(const Models::DescribePolarAgentChatRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified session.
       *
       * @description Prerequisites: Use Signature Version 3.0 to call GetPolarAgent to initiate a conversation and obtain the SessionId from the returned stream. Then, call this operation to query the chat history of the session.
       *
       * @param request DescribePolarAgentChatRecordsRequest
       * @return DescribePolarAgentChatRecordsResponse
       */
      Models::DescribePolarAgentChatRecordsResponse describePolarAgentChatRecords(const Models::DescribePolarAgentChatRecordsRequest &request);

      /**
       * @summary Queries the session status.
       *
       * @param request DescribePolarAgentSessionStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarAgentSessionStatusResponse
       */
      Models::DescribePolarAgentSessionStatusResponse describePolarAgentSessionStatusWithOptions(const Models::DescribePolarAgentSessionStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the session status.
       *
       * @param request DescribePolarAgentSessionStatusRequest
       * @return DescribePolarAgentSessionStatusResponse
       */
      Models::DescribePolarAgentSessionStatusResponse describePolarAgentSessionStatus(const Models::DescribePolarAgentSessionStatusRequest &request);

      /**
       * @summary Queries historical session records.
       *
       * @param request DescribePolarAgentUserSessionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarAgentUserSessionsResponse
       */
      Models::DescribePolarAgentUserSessionsResponse describePolarAgentUserSessionsWithOptions(const Models::DescribePolarAgentUserSessionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries historical session records.
       *
       * @param request DescribePolarAgentUserSessionsRequest
       * @return DescribePolarAgentUserSessionsResponse
       */
      Models::DescribePolarAgentUserSessionsResponse describePolarAgentUserSessions(const Models::DescribePolarAgentUserSessionsRequest &request);

      /**
       * @summary Queries PolarClaw agent files.
       *
       * @param request DescribePolarClawAgentFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawAgentFileResponse
       */
      Models::DescribePolarClawAgentFileResponse describePolarClawAgentFileWithOptions(const Models::DescribePolarClawAgentFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries PolarClaw agent files.
       *
       * @param request DescribePolarClawAgentFileRequest
       * @return DescribePolarClawAgentFileResponse
       */
      Models::DescribePolarClawAgentFileResponse describePolarClawAgentFile(const Models::DescribePolarClawAgentFileRequest &request);

      /**
       * @summary Queries the PolarClaw Agent tool catalog.
       *
       * @param request DescribePolarClawAgentToolsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawAgentToolsResponse
       */
      Models::DescribePolarClawAgentToolsResponse describePolarClawAgentToolsWithOptions(const Models::DescribePolarClawAgentToolsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the PolarClaw Agent tool catalog.
       *
       * @param request DescribePolarClawAgentToolsRequest
       * @return DescribePolarClawAgentToolsResponse
       */
      Models::DescribePolarClawAgentToolsResponse describePolarClawAgentTools(const Models::DescribePolarClawAgentToolsRequest &request);

      /**
       * @summary Queries all installed plugins and their status information for a specified application.
       *
       * @param tmpReq DescribePolarClawAgentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawAgentsResponse
       */
      Models::DescribePolarClawAgentsResponse describePolarClawAgentsWithOptions(const Models::DescribePolarClawAgentsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all installed plugins and their status information for a specified application.
       *
       * @param request DescribePolarClawAgentsRequest
       * @return DescribePolarClawAgentsResponse
       */
      Models::DescribePolarClawAgentsResponse describePolarClawAgents(const Models::DescribePolarClawAgentsRequest &request);

      /**
       * @summary Lists all installed PolarClaw channels and their status information.
       *
       * @param tmpReq DescribePolarClawChannelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawChannelsResponse
       */
      Models::DescribePolarClawChannelsResponse describePolarClawChannelsWithOptions(const Models::DescribePolarClawChannelsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all installed PolarClaw channels and their status information.
       *
       * @param request DescribePolarClawChannelsRequest
       * @return DescribePolarClawChannelsResponse
       */
      Models::DescribePolarClawChannelsResponse describePolarClawChannels(const Models::DescribePolarClawChannelsRequest &request);

      /**
       * @summary Queries all or specified scheduled jobs and their details in PolarClaw.
       *
       * @description ## Request description
       * - You can use this API operation to retrieve all scheduled jobs in a PolarClaw application, or filter specific jobs by using the JobIdList parameter.
       * - If the JobIdList parameter is not provided, all scheduled jobs in the application are returned.
       * Before you begin: Call DescribeApplications to filter applications where ApplicationType is polardb_polarclaw, obtain the ApplicationId, and then call this operation to query scheduled jobs.
       *
       * @param tmpReq DescribePolarClawCronJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawCronJobsResponse
       */
      Models::DescribePolarClawCronJobsResponse describePolarClawCronJobsWithOptions(const Models::DescribePolarClawCronJobsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all or specified scheduled jobs and their details in PolarClaw.
       *
       * @description ## Request description
       * - You can use this API operation to retrieve all scheduled jobs in a PolarClaw application, or filter specific jobs by using the JobIdList parameter.
       * - If the JobIdList parameter is not provided, all scheduled jobs in the application are returned.
       * Before you begin: Call DescribeApplications to filter applications where ApplicationType is polardb_polarclaw, obtain the ApplicationId, and then call this operation to query scheduled jobs.
       *
       * @param request DescribePolarClawCronJobsRequest
       * @return DescribePolarClawCronJobsResponse
       */
      Models::DescribePolarClawCronJobsResponse describePolarClawCronJobs(const Models::DescribePolarClawCronJobsRequest &request);

      /**
       * @summary Lists all installed PolarClaw MCP services and configurations.
       *
       * @description Before you begin, call DescribeApplications to obtain the application ID where ApplicationType is set to polardb_polarclaw, and then use it as the ApplicationId parameter to call this operation.
       *
       * @param request DescribePolarClawMCPServersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawMCPServersResponse
       */
      Models::DescribePolarClawMCPServersResponse describePolarClawMCPServersWithOptions(const Models::DescribePolarClawMCPServersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all installed PolarClaw MCP services and configurations.
       *
       * @description Before you begin, call DescribeApplications to obtain the application ID where ApplicationType is set to polardb_polarclaw, and then use it as the ApplicationId parameter to call this operation.
       *
       * @param request DescribePolarClawMCPServersRequest
       * @return DescribePolarClawMCPServersResponse
       */
      Models::DescribePolarClawMCPServersResponse describePolarClawMCPServers(const Models::DescribePolarClawMCPServersRequest &request);

      /**
       * @summary Lists all installed PolarClaw plugins and their status information.
       *
       * @description ## Request description
       * - This API retrieves information about all plugins under a specified application, including built-in and user-installed plugins.
       * - You can use the `PluginList` parameter to selectively request information about specific plugins. If this parameter is not provided, details of all plugins are returned.
       *
       * @param request DescribePolarClawPluginsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawPluginsResponse
       */
      Models::DescribePolarClawPluginsResponse describePolarClawPluginsWithOptions(const Models::DescribePolarClawPluginsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists all installed PolarClaw plugins and their status information.
       *
       * @description ## Request description
       * - This API retrieves information about all plugins under a specified application, including built-in and user-installed plugins.
       * - You can use the `PluginList` parameter to selectively request information about specific plugins. If this parameter is not provided, details of all plugins are returned.
       *
       * @param request DescribePolarClawPluginsRequest
       * @return DescribePolarClawPluginsResponse
       */
      Models::DescribePolarClawPluginsResponse describePolarClawPlugins(const Models::DescribePolarClawPluginsRequest &request);

      /**
       * @summary Retrieves the details of a PolarClaw skill security assessment.
       *
       * @param request DescribePolarClawSkillAssessmentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawSkillAssessmentResponse
       */
      Models::DescribePolarClawSkillAssessmentResponse describePolarClawSkillAssessmentWithOptions(const Models::DescribePolarClawSkillAssessmentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a PolarClaw skill security assessment.
       *
       * @param request DescribePolarClawSkillAssessmentRequest
       * @return DescribePolarClawSkillAssessmentResponse
       */
      Models::DescribePolarClawSkillAssessmentResponse describePolarClawSkillAssessment(const Models::DescribePolarClawSkillAssessmentRequest &request);

      /**
       * @summary Queries the details of a PolarClaw skill.
       *
       * @param request DescribePolarClawSkillDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawSkillDetailResponse
       */
      Models::DescribePolarClawSkillDetailResponse describePolarClawSkillDetailWithOptions(const Models::DescribePolarClawSkillDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a PolarClaw skill.
       *
       * @param request DescribePolarClawSkillDetailRequest
       * @return DescribePolarClawSkillDetailResponse
       */
      Models::DescribePolarClawSkillDetailResponse describePolarClawSkillDetail(const Models::DescribePolarClawSkillDetailRequest &request);

      /**
       * @summary Queries the details of a PolarClaw skill template.
       *
       * @description Queries the PolarClaw skill templates associated with a specified application. You must provide ApplicationId when calling this operation. If this parameter is not specified, InvalidApplicationId.Malformed is returned. The SkillTemplates field in the response is a list of templates, and Skills is a map of keys to strings. Each string can be parsed into an array of skill details, where each array element contains skillName and version.
       *
       * @param request DescribePolarClawSkillTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawSkillTemplateResponse
       */
      Models::DescribePolarClawSkillTemplateResponse describePolarClawSkillTemplateWithOptions(const Models::DescribePolarClawSkillTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a PolarClaw skill template.
       *
       * @description Queries the PolarClaw skill templates associated with a specified application. You must provide ApplicationId when calling this operation. If this parameter is not specified, InvalidApplicationId.Malformed is returned. The SkillTemplates field in the response is a list of templates, and Skills is a map of keys to strings. Each string can be parsed into an array of skill details, where each array element contains skillName and version.
       *
       * @param request DescribePolarClawSkillTemplateRequest
       * @return DescribePolarClawSkillTemplateResponse
       */
      Models::DescribePolarClawSkillTemplateResponse describePolarClawSkillTemplate(const Models::DescribePolarClawSkillTemplateRequest &request);

      /**
       * @summary Queries PolarClaw skill templates. You can filter the templates by template ID and time range. The results are returned in pages.
       *
       * @param request DescribePolarClawSkillTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawSkillTemplatesResponse
       */
      Models::DescribePolarClawSkillTemplatesResponse describePolarClawSkillTemplatesWithOptions(const Models::DescribePolarClawSkillTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries PolarClaw skill templates. You can filter the templates by template ID and time range. The results are returned in pages.
       *
       * @param request DescribePolarClawSkillTemplatesRequest
       * @return DescribePolarClawSkillTemplatesResponse
       */
      Models::DescribePolarClawSkillTemplatesResponse describePolarClawSkillTemplates(const Models::DescribePolarClawSkillTemplatesRequest &request);

      /**
       * @summary Queries PolarClaw skills.
       *
       * @param request DescribePolarClawSkillsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawSkillsResponse
       */
      Models::DescribePolarClawSkillsResponse describePolarClawSkillsWithOptions(const Models::DescribePolarClawSkillsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries PolarClaw skills.
       *
       * @param request DescribePolarClawSkillsRequest
       * @return DescribePolarClawSkillsResponse
       */
      Models::DescribePolarClawSkillsResponse describePolarClawSkills(const Models::DescribePolarClawSkillsRequest &request);

      /**
       * @summary Queries the PolarClaw skills marketplace.
       *
       * @param request DescribePolarClawSkillsMarketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawSkillsMarketResponse
       */
      Models::DescribePolarClawSkillsMarketResponse describePolarClawSkillsMarketWithOptions(const Models::DescribePolarClawSkillsMarketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the PolarClaw skills marketplace.
       *
       * @param request DescribePolarClawSkillsMarketRequest
       * @return DescribePolarClawSkillsMarketResponse
       */
      Models::DescribePolarClawSkillsMarketResponse describePolarClawSkillsMarket(const Models::DescribePolarClawSkillsMarketRequest &request);

      /**
       * @summary Queries the status of a PolarClaw asynchronous task.
       *
       * @description ## Before you begin
       * The TaskId is returned by asynchronous operation APIs such as LoginPolarClawChannel. The following is a complete call chain example: DescribeApplications → DescribePolarClawChannels → LoginPolarClawChannel → DescribePolarClawTask.
       *
       * @param request DescribePolarClawTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarClawTaskResponse
       */
      Models::DescribePolarClawTaskResponse describePolarClawTaskWithOptions(const Models::DescribePolarClawTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of a PolarClaw asynchronous task.
       *
       * @description ## Before you begin
       * The TaskId is returned by asynchronous operation APIs such as LoginPolarClawChannel. The following is a complete call chain example: DescribeApplications → DescribePolarClawChannels → LoginPolarClawChannel → DescribePolarClawTask.
       *
       * @param request DescribePolarClawTaskRequest
       * @return DescribePolarClawTaskResponse
       */
      Models::DescribePolarClawTaskResponse describePolarClawTask(const Models::DescribePolarClawTaskRequest &request);

      /**
       * @summary Queries PolarFS information.
       *
       * @param request DescribePolarFsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarFsResponse
       */
      Models::DescribePolarFsResponse describePolarFsWithOptions(const Models::DescribePolarFsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries PolarFS information.
       *
       * @param request DescribePolarFsRequest
       * @return DescribePolarFsResponse
       */
      Models::DescribePolarFsResponse describePolarFs(const Models::DescribePolarFsRequest &request);

      /**
       * @summary Retrieves the details of a Polarlakebase instance.
       *
       * @param request DescribePolarFsAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarFsAttributeResponse
       */
      Models::DescribePolarFsAttributeResponse describePolarFsAttributeWithOptions(const Models::DescribePolarFsAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a Polarlakebase instance.
       *
       * @param request DescribePolarFsAttributeRequest
       * @return DescribePolarFsAttributeResponse
       */
      Models::DescribePolarFsAttributeResponse describePolarFsAttribute(const Models::DescribePolarFsAttributeRequest &request);

      /**
       * @summary Queries the list of PolarFS path mappings.
       *
       * @param request DescribePolarFsMappingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarFsMappingResponse
       */
      Models::DescribePolarFsMappingResponse describePolarFsMappingWithOptions(const Models::DescribePolarFsMappingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of PolarFS path mappings.
       *
       * @param request DescribePolarFsMappingRequest
       * @return DescribePolarFsMappingResponse
       */
      Models::DescribePolarFsMappingResponse describePolarFsMapping(const Models::DescribePolarFsMappingRequest &request);

      /**
       * @summary Lists the files and subdirectories in a specified path.
       *
       * @description ## Request description
       * - The **Path** parameter must be an absolute path.
       * - The **Recursive** parameter defaults to `false`. If set to `true`, the contents of all subdirectories are listed recursively.
       * - The **Depth** parameter limits the recursion depth. Default value: `1`.
       * - The **Filter** parameter supports wildcards or regular expressions to filter results.
       *
       * @param request DescribePolarFsObjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarFsObjectsResponse
       */
      Models::DescribePolarFsObjectsResponse describePolarFsObjectsWithOptions(const Models::DescribePolarFsObjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the files and subdirectories in a specified path.
       *
       * @description ## Request description
       * - The **Path** parameter must be an absolute path.
       * - The **Recursive** parameter defaults to `false`. If set to `true`, the contents of all subdirectories are listed recursively.
       * - The **Depth** parameter limits the recursion depth. Default value: `1`.
       * - The **Filter** parameter supports wildcards or regular expressions to filter results.
       *
       * @param request DescribePolarFsObjectsRequest
       * @return DescribePolarFsObjectsResponse
       */
      Models::DescribePolarFsObjectsResponse describePolarFsObjects(const Models::DescribePolarFsObjectsRequest &request);

      /**
       * @summary Queries the performance metrics and sampling data of a specified PolarFS instance within a specified time range.
       *
       * @description Use Key to specify the metric group to query and Interval to specify the sampling granularity. The end time of the query must not be earlier than the start time, and the start time must not be later than the current time.
       *
       * @param request DescribePolarFsPerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarFsPerformanceResponse
       */
      Models::DescribePolarFsPerformanceResponse describePolarFsPerformanceWithOptions(const Models::DescribePolarFsPerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the performance metrics and sampling data of a specified PolarFS instance within a specified time range.
       *
       * @description Use Key to specify the metric group to query and Interval to specify the sampling granularity. The end time of the query must not be earlier than the start time, and the start time must not be later than the current time.
       *
       * @param request DescribePolarFsPerformanceRequest
       * @return DescribePolarFsPerformanceResponse
       */
      Models::DescribePolarFsPerformanceResponse describePolarFsPerformance(const Models::DescribePolarFsPerformanceRequest &request);

      /**
       * @summary Queries all quota rules for a specified Polarlakebase instance.
       *
       * @description ## Request description
       * - This API operation is used to query all quota rules under a specific Polarlakebase instance. It supports fuzzy matching through the `QuotaNameMatch` and `PatternMatch` parameters.
       * - The pagination feature is not yet publicly available and will be enabled after the kernel is ready. Currently, there is no pagination limit on the returned results.
       * - `PolarFsInstanceId` is a required parameter used to specify the Polarlakebase instance to query.
       * - Optional parameters such as `QuotaNameMatch` and `PatternMatch` can be used to further filter the matching quota rules.
       * - The returned data includes but is not limited to the total number of quota rules, the number of rules on the current page, and specific rule details (such as rule ID, name, description, and capacity limit).
       *
       * @param request DescribePolarFsQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarFsQuotaResponse
       */
      Models::DescribePolarFsQuotaResponse describePolarFsQuotaWithOptions(const Models::DescribePolarFsQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all quota rules for a specified Polarlakebase instance.
       *
       * @description ## Request description
       * - This API operation is used to query all quota rules under a specific Polarlakebase instance. It supports fuzzy matching through the `QuotaNameMatch` and `PatternMatch` parameters.
       * - The pagination feature is not yet publicly available and will be enabled after the kernel is ready. Currently, there is no pagination limit on the returned results.
       * - `PolarFsInstanceId` is a required parameter used to specify the Polarlakebase instance to query.
       * - Optional parameters such as `QuotaNameMatch` and `PatternMatch` can be used to further filter the matching quota rules.
       * - The returned data includes but is not limited to the total number of quota rules, the number of rules on the current page, and specific rule details (such as rule ID, name, description, and capacity limit).
       *
       * @param request DescribePolarFsQuotaRequest
       * @return DescribePolarFsQuotaResponse
       */
      Models::DescribePolarFsQuotaResponse describePolarFsQuota(const Models::DescribePolarFsQuotaRequest &request);

      /**
       * @summary Queries the list of quotas.
       *
       * @param request DescribePolarFsQuotaListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarFsQuotaListResponse
       */
      Models::DescribePolarFsQuotaListResponse describePolarFsQuotaListWithOptions(const Models::DescribePolarFsQuotaListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of quotas.
       *
       * @param request DescribePolarFsQuotaListRequest
       * @return DescribePolarFsQuotaListResponse
       */
      Models::DescribePolarFsQuotaListResponse describePolarFsQuotaList(const Models::DescribePolarFsQuotaListRequest &request);

      /**
       * @summary Checks whether the SQL Explorer feature is enabled for a target cluster.
       *
       * @description **Note:**
       * This API operation is deprecated. Use [Query the configurations of DAS Enterprise Edition](https://help.aliyun.com/document_detail/2778837.html) instead.
       *
       * @param request DescribePolarSQLCollectorPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolarSQLCollectorPolicyResponse
       */
      Models::DescribePolarSQLCollectorPolicyResponse describePolarSQLCollectorPolicyWithOptions(const Models::DescribePolarSQLCollectorPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the SQL Explorer feature is enabled for a target cluster.
       *
       * @description **Note:**
       * This API operation is deprecated. Use [Query the configurations of DAS Enterprise Edition](https://help.aliyun.com/document_detail/2778837.html) instead.
       *
       * @param request DescribePolarSQLCollectorPolicyRequest
       * @return DescribePolarSQLCollectorPolicyResponse
       */
      Models::DescribePolarSQLCollectorPolicyResponse describePolarSQLCollectorPolicy(const Models::DescribePolarSQLCollectorPolicyRequest &request);

      /**
       * @summary Queries throttling policies.
       *
       * @param request DescribeRateLimitPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRateLimitPolicyResponse
       */
      Models::DescribeRateLimitPolicyResponse describeRateLimitPolicyWithOptions(const Models::DescribeRateLimitPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries throttling policies.
       *
       * @param request DescribeRateLimitPolicyRequest
       * @return DescribeRateLimitPolicyResponse
       */
      Models::DescribeRateLimitPolicyResponse describeRateLimitPolicy(const Models::DescribeRateLimitPolicyRequest &request);

      /**
       * @summary Queries a list of vSwitches.
       *
       * @param request DescribeRdsVSwitchsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRdsVSwitchsResponse
       */
      Models::DescribeRdsVSwitchsResponse describeRdsVSwitchsWithOptions(const Models::DescribeRdsVSwitchsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of vSwitches.
       *
       * @param request DescribeRdsVSwitchsRequest
       * @return DescribeRdsVSwitchsResponse
       */
      Models::DescribeRdsVSwitchsResponse describeRdsVSwitchs(const Models::DescribeRdsVSwitchsRequest &request);

      /**
       * @summary Describes a list of VPCs.
       *
       * @param request DescribeRdsVpcsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRdsVpcsResponse
       */
      Models::DescribeRdsVpcsResponse describeRdsVpcsWithOptions(const Models::DescribeRdsVpcsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Describes a list of VPCs.
       *
       * @param request DescribeRdsVpcsRequest
       * @return DescribeRdsVpcsResponse
       */
      Models::DescribeRdsVpcsResponse describeRdsVpcs(const Models::DescribeRdsVpcsRequest &request);

      /**
       * @summary Queries the regions and zones that are supported by PolarDB.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions and zones that are supported by PolarDB.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Queries the replication slots of a specified PolarDB cluster. You can filter the results by the child node name of a distributed instance.
       *
       * @param request DescribeReplicationSlotsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeReplicationSlotsResponse
       */
      Models::DescribeReplicationSlotsResponse describeReplicationSlotsWithOptions(const Models::DescribeReplicationSlotsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the replication slots of a specified PolarDB cluster. You can filter the results by the child node name of a distributed instance.
       *
       * @param request DescribeReplicationSlotsRequest
       * @return DescribeReplicationSlotsResponse
       */
      Models::DescribeReplicationSlotsResponse describeReplicationSlots(const Models::DescribeReplicationSlotsRequest &request);

      /**
       * @summary Describes cross-cloud resource plans.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResourcePackagesResponse
       */
      Models::DescribeResourcePackagesResponse describeResourcePackagesWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Describes cross-cloud resource plans.
       *
       * @return DescribeResourcePackagesResponse
       */
      Models::DescribeResourcePackagesResponse describeResourcePackages();

      /**
       * @summary Checks whether the SQL Explorer feature is enabled for the specified cluster.
       *
       * @param request DescribeSQLExplorerPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSQLExplorerPolicyResponse
       */
      Models::DescribeSQLExplorerPolicyResponse describeSQLExplorerPolicyWithOptions(const Models::DescribeSQLExplorerPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the SQL Explorer feature is enabled for the specified cluster.
       *
       * @param request DescribeSQLExplorerPolicyRequest
       * @return DescribeSQLExplorerPolicyResponse
       */
      Models::DescribeSQLExplorerPolicyResponse describeSQLExplorerPolicy(const Models::DescribeSQLExplorerPolicyRequest &request);

      /**
       * @summary Queries the SQL Explorer log retention period for a PolarDB cluster.
       *
       * @param request DescribeSQLExplorerRetentionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSQLExplorerRetentionResponse
       */
      Models::DescribeSQLExplorerRetentionResponse describeSQLExplorerRetentionWithOptions(const Models::DescribeSQLExplorerRetentionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SQL Explorer log retention period for a PolarDB cluster.
       *
       * @param request DescribeSQLExplorerRetentionRequest
       * @return DescribeSQLExplorerRetentionResponse
       */
      Models::DescribeSQLExplorerRetentionResponse describeSQLExplorerRetention(const Models::DescribeSQLExplorerRetentionRequest &request);

      /**
       * @summary Queries the information about SQL throttling rules.
       *
       * @param request DescribeSQLRateLimitingRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSQLRateLimitingRulesResponse
       */
      Models::DescribeSQLRateLimitingRulesResponse describeSQLRateLimitingRulesWithOptions(const Models::DescribeSQLRateLimitingRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about SQL throttling rules.
       *
       * @param request DescribeSQLRateLimitingRulesRequest
       * @return DescribeSQLRateLimitingRulesResponse
       */
      Models::DescribeSQLRateLimitingRulesResponse describeSQLRateLimitingRules(const Models::DescribeSQLRateLimitingRulesRequest &request);

      /**
       * @summary Retrieves the details of all scheduled tasks.
       *
       * @param request DescribeScheduleTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeScheduleTasksResponse
       */
      Models::DescribeScheduleTasksResponse describeScheduleTasksWithOptions(const Models::DescribeScheduleTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of all scheduled tasks.
       *
       * @param request DescribeScheduleTasksRequest
       * @return DescribeScheduleTasksResponse
       */
      Models::DescribeScheduleTasksResponse describeScheduleTasks(const Models::DescribeScheduleTasksRequest &request);

      /**
       * @summary Queries the parameter modification history of PolarDB Search.
       *
       * @description Queries the parameter modification history of PolarDB Search. Before you begin, ensure that the target cluster is a PolarDB for MySQL cluster and intelligent search (PolarSearch) is enabled. If PolarSearch is not enabled, log on to the PolarDB console, go to the cluster list, open the Basic Information page of the target cluster, click Add or Remove Node in the Database Nodes section, and add a search node. For more information, see [Guidelines for using PolarSearch](https://www.alibabacloud.com/help/en/polardb/polardb-for-mysql/user-guide/guidelines-for-using-polarsearch).
       *
       * @param request DescribeSearchModifyParameterLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSearchModifyParameterLogResponse
       */
      Models::DescribeSearchModifyParameterLogResponse describeSearchModifyParameterLogWithOptions(const Models::DescribeSearchModifyParameterLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the parameter modification history of PolarDB Search.
       *
       * @description Queries the parameter modification history of PolarDB Search. Before you begin, ensure that the target cluster is a PolarDB for MySQL cluster and intelligent search (PolarSearch) is enabled. If PolarSearch is not enabled, log on to the PolarDB console, go to the cluster list, open the Basic Information page of the target cluster, click Add or Remove Node in the Database Nodes section, and add a search node. For more information, see [Guidelines for using PolarSearch](https://www.alibabacloud.com/help/en/polardb/polardb-for-mysql/user-guide/guidelines-for-using-polarsearch).
       *
       * @param request DescribeSearchModifyParameterLogRequest
       * @return DescribeSearchModifyParameterLogResponse
       */
      Models::DescribeSearchModifyParameterLogResponse describeSearchModifyParameterLog(const Models::DescribeSearchModifyParameterLogRequest &request);

      /**
       * @summary Queries the parameters of a PolarDB Search cluster.
       *
       * @param request DescribeSearchParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSearchParametersResponse
       */
      Models::DescribeSearchParametersResponse describeSearchParametersWithOptions(const Models::DescribeSearchParametersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the parameters of a PolarDB Search cluster.
       *
       * @param request DescribeSearchParametersRequest
       * @return DescribeSearchParametersResponse
       */
      Models::DescribeSearchParametersResponse describeSearchParameters(const Models::DescribeSearchParametersRequest &request);

      /**
       * @summary Queries the Serverless enabling status, current configurations, or default upper and lower limits when disabled, as well as the maximum allowed elastic PCUs for the associated Search cluster.
       *
       * @description Locates the associated Search cluster by using the DBClusterId of the parent PolarDB primary cluster. The DBClusterId parameter does not accept a Search cluster ID. Search Serverless is independent of DB Serverless. This operation does not affect the configurations, enabling status, or orders of the database. You cannot call this operation to manage Search Serverless for clusters that do not contain Search nodes.
       * - Switchs=1: Enabled. ScaleMin and ScaleMax indicate the current saved lower and upper limits of elastic PCUs for Search. The current sensitivity and CPU scale-up and scale-down thresholds are also returned.
       * - Switchs=0: Disabled. ScaleMin returns 0, and ScaleMax returns the maximum allowed elastic PCUs for the instance, which serves as a configuration reference for enabling the feature and does not indicate that the feature is enabled. Advanced configuration fields may not be returned in this case.
       * - TraditionalScaleMaxThreshold: The maximum allowed additional elastic PCUs for the current instance. This value is returned regardless of whether the feature is enabled or disabled, and can be used for validation when setting or modifying ScaleMax. The value is determined based on global configurations, customer UID policies, and instance configurations. Instance configurations take precedence over UID policies, and UID policies take precedence over global configurations.
       * The enabling status must be determined based on the Switchs parameter. ScaleMin, ScaleMax, and TraditionalScaleMaxThreshold do not represent the real-time PCU usage and do not include defined specifications. The query results do not indicate the execution progress of background tasks.
       *
       * @param request DescribeSearchServerlessConfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSearchServerlessConfResponse
       */
      Models::DescribeSearchServerlessConfResponse describeSearchServerlessConfWithOptions(const Models::DescribeSearchServerlessConfRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Serverless enabling status, current configurations, or default upper and lower limits when disabled, as well as the maximum allowed elastic PCUs for the associated Search cluster.
       *
       * @description Locates the associated Search cluster by using the DBClusterId of the parent PolarDB primary cluster. The DBClusterId parameter does not accept a Search cluster ID. Search Serverless is independent of DB Serverless. This operation does not affect the configurations, enabling status, or orders of the database. You cannot call this operation to manage Search Serverless for clusters that do not contain Search nodes.
       * - Switchs=1: Enabled. ScaleMin and ScaleMax indicate the current saved lower and upper limits of elastic PCUs for Search. The current sensitivity and CPU scale-up and scale-down thresholds are also returned.
       * - Switchs=0: Disabled. ScaleMin returns 0, and ScaleMax returns the maximum allowed elastic PCUs for the instance, which serves as a configuration reference for enabling the feature and does not indicate that the feature is enabled. Advanced configuration fields may not be returned in this case.
       * - TraditionalScaleMaxThreshold: The maximum allowed additional elastic PCUs for the current instance. This value is returned regardless of whether the feature is enabled or disabled, and can be used for validation when setting or modifying ScaleMax. The value is determined based on global configurations, customer UID policies, and instance configurations. Instance configurations take precedence over UID policies, and UID policies take precedence over global configurations.
       * The enabling status must be determined based on the Switchs parameter. ScaleMin, ScaleMax, and TraditionalScaleMaxThreshold do not represent the real-time PCU usage and do not include defined specifications. The query results do not indicate the execution progress of background tasks.
       *
       * @param request DescribeSearchServerlessConfRequest
       * @return DescribeSearchServerlessConfResponse
       */
      Models::DescribeSearchServerlessConfResponse describeSearchServerlessConf(const Models::DescribeSearchServerlessConfRequest &request);

      /**
       * @summary Queries the list of shared backup sets.
       *
       * @param request DescribeSharedBackupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSharedBackupsResponse
       */
      Models::DescribeSharedBackupsResponse describeSharedBackupsWithOptions(const Models::DescribeSharedBackupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of shared backup sets.
       *
       * @param request DescribeSharedBackupsRequest
       * @return DescribeSharedBackupsResponse
       */
      Models::DescribeSharedBackupsResponse describeSharedBackups(const Models::DescribeSharedBackupsRequest &request);

      /**
       * @summary Queries the details of slow query logs for a PolarDB cluster.
       *
       * @description > - This operation is supported only for PolarDB for MySQL clusters.
       * >
       * > - For PolarDB for PostgreSQL and PolarDB for PostgreSQL (Oracle Compatible) clusters, use the [DAS API to query slow log records](https://help.aliyun.com/document_detail/2922426.html).
       * >
       * > - Starting September 1, 2024, the value of the `SQLHash` field will change due to an optimization of the SQL templating algorithm. For more information, see [[Notice\\] Optimization of the templating algorithm for slow SQL queries](~~2845725~~).
       *
       * @param request DescribeSlowLogRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSlowLogRecordsResponse
       */
      Models::DescribeSlowLogRecordsResponse describeSlowLogRecordsWithOptions(const Models::DescribeSlowLogRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of slow query logs for a PolarDB cluster.
       *
       * @description > - This operation is supported only for PolarDB for MySQL clusters.
       * >
       * > - For PolarDB for PostgreSQL and PolarDB for PostgreSQL (Oracle Compatible) clusters, use the [DAS API to query slow log records](https://help.aliyun.com/document_detail/2922426.html).
       * >
       * > - Starting September 1, 2024, the value of the `SQLHash` field will change due to an optimization of the SQL templating algorithm. For more information, see [[Notice\\] Optimization of the templating algorithm for slow SQL queries](~~2845725~~).
       *
       * @param request DescribeSlowLogRecordsRequest
       * @return DescribeSlowLogRecordsResponse
       */
      Models::DescribeSlowLogRecordsResponse describeSlowLogRecords(const Models::DescribeSlowLogRecordsRequest &request);

      /**
       * @summary Queries the slow query log statistics information of a PolarDB cluster.
       *
       * @description >- This operation is supported only by PolarDB for MySQL.
       * >- Starting September 1, 2024, the value of the SQLHash field will change when you call this operation due to the optimization of the SQL template algorithm. For more information, see [Notice on the optimization of the SQL template algorithm for slow SQL queries](https://help.aliyun.com/document_detail/2845725.html).
       *
       * @param request DescribeSlowLogsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSlowLogsResponse
       */
      Models::DescribeSlowLogsResponse describeSlowLogsWithOptions(const Models::DescribeSlowLogsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the slow query log statistics information of a PolarDB cluster.
       *
       * @description >- This operation is supported only by PolarDB for MySQL.
       * >- Starting September 1, 2024, the value of the SQLHash field will change when you call this operation due to the optimization of the SQL template algorithm. For more information, see [Notice on the optimization of the SQL template algorithm for slow SQL queries](https://help.aliyun.com/document_detail/2845725.html).
       *
       * @param request DescribeSlowLogsRequest
       * @return DescribeSlowLogsResponse
       */
      Models::DescribeSlowLogsResponse describeSlowLogs(const Models::DescribeSlowLogsRequest &request);

      /**
       * @summary Queries the list of storage plans.
       *
       * @description > This operation is supported only in regions where the endpoint is polardb.aliyuncs.com.
       *
       * @param request DescribeStoragePlanRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeStoragePlanResponse
       */
      Models::DescribeStoragePlanResponse describeStoragePlanWithOptions(const Models::DescribeStoragePlanRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of storage plans.
       *
       * @description > This operation is supported only in regions where the endpoint is polardb.aliyuncs.com.
       *
       * @param request DescribeStoragePlanRequest
       * @return DescribeStoragePlanResponse
       */
      Models::DescribeStoragePlanResponse describeStoragePlan(const Models::DescribeStoragePlanRequest &request);

      /**
       * @summary Queries the progress details of tasks generated through API operations, such as creating a cluster.
       *
       * @description * You can view tasks generated by directly calling an API operation such as [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html), or tasks generated when the system calls the corresponding API operation while you use a feature in the PolarDB console, such as [creating a cluster](https://help.aliyun.com/document_detail/58769.html).
       * * Currently, you can view only the progress details of tasks generated when creating a cluster, that is, when the [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html) operation is called and the `CreationOption` parameter is not set to `CreateGdnStandby`.
       *
       * @param request DescribeTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTasksResponse
       */
      Models::DescribeTasksResponse describeTasksWithOptions(const Models::DescribeTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress details of tasks generated through API operations, such as creating a cluster.
       *
       * @description * You can view tasks generated by directly calling an API operation such as [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html), or tasks generated when the system calls the corresponding API operation while you use a feature in the PolarDB console, such as [creating a cluster](https://help.aliyun.com/document_detail/58769.html).
       * * Currently, you can view only the progress details of tasks generated when creating a cluster, that is, when the [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html) operation is called and the `CreationOption` parameter is not set to `CreateGdnStandby`.
       *
       * @param request DescribeTasksRequest
       * @return DescribeTasksResponse
       */
      Models::DescribeTasksResponse describeTasks(const Models::DescribeTasksRequest &request);

      /**
       * @summary Queries an upgrade or migration verification report.
       *
       * @param request DescribeUpgradeReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUpgradeReportResponse
       */
      Models::DescribeUpgradeReportResponse describeUpgradeReportWithOptions(const Models::DescribeUpgradeReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an upgrade or migration verification report.
       *
       * @param request DescribeUpgradeReportRequest
       * @return DescribeUpgradeReportResponse
       */
      Models::DescribeUpgradeReportResponse describeUpgradeReport(const Models::DescribeUpgradeReportRequest &request);

      /**
       * @summary Queries the list of KMS keys.
       *
       * @param request DescribeUserEncryptionKeyListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserEncryptionKeyListResponse
       */
      Models::DescribeUserEncryptionKeyListResponse describeUserEncryptionKeyListWithOptions(const Models::DescribeUserEncryptionKeyListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of KMS keys.
       *
       * @param request DescribeUserEncryptionKeyListRequest
       * @return DescribeUserEncryptionKeyListResponse
       */
      Models::DescribeUserEncryptionKeyListResponse describeUserEncryptionKeyList(const Models::DescribeUserEncryptionKeyListRequest &request);

      /**
       * @summary Queries vSwitch information.
       *
       * @param request DescribeVSwitchListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVSwitchListResponse
       */
      Models::DescribeVSwitchListResponse describeVSwitchListWithOptions(const Models::DescribeVSwitchListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries vSwitch information.
       *
       * @param request DescribeVSwitchListRequest
       * @return DescribeVSwitchListResponse
       */
      Models::DescribeVSwitchListResponse describeVSwitchList(const Models::DescribeVSwitchListRequest &request);

      /**
       * @summary Queries one or more vSwitches.
       *
       * @param request DescribeVSwitchesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVSwitchesResponse
       */
      Models::DescribeVSwitchesResponse describeVSwitchesWithOptions(const Models::DescribeVSwitchesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more vSwitches.
       *
       * @param request DescribeVSwitchesRequest
       * @return DescribeVSwitchesResponse
       */
      Models::DescribeVSwitchesResponse describeVSwitches(const Models::DescribeVSwitchesRequest &request);

      /**
       * @summary Queries one or more VPCs.
       *
       * @param request DescribeVpcsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcsResponse
       */
      Models::DescribeVpcsResponse describeVpcsWithOptions(const Models::DescribeVpcsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries one or more VPCs.
       *
       * @param request DescribeVpcsRequest
       * @return DescribeVpcsResponse
       */
      Models::DescribeVpcsResponse describeVpcs(const Models::DescribeVpcsRequest &request);

      /**
       * @summary Queries zones.
       *
       * @param request DescribeZonesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeZonesResponse
       */
      Models::DescribeZonesResponse describeZonesWithOptions(const Models::DescribeZonesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries zones.
       *
       * @param request DescribeZonesRequest
       * @return DescribeZonesResponse
       */
      Models::DescribeZonesResponse describeZones(const Models::DescribeZonesRequest &request);

      /**
       * @summary Disables the column store table feature for a specified PolarDB cluster.
       *
       * @param request DisableDBClusterCTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableDBClusterCTableResponse
       */
      Models::DisableDBClusterCTableResponse disableDBClusterCTableWithOptions(const Models::DisableDBClusterCTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the column store table feature for a specified PolarDB cluster.
       *
       * @param request DisableDBClusterCTableRequest
       * @return DisableDBClusterCTableResponse
       */
      Models::DisableDBClusterCTableResponse disableDBClusterCTable(const Models::DisableDBClusterCTableRequest &request);

      /**
       * @summary Disables document database support for a specified PolarDB cluster.
       *
       * @param request DisableDBClusterDocumentDBRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableDBClusterDocumentDBResponse
       */
      Models::DisableDBClusterDocumentDBResponse disableDBClusterDocumentDBWithOptions(const Models::DisableDBClusterDocumentDBRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables document database support for a specified PolarDB cluster.
       *
       * @param request DisableDBClusterDocumentDBRequest
       * @return DisableDBClusterDocumentDBResponse
       */
      Models::DisableDBClusterDocumentDBResponse disableDBClusterDocumentDB(const Models::DisableDBClusterDocumentDBRequest &request);

      /**
       * @summary Disables the DynamoDB compatibility feature.
       *
       * @param request DisableDBClusterDynamoDBRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableDBClusterDynamoDBResponse
       */
      Models::DisableDBClusterDynamoDBResponse disableDBClusterDynamoDBWithOptions(const Models::DisableDBClusterDynamoDBRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the DynamoDB compatibility feature.
       *
       * @param request DisableDBClusterDynamoDBRequest
       * @return DisableDBClusterDynamoDBResponse
       */
      Models::DisableDBClusterDynamoDBResponse disableDBClusterDynamoDB(const Models::DisableDBClusterDynamoDBRequest &request);

      /**
       * @summary Disables the Orca feature for a cluster.
       *
       * @description ## Before you begin
       * Cluster status constraints: The cluster must be in the Running state. After Orca is enabled, you must wait for the status transition to complete (about 2 minutes) before calling this API operation. You can call the DescribeDBClusterAttribute operation to query DBClusterStatus.
       * ## Before you begin
       * Before you call this operation, make sure that Orca is enabled for the cluster by calling the EnableDBClusterOrca operation, and add the associated API link.
       *
       * @param request DisableDBClusterOrcaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableDBClusterOrcaResponse
       */
      Models::DisableDBClusterOrcaResponse disableDBClusterOrcaWithOptions(const Models::DisableDBClusterOrcaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the Orca feature for a cluster.
       *
       * @description ## Before you begin
       * Cluster status constraints: The cluster must be in the Running state. After Orca is enabled, you must wait for the status transition to complete (about 2 minutes) before calling this API operation. You can call the DescribeDBClusterAttribute operation to query DBClusterStatus.
       * ## Before you begin
       * Before you call this operation, make sure that Orca is enabled for the cluster by calling the EnableDBClusterOrca operation, and add the associated API link.
       *
       * @param request DisableDBClusterOrcaRequest
       * @return DisableDBClusterOrcaResponse
       */
      Models::DisableDBClusterOrcaResponse disableDBClusterOrca(const Models::DisableDBClusterOrcaRequest &request);

      /**
       * @summary Disables steady-state Serverless.
       *
       * @param request DisableDBClusterServerlessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableDBClusterServerlessResponse
       */
      Models::DisableDBClusterServerlessResponse disableDBClusterServerlessWithOptions(const Models::DisableDBClusterServerlessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables steady-state Serverless.
       *
       * @param request DisableDBClusterServerlessRequest
       * @return DisableDBClusterServerlessResponse
       */
      Models::DisableDBClusterServerlessResponse disableDBClusterServerless(const Models::DisableDBClusterServerlessRequest &request);

      /**
       * @summary This API disables a specified PolarClaw channel.
       *
       * @description ## Description
       * Call the`DisablePolarClawChannel` API to disable a PolarClaw channel for a specific application. Before you perform this operation, make sure you have the target channel ID and the application ID.
       *
       * @param request DisablePolarClawChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisablePolarClawChannelResponse
       */
      Models::DisablePolarClawChannelResponse disablePolarClawChannelWithOptions(const Models::DisablePolarClawChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This API disables a specified PolarClaw channel.
       *
       * @description ## Description
       * Call the`DisablePolarClawChannel` API to disable a PolarClaw channel for a specific application. Before you perform this operation, make sure you have the target channel ID and the application ID.
       *
       * @param request DisablePolarClawChannelRequest
       * @return DisablePolarClawChannelResponse
       */
      Models::DisablePolarClawChannelResponse disablePolarClawChannel(const Models::DisablePolarClawChannelRequest &request);

      /**
       * @summary Disables a PolarClaw cron job.
       *
       * @param request DisablePolarClawCronJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisablePolarClawCronJobResponse
       */
      Models::DisablePolarClawCronJobResponse disablePolarClawCronJobWithOptions(const Models::DisablePolarClawCronJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables a PolarClaw cron job.
       *
       * @param request DisablePolarClawCronJobRequest
       * @return DisablePolarClawCronJobResponse
       */
      Models::DisablePolarClawCronJobResponse disablePolarClawCronJob(const Models::DisablePolarClawCronJobRequest &request);

      /**
       * @summary Disables the PolarClaw plug-in.
       *
       * @param request DisablePolarClawPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisablePolarClawPluginResponse
       */
      Models::DisablePolarClawPluginResponse disablePolarClawPluginWithOptions(const Models::DisablePolarClawPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the PolarClaw plug-in.
       *
       * @param request DisablePolarClawPluginRequest
       * @return DisablePolarClawPluginResponse
       */
      Models::DisablePolarClawPluginResponse disablePolarClawPlugin(const Models::DisablePolarClawPluginRequest &request);

      /**
       * @summary Disables the Serverless capability of the associated Search cluster.
       *
       * @description Locates the associated Search cluster by using the DBClusterId of the parent PolarDB primary cluster. DBClusterId does not accept a Search cluster ID. Search Serverless is independent of DB Serverless. This operation does not affect the configuration, enabling status, or orders of the database. You cannot call this operation to manage Search Serverless for clusters that do not contain Search nodes.
       * The disable operation reclaims the additional elastic resources of Search nodes, while the defined specifications remain unchanged. Perform this operation during off-peak hours. A successful response does not indicate that the resources of all nodes have been immediately reclaimed.
       * This operation only disables Search Serverless and does not disable DB Serverless. If the console provides an entry to disable both the database and Search, you must call the disable operations for the database and Search separately. You can query the enabling status of Search Serverless by using the Switchs parameter of DescribeSearchServerlessConf.
       *
       * @param request DisableSearchServerlessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableSearchServerlessResponse
       */
      Models::DisableSearchServerlessResponse disableSearchServerlessWithOptions(const Models::DisableSearchServerlessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the Serverless capability of the associated Search cluster.
       *
       * @description Locates the associated Search cluster by using the DBClusterId of the parent PolarDB primary cluster. DBClusterId does not accept a Search cluster ID. Search Serverless is independent of DB Serverless. This operation does not affect the configuration, enabling status, or orders of the database. You cannot call this operation to manage Search Serverless for clusters that do not contain Search nodes.
       * The disable operation reclaims the additional elastic resources of Search nodes, while the defined specifications remain unchanged. Perform this operation during off-peak hours. A successful response does not indicate that the resources of all nodes have been immediately reclaimed.
       * This operation only disables Search Serverless and does not disable DB Serverless. If the console provides an entry to disable both the database and Search, you must call the disable operations for the database and Search separately. You can query the enabling status of Search Serverless by using the Switchs parameter of DescribeSearchServerlessConf.
       *
       * @param request DisableSearchServerlessRequest
       * @return DisableSearchServerlessResponse
       */
      Models::DisableSearchServerlessResponse disableSearchServerless(const Models::DisableSearchServerlessRequest &request);

      /**
       * @summary Enables the dataset management service for a cold storage instance.
       *
       * @description Instructions to invoke: prerequisites section: Specifies the resource type that DBClusterId must point to, the API used to create the resource, the ID format requirements, and the relationship and Scenarios of RelativeDBClusterId and DBClusterId.
       *
       * @param request EnableAIDBClusterDatasetServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableAIDBClusterDatasetServiceResponse
       */
      Models::EnableAIDBClusterDatasetServiceResponse enableAIDBClusterDatasetServiceWithOptions(const Models::EnableAIDBClusterDatasetServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the dataset management service for a cold storage instance.
       *
       * @description Instructions to invoke: prerequisites section: Specifies the resource type that DBClusterId must point to, the API used to create the resource, the ID format requirements, and the relationship and Scenarios of RelativeDBClusterId and DBClusterId.
       *
       * @param request EnableAIDBClusterDatasetServiceRequest
       * @return EnableAIDBClusterDatasetServiceResponse
       */
      Models::EnableAIDBClusterDatasetServiceResponse enableAIDBClusterDatasetService(const Models::EnableAIDBClusterDatasetServiceRequest &request);

      /**
       * @summary Enables the column store table feature for a specified PolarDB cluster.
       *
       * @param request EnableDBClusterCTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableDBClusterCTableResponse
       */
      Models::EnableDBClusterCTableResponse enableDBClusterCTableWithOptions(const Models::EnableDBClusterCTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the column store table feature for a specified PolarDB cluster.
       *
       * @param request EnableDBClusterCTableRequest
       * @return EnableDBClusterCTableResponse
       */
      Models::EnableDBClusterCTableResponse enableDBClusterCTable(const Models::EnableDBClusterCTableRequest &request);

      /**
       * @summary Enables document database support for an instance.
       *
       * @param request EnableDBClusterDocumentDBRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableDBClusterDocumentDBResponse
       */
      Models::EnableDBClusterDocumentDBResponse enableDBClusterDocumentDBWithOptions(const Models::EnableDBClusterDocumentDBRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables document database support for an instance.
       *
       * @param request EnableDBClusterDocumentDBRequest
       * @return EnableDBClusterDocumentDBResponse
       */
      Models::EnableDBClusterDocumentDBResponse enableDBClusterDocumentDB(const Models::EnableDBClusterDocumentDBRequest &request);

      /**
       * @summary Enables DynamoDB compatibility.
       *
       * @param request EnableDBClusterDynamoDBRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableDBClusterDynamoDBResponse
       */
      Models::EnableDBClusterDynamoDBResponse enableDBClusterDynamoDBWithOptions(const Models::EnableDBClusterDynamoDBRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables DynamoDB compatibility.
       *
       * @param request EnableDBClusterDynamoDBRequest
       * @return EnableDBClusterDynamoDBResponse
       */
      Models::EnableDBClusterDynamoDBResponse enableDBClusterDynamoDB(const Models::EnableDBClusterDynamoDBRequest &request);

      /**
       * @summary Enables the relational feature for a cluster.
       *
       * @param request EnableDBClusterOrcaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableDBClusterOrcaResponse
       */
      Models::EnableDBClusterOrcaResponse enableDBClusterOrcaWithOptions(const Models::EnableDBClusterOrcaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the relational feature for a cluster.
       *
       * @param request EnableDBClusterOrcaRequest
       * @return EnableDBClusterOrcaResponse
       */
      Models::EnableDBClusterOrcaResponse enableDBClusterOrca(const Models::EnableDBClusterOrcaRequest &request);

      /**
       * @summary Enables steady-state serverless.
       *
       * @param request EnableDBClusterServerlessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableDBClusterServerlessResponse
       */
      Models::EnableDBClusterServerlessResponse enableDBClusterServerlessWithOptions(const Models::EnableDBClusterServerlessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables steady-state serverless.
       *
       * @param request EnableDBClusterServerlessRequest
       * @return EnableDBClusterServerlessResponse
       */
      Models::EnableDBClusterServerlessResponse enableDBClusterServerless(const Models::EnableDBClusterServerlessRequest &request);

      /**
       * @summary Modifies the status of SQL firewall rules for a cluster.
       *
       * @param request EnableFirewallRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableFirewallRulesResponse
       */
      Models::EnableFirewallRulesResponse enableFirewallRulesWithOptions(const Models::EnableFirewallRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of SQL firewall rules for a cluster.
       *
       * @param request EnableFirewallRulesRequest
       * @return EnableFirewallRulesResponse
       */
      Models::EnableFirewallRulesResponse enableFirewallRules(const Models::EnableFirewallRulesRequest &request);

      /**
       * @summary Enables a PolarClaw channel.
       *
       * @param request EnablePolarClawChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnablePolarClawChannelResponse
       */
      Models::EnablePolarClawChannelResponse enablePolarClawChannelWithOptions(const Models::EnablePolarClawChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables a PolarClaw channel.
       *
       * @param request EnablePolarClawChannelRequest
       * @return EnablePolarClawChannelResponse
       */
      Models::EnablePolarClawChannelResponse enablePolarClawChannel(const Models::EnablePolarClawChannelRequest &request);

      /**
       * @summary Enables a cron job in PolarClaw.
       *
       * @description ## Request
       * This operation enables a cron job in a PolarClaw application to run tasks on a schedule. Specify the correct `ApplicationId` to associate the job with the target application.
       *
       * @param request EnablePolarClawCronJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnablePolarClawCronJobResponse
       */
      Models::EnablePolarClawCronJobResponse enablePolarClawCronJobWithOptions(const Models::EnablePolarClawCronJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables a cron job in PolarClaw.
       *
       * @description ## Request
       * This operation enables a cron job in a PolarClaw application to run tasks on a schedule. Specify the correct `ApplicationId` to associate the job with the target application.
       *
       * @param request EnablePolarClawCronJobRequest
       * @return EnablePolarClawCronJobResponse
       */
      Models::EnablePolarClawCronJobResponse enablePolarClawCronJob(const Models::EnablePolarClawCronJobRequest &request);

      /**
       * @summary Enables a PolarClaw plugin.
       *
       * @param request EnablePolarClawPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnablePolarClawPluginResponse
       */
      Models::EnablePolarClawPluginResponse enablePolarClawPluginWithOptions(const Models::EnablePolarClawPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables a PolarClaw plugin.
       *
       * @param request EnablePolarClawPluginRequest
       * @return EnablePolarClawPluginResponse
       */
      Models::EnablePolarClawPluginResponse enablePolarClawPlugin(const Models::EnablePolarClawPluginRequest &request);

      /**
       * @summary Enables or disables SQL throttling rules.
       *
       * @param request EnableSQLRateLimitingRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableSQLRateLimitingRulesResponse
       */
      Models::EnableSQLRateLimitingRulesResponse enableSQLRateLimitingRulesWithOptions(const Models::EnableSQLRateLimitingRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables SQL throttling rules.
       *
       * @param request EnableSQLRateLimitingRulesRequest
       * @return EnableSQLRateLimitingRulesResponse
       */
      Models::EnableSQLRateLimitingRulesResponse enableSQLRateLimitingRules(const Models::EnableSQLRateLimitingRulesRequest &request);

      /**
       * @summary Enables steady-state Serverless for an associated Search cluster and sets the upper and lower limits of additional elastic PCUs per node.
       *
       * @description Locates the associated Search cluster by using the DBClusterId of the parent PolarDB primary cluster. The DBClusterId parameter does not accept a Search cluster ID. Search Serverless is independent of DB Serverless. This operation does not affect the configurations, enabling status, or orders of the database. You cannot call this operation to manage Search Serverless for clusters that do not contain Search nodes.
       * You must specify both ScaleMin and ScaleMax. The upper and lower limits specify the additional elastic PCUs outside the defined specifications and do not include the defined specifications.
       * - If both ScaleMin and ScaleMax are set to 0, the operation returns a success response without enabling Search Serverless. If Search Serverless is already enabled, this call does not disable it.
       * - If the valid upper and lower limits are not both 0, the enabling operation is submitted. You can also specify the sensitivity, CPU scale-up threshold, and CPU scale-down threshold.
       * - To modify the configurations after Search Serverless is enabled, call ModifySearchServerlessConf. To disable Search Serverless, call DisableSearchServerless.
       * A success response does not indicate that the node resources are immediately adjusted. You can call DescribeSearchServerlessConf to query the enabling status and configurations of Search Serverless.
       *
       * @param request EnableSearchServerlessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableSearchServerlessResponse
       */
      Models::EnableSearchServerlessResponse enableSearchServerlessWithOptions(const Models::EnableSearchServerlessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables steady-state Serverless for an associated Search cluster and sets the upper and lower limits of additional elastic PCUs per node.
       *
       * @description Locates the associated Search cluster by using the DBClusterId of the parent PolarDB primary cluster. The DBClusterId parameter does not accept a Search cluster ID. Search Serverless is independent of DB Serverless. This operation does not affect the configurations, enabling status, or orders of the database. You cannot call this operation to manage Search Serverless for clusters that do not contain Search nodes.
       * You must specify both ScaleMin and ScaleMax. The upper and lower limits specify the additional elastic PCUs outside the defined specifications and do not include the defined specifications.
       * - If both ScaleMin and ScaleMax are set to 0, the operation returns a success response without enabling Search Serverless. If Search Serverless is already enabled, this call does not disable it.
       * - If the valid upper and lower limits are not both 0, the enabling operation is submitted. You can also specify the sensitivity, CPU scale-up threshold, and CPU scale-down threshold.
       * - To modify the configurations after Search Serverless is enabled, call ModifySearchServerlessConf. To disable Search Serverless, call DisableSearchServerless.
       * A success response does not indicate that the node resources are immediately adjusted. You can call DescribeSearchServerlessConf to query the enabling status and configurations of Search Serverless.
       *
       * @param request EnableSearchServerlessRequest
       * @return EnableSearchServerlessResponse
       */
      Models::EnableSearchServerlessResponse enableSearchServerless(const Models::EnableSearchServerlessRequest &request);

      /**
       * @summary Evaluates resource availability.
       *
       * @param request EvaluateRegionResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EvaluateRegionResourceResponse
       */
      Models::EvaluateRegionResourceResponse evaluateRegionResourceWithOptions(const Models::EvaluateRegionResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Evaluates resource availability.
       *
       * @param request EvaluateRegionResourceRequest
       * @return EvaluateRegionResourceResponse
       */
      Models::EvaluateRegionResourceResponse evaluateRegionResource(const Models::EvaluateRegionResourceRequest &request);

      /**
       * @summary Calls a cross-cloud OpenAPI.
       *
       * @param request ExecuteCrossCloudOpenAPIRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExecuteCrossCloudOpenAPIResponse
       */
      Models::ExecuteCrossCloudOpenAPIResponse executeCrossCloudOpenAPIWithOptions(const Models::ExecuteCrossCloudOpenAPIRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls a cross-cloud OpenAPI.
       *
       * @param request ExecuteCrossCloudOpenAPIRequest
       * @return ExecuteCrossCloudOpenAPIResponse
       */
      Models::ExecuteCrossCloudOpenAPIResponse executeCrossCloudOpenAPI(const Models::ExecuteCrossCloudOpenAPIRequest &request);

      /**
       * @summary Performs a manual primary/secondary switchover for a PolarDB cluster, allowing you to specify a read-only node as the new primary node.
       *
       * @param request FailoverDBClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FailoverDBClusterResponse
       */
      Models::FailoverDBClusterResponse failoverDBClusterWithOptions(const Models::FailoverDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a manual primary/secondary switchover for a PolarDB cluster, allowing you to specify a read-only node as the new primary node.
       *
       * @param request FailoverDBClusterRequest
       * @return FailoverDBClusterResponse
       */
      Models::FailoverDBClusterResponse failoverDBCluster(const Models::FailoverDBClusterRequest &request);

      /**
       * @summary Switches the primary node of an edge cluster.
       *
       * @description Switches the primary node of an edge cloud cluster. This operation applies only to edge clusters deployed through MyBase or ENS infrastructure. You can call DescribeEdgeCloudRegion to query edge regions and call DescribeDBClustersZonal to obtain the edge cluster ID. For standard PolarDB clusters, use FailoverDBCluster.
       * ## Before you begin
       * Complete the prerequisites. Note that this API applies only to edge clusters deployed through MyBase or ENS, specify the method to obtain edge clusters, and state that standard clusters should use FailoverDBCluster.
       *
       * @param request FailoverDBClusterZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FailoverDBClusterZonalResponse
       */
      Models::FailoverDBClusterZonalResponse failoverDBClusterZonalWithOptions(const Models::FailoverDBClusterZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Switches the primary node of an edge cluster.
       *
       * @description Switches the primary node of an edge cloud cluster. This operation applies only to edge clusters deployed through MyBase or ENS infrastructure. You can call DescribeEdgeCloudRegion to query edge regions and call DescribeDBClustersZonal to obtain the edge cluster ID. For standard PolarDB clusters, use FailoverDBCluster.
       * ## Before you begin
       * Complete the prerequisites. Note that this API applies only to edge clusters deployed through MyBase or ENS, specify the method to obtain edge clusters, and state that standard clusters should use FailoverDBCluster.
       *
       * @param request FailoverDBClusterZonalRequest
       * @return FailoverDBClusterZonalResponse
       */
      Models::FailoverDBClusterZonalResponse failoverDBClusterZonal(const Models::FailoverDBClusterZonalRequest &request);

      /**
       * @summary Generates a check report.
       *
       * @param request GenerateUpgradeReportForSyncCloneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateUpgradeReportForSyncCloneResponse
       */
      Models::GenerateUpgradeReportForSyncCloneResponse generateUpgradeReportForSyncCloneWithOptions(const Models::GenerateUpgradeReportForSyncCloneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a check report.
       *
       * @param request GenerateUpgradeReportForSyncCloneRequest
       * @return GenerateUpgradeReportForSyncCloneResponse
       */
      Models::GenerateUpgradeReportForSyncCloneResponse generateUpgradeReportForSyncClone(const Models::GenerateUpgradeReportForSyncCloneRequest &request);

      /**
       * @summary Retrieves the Lakebase tenant token (SPG tenant mount URL).
       *
       * @description Retrieves the token required for mounting a Lakebase tenant. Only PolarFS instances whose CreationCategory is basic (Basic Edition) are supported. The server verifies the instance category before calling the backend, and returns OperationDenied.PolarFsCategory for other categories. Before calling this operation, provide PolarFsInstanceId and specify the associated DBClusterId, mount subdirectory, and tenant identifier as needed.
       *
       * @param request GetLakebaseTenantTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLakebaseTenantTokenResponse
       */
      Models::GetLakebaseTenantTokenResponse getLakebaseTenantTokenWithOptions(const Models::GetLakebaseTenantTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Lakebase tenant token (SPG tenant mount URL).
       *
       * @description Retrieves the token required for mounting a Lakebase tenant. Only PolarFS instances whose CreationCategory is basic (Basic Edition) are supported. The server verifies the instance category before calling the backend, and returns OperationDenied.PolarFsCategory for other categories. Before calling this operation, provide PolarFsInstanceId and specify the associated DBClusterId, mount subdirectory, and tenant identifier as needed.
       *
       * @param request GetLakebaseTenantTokenRequest
       * @return GetLakebaseTenantTokenResponse
       */
      Models::GetLakebaseTenantTokenResponse getLakebaseTenantToken(const Models::GetLakebaseTenantTokenRequest &request);

      /**
       * @summary Creates a chat record.
       *
       * @param request GetPolarAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPolarAgentResponse
       */
      FutureGenerator<Models::GetPolarAgentResponse> getPolarAgentWithSSE(const Models::GetPolarAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a chat record.
       *
       * @param request GetPolarAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPolarAgentResponse
       */
      Models::GetPolarAgentResponse getPolarAgentWithOptions(const Models::GetPolarAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a chat record.
       *
       * @param request GetPolarAgentRequest
       * @return GetPolarAgentResponse
       */
      Models::GetPolarAgentResponse getPolarAgent(const Models::GetPolarAgentRequest &request);

      /**
       * @summary Retrieves the PolarClaw configuration.
       *
       * @param request GetPolarClawConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPolarClawConfigResponse
       */
      Models::GetPolarClawConfigResponse getPolarClawConfigWithOptions(const Models::GetPolarClawConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the PolarClaw configuration.
       *
       * @param request GetPolarClawConfigRequest
       * @return GetPolarClawConfigResponse
       */
      Models::GetPolarClawConfigResponse getPolarClawConfig(const Models::GetPolarClawConfigRequest &request);

      /**
       * @summary Retrieves the central bucket for polarClawSkill.
       *
       * @description ## Request description
       * This operation sets file quota rules for specific directories in a Polarlakebase instance. By configuring the `FilePathQuotas` parameter, you can specify the directories to which the quota rules apply and their related attributes. Note that when you use `FilePathId` to specify a directory, ensure that the path is an absolute path starting from the root directory rather than a mount point path. Additionally, you can use the `Strategy` parameter to control how the rules take effect on existing files. By default, the rules take effect only when no rules exist.
       * ### Important notes
       * - The maximum length of the `FilePathQuotas` list is 21.
       * - To apply rules to multi-level subdirectories under `FilePathId`, set the `MaxDepth` parameter. To traverse to the deepest level, set this value to 0.
       *
       * @param request GetPolarClawSkillRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPolarClawSkillRegionResponse
       */
      Models::GetPolarClawSkillRegionResponse getPolarClawSkillRegionWithOptions(const Models::GetPolarClawSkillRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the central bucket for polarClawSkill.
       *
       * @description ## Request description
       * This operation sets file quota rules for specific directories in a Polarlakebase instance. By configuring the `FilePathQuotas` parameter, you can specify the directories to which the quota rules apply and their related attributes. Note that when you use `FilePathId` to specify a directory, ensure that the path is an absolute path starting from the root directory rather than a mount point path. Additionally, you can use the `Strategy` parameter to control how the rules take effect on existing files. By default, the rules take effect only when no rules exist.
       * ### Important notes
       * - The maximum length of the `FilePathQuotas` list is 21.
       * - To apply rules to multi-level subdirectories under `FilePathId`, set the `MaxDepth` parameter. To traverse to the deepest level, set this value to 0.
       *
       * @param request GetPolarClawSkillRegionRequest
       * @return GetPolarClawSkillRegionResponse
       */
      Models::GetPolarClawSkillRegionResponse getPolarClawSkillRegion(const Models::GetPolarClawSkillRegionRequest &request);

      /**
       * @summary Grants a standard account access to a specified database in a PolarDB cluster.
       *
       * @description >* An account can be associated with one or more databases.
       * >* If the target account already has access permissions for the specified database, the request succeeds directly.
       * >* The cluster must be in the Running state. Otherwise, the operation failed.
       * >* Only PolarDB for MySQL is supported.
       * >* Privileged accounts have permissions on all databases in the cluster by default and do not require authorization.
       *
       * @param request GrantAccountPrivilegeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantAccountPrivilegeResponse
       */
      Models::GrantAccountPrivilegeResponse grantAccountPrivilegeWithOptions(const Models::GrantAccountPrivilegeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants a standard account access to a specified database in a PolarDB cluster.
       *
       * @description >* An account can be associated with one or more databases.
       * >* If the target account already has access permissions for the specified database, the request succeeds directly.
       * >* The cluster must be in the Running state. Otherwise, the operation failed.
       * >* Only PolarDB for MySQL is supported.
       * >* Privileged accounts have permissions on all databases in the cluster by default and do not require authorization.
       *
       * @param request GrantAccountPrivilegeRequest
       * @return GrantAccountPrivilegeResponse
       */
      Models::GrantAccountPrivilegeResponse grantAccountPrivilege(const Models::GrantAccountPrivilegeRequest &request);

      /**
       * @summary Modifies the account permissions of PolarDB on ENS.
       *
       * @param request GrantAccountPrivilegeZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantAccountPrivilegeZonalResponse
       */
      Models::GrantAccountPrivilegeZonalResponse grantAccountPrivilegeZonalWithOptions(const Models::GrantAccountPrivilegeZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the account permissions of PolarDB on ENS.
       *
       * @param request GrantAccountPrivilegeZonalRequest
       * @return GrantAccountPrivilegeZonalResponse
       */
      Models::GrantAccountPrivilegeZonalResponse grantAccountPrivilegeZonal(const Models::GrantAccountPrivilegeZonalRequest &request);

      /**
       * @summary Installs the PolarClaw plugin.
       *
       * @param request InstallPolarClawPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallPolarClawPluginResponse
       */
      Models::InstallPolarClawPluginResponse installPolarClawPluginWithOptions(const Models::InstallPolarClawPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs the PolarClaw plugin.
       *
       * @param request InstallPolarClawPluginRequest
       * @return InstallPolarClawPluginResponse
       */
      Models::InstallPolarClawPluginResponse installPolarClawPlugin(const Models::InstallPolarClawPluginRequest &request);

      /**
       * @summary Installs a PolarClaw skill.
       *
       * @param request InstallPolarClawSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallPolarClawSkillResponse
       */
      Models::InstallPolarClawSkillResponse installPolarClawSkillWithOptions(const Models::InstallPolarClawSkillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs a PolarClaw skill.
       *
       * @param request InstallPolarClawSkillRequest
       * @return InstallPolarClawSkillResponse
       */
      Models::InstallPolarClawSkillResponse installPolarClawSkill(const Models::InstallPolarClawSkillRequest &request);

      /**
       * @summary Lists PolarFS S3 accounts.
       *
       * @param request ListLakebaseS3AccountsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLakebaseS3AccountsResponse
       */
      Models::ListLakebaseS3AccountsResponse listLakebaseS3AccountsWithOptions(const Models::ListLakebaseS3AccountsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists PolarFS S3 accounts.
       *
       * @param request ListLakebaseS3AccountsRequest
       * @return ListLakebaseS3AccountsResponse
       */
      Models::ListLakebaseS3AccountsResponse listLakebaseS3Accounts(const Models::ListLakebaseS3AccountsRequest &request);

      /**
       * @summary Queries orders.
       *
       * @param request ListOrdersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOrdersResponse
       */
      Models::ListOrdersResponse listOrdersWithOptions(const Models::ListOrdersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries orders.
       *
       * @param request ListOrdersRequest
       * @return ListOrdersResponse
       */
      Models::ListOrdersResponse listOrders(const Models::ListOrdersRequest &request);

      /**
       * @summary Lists PolarClaw bindings.
       *
       * @param tmpReq ListPolarClawBindingsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPolarClawBindingsResponse
       */
      Models::ListPolarClawBindingsResponse listPolarClawBindingsWithOptions(const Models::ListPolarClawBindingsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists PolarClaw bindings.
       *
       * @param request ListPolarClawBindingsRequest
       * @return ListPolarClawBindingsResponse
       */
      Models::ListPolarClawBindingsResponse listPolarClawBindings(const Models::ListPolarClawBindingsRequest &request);

      /**
       * @summary Lists PolarClaw device pairings.
       *
       * @param request ListPolarClawDevicePairsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPolarClawDevicePairsResponse
       */
      Models::ListPolarClawDevicePairsResponse listPolarClawDevicePairsWithOptions(const Models::ListPolarClawDevicePairsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists PolarClaw device pairings.
       *
       * @param request ListPolarClawDevicePairsRequest
       * @return ListPolarClawDevicePairsResponse
       */
      Models::ListPolarClawDevicePairsResponse listPolarClawDevicePairs(const Models::ListPolarClawDevicePairsRequest &request);

      /**
       * @summary Queries the tags bound to one or more PolarDB clusters, or the PolarDB clusters bound to one or more tags.
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tags bound to one or more PolarDB clusters, or the PolarDB clusters bound to one or more tags.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Queries the resource tags in a region.
       *
       * @param request ListTagResourcesForRegionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesForRegionResponse
       */
      Models::ListTagResourcesForRegionResponse listTagResourcesForRegionWithOptions(const Models::ListTagResourcesForRegionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the resource tags in a region.
       *
       * @param request ListTagResourcesForRegionRequest
       * @return ListTagResourcesForRegionResponse
       */
      Models::ListTagResourcesForRegionResponse listTagResourcesForRegion(const Models::ListTagResourcesForRegionRequest &request);

      /**
       * @summary Logs on to the PolarClaw channel.
       *
       * @description ## Before you begin
       * Prerequisites: You must obtain the application ID of an application whose ApplicationType is polardb_polarclaw by calling the DescribeApplications operation. The call chain is DescribeApplications(RegionId) → LoginPolarClawChannel(ApplicationId, ChannelId).
       *
       * @param request LoginPolarClawChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LoginPolarClawChannelResponse
       */
      Models::LoginPolarClawChannelResponse loginPolarClawChannelWithOptions(const Models::LoginPolarClawChannelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Logs on to the PolarClaw channel.
       *
       * @description ## Before you begin
       * Prerequisites: You must obtain the application ID of an application whose ApplicationType is polardb_polarclaw by calling the DescribeApplications operation. The call chain is DescribeApplications(RegionId) → LoginPolarClawChannel(ApplicationId, ChannelId).
       *
       * @param request LoginPolarClawChannelRequest
       * @return LoginPolarClawChannelResponse
       */
      Models::LoginPolarClawChannelResponse loginPolarClawChannel(const Models::LoginPolarClawChannelRequest &request);

      /**
       * @summary Starts a DB cluster.
       *
       * @param request ManuallyStartDBClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ManuallyStartDBClusterResponse
       */
      Models::ManuallyStartDBClusterResponse manuallyStartDBClusterWithOptions(const Models::ManuallyStartDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts a DB cluster.
       *
       * @param request ManuallyStartDBClusterRequest
       * @return ManuallyStartDBClusterResponse
       */
      Models::ManuallyStartDBClusterResponse manuallyStartDBCluster(const Models::ManuallyStartDBClusterRequest &request);

      /**
       * @summary Modify the name of an AI instance
       *
       * @param request ModifyAIDBClusterDescriptionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAIDBClusterDescriptionResponse
       */
      Models::ModifyAIDBClusterDescriptionResponse modifyAIDBClusterDescriptionWithOptions(const Models::ModifyAIDBClusterDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modify the name of an AI instance
       *
       * @param request ModifyAIDBClusterDescriptionRequest
       * @return ModifyAIDBClusterDescriptionResponse
       */
      Models::ModifyAIDBClusterDescriptionResponse modifyAIDBClusterDescription(const Models::ModifyAIDBClusterDescriptionRequest &request);

      /**
       * @summary Modifies the model or display name of an AI cluster.
       *
       * @param tmpReq ModifyAIDBClusterModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAIDBClusterModelResponse
       */
      Models::ModifyAIDBClusterModelResponse modifyAIDBClusterModelWithOptions(const Models::ModifyAIDBClusterModelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the model or display name of an AI cluster.
       *
       * @param request ModifyAIDBClusterModelRequest
       * @return ModifyAIDBClusterModelResponse
       */
      Models::ModifyAIDBClusterModelResponse modifyAIDBClusterModel(const Models::ModifyAIDBClusterModelRequest &request);

      /**
       * @summary Modifies a task.
       *
       * @description ## Before you begin
       * Refer to the Prerequisites section in the API reference. Before you invoke ModifyAIDBClusterTask, you must create a training node and obtain the node ID by invoking CreateAIDBClusterTask.
       *
       * @param request ModifyAIDBClusterTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAIDBClusterTaskResponse
       */
      Models::ModifyAIDBClusterTaskResponse modifyAIDBClusterTaskWithOptions(const Models::ModifyAIDBClusterTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a task.
       *
       * @description ## Before you begin
       * Refer to the Prerequisites section in the API reference. Before you invoke ModifyAIDBClusterTask, you must create a training node and obtain the node ID by invoking CreateAIDBClusterTask.
       *
       * @param request ModifyAIDBClusterTaskRequest
       * @return ModifyAIDBClusterTaskResponse
       */
      Models::ModifyAIDBClusterTaskResponse modifyAIDBClusterTask(const Models::ModifyAIDBClusterTaskRequest &request);

      /**
       * @summary Modifies the description of a PolarDB database account.
       *
       * @param request ModifyAccountDescriptionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAccountDescriptionResponse
       */
      Models::ModifyAccountDescriptionResponse modifyAccountDescriptionWithOptions(const Models::ModifyAccountDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the description of a PolarDB database account.
       *
       * @param request ModifyAccountDescriptionRequest
       * @return ModifyAccountDescriptionResponse
       */
      Models::ModifyAccountDescriptionResponse modifyAccountDescription(const Models::ModifyAccountDescriptionRequest &request);

      /**
       * @summary Modifies the description of a PolarDB on ENS account.
       *
       * @param request ModifyAccountDescriptionZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAccountDescriptionZonalResponse
       */
      Models::ModifyAccountDescriptionZonalResponse modifyAccountDescriptionZonalWithOptions(const Models::ModifyAccountDescriptionZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the description of a PolarDB on ENS account.
       *
       * @param request ModifyAccountDescriptionZonalRequest
       * @return ModifyAccountDescriptionZonalResponse
       */
      Models::ModifyAccountDescriptionZonalResponse modifyAccountDescriptionZonal(const Models::ModifyAccountDescriptionZonalRequest &request);

      /**
       * @summary Modifies the lock status of a PolarDB database account.
       *
       * @description Modifies the lock status of an account. Prerequisites: The target cluster must be a PolarDB for PostgreSQL cluster (DBType=PostgreSQL) and its status must be Running (DBClusterStatus=Running). You can call the DescribeDBClusters operation to verify the engine type and status. Calling this operation on a MySQL cluster may return the InvalidDBType.Malformed error (HTTP 400). Calling this operation on a cluster in a non-Running state, such as Creating or Stopped, may return the OperationDenied.DBClusterStatus error (HTTP 403).
       *
       * @param request ModifyAccountLockStateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAccountLockStateResponse
       */
      Models::ModifyAccountLockStateResponse modifyAccountLockStateWithOptions(const Models::ModifyAccountLockStateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the lock status of a PolarDB database account.
       *
       * @description Modifies the lock status of an account. Prerequisites: The target cluster must be a PolarDB for PostgreSQL cluster (DBType=PostgreSQL) and its status must be Running (DBClusterStatus=Running). You can call the DescribeDBClusters operation to verify the engine type and status. Calling this operation on a MySQL cluster may return the InvalidDBType.Malformed error (HTTP 400). Calling this operation on a cluster in a non-Running state, such as Creating or Stopped, may return the OperationDenied.DBClusterStatus error (HTTP 403).
       *
       * @param request ModifyAccountLockStateRequest
       * @return ModifyAccountLockStateResponse
       */
      Models::ModifyAccountLockStateResponse modifyAccountLockState(const Models::ModifyAccountLockStateRequest &request);

      /**
       * @summary Modifies the password of a PolarDB database account.
       *
       * @param request ModifyAccountPasswordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAccountPasswordResponse
       */
      Models::ModifyAccountPasswordResponse modifyAccountPasswordWithOptions(const Models::ModifyAccountPasswordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the password of a PolarDB database account.
       *
       * @param request ModifyAccountPasswordRequest
       * @return ModifyAccountPasswordResponse
       */
      Models::ModifyAccountPasswordResponse modifyAccountPassword(const Models::ModifyAccountPasswordRequest &request);

      /**
       * @summary Modifies the password of an account for PolarDB on ENS.
       *
       * @param request ModifyAccountPasswordZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAccountPasswordZonalResponse
       */
      Models::ModifyAccountPasswordZonalResponse modifyAccountPasswordZonalWithOptions(const Models::ModifyAccountPasswordZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the password of an account for PolarDB on ENS.
       *
       * @param request ModifyAccountPasswordZonalRequest
       * @return ModifyAccountPasswordZonalResponse
       */
      Models::ModifyAccountPasswordZonalResponse modifyAccountPasswordZonal(const Models::ModifyAccountPasswordZonalRequest &request);

      /**
       * @summary Configures the O&M information for a user, which currently includes the proactive O&M window information.
       *
       * @param request ModifyActiveOperationMaintainConfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyActiveOperationMaintainConfResponse
       */
      Models::ModifyActiveOperationMaintainConfResponse modifyActiveOperationMaintainConfWithOptions(const Models::ModifyActiveOperationMaintainConfRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the O&M information for a user, which currently includes the proactive O&M window information.
       *
       * @param request ModifyActiveOperationMaintainConfRequest
       * @return ModifyActiveOperationMaintainConfResponse
       */
      Models::ModifyActiveOperationMaintainConfResponse modifyActiveOperationMaintainConf(const Models::ModifyActiveOperationMaintainConfRequest &request);

      /**
       * @summary Modifies the switchover time of a scheduled O&M event for an instance.
       *
       * @param request ModifyActiveOperationTasksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyActiveOperationTasksResponse
       */
      Models::ModifyActiveOperationTasksResponse modifyActiveOperationTasksWithOptions(const Models::ModifyActiveOperationTasksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the switchover time of a scheduled O&M event for an instance.
       *
       * @param request ModifyActiveOperationTasksRequest
       * @return ModifyActiveOperationTasksResponse
       */
      Models::ModifyActiveOperationTasksResponse modifyActiveOperationTasks(const Models::ModifyActiveOperationTasksRequest &request);

      /**
       * @summary Modifies the history retention window of an AgenticDB project.
       *
       * @param request ModifyAgenticDBProjectHistoryRetentionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAgenticDBProjectHistoryRetentionResponse
       */
      Models::ModifyAgenticDBProjectHistoryRetentionResponse modifyAgenticDBProjectHistoryRetentionWithOptions(const Models::ModifyAgenticDBProjectHistoryRetentionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the history retention window of an AgenticDB project.
       *
       * @param request ModifyAgenticDBProjectHistoryRetentionRequest
       * @return ModifyAgenticDBProjectHistoryRetentionResponse
       */
      Models::ModifyAgenticDBProjectHistoryRetentionResponse modifyAgenticDBProjectHistoryRetention(const Models::ModifyAgenticDBProjectHistoryRetentionRequest &request);

      /**
       * @summary Modifies the automatic backup cycle, backup time window, and level-1 backup retention period of a specified application.
       *
       * @param request ModifyApplicationBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyApplicationBackupPolicyResponse
       */
      Models::ModifyApplicationBackupPolicyResponse modifyApplicationBackupPolicyWithOptions(const Models::ModifyApplicationBackupPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the automatic backup cycle, backup time window, and level-1 backup retention period of a specified application.
       *
       * @param request ModifyApplicationBackupPolicyRequest
       * @return ModifyApplicationBackupPolicyResponse
       */
      Models::ModifyApplicationBackupPolicyResponse modifyApplicationBackupPolicy(const Models::ModifyApplicationBackupPolicyRequest &request);

      /**
       * @summary Updates the description of a PolarDB application.
       *
       * @param request ModifyApplicationDescriptionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyApplicationDescriptionResponse
       */
      Models::ModifyApplicationDescriptionResponse modifyApplicationDescriptionWithOptions(const Models::ModifyApplicationDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the description of a PolarDB application.
       *
       * @param request ModifyApplicationDescriptionRequest
       * @return ModifyApplicationDescriptionResponse
       */
      Models::ModifyApplicationDescriptionResponse modifyApplicationDescription(const Models::ModifyApplicationDescriptionRequest &request);

      /**
       * @summary Modifies a PolarDB application endpoint address.
       *
       * @param tmpReq ModifyApplicationEndpointAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyApplicationEndpointAddressResponse
       */
      Models::ModifyApplicationEndpointAddressResponse modifyApplicationEndpointAddressWithOptions(const Models::ModifyApplicationEndpointAddressRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a PolarDB application endpoint address.
       *
       * @param request ModifyApplicationEndpointAddressRequest
       * @return ModifyApplicationEndpointAddressResponse
       */
      Models::ModifyApplicationEndpointAddressResponse modifyApplicationEndpointAddress(const Models::ModifyApplicationEndpointAddressRequest &request);

      /**
       * @summary Modifies the configuration parameters of a sub-component within a specified PolarDB application.
       *
       * @param tmpReq ModifyApplicationParameterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyApplicationParameterResponse
       */
      Models::ModifyApplicationParameterResponse modifyApplicationParameterWithOptions(const Models::ModifyApplicationParameterRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration parameters of a sub-component within a specified PolarDB application.
       *
       * @param request ModifyApplicationParameterRequest
       * @return ModifyApplicationParameterResponse
       */
      Models::ModifyApplicationParameterResponse modifyApplicationParameter(const Models::ModifyApplicationParameterRequest &request);

      /**
       * @summary Modifies the prompt policy of an application.
       *
       * @param request ModifyApplicationPromptRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyApplicationPromptResponse
       */
      Models::ModifyApplicationPromptResponse modifyApplicationPromptWithOptions(const Models::ModifyApplicationPromptRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the prompt policy of an application.
       *
       * @param request ModifyApplicationPromptRequest
       * @return ModifyApplicationPromptResponse
       */
      Models::ModifyApplicationPromptResponse modifyApplicationPrompt(const Models::ModifyApplicationPromptRequest &request);

      /**
       * @summary Modifies the SSL configuration of a specified PolarDB application.
       *
       * @param request ModifyApplicationSSLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyApplicationSSLResponse
       */
      Models::ModifyApplicationSSLResponse modifyApplicationSSLWithOptions(const Models::ModifyApplicationSSLRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the SSL configuration of a specified PolarDB application.
       *
       * @param request ModifyApplicationSSLRequest
       * @return ModifyApplicationSSLResponse
       */
      Models::ModifyApplicationSSLResponse modifyApplicationSSL(const Models::ModifyApplicationSSLRequest &request);

      /**
       * @summary Modifies the serverless configuration of a PolarDB application.
       *
       * @description Before you begin: This operation applies only to applications whose Category is set to serverless. You can call DescribeApplicationAttribute and check the Category field in the response to confirm the application type. Usage notes: This operation applies only to applications whose Category is set to serverless. You can check the Category field returned by the DescribeApplicationAttribute API operation to confirm the application type.
       *
       * @param request ModifyApplicationServerlessConfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyApplicationServerlessConfResponse
       */
      Models::ModifyApplicationServerlessConfResponse modifyApplicationServerlessConfWithOptions(const Models::ModifyApplicationServerlessConfRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the serverless configuration of a PolarDB application.
       *
       * @description Before you begin: This operation applies only to applications whose Category is set to serverless. You can call DescribeApplicationAttribute and check the Category field in the response to confirm the application type. Usage notes: This operation applies only to applications whose Category is set to serverless. You can check the Category field returned by the DescribeApplicationAttribute API operation to confirm the application type.
       *
       * @param request ModifyApplicationServerlessConfRequest
       * @return ModifyApplicationServerlessConfResponse
       */
      Models::ModifyApplicationServerlessConfResponse modifyApplicationServerlessConf(const Models::ModifyApplicationServerlessConfRequest &request);

      /**
       * @summary Modifies the IP address whitelist and security group configuration for a PolarDB application.
       *
       * @param request ModifyApplicationWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyApplicationWhitelistResponse
       */
      Models::ModifyApplicationWhitelistResponse modifyApplicationWhitelistWithOptions(const Models::ModifyApplicationWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the IP address whitelist and security group configuration for a PolarDB application.
       *
       * @param request ModifyApplicationWhitelistRequest
       * @return ModifyApplicationWhitelistResponse
       */
      Models::ModifyApplicationWhitelistResponse modifyApplicationWhitelist(const Models::ModifyApplicationWhitelistRequest &request);

      /**
       * @summary Sets the auto-renewal status for a subscription PolarDB cluster.
       *
       * @description Modifies the auto-renewal settings for a subscription PolarDB cluster. The target cluster must be a subscription cluster. For a pay-as-you-go cluster, you must first call the TransformDBClusterPayType operation to change the billing method before calling this operation. Usage notes: Prerequisites: If the cluster uses the pay-as-you-go billing method, you must first call the TransformDBClusterPayType operation to change the billing method. A call chain diagram is provided.
       *
       * @param request ModifyAutoRenewAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAutoRenewAttributeResponse
       */
      Models::ModifyAutoRenewAttributeResponse modifyAutoRenewAttributeWithOptions(const Models::ModifyAutoRenewAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the auto-renewal status for a subscription PolarDB cluster.
       *
       * @description Modifies the auto-renewal settings for a subscription PolarDB cluster. The target cluster must be a subscription cluster. For a pay-as-you-go cluster, you must first call the TransformDBClusterPayType operation to change the billing method before calling this operation. Usage notes: Prerequisites: If the cluster uses the pay-as-you-go billing method, you must first call the TransformDBClusterPayType operation to change the billing method. A call chain diagram is provided.
       *
       * @param request ModifyAutoRenewAttributeRequest
       * @return ModifyAutoRenewAttributeResponse
       */
      Models::ModifyAutoRenewAttributeResponse modifyAutoRenewAttribute(const Models::ModifyAutoRenewAttributeRequest &request);

      /**
       * @summary Modifies the automatic backup policy of a PolarDB cluster.
       *
       * @description > You can also modify the automatic backup policy of a PolarDB cluster in the console. For more information, see [Backup settings](https://help.aliyun.com/document_detail/280422.html).
       *
       * @param tmpReq ModifyBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyBackupPolicyResponse
       */
      Models::ModifyBackupPolicyResponse modifyBackupPolicyWithOptions(const Models::ModifyBackupPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the automatic backup policy of a PolarDB cluster.
       *
       * @description > You can also modify the automatic backup policy of a PolarDB cluster in the console. For more information, see [Backup settings](https://help.aliyun.com/document_detail/280422.html).
       *
       * @param request ModifyBackupPolicyRequest
       * @return ModifyBackupPolicyResponse
       */
      Models::ModifyBackupPolicyResponse modifyBackupPolicy(const Models::ModifyBackupPolicyRequest &request);

      /**
       * @summary Modifies a budget policy.
       *
       * @param request ModifyBudgetPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyBudgetPolicyResponse
       */
      Models::ModifyBudgetPolicyResponse modifyBudgetPolicyWithOptions(const Models::ModifyBudgetPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a budget policy.
       *
       * @param request ModifyBudgetPolicyRequest
       * @return ModifyBudgetPolicyResponse
       */
      Models::ModifyBudgetPolicyResponse modifyBudgetPolicy(const Models::ModifyBudgetPolicyRequest &request);

      /**
       * @summary Modifies the properties of a consumer.
       *
       * @param request ModifyConsumerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyConsumerResponse
       */
      Models::ModifyConsumerResponse modifyConsumerWithOptions(const Models::ModifyConsumerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the properties of a consumer.
       *
       * @param request ModifyConsumerRequest
       * @return ModifyConsumerResponse
       */
      Models::ModifyConsumerResponse modifyConsumer(const Models::ModifyConsumerRequest &request);

      /**
       * @summary Modifies a consumer group.
       *
       * @param request ModifyConsumerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyConsumerGroupResponse
       */
      Models::ModifyConsumerGroupResponse modifyConsumerGroupWithOptions(const Models::ModifyConsumerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a consumer group.
       *
       * @param request ModifyConsumerGroupRequest
       * @return ModifyConsumerGroupResponse
       */
      Models::ModifyConsumerGroupResponse modifyConsumerGroup(const Models::ModifyConsumerGroupRequest &request);

      /**
       * @summary Modifies a cost rule.
       *
       * @param request ModifyCostRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCostRuleResponse
       */
      Models::ModifyCostRuleResponse modifyCostRuleWithOptions(const Models::ModifyCostRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a cost rule.
       *
       * @param request ModifyCostRuleRequest
       * @return ModifyCostRuleResponse
       */
      Models::ModifyCostRuleResponse modifyCostRule(const Models::ModifyCostRuleRequest &request);

      /**
       * @summary Modifies the policy for a scheduled task.
       *
       * @param request ModifyCronJobPolicyServerlessRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCronJobPolicyServerlessResponse
       */
      Models::ModifyCronJobPolicyServerlessResponse modifyCronJobPolicyServerlessWithOptions(const Models::ModifyCronJobPolicyServerlessRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the policy for a scheduled task.
       *
       * @param request ModifyCronJobPolicyServerlessRequest
       * @return ModifyCronJobPolicyServerlessResponse
       */
      Models::ModifyCronJobPolicyServerlessResponse modifyCronJobPolicyServerless(const Models::ModifyCronJobPolicyServerlessRequest &request);

      /**
       * @summary Modifies the feature configurations of a PolarDB for MySQL cluster.
       *
       * @param request ModifyDBClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterResponse
       */
      Models::ModifyDBClusterResponse modifyDBClusterWithOptions(const Models::ModifyDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the feature configurations of a PolarDB for MySQL cluster.
       *
       * @param request ModifyDBClusterRequest
       * @return ModifyDBClusterResponse
       */
      Models::ModifyDBClusterResponse modifyDBCluster(const Models::ModifyDBClusterRequest &request);

      /**
       * @summary Creates or modifies the whitelist of a cluster, including IP address whitelists and security groups.
       *
       * @param request ModifyDBClusterAccessWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterAccessWhitelistResponse
       */
      Models::ModifyDBClusterAccessWhitelistResponse modifyDBClusterAccessWhitelistWithOptions(const Models::ModifyDBClusterAccessWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or modifies the whitelist of a cluster, including IP address whitelists and security groups.
       *
       * @param request ModifyDBClusterAccessWhitelistRequest
       * @return ModifyDBClusterAccessWhitelistResponse
       */
      Models::ModifyDBClusterAccessWhitelistResponse modifyDBClusterAccessWhitelist(const Models::ModifyDBClusterAccessWhitelistRequest &request);

      /**
       * @summary Modifies cluster parameters and applies them to specified nodes.
       *
       * @param request ModifyDBClusterAndNodesParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterAndNodesParametersResponse
       */
      Models::ModifyDBClusterAndNodesParametersResponse modifyDBClusterAndNodesParametersWithOptions(const Models::ModifyDBClusterAndNodesParametersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies cluster parameters and applies them to specified nodes.
       *
       * @param request ModifyDBClusterAndNodesParametersRequest
       * @return ModifyDBClusterAndNodesParametersResponse
       */
      Models::ModifyDBClusterAndNodesParametersResponse modifyDBClusterAndNodesParameters(const Models::ModifyDBClusterAndNodesParametersRequest &request);

      /**
       * @summary Modifies the high-availability mode of a cluster.
       *
       * @description Modifies the high-availability mode of a cluster. Before you begin: The target cluster must be a PolarDB for MySQL cluster (DBType=MySQL) with DeployUnit set to Advanced. This operation is not applicable to PostgreSQL or Oracle clusters. Before you call this operation, you can call DescribeDBClusterAttribute to verify the DBType, DeployUnit, HotStandbyCluster, and ZoneIds values.
       *
       * @param request ModifyDBClusterArchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterArchResponse
       */
      Models::ModifyDBClusterArchResponse modifyDBClusterArchWithOptions(const Models::ModifyDBClusterArchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the high-availability mode of a cluster.
       *
       * @description Modifies the high-availability mode of a cluster. Before you begin: The target cluster must be a PolarDB for MySQL cluster (DBType=MySQL) with DeployUnit set to Advanced. This operation is not applicable to PostgreSQL or Oracle clusters. Before you call this operation, you can call DescribeDBClusterAttribute to verify the DBType, DeployUnit, HotStandbyCluster, and ZoneIds values.
       *
       * @param request ModifyDBClusterArchRequest
       * @return ModifyDBClusterArchResponse
       */
      Models::ModifyDBClusterArchResponse modifyDBClusterArch(const Models::ModifyDBClusterArchRequest &request);

      /**
       * @summary Enables or disables SQL collector for a PolarDB cluster. The features related to SQL collector include Audit Logs and SQL Explorer.
       *
       * @description **Note:** This API has been deprecated and is no longer maintained. We recommend that you use [Enable or configure DAS Enterprise Edition](https://help.aliyun.com/document_detail/2778835.html).
       * > If DAS Enterprise Edition is available in the region of the cluster, calling this API to enable SQL Audit automatically enables the latest DAS Enterprise Edition available in that region. For information about database engines and regions supported by each DAS Enterprise Edition version, see [Supported database engines and regions for DAS Enterprise Edition](https://help.aliyun.com/document_detail/156204.html).
       *
       * @param request ModifyDBClusterAuditLogCollectorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterAuditLogCollectorResponse
       */
      Models::ModifyDBClusterAuditLogCollectorResponse modifyDBClusterAuditLogCollectorWithOptions(const Models::ModifyDBClusterAuditLogCollectorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables SQL collector for a PolarDB cluster. The features related to SQL collector include Audit Logs and SQL Explorer.
       *
       * @description **Note:** This API has been deprecated and is no longer maintained. We recommend that you use [Enable or configure DAS Enterprise Edition](https://help.aliyun.com/document_detail/2778835.html).
       * > If DAS Enterprise Edition is available in the region of the cluster, calling this API to enable SQL Audit automatically enables the latest DAS Enterprise Edition available in that region. For information about database engines and regions supported by each DAS Enterprise Edition version, see [Supported database engines and regions for DAS Enterprise Edition](https://help.aliyun.com/document_detail/156204.html).
       *
       * @param request ModifyDBClusterAuditLogCollectorRequest
       * @return ModifyDBClusterAuditLogCollectorResponse
       */
      Models::ModifyDBClusterAuditLogCollectorResponse modifyDBClusterAuditLogCollector(const Models::ModifyDBClusterAuditLogCollectorRequest &request);

      /**
       * @summary Modifies the minor engine version update policy for a specified PolarDB cluster.
       *
       * @param request ModifyDBClusterAutoUpgradeMinorVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterAutoUpgradeMinorVersionResponse
       */
      Models::ModifyDBClusterAutoUpgradeMinorVersionResponse modifyDBClusterAutoUpgradeMinorVersionWithOptions(const Models::ModifyDBClusterAutoUpgradeMinorVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the minor engine version update policy for a specified PolarDB cluster.
       *
       * @param request ModifyDBClusterAutoUpgradeMinorVersionRequest
       * @return ModifyDBClusterAutoUpgradeMinorVersionResponse
       */
      Models::ModifyDBClusterAutoUpgradeMinorVersionResponse modifyDBClusterAutoUpgradeMinorVersion(const Models::ModifyDBClusterAutoUpgradeMinorVersionRequest &request);

      /**
       * @summary Enables or disables the cluster lock.
       *
       * @param request ModifyDBClusterDeletionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterDeletionResponse
       */
      Models::ModifyDBClusterDeletionResponse modifyDBClusterDeletionWithOptions(const Models::ModifyDBClusterDeletionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the cluster lock.
       *
       * @param request ModifyDBClusterDeletionRequest
       * @return ModifyDBClusterDeletionResponse
       */
      Models::ModifyDBClusterDeletionResponse modifyDBClusterDeletion(const Models::ModifyDBClusterDeletionRequest &request);

      /**
       * @summary Modifies the name of a PolarDB cluster.
       *
       * @param request ModifyDBClusterDescriptionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterDescriptionResponse
       */
      Models::ModifyDBClusterDescriptionResponse modifyDBClusterDescriptionWithOptions(const Models::ModifyDBClusterDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name of a PolarDB cluster.
       *
       * @param request ModifyDBClusterDescriptionRequest
       * @return ModifyDBClusterDescriptionResponse
       */
      Models::ModifyDBClusterDescriptionResponse modifyDBClusterDescription(const Models::ModifyDBClusterDescriptionRequest &request);

      /**
       * @summary Modifies the description of a cluster.
       *
       * @param request ModifyDBClusterDescriptionZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterDescriptionZonalResponse
       */
      Models::ModifyDBClusterDescriptionZonalResponse modifyDBClusterDescriptionZonalWithOptions(const Models::ModifyDBClusterDescriptionZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the description of a cluster.
       *
       * @param request ModifyDBClusterDescriptionZonalRequest
       * @return ModifyDBClusterDescriptionZonalResponse
       */
      Models::ModifyDBClusterDescriptionZonalResponse modifyDBClusterDescriptionZonal(const Models::ModifyDBClusterDescriptionZonalRequest &request);

      /**
       * @summary Modifies the attributes of a PolarDB cluster endpoint, including the read/write mode, whether to automatically add new nodes to the endpoint, consistency level, transaction splitting, whether the primary node accepts read requests, and connection pool settings.
       *
       * @param request ModifyDBClusterEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterEndpointResponse
       */
      Models::ModifyDBClusterEndpointResponse modifyDBClusterEndpointWithOptions(const Models::ModifyDBClusterEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the attributes of a PolarDB cluster endpoint, including the read/write mode, whether to automatically add new nodes to the endpoint, consistency level, transaction splitting, whether the primary node accepts read requests, and connection pool settings.
       *
       * @param request ModifyDBClusterEndpointRequest
       * @return ModifyDBClusterEndpointResponse
       */
      Models::ModifyDBClusterEndpointResponse modifyDBClusterEndpoint(const Models::ModifyDBClusterEndpointRequest &request);

      /**
       * @summary Modifies the endpoint of PolarDB on ENS.
       *
       * @description This operation applies only to edge cloud clusters. Before you call this operation, you must have applied for an edge cloud cluster through MyBase or ENS infrastructure. You can call DescribeEdgeCloudRegion to query edge cloud regions and call DescribeDBClustersZonal to obtain the edge cloud cluster ID. This operation does not apply to common PolarDB clusters.
       *
       * @param request ModifyDBClusterEndpointZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterEndpointZonalResponse
       */
      Models::ModifyDBClusterEndpointZonalResponse modifyDBClusterEndpointZonalWithOptions(const Models::ModifyDBClusterEndpointZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the endpoint of PolarDB on ENS.
       *
       * @description This operation applies only to edge cloud clusters. Before you call this operation, you must have applied for an edge cloud cluster through MyBase or ENS infrastructure. You can call DescribeEdgeCloudRegion to query edge cloud regions and call DescribeDBClustersZonal to obtain the edge cloud cluster ID. This operation does not apply to common PolarDB clusters.
       *
       * @param request ModifyDBClusterEndpointZonalRequest
       * @return ModifyDBClusterEndpointZonalResponse
       */
      Models::ModifyDBClusterEndpointZonalResponse modifyDBClusterEndpointZonal(const Models::ModifyDBClusterEndpointZonalRequest &request);

      /**
       * @summary Modifies the routine maintenance window for a PolarDB cluster.
       *
       * @description > Set the routine maintenance window for the cluster to a time during off-peak hours. Alibaba Cloud performs cluster maintenance during this window to minimize the impact on your business.
       *
       * @param request ModifyDBClusterMaintainTimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterMaintainTimeResponse
       */
      Models::ModifyDBClusterMaintainTimeResponse modifyDBClusterMaintainTimeWithOptions(const Models::ModifyDBClusterMaintainTimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the routine maintenance window for a PolarDB cluster.
       *
       * @description > Set the routine maintenance window for the cluster to a time during off-peak hours. Alibaba Cloud performs cluster maintenance during this window to minimize the impact on your business.
       *
       * @param request ModifyDBClusterMaintainTimeRequest
       * @return ModifyDBClusterMaintainTimeResponse
       */
      Models::ModifyDBClusterMaintainTimeResponse modifyDBClusterMaintainTime(const Models::ModifyDBClusterMaintainTimeRequest &request);

      /**
       * @summary Switches or rolls back a migration task for one-click upgrade from ApsaraDB RDS to PolarDB.
       *
       * @description * If you call this operation before the switchover, a switchover is performed.
       * * If you call this operation after the switchover is completed, a rollback is performed. 
       * > When you call this operation, a one-click upgrade task must have been created for the cluster. To create a one-click upgrade task, call the [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html) operation and set the **CreationOption** parameter to **MigrationFromRDS**. For more information, see [Upgrade an ApsaraDB RDS for MySQL instance to a PolarDB for MySQL cluster with one click](https://help.aliyun.com/document_detail/121582.html).
       * ## Before you begin
       * Complete dependency chain: You must first create a migration cluster by calling CreateDBCluster with CreationOption set to MigrationFromRDS. This step requires that AliyunDTSDefaultRole has been authorized in the DTS console.
       *
       * @param request ModifyDBClusterMigrationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterMigrationResponse
       */
      Models::ModifyDBClusterMigrationResponse modifyDBClusterMigrationWithOptions(const Models::ModifyDBClusterMigrationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Switches or rolls back a migration task for one-click upgrade from ApsaraDB RDS to PolarDB.
       *
       * @description * If you call this operation before the switchover, a switchover is performed.
       * * If you call this operation after the switchover is completed, a rollback is performed. 
       * > When you call this operation, a one-click upgrade task must have been created for the cluster. To create a one-click upgrade task, call the [CreateDBCluster](https://help.aliyun.com/document_detail/98169.html) operation and set the **CreationOption** parameter to **MigrationFromRDS**. For more information, see [Upgrade an ApsaraDB RDS for MySQL instance to a PolarDB for MySQL cluster with one click](https://help.aliyun.com/document_detail/121582.html).
       * ## Before you begin
       * Complete dependency chain: You must first create a migration cluster by calling CreateDBCluster with CreationOption set to MigrationFromRDS. This step requires that AliyunDTSDefaultRole has been authorized in the DTS console.
       *
       * @param request ModifyDBClusterMigrationRequest
       * @return ModifyDBClusterMigrationResponse
       */
      Models::ModifyDBClusterMigrationResponse modifyDBClusterMigration(const Models::ModifyDBClusterMigrationRequest &request);

      /**
       * @summary Modifies the source and target instances of a Data Transmission Service (DTS) task.
       *
       * @param request ModifyDBClusterMigrationEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterMigrationEndpointResponse
       */
      Models::ModifyDBClusterMigrationEndpointResponse modifyDBClusterMigrationEndpointWithOptions(const Models::ModifyDBClusterMigrationEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the source and target instances of a Data Transmission Service (DTS) task.
       *
       * @param request ModifyDBClusterMigrationEndpointRequest
       * @return ModifyDBClusterMigrationEndpointResponse
       */
      Models::ModifyDBClusterMigrationEndpointResponse modifyDBClusterMigrationEndpoint(const Models::ModifyDBClusterMigrationEndpointRequest &request);

      /**
       * @summary Modifies the interval at which the monitoring data of a PolarDB cluster is collected.
       *
       * @description *   When the monitoring data is collected every 5 seconds:
       *     *   If the query time range is less than or equal to 1 hour, the data is displayed at intervals of 5 seconds.
       *     *   If the query time range is less than or equal to one day, the data is displayed at intervals of 1 minute.
       *     *   If the query time range is less than or equal to seven days, the data is displayed at intervals of 10 minutes.
       *     *   If the query time range is less than or equal to 30 days, the data is displayed at intervals of 1 hour.
       *     *   When the query time range is greater than 30 days, the data is displayed at intervals of 1 day.
       * *   When the monitoring data is collected every 60 seconds:
       *     *   If the query time range is less than or equal to one day, the data is displayed at intervals of 1 minute.
       *     *   If the query time range is less than or equal to seven days, the data is displayed at intervals of 10 minutes.
       *     *   If the query time range is less than or equal to 30 days, the data is displayed at intervals of 1 hour.
       *     *   When the query time range is greater than 30 days, the data is displayed at intervals of 1 day.
       *
       * @param request ModifyDBClusterMonitorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterMonitorResponse
       */
      Models::ModifyDBClusterMonitorResponse modifyDBClusterMonitorWithOptions(const Models::ModifyDBClusterMonitorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the interval at which the monitoring data of a PolarDB cluster is collected.
       *
       * @description *   When the monitoring data is collected every 5 seconds:
       *     *   If the query time range is less than or equal to 1 hour, the data is displayed at intervals of 5 seconds.
       *     *   If the query time range is less than or equal to one day, the data is displayed at intervals of 1 minute.
       *     *   If the query time range is less than or equal to seven days, the data is displayed at intervals of 10 minutes.
       *     *   If the query time range is less than or equal to 30 days, the data is displayed at intervals of 1 hour.
       *     *   When the query time range is greater than 30 days, the data is displayed at intervals of 1 day.
       * *   When the monitoring data is collected every 60 seconds:
       *     *   If the query time range is less than or equal to one day, the data is displayed at intervals of 1 minute.
       *     *   If the query time range is less than or equal to seven days, the data is displayed at intervals of 10 minutes.
       *     *   If the query time range is less than or equal to 30 days, the data is displayed at intervals of 1 hour.
       *     *   When the query time range is greater than 30 days, the data is displayed at intervals of 1 day.
       *
       * @param request ModifyDBClusterMonitorRequest
       * @return ModifyDBClusterMonitorResponse
       */
      Models::ModifyDBClusterMonitorResponse modifyDBClusterMonitor(const Models::ModifyDBClusterMonitorRequest &request);

      /**
       * @summary Modifies the parameters of a PolarDB cluster or applies an existing parameter template to the specified cluster.
       *
       * @description PolarDB provides the parameter template feature. You can use parameter templates to centrally manage parameters and quickly apply them to clusters. For more information, see [Use parameter templates](https://help.aliyun.com/document_detail/207009.html).
       * > Currently, only PolarDB for MySQL supports the parameter template feature.
       *
       * @param request ModifyDBClusterParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterParametersResponse
       */
      Models::ModifyDBClusterParametersResponse modifyDBClusterParametersWithOptions(const Models::ModifyDBClusterParametersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the parameters of a PolarDB cluster or applies an existing parameter template to the specified cluster.
       *
       * @description PolarDB provides the parameter template feature. You can use parameter templates to centrally manage parameters and quickly apply them to clusters. For more information, see [Use parameter templates](https://help.aliyun.com/document_detail/207009.html).
       * > Currently, only PolarDB for MySQL supports the parameter template feature.
       *
       * @param request ModifyDBClusterParametersRequest
       * @return ModifyDBClusterParametersResponse
       */
      Models::ModifyDBClusterParametersResponse modifyDBClusterParameters(const Models::ModifyDBClusterParametersRequest &request);

      /**
       * @summary Changes the primary zone of a PolarDB cluster.
       *
       * @param request ModifyDBClusterPrimaryZoneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterPrimaryZoneResponse
       */
      Models::ModifyDBClusterPrimaryZoneResponse modifyDBClusterPrimaryZoneWithOptions(const Models::ModifyDBClusterPrimaryZoneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the primary zone of a PolarDB cluster.
       *
       * @param request ModifyDBClusterPrimaryZoneRequest
       * @return ModifyDBClusterPrimaryZoneResponse
       */
      Models::ModifyDBClusterPrimaryZoneResponse modifyDBClusterPrimaryZone(const Models::ModifyDBClusterPrimaryZoneRequest &request);

      /**
       * @summary Modifies the resource group of a database cluster.
       *
       * @param request ModifyDBClusterResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterResourceGroupResponse
       */
      Models::ModifyDBClusterResourceGroupResponse modifyDBClusterResourceGroupWithOptions(const Models::ModifyDBClusterResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource group of a database cluster.
       *
       * @param request ModifyDBClusterResourceGroupRequest
       * @return ModifyDBClusterResourceGroupResponse
       */
      Models::ModifyDBClusterResourceGroupResponse modifyDBClusterResourceGroup(const Models::ModifyDBClusterResourceGroupRequest &request);

      /**
       * @summary Enables or performs a shutdown of the Secure Sockets Layer (SSL) encryption feature for a PolarDB cluster, or updates the CA certificate of a PolarDB cluster.
       *
       * @param request ModifyDBClusterSSLRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterSSLResponse
       */
      Models::ModifyDBClusterSSLResponse modifyDBClusterSSLWithOptions(const Models::ModifyDBClusterSSLRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or performs a shutdown of the Secure Sockets Layer (SSL) encryption feature for a PolarDB cluster, or updates the CA certificate of a PolarDB cluster.
       *
       * @param request ModifyDBClusterSSLRequest
       * @return ModifyDBClusterSSLResponse
       */
      Models::ModifyDBClusterSSLResponse modifyDBClusterSSL(const Models::ModifyDBClusterSSLRequest &request);

      /**
       * @summary Modifies the configuration of a serverless cluster.
       *
       * @param request ModifyDBClusterServerlessConfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterServerlessConfResponse
       */
      Models::ModifyDBClusterServerlessConfResponse modifyDBClusterServerlessConfWithOptions(const Models::ModifyDBClusterServerlessConfRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a serverless cluster.
       *
       * @param request ModifyDBClusterServerlessConfRequest
       * @return ModifyDBClusterServerlessConfResponse
       */
      Models::ModifyDBClusterServerlessConfResponse modifyDBClusterServerlessConf(const Models::ModifyDBClusterServerlessConfRequest &request);

      /**
       * @summary Modifies the storage performance of a PolarDB for MySQL cluster.
       *
       * @param request ModifyDBClusterStoragePerformanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterStoragePerformanceResponse
       */
      Models::ModifyDBClusterStoragePerformanceResponse modifyDBClusterStoragePerformanceWithOptions(const Models::ModifyDBClusterStoragePerformanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the storage performance of a PolarDB for MySQL cluster.
       *
       * @param request ModifyDBClusterStoragePerformanceRequest
       * @return ModifyDBClusterStoragePerformanceResponse
       */
      Models::ModifyDBClusterStoragePerformanceResponse modifyDBClusterStoragePerformance(const Models::ModifyDBClusterStoragePerformanceRequest &request);

      /**
       * @summary This operation modifies the storage space for pay-as-you-go enterprise edition and standard edition clusters.
       *
       * @description > You cannot scale down the storage space of PolarDB for PostgreSQL clusters.
       *
       * @param request ModifyDBClusterStorageSpaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterStorageSpaceResponse
       */
      Models::ModifyDBClusterStorageSpaceResponse modifyDBClusterStorageSpaceWithOptions(const Models::ModifyDBClusterStorageSpaceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This operation modifies the storage space for pay-as-you-go enterprise edition and standard edition clusters.
       *
       * @description > You cannot scale down the storage space of PolarDB for PostgreSQL clusters.
       *
       * @param request ModifyDBClusterStorageSpaceRequest
       * @return ModifyDBClusterStorageSpaceResponse
       */
      Models::ModifyDBClusterStorageSpaceResponse modifyDBClusterStorageSpace(const Models::ModifyDBClusterStorageSpaceRequest &request);

      /**
       * @summary Enables Transparent Data Encryption (TDE) for a specified PolarDB cluster. You must activate Key Management Service (KMS) before you enable TDE. TDE cannot be disabled after it is enabled.
       *
       * @description >* You must activate KMS before you perform this operation. For more information, see [Purchase a dedicated KMS instance](https://help.aliyun.com/document_detail/153781.html).
       * >* TDE cannot be disabled after it is enabled.
       * Before you call this operation, call the OpenKmsService operation of KMS (version 2016-01-20) to activate KMS, and then call this operation to enable TDE for the cluster.
       *
       * @param request ModifyDBClusterTDERequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterTDEResponse
       */
      Models::ModifyDBClusterTDEResponse modifyDBClusterTDEWithOptions(const Models::ModifyDBClusterTDERequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables Transparent Data Encryption (TDE) for a specified PolarDB cluster. You must activate Key Management Service (KMS) before you enable TDE. TDE cannot be disabled after it is enabled.
       *
       * @description >* You must activate KMS before you perform this operation. For more information, see [Purchase a dedicated KMS instance](https://help.aliyun.com/document_detail/153781.html).
       * >* TDE cannot be disabled after it is enabled.
       * Before you call this operation, call the OpenKmsService operation of KMS (version 2016-01-20) to activate KMS, and then call this operation to enable TDE for the cluster.
       *
       * @param request ModifyDBClusterTDERequest
       * @return ModifyDBClusterTDEResponse
       */
      Models::ModifyDBClusterTDEResponse modifyDBClusterTDE(const Models::ModifyDBClusterTDERequest &request);

      /**
       * @summary Modifies the vSwitch parameters of a cluster.
       *
       * @param request ModifyDBClusterVpcRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBClusterVpcResponse
       */
      Models::ModifyDBClusterVpcResponse modifyDBClusterVpcWithOptions(const Models::ModifyDBClusterVpcRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the vSwitch parameters of a cluster.
       *
       * @param request ModifyDBClusterVpcRequest
       * @return ModifyDBClusterVpcResponse
       */
      Models::ModifyDBClusterVpcResponse modifyDBClusterVpc(const Models::ModifyDBClusterVpcRequest &request);

      /**
       * @summary Modifies the description of a database in a PolarDB for MySQL cluster.
       *
       * @param request ModifyDBDescriptionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBDescriptionResponse
       */
      Models::ModifyDBDescriptionResponse modifyDBDescriptionWithOptions(const Models::ModifyDBDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the description of a database in a PolarDB for MySQL cluster.
       *
       * @param request ModifyDBDescriptionRequest
       * @return ModifyDBDescriptionResponse
       */
      Models::ModifyDBDescriptionResponse modifyDBDescription(const Models::ModifyDBDescriptionRequest &request);

      /**
       * @summary Modifies the description of a database in a PolarDB on ENS cluster.
       *
       * @param request ModifyDBDescriptionZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBDescriptionZonalResponse
       */
      Models::ModifyDBDescriptionZonalResponse modifyDBDescriptionZonalWithOptions(const Models::ModifyDBDescriptionZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the description of a database in a PolarDB on ENS cluster.
       *
       * @param request ModifyDBDescriptionZonalRequest
       * @return ModifyDBDescriptionZonalResponse
       */
      Models::ModifyDBDescriptionZonalResponse modifyDBDescriptionZonal(const Models::ModifyDBDescriptionZonalRequest &request);

      /**
       * @summary Modifies the endpoints of a PolarDB cluster, including the primary endpoint, default cluster endpoint, custom cluster endpoint, and private domain name.
       *
       * @description ## Before you begin
       * This section describes the endpoint statuses that allow modifications, such as Active, and explains that the endpoint status is independent of the cluster status.
       *
       * @param request ModifyDBEndpointAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBEndpointAddressResponse
       */
      Models::ModifyDBEndpointAddressResponse modifyDBEndpointAddressWithOptions(const Models::ModifyDBEndpointAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the endpoints of a PolarDB cluster, including the primary endpoint, default cluster endpoint, custom cluster endpoint, and private domain name.
       *
       * @description ## Before you begin
       * This section describes the endpoint statuses that allow modifications, such as Active, and explains that the endpoint status is independent of the cluster status.
       *
       * @param request ModifyDBEndpointAddressRequest
       * @return ModifyDBEndpointAddressResponse
       */
      Models::ModifyDBEndpointAddressResponse modifyDBEndpointAddress(const Models::ModifyDBEndpointAddressRequest &request);

      /**
       * @summary Modifies the node specifications of a PolarDB cluster.
       *
       * @param request ModifyDBNodeClassRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBNodeClassResponse
       */
      Models::ModifyDBNodeClassResponse modifyDBNodeClassWithOptions(const Models::ModifyDBNodeClassRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the node specifications of a PolarDB cluster.
       *
       * @param request ModifyDBNodeClassRequest
       * @return ModifyDBNodeClassResponse
       */
      Models::ModifyDBNodeClassResponse modifyDBNodeClass(const Models::ModifyDBNodeClassRequest &request);

      /**
       * @summary Modifies the configuration of a node in a PolarDB cluster.
       *
       * @param request ModifyDBNodeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBNodeConfigResponse
       */
      Models::ModifyDBNodeConfigResponse modifyDBNodeConfigWithOptions(const Models::ModifyDBNodeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a node in a PolarDB cluster.
       *
       * @param request ModifyDBNodeConfigRequest
       * @return ModifyDBNodeConfigResponse
       */
      Models::ModifyDBNodeConfigResponse modifyDBNodeConfig(const Models::ModifyDBNodeConfigRequest &request);

      /**
       * @summary Modifies the name of a node in a PolarDB cluster.
       *
       * @param request ModifyDBNodeDescriptionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBNodeDescriptionResponse
       */
      Models::ModifyDBNodeDescriptionResponse modifyDBNodeDescriptionWithOptions(const Models::ModifyDBNodeDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name of a node in a PolarDB cluster.
       *
       * @param request ModifyDBNodeDescriptionRequest
       * @return ModifyDBNodeDescriptionResponse
       */
      Models::ModifyDBNodeDescriptionResponse modifyDBNodeDescription(const Models::ModifyDBNodeDescriptionRequest &request);

      /**
       * @summary Modifies the hot standby replica mode of a database node in a specified cluster.
       *
       * @param request ModifyDBNodeHotReplicaModeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBNodeHotReplicaModeResponse
       */
      Models::ModifyDBNodeHotReplicaModeResponse modifyDBNodeHotReplicaModeWithOptions(const Models::ModifyDBNodeHotReplicaModeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the hot standby replica mode of a database node in a specified cluster.
       *
       * @param request ModifyDBNodeHotReplicaModeRequest
       * @return ModifyDBNodeHotReplicaModeResponse
       */
      Models::ModifyDBNodeHotReplicaModeResponse modifyDBNodeHotReplicaMode(const Models::ModifyDBNodeHotReplicaModeRequest &request);

      /**
       * @summary Modifies the routing access weights of nodes.
       *
       * @param request ModifyDBNodeRouterWeightRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBNodeRouterWeightResponse
       */
      Models::ModifyDBNodeRouterWeightResponse modifyDBNodeRouterWeightWithOptions(const Models::ModifyDBNodeRouterWeightRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the routing access weights of nodes.
       *
       * @param request ModifyDBNodeRouterWeightRequest
       * @return ModifyDBNodeRouterWeightResponse
       */
      Models::ModifyDBNodeRouterWeightResponse modifyDBNodeRouterWeight(const Models::ModifyDBNodeRouterWeightRequest &request);

      /**
       * @summary Modifies the SCC settings of a node.
       *
       * @param request ModifyDBNodeSccModeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBNodeSccModeResponse
       */
      Models::ModifyDBNodeSccModeResponse modifyDBNodeSccModeWithOptions(const Models::ModifyDBNodeSccModeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the SCC settings of a node.
       *
       * @param request ModifyDBNodeSccModeRequest
       * @return ModifyDBNodeSccModeResponse
       */
      Models::ModifyDBNodeSccModeResponse modifyDBNodeSccMode(const Models::ModifyDBNodeSccModeRequest &request);

      /**
       * @summary Modifies the specifications of a single node in a PolarDB cluster.
       *
       * @param request ModifyDBNodesClassRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBNodesClassResponse
       */
      Models::ModifyDBNodesClassResponse modifyDBNodesClassWithOptions(const Models::ModifyDBNodesClassRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the specifications of a single node in a PolarDB cluster.
       *
       * @param request ModifyDBNodesClassRequest
       * @return ModifyDBNodesClassResponse
       */
      Models::ModifyDBNodesClassResponse modifyDBNodesClass(const Models::ModifyDBNodesClassRequest &request);

      /**
       * @summary Modifies the parameters of a single node and applies them to the specified node.
       *
       * @param request ModifyDBNodesParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDBNodesParametersResponse
       */
      Models::ModifyDBNodesParametersResponse modifyDBNodesParametersWithOptions(const Models::ModifyDBNodesParametersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the parameters of a single node and applies them to the specified node.
       *
       * @param request ModifyDBNodesParametersRequest
       * @return ModifyDBNodesParametersResponse
       */
      Models::ModifyDBNodesParametersResponse modifyDBNodesParameters(const Models::ModifyDBNodesParametersRequest &request);

      /**
       * @summary Modifies role permissions.
       *
       * @param request ModifyEncryptionDBRolePrivilegeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyEncryptionDBRolePrivilegeResponse
       */
      Models::ModifyEncryptionDBRolePrivilegeResponse modifyEncryptionDBRolePrivilegeWithOptions(const Models::ModifyEncryptionDBRolePrivilegeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies role permissions.
       *
       * @param request ModifyEncryptionDBRolePrivilegeRequest
       * @return ModifyEncryptionDBRolePrivilegeResponse
       */
      Models::ModifyEncryptionDBRolePrivilegeResponse modifyEncryptionDBRolePrivilege(const Models::ModifyEncryptionDBRolePrivilegeRequest &request);

      /**
       * @summary Modifies an encryption policy.
       *
       * @param request ModifyEncryptionDBSecretRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyEncryptionDBSecretResponse
       */
      Models::ModifyEncryptionDBSecretResponse modifyEncryptionDBSecretWithOptions(const Models::ModifyEncryptionDBSecretRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an encryption policy.
       *
       * @param request ModifyEncryptionDBSecretRequest
       * @return ModifyEncryptionDBSecretResponse
       */
      Models::ModifyEncryptionDBSecretResponse modifyEncryptionDBSecret(const Models::ModifyEncryptionDBSecretRequest &request);

      /**
       * @summary Modifies the configuration of the SQL firewall.
       *
       * @param request ModifyFirewallRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyFirewallRulesResponse
       */
      Models::ModifyFirewallRulesResponse modifyFirewallRulesWithOptions(const Models::ModifyFirewallRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of the SQL firewall.
       *
       * @param request ModifyFirewallRulesRequest
       * @return ModifyFirewallRulesResponse
       */
      Models::ModifyFirewallRulesResponse modifyFirewallRules(const Models::ModifyFirewallRulesRequest &request);

      /**
       * @summary Modifies a global database network (GDN).
       *
       * @param request ModifyGlobalDatabaseNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyGlobalDatabaseNetworkResponse
       */
      Models::ModifyGlobalDatabaseNetworkResponse modifyGlobalDatabaseNetworkWithOptions(const Models::ModifyGlobalDatabaseNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a global database network (GDN).
       *
       * @param request ModifyGlobalDatabaseNetworkRequest
       * @return ModifyGlobalDatabaseNetworkResponse
       */
      Models::ModifyGlobalDatabaseNetworkResponse modifyGlobalDatabaseNetwork(const Models::ModifyGlobalDatabaseNetworkRequest &request);

      /**
       * @summary Modifies an IP address whitelist template.
       *
       * @param request ModifyGlobalSecurityIPGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyGlobalSecurityIPGroupResponse
       */
      Models::ModifyGlobalSecurityIPGroupResponse modifyGlobalSecurityIPGroupWithOptions(const Models::ModifyGlobalSecurityIPGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an IP address whitelist template.
       *
       * @param request ModifyGlobalSecurityIPGroupRequest
       * @return ModifyGlobalSecurityIPGroupResponse
       */
      Models::ModifyGlobalSecurityIPGroupResponse modifyGlobalSecurityIPGroup(const Models::ModifyGlobalSecurityIPGroupRequest &request);

      /**
       * @summary Modifies the name of a global IP address whitelist template.
       *
       * @param request ModifyGlobalSecurityIPGroupNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyGlobalSecurityIPGroupNameResponse
       */
      Models::ModifyGlobalSecurityIPGroupNameResponse modifyGlobalSecurityIPGroupNameWithOptions(const Models::ModifyGlobalSecurityIPGroupNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name of a global IP address whitelist template.
       *
       * @param request ModifyGlobalSecurityIPGroupNameRequest
       * @return ModifyGlobalSecurityIPGroupNameResponse
       */
      Models::ModifyGlobalSecurityIPGroupNameResponse modifyGlobalSecurityIPGroupName(const Models::ModifyGlobalSecurityIPGroupNameRequest &request);

      /**
       * @summary Modifies the association between a cluster and a global IP address whitelist template.
       *
       * @param request ModifyGlobalSecurityIPGroupRelationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyGlobalSecurityIPGroupRelationResponse
       */
      Models::ModifyGlobalSecurityIPGroupRelationResponse modifyGlobalSecurityIPGroupRelationWithOptions(const Models::ModifyGlobalSecurityIPGroupRelationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the association between a cluster and a global IP address whitelist template.
       *
       * @param request ModifyGlobalSecurityIPGroupRelationRequest
       * @return ModifyGlobalSecurityIPGroupRelationResponse
       */
      Models::ModifyGlobalSecurityIPGroupRelationResponse modifyGlobalSecurityIPGroupRelation(const Models::ModifyGlobalSecurityIPGroupRelationRequest &request);

      /**
       * @summary Modifies a mounted parameter template for Lakebase.
       *
       * @param request ModifyLakebaseMountParameterGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyLakebaseMountParameterGroupResponse
       */
      Models::ModifyLakebaseMountParameterGroupResponse modifyLakebaseMountParameterGroupWithOptions(const Models::ModifyLakebaseMountParameterGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a mounted parameter template for Lakebase.
       *
       * @param request ModifyLakebaseMountParameterGroupRequest
       * @return ModifyLakebaseMountParameterGroupResponse
       */
      Models::ModifyLakebaseMountParameterGroupResponse modifyLakebaseMountParameterGroup(const Models::ModifyLakebaseMountParameterGroupRequest &request);

      /**
       * @summary Modifies the S3 account policy for PolarFS.
       *
       * @param request ModifyLakebaseS3AccountPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyLakebaseS3AccountPolicyResponse
       */
      Models::ModifyLakebaseS3AccountPolicyResponse modifyLakebaseS3AccountPolicyWithOptions(const Models::ModifyLakebaseS3AccountPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the S3 account policy for PolarFS.
       *
       * @param request ModifyLakebaseS3AccountPolicyRequest
       * @return ModifyLakebaseS3AccountPolicyResponse
       */
      Models::ModifyLakebaseS3AccountPolicyResponse modifyLakebaseS3AccountPolicy(const Models::ModifyLakebaseS3AccountPolicyRequest &request);

      /**
       * @summary Modifies the log backup retention policy of a PolarDB cluster.
       *
       * @param tmpReq ModifyLogBackupPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyLogBackupPolicyResponse
       */
      Models::ModifyLogBackupPolicyResponse modifyLogBackupPolicyWithOptions(const Models::ModifyLogBackupPolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the log backup retention policy of a PolarDB cluster.
       *
       * @param request ModifyLogBackupPolicyRequest
       * @return ModifyLogBackupPolicyResponse
       */
      Models::ModifyLogBackupPolicyResponse modifyLogBackupPolicy(const Models::ModifyLogBackupPolicyRequest &request);

      /**
       * @summary Modifies or creates data masking rules.
       *
       * @param request ModifyMaskingRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyMaskingRulesResponse
       */
      Models::ModifyMaskingRulesResponse modifyMaskingRulesWithOptions(const Models::ModifyMaskingRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies or creates data masking rules.
       *
       * @param request ModifyMaskingRulesRequest
       * @return ModifyMaskingRulesResponse
       */
      Models::ModifyMaskingRulesResponse modifyMaskingRules(const Models::ModifyMaskingRulesRequest &request);

      /**
       * @summary Modifies a model API.
       *
       * @param request ModifyModelApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyModelApiResponse
       */
      Models::ModifyModelApiResponse modifyModelApiWithOptions(const Models::ModifyModelApiRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a model API.
       *
       * @param request ModifyModelApiRequest
       * @return ModifyModelApiResponse
       */
      Models::ModifyModelApiResponse modifyModelApi(const Models::ModifyModelApiRequest &request);

      /**
       * @summary Modifies a model service.
       *
       * @param request ModifyModelServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyModelServiceResponse
       */
      Models::ModifyModelServiceResponse modifyModelServiceWithOptions(const Models::ModifyModelServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a model service.
       *
       * @param request ModifyModelServiceRequest
       * @return ModifyModelServiceResponse
       */
      Models::ModifyModelServiceResponse modifyModelService(const Models::ModifyModelServiceRequest &request);

      /**
       * @summary Modifies the switching time of a pending event.
       *
       * @param request ModifyPendingMaintenanceActionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPendingMaintenanceActionResponse
       */
      Models::ModifyPendingMaintenanceActionResponse modifyPendingMaintenanceActionWithOptions(const Models::ModifyPendingMaintenanceActionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the switching time of a pending event.
       *
       * @param request ModifyPendingMaintenanceActionRequest
       * @return ModifyPendingMaintenanceActionResponse
       */
      Models::ModifyPendingMaintenanceActionResponse modifyPendingMaintenanceAction(const Models::ModifyPendingMaintenanceActionRequest &request);

      /**
       * @summary Modifies a PolarClaw skill.
       *
       * @description > You can also modify the automatic backup policy of a PolarDB cluster in the console. For more information, see [Backup settings](https://help.aliyun.com/document_detail/280422.html).
       *
       * @param request ModifyPolarClawSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPolarClawSkillResponse
       */
      Models::ModifyPolarClawSkillResponse modifyPolarClawSkillWithOptions(const Models::ModifyPolarClawSkillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a PolarClaw skill.
       *
       * @description > You can also modify the automatic backup policy of a PolarDB cluster in the console. For more information, see [Backup settings](https://help.aliyun.com/document_detail/280422.html).
       *
       * @param request ModifyPolarClawSkillRequest
       * @return ModifyPolarClawSkillResponse
       */
      Models::ModifyPolarClawSkillResponse modifyPolarClawSkill(const Models::ModifyPolarClawSkillRequest &request);

      /**
       * @summary Modifies the PolarFs configuration.
       *
       * @param request ModifyPolarFsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPolarFsResponse
       */
      Models::ModifyPolarFsResponse modifyPolarFsWithOptions(const Models::ModifyPolarFsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the PolarFs configuration.
       *
       * @param request ModifyPolarFsRequest
       * @return ModifyPolarFsResponse
       */
      Models::ModifyPolarFsResponse modifyPolarFs(const Models::ModifyPolarFsRequest &request);

      /**
       * @summary Modifies the description of a PolarFS instance.
       *
       * @param request ModifyPolarFsInstanceDescriptionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPolarFsInstanceDescriptionResponse
       */
      Models::ModifyPolarFsInstanceDescriptionResponse modifyPolarFsInstanceDescriptionWithOptions(const Models::ModifyPolarFsInstanceDescriptionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the description of a PolarFS instance.
       *
       * @param request ModifyPolarFsInstanceDescriptionRequest
       * @return ModifyPolarFsInstanceDescriptionResponse
       */
      Models::ModifyPolarFsInstanceDescriptionResponse modifyPolarFsInstanceDescription(const Models::ModifyPolarFsInstanceDescriptionRequest &request);

      /**
       * @summary Modifies the bucket credentials for a PolarFS path mapping.
       *
       * @param request ModifyPolarFsMappingAuthRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPolarFsMappingAuthResponse
       */
      Models::ModifyPolarFsMappingAuthResponse modifyPolarFsMappingAuthWithOptions(const Models::ModifyPolarFsMappingAuthRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the bucket credentials for a PolarFS path mapping.
       *
       * @param request ModifyPolarFsMappingAuthRequest
       * @return ModifyPolarFsMappingAuthResponse
       */
      Models::ModifyPolarFsMappingAuthResponse modifyPolarFsMappingAuth(const Models::ModifyPolarFsMappingAuthRequest &request);

      /**
       * @summary Modifies a throttling policy.
       *
       * @param request ModifyRateLimitPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyRateLimitPolicyResponse
       */
      Models::ModifyRateLimitPolicyResponse modifyRateLimitPolicyWithOptions(const Models::ModifyRateLimitPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a throttling policy.
       *
       * @param request ModifyRateLimitPolicyRequest
       * @return ModifyRateLimitPolicyResponse
       */
      Models::ModifyRateLimitPolicyResponse modifyRateLimitPolicy(const Models::ModifyRateLimitPolicyRequest &request);

      /**
       * @summary Modifies the CPU quota of an existing resource control rule in a specified PolarDB for MySQL cluster. You can modify the current quota value or switch between the maximum CPU quota percentage mode and the maximum CPU core count mode. When modifying the rule, you must specify either MaxCpu or CpuCount, but not both.
       *
       * @description Resource Control is used to limit the CPU resources available to specified users, databases, queries, or connections in a PolarDB for MySQL cluster. This release supports creating, modifying, deleting, binding, and unbinding resource control rules, but does not support querying Resource Control CPU utilization.
       * ### Limits
       * - Applies only to PolarDB for MySQL Cluster Edition clusters that support Resource Control. PolarDB for MySQL Standard Edition is not supported.
       * - The cluster kernel parameter loose_enable_resource_control must be set to ON.
       * - MaxCpu and CpuCount are two mutually exclusive CPU quota modes.
       * - The maximum value of CpuCount is determined by the resource_control_cpu_count_limit kernel parameter of the target cluster.
       * >Notice: This is a notice.</notice>
       *
       * @param request ModifyResourceControlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyResourceControlResponse
       */
      Models::ModifyResourceControlResponse modifyResourceControlWithOptions(const Models::ModifyResourceControlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the CPU quota of an existing resource control rule in a specified PolarDB for MySQL cluster. You can modify the current quota value or switch between the maximum CPU quota percentage mode and the maximum CPU core count mode. When modifying the rule, you must specify either MaxCpu or CpuCount, but not both.
       *
       * @description Resource Control is used to limit the CPU resources available to specified users, databases, queries, or connections in a PolarDB for MySQL cluster. This release supports creating, modifying, deleting, binding, and unbinding resource control rules, but does not support querying Resource Control CPU utilization.
       * ### Limits
       * - Applies only to PolarDB for MySQL Cluster Edition clusters that support Resource Control. PolarDB for MySQL Standard Edition is not supported.
       * - The cluster kernel parameter loose_enable_resource_control must be set to ON.
       * - MaxCpu and CpuCount are two mutually exclusive CPU quota modes.
       * - The maximum value of CpuCount is determined by the resource_control_cpu_count_limit kernel parameter of the target cluster.
       * >Notice: This is a notice.</notice>
       *
       * @param request ModifyResourceControlRequest
       * @return ModifyResourceControlResponse
       */
      Models::ModifyResourceControlResponse modifyResourceControl(const Models::ModifyResourceControlRequest &request);

      /**
       * @summary Modifies a cross-cloud resource plan.
       *
       * @param request ModifyResourcePackageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyResourcePackageResponse
       */
      Models::ModifyResourcePackageResponse modifyResourcePackageWithOptions(const Models::ModifyResourcePackageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a cross-cloud resource plan.
       *
       * @param request ModifyResourcePackageRequest
       * @return ModifyResourcePackageResponse
       */
      Models::ModifyResourcePackageResponse modifyResourcePackage(const Models::ModifyResourcePackageRequest &request);

      /**
       * @summary Modifies an SQL throttling rule.
       *
       * @param request ModifySQLRateLimitingRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySQLRateLimitingRulesResponse
       */
      Models::ModifySQLRateLimitingRulesResponse modifySQLRateLimitingRulesWithOptions(const Models::ModifySQLRateLimitingRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an SQL throttling rule.
       *
       * @param request ModifySQLRateLimitingRulesRequest
       * @return ModifySQLRateLimitingRulesResponse
       */
      Models::ModifySQLRateLimitingRulesResponse modifySQLRateLimitingRules(const Models::ModifySQLRateLimitingRulesRequest &request);

      /**
       * @summary Modifies the specified scheduled task.
       *
       * @param request ModifyScheduleTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyScheduleTaskResponse
       */
      Models::ModifyScheduleTaskResponse modifyScheduleTaskWithOptions(const Models::ModifyScheduleTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the specified scheduled task.
       *
       * @param request ModifyScheduleTaskRequest
       * @return ModifyScheduleTaskResponse
       */
      Models::ModifyScheduleTaskResponse modifyScheduleTask(const Models::ModifyScheduleTaskRequest &request);

      /**
       * @summary Modifies the parameters of a PolarDB Search cluster.
       *
       * @param request ModifySearchParametersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySearchParametersResponse
       */
      Models::ModifySearchParametersResponse modifySearchParametersWithOptions(const Models::ModifySearchParametersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the parameters of a PolarDB Search cluster.
       *
       * @param request ModifySearchParametersRequest
       * @return ModifySearchParametersResponse
       */
      Models::ModifySearchParametersResponse modifySearchParameters(const Models::ModifySearchParametersRequest &request);

      /**
       * @summary Modifies the upper and lower limits of elastic PCUs, elastic sensitivity, and CPU scale-up and scale-down thresholds for an associated Search cluster, and enables or disables the feature based on the current status.
       *
       * @description Locates the associated Search cluster by using the DBClusterId of the parent PolarDB primary cluster. The DBClusterId parameter does not accept a Search cluster ID. Search serverless is independent of DB serverless. This operation does not synchronize with the configurations, enabling status, or orders of the database. You cannot call this operation to manage Search serverless for clusters that do not contain Search nodes.
       * Before you call this operation, you can determine the enabling status by checking the Switchs parameter returned by DescribeSearchServerlessConf. You cannot determine the status based only on the ScaleMin and ScaleMax parameters returned by the query.
       * - Enabled: Only the specified fields are modified. Unspecified fields retain their original configurations. If you explicitly specify both ScaleMin=0 and ScaleMax=0, the feature is disabled.
       * - Disabled: If you explicitly specify both ScaleMin=0 and ScaleMax=0, a success response is returned and the feature remains disabled. If you specify valid upper and lower limits that are not both 0, the feature is enabled. In this case, you must specify both ScaleMin and ScaleMax.
       * - When the feature is enabled, the sensitivity and CPU scale-up and scale-down thresholds specified in the current request are applied. If these parameters are not specified, the default values of the Search enabling process are used.
       * The upper and lower limits represent the additional elastic PCUs beyond the defined specifications. Specifying only one value as 0 does not mean shutdown. If the console requires synchronization of the advanced configurations between the database and Search, you must invoke the two sets of operations separately and specify the same values. This operation does not perform automatic synchronization for the database.
       * A success response does not indicate that the node resources have been immediately adjusted. You can query the configurations again later.
       *
       * @param request ModifySearchServerlessConfRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySearchServerlessConfResponse
       */
      Models::ModifySearchServerlessConfResponse modifySearchServerlessConfWithOptions(const Models::ModifySearchServerlessConfRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the upper and lower limits of elastic PCUs, elastic sensitivity, and CPU scale-up and scale-down thresholds for an associated Search cluster, and enables or disables the feature based on the current status.
       *
       * @description Locates the associated Search cluster by using the DBClusterId of the parent PolarDB primary cluster. The DBClusterId parameter does not accept a Search cluster ID. Search serverless is independent of DB serverless. This operation does not synchronize with the configurations, enabling status, or orders of the database. You cannot call this operation to manage Search serverless for clusters that do not contain Search nodes.
       * Before you call this operation, you can determine the enabling status by checking the Switchs parameter returned by DescribeSearchServerlessConf. You cannot determine the status based only on the ScaleMin and ScaleMax parameters returned by the query.
       * - Enabled: Only the specified fields are modified. Unspecified fields retain their original configurations. If you explicitly specify both ScaleMin=0 and ScaleMax=0, the feature is disabled.
       * - Disabled: If you explicitly specify both ScaleMin=0 and ScaleMax=0, a success response is returned and the feature remains disabled. If you specify valid upper and lower limits that are not both 0, the feature is enabled. In this case, you must specify both ScaleMin and ScaleMax.
       * - When the feature is enabled, the sensitivity and CPU scale-up and scale-down thresholds specified in the current request are applied. If these parameters are not specified, the default values of the Search enabling process are used.
       * The upper and lower limits represent the additional elastic PCUs beyond the defined specifications. Specifying only one value as 0 does not mean shutdown. If the console requires synchronization of the advanced configurations between the database and Search, you must invoke the two sets of operations separately and specify the same values. This operation does not perform automatic synchronization for the database.
       * A success response does not indicate that the node resources have been immediately adjusted. You can query the configurations again later.
       *
       * @param request ModifySearchServerlessConfRequest
       * @return ModifySearchServerlessConfResponse
       */
      Models::ModifySearchServerlessConfResponse modifySearchServerlessConf(const Models::ModifySearchServerlessConfRequest &request);

      /**
       * @summary Modifies the IP address whitelist of a specified PolarDB cluster.
       *
       * @param request ModifySecurityIpsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySecurityIpsResponse
       */
      Models::ModifySecurityIpsResponse modifySecurityIpsWithOptions(const Models::ModifySecurityIpsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the IP address whitelist of a specified PolarDB cluster.
       *
       * @param request ModifySecurityIpsRequest
       * @return ModifySecurityIpsResponse
       */
      Models::ModifySecurityIpsResponse modifySecurityIps(const Models::ModifySecurityIpsRequest &request);

      /**
       * @summary Updates task information in the task center.
       *
       * @param request ModifyTaskInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyTaskInfoResponse
       */
      Models::ModifyTaskInfoResponse modifyTaskInfoWithOptions(const Models::ModifyTaskInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates task information in the task center.
       *
       * @param request ModifyTaskInfoRequest
       * @return ModifyTaskInfoResponse
       */
      Models::ModifyTaskInfoResponse modifyTaskInfo(const Models::ModifyTaskInfoRequest &request);

      /**
       * @summary Renames or moves files in a PolarFs instance.
       *
       * @param request MovePolarFsObjectsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MovePolarFsObjectsResponse
       */
      Models::MovePolarFsObjectsResponse movePolarFsObjectsWithOptions(const Models::MovePolarFsObjectsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renames or moves files in a PolarFs instance.
       *
       * @param request MovePolarFsObjectsRequest
       * @return MovePolarFsObjectsResponse
       */
      Models::MovePolarFsObjectsResponse movePolarFsObjects(const Models::MovePolarFsObjectsRequest &request);

      /**
       * @summary Enables the PolarDB for AI feature.
       *
       * @description Enables PolarDB for AI tasks. Prerequisites: The target cluster must have AI nodes. If no AI node exists, call CreateAINodes to create one and then call DescribeAIDBClusters to verify. You can enable the free trial only once per cluster. If you call this operation again for a cluster that has already used the free trial, the OperationDenied.AiFreeDLProbation error may be returned. In this case, purchase AI nodes instead. If the DLNode is already activated, you do not need to call this operation again. Repeated calls may return the OperationDenied.AiOpenDLNode error. You can enable the free trial only once for each cluster. For clusters that have already used the free trial, purchase AI nodes by calling CreateAINodes. You do not need to call this operation again for clusters where AI is already activated. Call instructions: Before calling this operation, create AI nodes by calling CreateAINodes. You can call DescribeAIDBClusters to check whether the current cluster already has AI nodes.
       *
       * @param request OpenAITaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenAITaskResponse
       */
      Models::OpenAITaskResponse openAITaskWithOptions(const Models::OpenAITaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the PolarDB for AI feature.
       *
       * @description Enables PolarDB for AI tasks. Prerequisites: The target cluster must have AI nodes. If no AI node exists, call CreateAINodes to create one and then call DescribeAIDBClusters to verify. You can enable the free trial only once per cluster. If you call this operation again for a cluster that has already used the free trial, the OperationDenied.AiFreeDLProbation error may be returned. In this case, purchase AI nodes instead. If the DLNode is already activated, you do not need to call this operation again. Repeated calls may return the OperationDenied.AiOpenDLNode error. You can enable the free trial only once for each cluster. For clusters that have already used the free trial, purchase AI nodes by calling CreateAINodes. You do not need to call this operation again for clusters where AI is already activated. Call instructions: Before calling this operation, create AI nodes by calling CreateAINodes. You can call DescribeAIDBClusters to check whether the current cluster already has AI nodes.
       *
       * @param request OpenAITaskRequest
       * @return OpenAITaskResponse
       */
      Models::OpenAITaskResponse openAITask(const Models::OpenAITaskRequest &request);

      /**
       * @summary Restarts, pauses, or starts an application on a PolarDB instance without deleting the instance.
       *
       * @param request OperateApplicationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateApplicationResponse
       */
      Models::OperateApplicationResponse operateApplicationWithOptions(const Models::OperateApplicationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts, pauses, or starts an application on a PolarDB instance without deleting the instance.
       *
       * @param request OperateApplicationRequest
       * @return OperateApplicationResponse
       */
      Models::OperateApplicationResponse operateApplication(const Models::OperateApplicationRequest &request);

      /**
       * @summary Updates the PolarClaw configuration.
       *
       * @param tmpReq PatchPolarClawConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PatchPolarClawConfigResponse
       */
      Models::PatchPolarClawConfigResponse patchPolarClawConfigWithOptions(const Models::PatchPolarClawConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the PolarClaw configuration.
       *
       * @param request PatchPolarClawConfigRequest
       * @return PatchPolarClawConfigResponse
       */
      Models::PatchPolarClawConfigResponse patchPolarClawConfig(const Models::PatchPolarClawConfigRequest &request);

      /**
       * @summary Re-enables the backup feature.
       *
       * @param request ReactivateDBClusterBackupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReactivateDBClusterBackupResponse
       */
      Models::ReactivateDBClusterBackupResponse reactivateDBClusterBackupWithOptions(const Models::ReactivateDBClusterBackupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Re-enables the backup feature.
       *
       * @param request ReactivateDBClusterBackupRequest
       * @return ReactivateDBClusterBackupResponse
       */
      Models::ReactivateDBClusterBackupResponse reactivateDBClusterBackup(const Models::ReactivateDBClusterBackupRequest &request);

      /**
       * @summary Refreshes the storage usage for a cluster instance.
       *
       * @param request RefreshDBClusterStorageUsageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshDBClusterStorageUsageResponse
       */
      Models::RefreshDBClusterStorageUsageResponse refreshDBClusterStorageUsageWithOptions(const Models::RefreshDBClusterStorageUsageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refreshes the storage usage for a cluster instance.
       *
       * @param request RefreshDBClusterStorageUsageRequest
       * @return RefreshDBClusterStorageUsageResponse
       */
      Models::RefreshDBClusterStorageUsageResponse refreshDBClusterStorageUsage(const Models::RefreshDBClusterStorageUsageRequest &request);

      /**
       * @summary Modifies the proxy performance level of a specified PolarDB cluster and supports scheduled execution.
       *
       * @param request RefreshProxyLevelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshProxyLevelResponse
       */
      Models::RefreshProxyLevelResponse refreshProxyLevelWithOptions(const Models::RefreshProxyLevelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the proxy performance level of a specified PolarDB cluster and supports scheduled execution.
       *
       * @param request RefreshProxyLevelRequest
       * @return RefreshProxyLevelResponse
       */
      Models::RefreshProxyLevelResponse refreshProxyLevel(const Models::RefreshProxyLevelRequest &request);

      /**
       * @summary Registers a custom model for an AI cluster.
       *
       * @param tmpReq RegisterAIDBClusterCustomModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterAIDBClusterCustomModelResponse
       */
      Models::RegisterAIDBClusterCustomModelResponse registerAIDBClusterCustomModelWithOptions(const Models::RegisterAIDBClusterCustomModelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a custom model for an AI cluster.
       *
       * @param request RegisterAIDBClusterCustomModelRequest
       * @return RegisterAIDBClusterCustomModelResponse
       */
      Models::RegisterAIDBClusterCustomModelResponse registerAIDBClusterCustomModel(const Models::RegisterAIDBClusterCustomModelRequest &request);

      /**
       * @summary Registers an OSS file to a knowledge base.
       *
       * @description Registers an uploaded file to a knowledge base. Before you begin: activate the PrivateLink service, create a knowledge space and a knowledge base, upload the file to OSS, and then call this operation by using the knowledge base ID and the OSS object key of the file.
       * ## Before you begin
       * Note: The complete dependency chain is as follows: 1) Activate the PrivateLink service. 2) Call CreateKnowledgeSpace to create a knowledge space. 3) Call CreateKnowledgeBase to create a knowledge base. 4) Upload the file to the associated OSS bucket. Include links to the API operations for each step.
       *
       * @param request RegisterKnowledgeBaseFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RegisterKnowledgeBaseFileResponse
       */
      Models::RegisterKnowledgeBaseFileResponse registerKnowledgeBaseFileWithOptions(const Models::RegisterKnowledgeBaseFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers an OSS file to a knowledge base.
       *
       * @description Registers an uploaded file to a knowledge base. Before you begin: activate the PrivateLink service, create a knowledge space and a knowledge base, upload the file to OSS, and then call this operation by using the knowledge base ID and the OSS object key of the file.
       * ## Before you begin
       * Note: The complete dependency chain is as follows: 1) Activate the PrivateLink service. 2) Call CreateKnowledgeSpace to create a knowledge space. 3) Call CreateKnowledgeBase to create a knowledge base. 4) Upload the file to the associated OSS bucket. Include links to the API operations for each step.
       *
       * @param request RegisterKnowledgeBaseFileRequest
       * @return RegisterKnowledgeBaseFileResponse
       */
      Models::RegisterKnowledgeBaseFileResponse registerKnowledgeBaseFile(const Models::RegisterKnowledgeBaseFileRequest &request);

      /**
       * @summary Rejects a PolarClaw device pairing request.
       *
       * @param request RejectPolarClawDevicePairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RejectPolarClawDevicePairResponse
       */
      Models::RejectPolarClawDevicePairResponse rejectPolarClawDevicePairWithOptions(const Models::RejectPolarClawDevicePairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rejects a PolarClaw device pairing request.
       *
       * @param request RejectPolarClawDevicePairRequest
       * @return RejectPolarClawDevicePairResponse
       */
      Models::RejectPolarClawDevicePairResponse rejectPolarClawDevicePair(const Models::RejectPolarClawDevicePairRequest &request);

      /**
       * @summary Removes application environment variables. This operation supports only PolarClaw.
       *
       * @param tmpReq RemoveApplicationEnvironmentVariablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveApplicationEnvironmentVariablesResponse
       */
      Models::RemoveApplicationEnvironmentVariablesResponse removeApplicationEnvironmentVariablesWithOptions(const Models::RemoveApplicationEnvironmentVariablesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes application environment variables. This operation supports only PolarClaw.
       *
       * @param request RemoveApplicationEnvironmentVariablesRequest
       * @return RemoveApplicationEnvironmentVariablesResponse
       */
      Models::RemoveApplicationEnvironmentVariablesResponse removeApplicationEnvironmentVariables(const Models::RemoveApplicationEnvironmentVariablesRequest &request);

      /**
       * @summary Removes a secondary cluster from a Global Database Network (GDN).
       *
       * @description > The primary cluster in a GDN cannot be removed.
       *
       * @param request RemoveDBClusterFromGDNRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveDBClusterFromGDNResponse
       */
      Models::RemoveDBClusterFromGDNResponse removeDBClusterFromGDNWithOptions(const Models::RemoveDBClusterFromGDNRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a secondary cluster from a Global Database Network (GDN).
       *
       * @description > The primary cluster in a GDN cannot be removed.
       *
       * @param request RemoveDBClusterFromGDNRequest
       * @return RemoveDBClusterFromGDNResponse
       */
      Models::RemoveDBClusterFromGDNResponse removeDBClusterFromGDN(const Models::RemoveDBClusterFromGDNRequest &request);

      /**
       * @summary Removes a paired PolarClaw device.
       *
       * @description Before calling this operation, the physical device must initiate pairing through the PolarClaw mobile app and be approved by calling ApprovePolarClawDevicePair to appear in the Paired list returned by ListPolarClawDevicePairs. Pairing initiation relies on the physical device and the mobile app and cannot be completed by using API calls alone.
       *
       * @param request RemovePolarClawDevicePairRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemovePolarClawDevicePairResponse
       */
      Models::RemovePolarClawDevicePairResponse removePolarClawDevicePairWithOptions(const Models::RemovePolarClawDevicePairRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a paired PolarClaw device.
       *
       * @description Before calling this operation, the physical device must initiate pairing through the PolarClaw mobile app and be approved by calling ApprovePolarClawDevicePair to appear in the Paired list returned by ListPolarClawDevicePairs. Pairing initiation relies on the physical device and the mobile app and cannot be completed by using API calls alone.
       *
       * @param request RemovePolarClawDevicePairRequest
       * @return RemovePolarClawDevicePairResponse
       */
      Models::RemovePolarClawDevicePairResponse removePolarClawDevicePair(const Models::RemovePolarClawDevicePairRequest &request);

      /**
       * @summary Deletes a PolarClaw MCP service.
       *
       * @param request RemovePolarClawMCPServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemovePolarClawMCPServerResponse
       */
      Models::RemovePolarClawMCPServerResponse removePolarClawMCPServerWithOptions(const Models::RemovePolarClawMCPServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a PolarClaw MCP service.
       *
       * @param request RemovePolarClawMCPServerRequest
       * @return RemovePolarClawMCPServerResponse
       */
      Models::RemovePolarClawMCPServerResponse removePolarClawMCPServer(const Models::RemovePolarClawMCPServerRequest &request);

      /**
       * @summary Resets the permissions of a privileged account for a PolarDB cluster.
       *
       * @description > - Only PolarDB for MySQL clusters support this operation.
       * >
       * > - If the privileged account of your cluster encounters exceptions, you can reset the permissions by using this operation. For example, the permissions are accidentally revoked.
       *
       * @param request ResetAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetAccountResponse
       */
      Models::ResetAccountResponse resetAccountWithOptions(const Models::ResetAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the permissions of a privileged account for a PolarDB cluster.
       *
       * @description > - Only PolarDB for MySQL clusters support this operation.
       * >
       * > - If the privileged account of your cluster encounters exceptions, you can reset the permissions by using this operation. For example, the permissions are accidentally revoked.
       *
       * @param request ResetAccountRequest
       * @return ResetAccountResponse
       */
      Models::ResetAccountResponse resetAccount(const Models::ResetAccountRequest &request);

      /**
       * @summary Resets the password for a PolarDB database account.
       *
       * @param request ResetAccountPasswordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetAccountPasswordResponse
       */
      Models::ResetAccountPasswordResponse resetAccountPasswordWithOptions(const Models::ResetAccountPasswordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the password for a PolarDB database account.
       *
       * @param request ResetAccountPasswordRequest
       * @return ResetAccountPasswordResponse
       */
      Models::ResetAccountPasswordResponse resetAccountPassword(const Models::ResetAccountPasswordRequest &request);

      /**
       * @summary Resets the account of a PolarDB edge cluster.
       *
       * @param request ResetAccountZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetAccountZonalResponse
       */
      Models::ResetAccountZonalResponse resetAccountZonalWithOptions(const Models::ResetAccountZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the account of a PolarDB edge cluster.
       *
       * @param request ResetAccountZonalRequest
       * @return ResetAccountZonalResponse
       */
      Models::ResetAccountZonalResponse resetAccountZonal(const Models::ResetAccountZonalRequest &request);

      /**
       * @summary Resets the API key of an AgenticDB tenant.
       *
       * @param request ResetAgenticDBTenantApiKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetAgenticDBTenantApiKeyResponse
       */
      Models::ResetAgenticDBTenantApiKeyResponse resetAgenticDBTenantApiKeyWithOptions(const Models::ResetAgenticDBTenantApiKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the API key of an AgenticDB tenant.
       *
       * @param request ResetAgenticDBTenantApiKeyRequest
       * @return ResetAgenticDBTenantApiKeyResponse
       */
      Models::ResetAgenticDBTenantApiKeyResponse resetAgenticDBTenantApiKey(const Models::ResetAgenticDBTenantApiKeyRequest &request);

      /**
       * @summary Resets the password of an application account.
       *
       * @description > * You can only reset the password of a privileged account in a PolarDB for MySQL cluster.
       * > * If the privileged account encounters issues, such as unexpected permission revocation (REVOKE), you can reset the permissions of the privileged account to restore normal access. Usage notes: The "Before you begin" section lists the complete dependency chain: 1) Create a PolarDB for MySQL cluster (CreateDBCluster, DBType=MySQL). 2) Create an associated PolarDB application for the cluster (CreateApplication, ApplicationType=polarclaw). 3) Wait until the application status changes to Activated (query by calling DescribeApplications). 4) Confirm that the application contains a privileged account whose password needs to be reset.
       *
       * @param request ResetApplicationAccountPasswordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetApplicationAccountPasswordResponse
       */
      Models::ResetApplicationAccountPasswordResponse resetApplicationAccountPasswordWithOptions(const Models::ResetApplicationAccountPasswordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the password of an application account.
       *
       * @description > * You can only reset the password of a privileged account in a PolarDB for MySQL cluster.
       * > * If the privileged account encounters issues, such as unexpected permission revocation (REVOKE), you can reset the permissions of the privileged account to restore normal access. Usage notes: The "Before you begin" section lists the complete dependency chain: 1) Create a PolarDB for MySQL cluster (CreateDBCluster, DBType=MySQL). 2) Create an associated PolarDB application for the cluster (CreateApplication, ApplicationType=polarclaw). 3) Wait until the application status changes to Activated (query by calling DescribeApplications). 4) Confirm that the application contains a privileged account whose password needs to be reset.
       *
       * @param request ResetApplicationAccountPasswordRequest
       * @return ResetApplicationAccountPasswordResponse
       */
      Models::ResetApplicationAccountPasswordResponse resetApplicationAccountPassword(const Models::ResetApplicationAccountPasswordRequest &request);

      /**
       * @summary Resets an API key.
       *
       * @param request ResetConsumerApiKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetConsumerApiKeyResponse
       */
      Models::ResetConsumerApiKeyResponse resetConsumerApiKeyWithOptions(const Models::ResetConsumerApiKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets an API key.
       *
       * @param request ResetConsumerApiKeyRequest
       * @return ResetConsumerApiKeyResponse
       */
      Models::ResetConsumerApiKeyResponse resetConsumerApiKey(const Models::ResetConsumerApiKeyRequest &request);

      /**
       * @summary Resets the network of a secondary cluster in a Global Database Network (GDN).
       *
       * @param request ResetGlobalDatabaseNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetGlobalDatabaseNetworkResponse
       */
      Models::ResetGlobalDatabaseNetworkResponse resetGlobalDatabaseNetworkWithOptions(const Models::ResetGlobalDatabaseNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the network of a secondary cluster in a Global Database Network (GDN).
       *
       * @param request ResetGlobalDatabaseNetworkRequest
       * @return ResetGlobalDatabaseNetworkResponse
       */
      Models::ResetGlobalDatabaseNetworkResponse resetGlobalDatabaseNetwork(const Models::ResetGlobalDatabaseNetworkRequest &request);

      /**
       * @summary Adjusts the model capacity of an AI cluster.
       *
       * @param request ResizeAIDBClusterModelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResizeAIDBClusterModelResponse
       */
      Models::ResizeAIDBClusterModelResponse resizeAIDBClusterModelWithOptions(const Models::ResizeAIDBClusterModelRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adjusts the model capacity of an AI cluster.
       *
       * @param request ResizeAIDBClusterModelRequest
       * @return ResizeAIDBClusterModelResponse
       */
      Models::ResizeAIDBClusterModelResponse resizeAIDBClusterModel(const Models::ResizeAIDBClusterModelRequest &request);

      /**
       * @summary Restarts an AI cluster.
       *
       * @param request RestartAIDBClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartAIDBClusterResponse
       */
      Models::RestartAIDBClusterResponse restartAIDBClusterWithOptions(const Models::RestartAIDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts an AI cluster.
       *
       * @param request RestartAIDBClusterRequest
       * @return RestartAIDBClusterResponse
       */
      Models::RestartAIDBClusterResponse restartAIDBCluster(const Models::RestartAIDBClusterRequest &request);

      /**
       * @summary Restarts a specified PolarDB cluster.
       *
       * @param request RestartDBClusterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartDBClusterResponse
       */
      Models::RestartDBClusterResponse restartDBClusterWithOptions(const Models::RestartDBClusterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts a specified PolarDB cluster.
       *
       * @param request RestartDBClusterRequest
       * @return RestartDBClusterResponse
       */
      Models::RestartDBClusterResponse restartDBCluster(const Models::RestartDBClusterRequest &request);

      /**
       * @summary Restarts database links.
       *
       * @param request RestartDBLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartDBLinkResponse
       */
      Models::RestartDBLinkResponse restartDBLinkWithOptions(const Models::RestartDBLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts database links.
       *
       * @param request RestartDBLinkRequest
       * @return RestartDBLinkResponse
       */
      Models::RestartDBLinkResponse restartDBLink(const Models::RestartDBLinkRequest &request);

      /**
       * @summary Restarts a node in a PolarDB cluster.
       *
       * @description Restarts a specified node in a PolarDB cluster. Before you begin: This operation applies only to nodes in non-serverless clusters. Nodes in clusters with ServerlessType set to AgileServerless are not supported. Before calling this operation, you can call DescribeDBClusters to query the ServerlessType and node ID of the cluster.
       *
       * @param request RestartDBNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartDBNodeResponse
       */
      Models::RestartDBNodeResponse restartDBNodeWithOptions(const Models::RestartDBNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts a node in a PolarDB cluster.
       *
       * @description Restarts a specified node in a PolarDB cluster. Before you begin: This operation applies only to nodes in non-serverless clusters. Nodes in clusters with ServerlessType set to AgileServerless are not supported. Before calling this operation, you can call DescribeDBClusters to query the ServerlessType and node ID of the cluster.
       *
       * @param request RestartDBNodeRequest
       * @return RestartDBNodeResponse
       */
      Models::RestartDBNodeResponse restartDBNode(const Models::RestartDBNodeRequest &request);

      /**
       * @summary Restarts a node in a PolarDB on ENS cluster.
       *
       * @description ## Before you begin
       * This operation restarts a node in a PolarDB on ENS cluster. Edge clusters must be created by calling CreateDBCluster with CloudProvider set to ENS. You can call DescribeDBClustersZonal to query edge clusters and their nodes under the current account, and call DescribeEdgeCloudRegion to query available edge cloud regions, central control regions (CentralControlRegionId), and secondary edge cloud regions.
       * ## Region information
       * The RegionId parameter is not declared or forwarded in the specification of this operation. However, you must still specify a region when you invoke this operation through an SDK or an API call. Use the central control region ID returned by DescribeEdgeCloudRegion to complete endpoint routing. If no region is specified, the SDK cannot construct the correct area endpoint. If the development team confirms that this is a non-regionalized operation and region routing is not required when you invoke it, follow their conclusion.
       *
       * @param request RestartDBNodeZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartDBNodeZonalResponse
       */
      Models::RestartDBNodeZonalResponse restartDBNodeZonalWithOptions(const Models::RestartDBNodeZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts a node in a PolarDB on ENS cluster.
       *
       * @description ## Before you begin
       * This operation restarts a node in a PolarDB on ENS cluster. Edge clusters must be created by calling CreateDBCluster with CloudProvider set to ENS. You can call DescribeDBClustersZonal to query edge clusters and their nodes under the current account, and call DescribeEdgeCloudRegion to query available edge cloud regions, central control regions (CentralControlRegionId), and secondary edge cloud regions.
       * ## Region information
       * The RegionId parameter is not declared or forwarded in the specification of this operation. However, you must still specify a region when you invoke this operation through an SDK or an API call. Use the central control region ID returned by DescribeEdgeCloudRegion to complete endpoint routing. If no region is specified, the SDK cannot construct the correct area endpoint. If the development team confirms that this is a non-regionalized operation and region routing is not required when you invoke it, follow their conclusion.
       *
       * @param request RestartDBNodeZonalRequest
       * @return RestartDBNodeZonalResponse
       */
      Models::RestartDBNodeZonalResponse restartDBNodeZonal(const Models::RestartDBNodeZonalRequest &request);

      /**
       * @summary Restarts a PolarClaw gateway.
       *
       * @param request RestartPolarClawGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartPolarClawGatewayResponse
       */
      Models::RestartPolarClawGatewayResponse restartPolarClawGatewayWithOptions(const Models::RestartPolarClawGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts a PolarClaw gateway.
       *
       * @param request RestartPolarClawGatewayRequest
       * @return RestartPolarClawGatewayResponse
       */
      Models::RestartPolarClawGatewayResponse restartPolarClawGateway(const Models::RestartPolarClawGatewayRequest &request);

      /**
       * @summary Restores a PolarDB application by using a specified backup set.
       *
       * @param request RestoreApplicationByBackupSetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestoreApplicationByBackupSetResponse
       */
      Models::RestoreApplicationByBackupSetResponse restoreApplicationByBackupSetWithOptions(const Models::RestoreApplicationByBackupSetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restores a PolarDB application by using a specified backup set.
       *
       * @param request RestoreApplicationByBackupSetRequest
       * @return RestoreApplicationByBackupSetResponse
       */
      Models::RestoreApplicationByBackupSetResponse restoreApplicationByBackupSet(const Models::RestoreApplicationByBackupSetRequest &request);

      /**
       * @summary Restores the databases and tables of a PolarDB cluster.
       *
       * @param request RestoreTableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestoreTableResponse
       */
      Models::RestoreTableResponse restoreTableWithOptions(const Models::RestoreTableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restores the databases and tables of a PolarDB cluster.
       *
       * @param request RestoreTableRequest
       * @return RestoreTableResponse
       */
      Models::RestoreTableResponse restoreTable(const Models::RestoreTableRequest &request);

      /**
       * @summary Searches a knowledge base.
       *
       * @param request RetrievalKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetrievalKnowledgeBaseResponse
       */
      Models::RetrievalKnowledgeBaseResponse retrievalKnowledgeBaseWithOptions(const Models::RetrievalKnowledgeBaseRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches a knowledge base.
       *
       * @param request RetrievalKnowledgeBaseRequest
       * @return RetrievalKnowledgeBaseResponse
       */
      Models::RetrievalKnowledgeBaseResponse retrievalKnowledgeBase(const Models::RetrievalKnowledgeBaseRequest &request);

      /**
       * @summary Retries failed files in a knowledge base in batches.
       *
       * @param request RetryKnowledgeBaseFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetryKnowledgeBaseFilesResponse
       */
      Models::RetryKnowledgeBaseFilesResponse retryKnowledgeBaseFilesWithOptions(const Models::RetryKnowledgeBaseFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retries failed files in a knowledge base in batches.
       *
       * @param request RetryKnowledgeBaseFilesRequest
       * @return RetryKnowledgeBaseFilesResponse
       */
      Models::RetryKnowledgeBaseFilesResponse retryKnowledgeBaseFiles(const Models::RetryKnowledgeBaseFilesRequest &request);

      /**
       * @summary Revokes access permissions on a database from a PolarDB standard account.
       *
       * @param request RevokeAccountPrivilegeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeAccountPrivilegeResponse
       */
      Models::RevokeAccountPrivilegeResponse revokeAccountPrivilegeWithOptions(const Models::RevokeAccountPrivilegeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes access permissions on a database from a PolarDB standard account.
       *
       * @param request RevokeAccountPrivilegeRequest
       * @return RevokeAccountPrivilegeResponse
       */
      Models::RevokeAccountPrivilegeResponse revokeAccountPrivilege(const Models::RevokeAccountPrivilegeRequest &request);

      /**
       * @summary Revokes account privileges.
       *
       * @param request RevokeAccountPrivilegeZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeAccountPrivilegeZonalResponse
       */
      Models::RevokeAccountPrivilegeZonalResponse revokeAccountPrivilegeZonalWithOptions(const Models::RevokeAccountPrivilegeZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes account privileges.
       *
       * @param request RevokeAccountPrivilegeZonalRequest
       * @return RevokeAccountPrivilegeZonalResponse
       */
      Models::RevokeAccountPrivilegeZonalResponse revokeAccountPrivilegeZonal(const Models::RevokeAccountPrivilegeZonalRequest &request);

      /**
       * @summary Executes a PolarClaw scheduled task.
       *
       * @param request RunPolarClawCronJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RunPolarClawCronJobResponse
       */
      Models::RunPolarClawCronJobResponse runPolarClawCronJobWithOptions(const Models::RunPolarClawCronJobRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Executes a PolarClaw scheduled task.
       *
       * @param request RunPolarClawCronJobRequest
       * @return RunPolarClawCronJobResponse
       */
      Models::RunPolarClawCronJobResponse runPolarClawCronJob(const Models::RunPolarClawCronJobRequest &request);

      /**
       * @summary Retrieves memories.
       *
       * @description Retrieves memory data in a specified application.
       *
       * @param request SearchMemoriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchMemoriesResponse
       */
      Models::SearchMemoriesResponse searchMemoriesWithOptions(const Models::SearchMemoriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves memories.
       *
       * @description Retrieves memory data in a specified application.
       *
       * @param request SearchMemoriesRequest
       * @return SearchMemoriesResponse
       */
      Models::SearchMemoriesResponse searchMemories(const Models::SearchMemoriesRequest &request);

      /**
       * @summary Searches for PolarClaw skills.
       *
       * @param request SearchPolarClawSkillsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchPolarClawSkillsResponse
       */
      Models::SearchPolarClawSkillsResponse searchPolarClawSkillsWithOptions(const Models::SearchPolarClawSkillsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for PolarClaw skills.
       *
       * @param request SearchPolarClawSkillsRequest
       * @return SearchPolarClawSkillsResponse
       */
      Models::SearchPolarClawSkillsResponse searchPolarClawSkills(const Models::SearchPolarClawSkillsRequest &request);

      /**
       * @summary Sets file quota rules for specified directories in a Polarlakebase instance.
       *
       * @description ## Request description
       * This operation sets file quota rules for specific directories in a Polarlakebase instance. By configuring the `FilePathQuotas` parameter, you can specify the exact directories to which the quota rules apply and their related attributes. Note that when you use `FilePathId` to specify a directory, make sure the path is an absolute path starting from the root directory, not a mount point path. In addition, you can use the `Strategy` parameter to control how the rules take effect on existing files. By default, the rules take effect only when they are missing.
       * ### Important notes
       * - The maximum length of the `FilePathQuotas` list is 21.
       * - If you need to apply rules to multi-level subdirectories under `FilePathId`, set the `MaxDepth` parameter. To traverse to the deepest level, set this value to 0.
       * ## Before you begin
       * The Prerequisites section clarifies the following: (1) Only PolarFS instances of the high_performance category are supported. The cold category is not supported. (2) You must first configure a quota policy by calling AddPolarFsQuota. (3) The complete dependency call chain is CreatePolarFs(high_performance) → AddPolarFsQuota → SetPolarFsFileQuota.
       *
       * @param request SetPolarFsFileQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetPolarFsFileQuotaResponse
       */
      Models::SetPolarFsFileQuotaResponse setPolarFsFileQuotaWithOptions(const Models::SetPolarFsFileQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets file quota rules for specified directories in a Polarlakebase instance.
       *
       * @description ## Request description
       * This operation sets file quota rules for specific directories in a Polarlakebase instance. By configuring the `FilePathQuotas` parameter, you can specify the exact directories to which the quota rules apply and their related attributes. Note that when you use `FilePathId` to specify a directory, make sure the path is an absolute path starting from the root directory, not a mount point path. In addition, you can use the `Strategy` parameter to control how the rules take effect on existing files. By default, the rules take effect only when they are missing.
       * ### Important notes
       * - The maximum length of the `FilePathQuotas` list is 21.
       * - If you need to apply rules to multi-level subdirectories under `FilePathId`, set the `MaxDepth` parameter. To traverse to the deepest level, set this value to 0.
       * ## Before you begin
       * The Prerequisites section clarifies the following: (1) Only PolarFS instances of the high_performance category are supported. The cold category is not supported. (2) You must first configure a quota policy by calling AddPolarFsQuota. (3) The complete dependency call chain is CreatePolarFs(high_performance) → AddPolarFsQuota → SetPolarFsFileQuota.
       *
       * @param request SetPolarFsFileQuotaRequest
       * @return SetPolarFsFileQuotaResponse
       */
      Models::SetPolarFsFileQuotaResponse setPolarFsFileQuota(const Models::SetPolarFsFileQuotaRequest &request);

      /**
       * @summary Switches the primary and secondary clusters in a global database network (GDN).
       *
       * @description ## Before you begin
       * This section describes the requirements for the number of GDN members, the GDN status, and the status of the destination secondary cluster.
       *
       * @param request SwitchOverGlobalDatabaseNetworkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SwitchOverGlobalDatabaseNetworkResponse
       */
      Models::SwitchOverGlobalDatabaseNetworkResponse switchOverGlobalDatabaseNetworkWithOptions(const Models::SwitchOverGlobalDatabaseNetworkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Switches the primary and secondary clusters in a global database network (GDN).
       *
       * @description ## Before you begin
       * This section describes the requirements for the number of GDN members, the GDN status, and the status of the destination secondary cluster.
       *
       * @param request SwitchOverGlobalDatabaseNetworkRequest
       * @return SwitchOverGlobalDatabaseNetworkResponse
       */
      Models::SwitchOverGlobalDatabaseNetworkResponse switchOverGlobalDatabaseNetwork(const Models::SwitchOverGlobalDatabaseNetworkRequest &request);

      /**
       * @summary Adds tags to an instance.
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds tags to an instance.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Temporarily modifies the configuration.
       *
       * @param request TempModifyDBNodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TempModifyDBNodeResponse
       */
      Models::TempModifyDBNodeResponse tempModifyDBNodeWithOptions(const Models::TempModifyDBNodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Temporarily modifies the configuration.
       *
       * @param request TempModifyDBNodeRequest
       * @return TempModifyDBNodeResponse
       */
      Models::TempModifyDBNodeResponse tempModifyDBNode(const Models::TempModifyDBNodeRequest &request);

      /**
       * @summary Changes the billing method of a PolarDB cluster.
       *
       * @description > - PolarDB clusters support the subscription and pay-as-you-go billing methods. You can switch from subscription to pay-as-you-go or from pay-as-you-go to subscription based on your business requirements. For more information, see [Switch from subscription to pay-as-you-go](https://help.aliyun.com/document_detail/172886.html) and [Switch from pay-as-you-go to subscription](https://help.aliyun.com/document_detail/84076.html).
       * >- If your Alibaba Cloud account balance is insufficient, the pay-as-you-go billing method cannot be switched to subscription.
       * >- When you switch from subscription to pay-as-you-go, the system automatically refunds the remaining balance of the fees that you have paid.
       *
       * @param request TransformDBClusterPayTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TransformDBClusterPayTypeResponse
       */
      Models::TransformDBClusterPayTypeResponse transformDBClusterPayTypeWithOptions(const Models::TransformDBClusterPayTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the billing method of a PolarDB cluster.
       *
       * @description > - PolarDB clusters support the subscription and pay-as-you-go billing methods. You can switch from subscription to pay-as-you-go or from pay-as-you-go to subscription based on your business requirements. For more information, see [Switch from subscription to pay-as-you-go](https://help.aliyun.com/document_detail/172886.html) and [Switch from pay-as-you-go to subscription](https://help.aliyun.com/document_detail/84076.html).
       * >- If your Alibaba Cloud account balance is insufficient, the pay-as-you-go billing method cannot be switched to subscription.
       * >- When you switch from subscription to pay-as-you-go, the system automatically refunds the remaining balance of the fees that you have paid.
       *
       * @param request TransformDBClusterPayTypeRequest
       * @return TransformDBClusterPayTypeResponse
       */
      Models::TransformDBClusterPayTypeResponse transformDBClusterPayType(const Models::TransformDBClusterPayTypeRequest &request);

      /**
       * @summary Triggers knowledge base synchronization.
       *
       * @param request TriggerKnowledgeBaseSyncRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TriggerKnowledgeBaseSyncResponse
       */
      Models::TriggerKnowledgeBaseSyncResponse triggerKnowledgeBaseSyncWithOptions(const Models::TriggerKnowledgeBaseSyncRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers knowledge base synchronization.
       *
       * @param request TriggerKnowledgeBaseSyncRequest
       * @return TriggerKnowledgeBaseSyncResponse
       */
      Models::TriggerKnowledgeBaseSyncResponse triggerKnowledgeBaseSync(const Models::TriggerKnowledgeBaseSyncRequest &request);

      /**
       * @summary Disassociates a PolarClaw agent.
       *
       * @description ## Request description
       * Before calling this operation, use BindPolarClawAgent to establish a binding for the specified application, agent, and channel. This operation uses the same ApplicationId, AgentId, and Channel to remove the binding.
       *
       * @param request UnbindPolarClawAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindPolarClawAgentResponse
       */
      Models::UnbindPolarClawAgentResponse unbindPolarClawAgentWithOptions(const Models::UnbindPolarClawAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates a PolarClaw agent.
       *
       * @description ## Request description
       * Before calling this operation, use BindPolarClawAgent to establish a binding for the specified application, agent, and channel. This operation uses the same ApplicationId, AgentId, and Channel to remove the binding.
       *
       * @param request UnbindPolarClawAgentRequest
       * @return UnbindPolarClawAgentResponse
       */
      Models::UnbindPolarClawAgentResponse unbindPolarClawAgent(const Models::UnbindPolarClawAgentRequest &request);

      /**
       * @summary Disassociates a specified resource control rule from users, databases, queries, or connections in a PolarDB for MySQL cluster. After the disassociation succeeds, the resource control rule no longer limits the CPU quota of the corresponding target objects.
       *
       * @description Resource Control is used to limit the CPU resources available to specified users, databases, queries, or connections in a PolarDB for MySQL cluster. The current release supports creating, modifying, deleting, associating, and disassociating resource control rules, but does not support querying Resource Control CPU utilization.
       * ### Limits
       * - Applicable only to PolarDB for MySQL Cluster Edition clusters that support Resource Control. PolarDB for MySQL Standard Edition is not supported.
       * - The cluster kernel parameter loose_enable_resource_control must be set to ON.
       * >Notice: This is a notice.</notice>
       *
       * @param request UnbindResourceControlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindResourceControlResponse
       */
      Models::UnbindResourceControlResponse unbindResourceControlWithOptions(const Models::UnbindResourceControlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates a specified resource control rule from users, databases, queries, or connections in a PolarDB for MySQL cluster. After the disassociation succeeds, the resource control rule no longer limits the CPU quota of the corresponding target objects.
       *
       * @description Resource Control is used to limit the CPU resources available to specified users, databases, queries, or connections in a PolarDB for MySQL cluster. The current release supports creating, modifying, deleting, associating, and disassociating resource control rules, but does not support querying Resource Control CPU utilization.
       * ### Limits
       * - Applicable only to PolarDB for MySQL Cluster Edition clusters that support Resource Control. PolarDB for MySQL Standard Edition is not supported.
       * - The cluster kernel parameter loose_enable_resource_control must be set to ON.
       * >Notice: This is a notice.</notice>
       *
       * @param request UnbindResourceControlRequest
       * @return UnbindResourceControlResponse
       */
      Models::UnbindResourceControlResponse unbindResourceControl(const Models::UnbindResourceControlRequest &request);

      /**
       * @summary Uninstalls the PolarClaw plugin.
       *
       * @param request UninstallPolarClawPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallPolarClawPluginResponse
       */
      Models::UninstallPolarClawPluginResponse uninstallPolarClawPluginWithOptions(const Models::UninstallPolarClawPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls the PolarClaw plugin.
       *
       * @param request UninstallPolarClawPluginRequest
       * @return UninstallPolarClawPluginResponse
       */
      Models::UninstallPolarClawPluginResponse uninstallPolarClawPlugin(const Models::UninstallPolarClawPluginRequest &request);

      /**
       * @summary Uninstalls a PolarClaw skill.
       *
       * @description ## Request description
       * - PolarFsInstanceId is required to identify the Polarlakebase instance to operate.
       * - The FilePathIds parameter is also required. It accepts a list of file path IDs in string format, which correspond to the specific file paths whose quota rules are to be deleted. Ensure that each provided ID is valid and belongs to the specified Polarlakebase instance.
       * - A single API call can process quota deletion requests for multiple file paths. However, control the request size to avoid performance issues.
       *
       * @param request UninstallPolarClawSkillsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallPolarClawSkillsResponse
       */
      Models::UninstallPolarClawSkillsResponse uninstallPolarClawSkillsWithOptions(const Models::UninstallPolarClawSkillsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls a PolarClaw skill.
       *
       * @description ## Request description
       * - PolarFsInstanceId is required to identify the Polarlakebase instance to operate.
       * - The FilePathIds parameter is also required. It accepts a list of file path IDs in string format, which correspond to the specific file paths whose quota rules are to be deleted. Ensure that each provided ID is valid and belongs to the specified Polarlakebase instance.
       * - A single API call can process quota deletion requests for multiple file paths. However, control the request size to avoid performance issues.
       *
       * @param request UninstallPolarClawSkillsRequest
       * @return UninstallPolarClawSkillsResponse
       */
      Models::UninstallPolarClawSkillsResponse uninstallPolarClawSkills(const Models::UninstallPolarClawSkillsRequest &request);

      /**
       * @summary Removes tags from one or more PolarDB clusters.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags from one or more PolarDB clusters.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Updates the environment variables of an application. This operation is only supported for PolarClaw.
       *
       * @param tmpReq UpdateApplicationEnvironmentVariablesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateApplicationEnvironmentVariablesResponse
       */
      Models::UpdateApplicationEnvironmentVariablesResponse updateApplicationEnvironmentVariablesWithOptions(const Models::UpdateApplicationEnvironmentVariablesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the environment variables of an application. This operation is only supported for PolarClaw.
       *
       * @param request UpdateApplicationEnvironmentVariablesRequest
       * @return UpdateApplicationEnvironmentVariablesResponse
       */
      Models::UpdateApplicationEnvironmentVariablesResponse updateApplicationEnvironmentVariables(const Models::UpdateApplicationEnvironmentVariablesRequest &request);

      /**
       * @summary Updates one or more extensions.
       *
       * @param request UpdateExtensionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateExtensionsResponse
       */
      Models::UpdateExtensionsResponse updateExtensionsWithOptions(const Models::UpdateExtensionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates one or more extensions.
       *
       * @param request UpdateExtensionsRequest
       * @return UpdateExtensionsResponse
       */
      Models::UpdateExtensionsResponse updateExtensions(const Models::UpdateExtensionsRequest &request);

      /**
       * @summary Updates a knowledge base synchronization link.
       *
       * @param request UpdateKBSyncLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKBSyncLinkResponse
       */
      Models::UpdateKBSyncLinkResponse updateKBSyncLinkWithOptions(const Models::UpdateKBSyncLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a knowledge base synchronization link.
       *
       * @param request UpdateKBSyncLinkRequest
       * @return UpdateKBSyncLinkResponse
       */
      Models::UpdateKBSyncLinkResponse updateKBSyncLink(const Models::UpdateKBSyncLinkRequest &request);

      /**
       * @summary Updates a knowledge base.
       *
       * @param tmpReq UpdateKnowledgeBaseRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeBaseResponse
       */
      Models::UpdateKnowledgeBaseResponse updateKnowledgeBaseWithOptions(const Models::UpdateKnowledgeBaseRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a knowledge base.
       *
       * @param request UpdateKnowledgeBaseRequest
       * @return UpdateKnowledgeBaseResponse
       */
      Models::UpdateKnowledgeBaseResponse updateKnowledgeBase(const Models::UpdateKnowledgeBaseRequest &request);

      /**
       * @summary Updates the chunking strategy for a file in a knowledge base.
       *
       * @param tmpReq UpdateKnowledgeBaseFileShardingStrategyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeBaseFileShardingStrategyResponse
       */
      Models::UpdateKnowledgeBaseFileShardingStrategyResponse updateKnowledgeBaseFileShardingStrategyWithOptions(const Models::UpdateKnowledgeBaseFileShardingStrategyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the chunking strategy for a file in a knowledge base.
       *
       * @param request UpdateKnowledgeBaseFileShardingStrategyRequest
       * @return UpdateKnowledgeBaseFileShardingStrategyResponse
       */
      Models::UpdateKnowledgeBaseFileShardingStrategyResponse updateKnowledgeBaseFileShardingStrategy(const Models::UpdateKnowledgeBaseFileShardingStrategyRequest &request);

      /**
       * @summary Updates a knowledge space.
       *
       * @param tmpReq UpdateKnowledgeSpaceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateKnowledgeSpaceResponse
       */
      Models::UpdateKnowledgeSpaceResponse updateKnowledgeSpaceWithOptions(const Models::UpdateKnowledgeSpaceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a knowledge space.
       *
       * @param request UpdateKnowledgeSpaceRequest
       * @return UpdateKnowledgeSpaceResponse
       */
      Models::UpdateKnowledgeSpaceResponse updateKnowledgeSpace(const Models::UpdateKnowledgeSpaceRequest &request);

      /**
       * @summary Updates a PolarClaw agent.
       *
       * @param tmpReq UpdatePolarClawAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePolarClawAgentResponse
       */
      Models::UpdatePolarClawAgentResponse updatePolarClawAgentWithOptions(const Models::UpdatePolarClawAgentRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a PolarClaw agent.
       *
       * @param request UpdatePolarClawAgentRequest
       * @return UpdatePolarClawAgentResponse
       */
      Models::UpdatePolarClawAgentResponse updatePolarClawAgent(const Models::UpdatePolarClawAgentRequest &request);

      /**
       * @summary Updates the skills of a PolarClaw agent.
       *
       * @param tmpReq UpdatePolarClawAgentSkillsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePolarClawAgentSkillsResponse
       */
      Models::UpdatePolarClawAgentSkillsResponse updatePolarClawAgentSkillsWithOptions(const Models::UpdatePolarClawAgentSkillsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the skills of a PolarClaw agent.
       *
       * @param request UpdatePolarClawAgentSkillsRequest
       * @return UpdatePolarClawAgentSkillsResponse
       */
      Models::UpdatePolarClawAgentSkillsResponse updatePolarClawAgentSkills(const Models::UpdatePolarClawAgentSkillsRequest &request);

      /**
       * @summary Updates the tool configuration of a PolarClaw Agent.
       *
       * @param tmpReq UpdatePolarClawAgentToolsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePolarClawAgentToolsResponse
       */
      Models::UpdatePolarClawAgentToolsResponse updatePolarClawAgentToolsWithOptions(const Models::UpdatePolarClawAgentToolsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the tool configuration of a PolarClaw Agent.
       *
       * @param request UpdatePolarClawAgentToolsRequest
       * @return UpdatePolarClawAgentToolsResponse
       */
      Models::UpdatePolarClawAgentToolsResponse updatePolarClawAgentTools(const Models::UpdatePolarClawAgentToolsRequest &request);

      /**
       * @summary Updates the configuration of a PolarClaw scheduled task, allowing for partial field updates.
       *
       * @param tmpReq UpdatePolarClawCronJobRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePolarClawCronJobResponse
       */
      Models::UpdatePolarClawCronJobResponse updatePolarClawCronJobWithOptions(const Models::UpdatePolarClawCronJobRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configuration of a PolarClaw scheduled task, allowing for partial field updates.
       *
       * @param request UpdatePolarClawCronJobRequest
       * @return UpdatePolarClawCronJobResponse
       */
      Models::UpdatePolarClawCronJobResponse updatePolarClawCronJob(const Models::UpdatePolarClawCronJobRequest &request);

      /**
       * @summary Updates the PolarClaw skill configuration.
       *
       * @param tmpReq UpdatePolarClawSkillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePolarClawSkillResponse
       */
      Models::UpdatePolarClawSkillResponse updatePolarClawSkillWithOptions(const Models::UpdatePolarClawSkillRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the PolarClaw skill configuration.
       *
       * @param request UpdatePolarClawSkillRequest
       * @return UpdatePolarClawSkillResponse
       */
      Models::UpdatePolarClawSkillResponse updatePolarClawSkill(const Models::UpdatePolarClawSkillRequest &request);

      /**
       * @summary Upgrades an application to a new version.
       *
       * @param request UpgradeApplicationVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeApplicationVersionResponse
       */
      Models::UpgradeApplicationVersionResponse upgradeApplicationVersionWithOptions(const Models::UpgradeApplicationVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades an application to a new version.
       *
       * @param request UpgradeApplicationVersionRequest
       * @return UpgradeApplicationVersionResponse
       */
      Models::UpgradeApplicationVersionResponse upgradeApplicationVersion(const Models::UpgradeApplicationVersionRequest &request);

      /**
       * @summary Upgrades the kernel version of a PolarDB for MySQL cluster.
       *
       * @description > - Currently, only the revision version of a PolarDB for MySQL cluster can be upgraded, such as from 8.0.1.1.3 to 8.0.1.1.4.
       * > - Only Alibaba Cloud accounts can perform scheduled Milvus version upgrade tasks, which are executed within a specified time period. Resource Access Management (RAM) users cannot perform scheduled Milvus version upgrade tasks.
       * ## Before you begin
       * The DBClusterStatus of the target cluster must be Running. You can call the DescribeDBClusters operation to query the current status. If the cluster is in the Stopped state, call the ManuallyStartDBCluster operation to resume the cluster before you upgrade it.
       * ## Before you begin
       * The DBCluster must be in the Running state. You can query the status by checking the DBClusterStatus field returned by the DescribeDBClusters operation. If the cluster is in the Stopped state, call the ManuallyStartDBCluster operation to resume it.
       *
       * @param request UpgradeDBClusterVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeDBClusterVersionResponse
       */
      Models::UpgradeDBClusterVersionResponse upgradeDBClusterVersionWithOptions(const Models::UpgradeDBClusterVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the kernel version of a PolarDB for MySQL cluster.
       *
       * @description > - Currently, only the revision version of a PolarDB for MySQL cluster can be upgraded, such as from 8.0.1.1.3 to 8.0.1.1.4.
       * > - Only Alibaba Cloud accounts can perform scheduled Milvus version upgrade tasks, which are executed within a specified time period. Resource Access Management (RAM) users cannot perform scheduled Milvus version upgrade tasks.
       * ## Before you begin
       * The DBClusterStatus of the target cluster must be Running. You can call the DescribeDBClusters operation to query the current status. If the cluster is in the Stopped state, call the ManuallyStartDBCluster operation to resume the cluster before you upgrade it.
       * ## Before you begin
       * The DBCluster must be in the Running state. You can query the status by checking the DBClusterStatus field returned by the DescribeDBClusters operation. If the cluster is in the Stopped state, call the ManuallyStartDBCluster operation to resume it.
       *
       * @param request UpgradeDBClusterVersionRequest
       * @return UpgradeDBClusterVersionResponse
       */
      Models::UpgradeDBClusterVersionResponse upgradeDBClusterVersion(const Models::UpgradeDBClusterVersionRequest &request);

      /**
       * @summary Upgrades the minor version of a PolarDB on ENS cluster.
       *
       * @param request UpgradeDBClusterVersionZonalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeDBClusterVersionZonalResponse
       */
      Models::UpgradeDBClusterVersionZonalResponse upgradeDBClusterVersionZonalWithOptions(const Models::UpgradeDBClusterVersionZonalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the minor version of a PolarDB on ENS cluster.
       *
       * @param request UpgradeDBClusterVersionZonalRequest
       * @return UpgradeDBClusterVersionZonalResponse
       */
      Models::UpgradeDBClusterVersionZonalResponse upgradeDBClusterVersionZonal(const Models::UpgradeDBClusterVersionZonalRequest &request);

      /**
       * @summary Upgrades a PolarClaw channel.
       *
       * @param tmpReq UpgradePolarClawChannelRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradePolarClawChannelResponse
       */
      Models::UpgradePolarClawChannelResponse upgradePolarClawChannelWithOptions(const Models::UpgradePolarClawChannelRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades a PolarClaw channel.
       *
       * @param request UpgradePolarClawChannelRequest
       * @return UpgradePolarClawChannelResponse
       */
      Models::UpgradePolarClawChannelResponse upgradePolarClawChannel(const Models::UpgradePolarClawChannelRequest &request);

      /**
       * @summary Upgrades a plug-in in a PolarClaw application.
       *
       * @description Upgrades a plug-in that is installed in a PolarClaw application.
       *
       * @param request UpgradePolarClawPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradePolarClawPluginResponse
       */
      Models::UpgradePolarClawPluginResponse upgradePolarClawPluginWithOptions(const Models::UpgradePolarClawPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades a plug-in in a PolarClaw application.
       *
       * @description Upgrades a plug-in that is installed in a PolarClaw application.
       *
       * @param request UpgradePolarClawPluginRequest
       * @return UpgradePolarClawPluginResponse
       */
      Models::UpgradePolarClawPluginResponse upgradePolarClawPlugin(const Models::UpgradePolarClawPluginRequest &request);

      /**
       * @summary Upgrades the PolarClaw feature.
       *
       * @param request UpgradePolarClawSkillsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradePolarClawSkillsResponse
       */
      Models::UpgradePolarClawSkillsResponse upgradePolarClawSkillsWithOptions(const Models::UpgradePolarClawSkillsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the PolarClaw feature.
       *
       * @param request UpgradePolarClawSkillsRequest
       * @return UpgradePolarClawSkillsResponse
       */
      Models::UpgradePolarClawSkillsResponse upgradePolarClawSkills(const Models::UpgradePolarClawSkillsRequest &request);

      /**
       * @summary Validates an AgenticDB tenant API key.
       *
       * @param request VerifyAgenticDBTenantApiKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyAgenticDBTenantApiKeyResponse
       */
      Models::VerifyAgenticDBTenantApiKeyResponse verifyAgenticDBTenantApiKeyWithOptions(const Models::VerifyAgenticDBTenantApiKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates an AgenticDB tenant API key.
       *
       * @param request VerifyAgenticDBTenantApiKeyRequest
       * @return VerifyAgenticDBTenantApiKeyResponse
       */
      Models::VerifyAgenticDBTenantApiKeyResponse verifyAgenticDBTenantApiKey(const Models::VerifyAgenticDBTenantApiKeyRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Polardb20170801
#endif
