// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_MODELSTUDIO20260210_HPP_
#define ALIBABACLOUD_MODELSTUDIO20260210_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/ModelStudio20260210Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/ModelStudio20260210.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates an account and directly adds a member.
       *
       * @param request AddOrganizationMemberRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddOrganizationMemberResponse
       */
      Models::AddOrganizationMemberResponse addOrganizationMemberWithOptions(const Models::AddOrganizationMemberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an account and directly adds a member.
       *
       * @param request AddOrganizationMemberRequest
       * @return AddOrganizationMemberResponse
       */
      Models::AddOrganizationMemberResponse addOrganizationMember(const Models::AddOrganizationMemberRequest &request);

      /**
       * @summary Assigns seats to member accounts in batches.
       *
       * @param request BatchAssignSeatsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchAssignSeatsResponse
       */
      Models::BatchAssignSeatsResponse batchAssignSeatsWithOptions(const Models::BatchAssignSeatsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Assigns seats to member accounts in batches.
       *
       * @param request BatchAssignSeatsRequest
       * @return BatchAssignSeatsResponse
       */
      Models::BatchAssignSeatsResponse batchAssignSeats(const Models::BatchAssignSeatsRequest &request);

      /**
       * @summary Revokes member-level seats in bulk.
       *
       * @param tmpReq BatchRevokeSeatsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchRevokeSeatsResponse
       */
      Models::BatchRevokeSeatsResponse batchRevokeSeatsWithOptions(const Models::BatchRevokeSeatsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes member-level seats in bulk.
       *
       * @param request BatchRevokeSeatsRequest
       * @return BatchRevokeSeatsResponse
       */
      Models::BatchRevokeSeatsResponse batchRevokeSeats(const Models::BatchRevokeSeatsRequest &request);

      /**
       * @summary Creates an API key as an authentication credential before you use large models or applications in Alibaba Cloud Model Studio.
       *
       * @param request CreateApiKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApiKeyResponse
       */
      Models::CreateApiKeyResponse createApiKeyWithOptions(const Models::CreateApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an API key as an authentication credential before you use large models or applications in Alibaba Cloud Model Studio.
       *
       * @param request CreateApiKeyRequest
       * @return CreateApiKeyResponse
       */
      Models::CreateApiKeyResponse createApiKey(const Models::CreateApiKeyRequest &request);

      /**
       * @summary Creates an invitation link for a TokenPlan member.
       *
       * @description A user can have only one valid invitation link.
       * If the user already has a valid invitation link, this operation returns the existing link.
       * To create a new link, call the RevokeTokenPlanInviteLink operation to invalidate the current link.
       * This operation returns only the generated token. The invitation link is concatenated in the following format: `https://{host}/accept-invite?token=[token]&orgId=[orgId]`.
       * * For the China site, the host is tokenplan-enterprise.bailian.aliyunportal.com.
       * * For the international site, the host is tokenplan-enterprise.modelstudio.aliyunportal.com.
       *
       * @param request CreateTokenPlanInviteLinkRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTokenPlanInviteLinkResponse
       */
      Models::CreateTokenPlanInviteLinkResponse createTokenPlanInviteLinkWithOptions(const Models::CreateTokenPlanInviteLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an invitation link for a TokenPlan member.
       *
       * @description A user can have only one valid invitation link.
       * If the user already has a valid invitation link, this operation returns the existing link.
       * To create a new link, call the RevokeTokenPlanInviteLink operation to invalidate the current link.
       * This operation returns only the generated token. The invitation link is concatenated in the following format: `https://{host}/accept-invite?token=[token]&orgId=[orgId]`.
       * * For the China site, the host is tokenplan-enterprise.bailian.aliyunportal.com.
       * * For the international site, the host is tokenplan-enterprise.modelstudio.aliyunportal.com.
       *
       * @param request CreateTokenPlanInviteLinkRequest
       * @return CreateTokenPlanInviteLinkResponse
       */
      Models::CreateTokenPlanInviteLinkResponse createTokenPlanInviteLink(const Models::CreateTokenPlanInviteLinkRequest &request);

      /**
       * @summary Creates a UAC API key.
       *
       * @param request CreateTokenPlanKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTokenPlanKeyResponse
       */
      Models::CreateTokenPlanKeyResponse createTokenPlanKeyWithOptions(const Models::CreateTokenPlanKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a UAC API key.
       *
       * @param request CreateTokenPlanKeyRequest
       * @return CreateTokenPlanKeyResponse
       */
      Models::CreateTokenPlanKeyResponse createTokenPlanKey(const Models::CreateTokenPlanKeyRequest &request);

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
       * @summary Deletes an authentication API key.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteApiKeyResponse
       */
      Models::DeleteApiKeyResponse deleteApiKeyWithOptions(const string &apiKeyId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an authentication API key.
       *
       * @return DeleteApiKeyResponse
       */
      Models::DeleteApiKeyResponse deleteApiKey(const string &apiKeyId);

      /**
       * @summary Deletes a workspace.
       *
       * @description You can delete a workspace only if it meets the following conditional requirements:
       * 1. The workspace is not the default workspace.
       * 2. The workspace is not used to purchase other services, such as AMB.
       * 3. The workspace is not granted to Resource Access Management (RAM) users or RAM roles in permission management.
       * 4. No resources exist in the workspace, such as API keys, model deployments, or knowledge bases.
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
       * @description You can delete a workspace only if it meets the following conditional requirements:
       * 1. The workspace is not the default workspace.
       * 2. The workspace is not used to purchase other services, such as AMB.
       * 3. The workspace is not granted to Resource Access Management (RAM) users or RAM roles in permission management.
       * 4. No resources exist in the workspace, such as API keys, model deployments, or knowledge bases.
       *
       * @param request DeleteWorkspaceRequest
       * @return DeleteWorkspaceResponse
       */
      Models::DeleteWorkspaceResponse deleteWorkspace(const string &workspaceId, const Models::DeleteWorkspaceRequest &request);

      /**
       * @summary Disables an API key.
       *
       * @description You cannot disable an API key repeatedly.
       *
       * @param request DisableApiKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableApiKeyResponse
       */
      Models::DisableApiKeyResponse disableApiKeyWithOptions(const string &apiKeyId, const Models::DisableApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables an API key.
       *
       * @description You cannot disable an API key repeatedly.
       *
       * @param request DisableApiKeyRequest
       * @return DisableApiKeyResponse
       */
      Models::DisableApiKeyResponse disableApiKey(const string &apiKeyId, const Models::DisableApiKeyRequest &request);

      /**
       * @summary Performs a shutdown of log delivery of audit logs or inference logs for all models in a specified workspace.
       *
       * @description This operation performs a shutdown of log delivery of audit logs or inference logs for all models in a specified workspace.
       * ### Before you begin
       * The identity used to invoke the operation must have access permissions to the target workspace. Before the shutdown of audit logs, you must first perform a shutdown of inference logs for the same workspace.
       * ### Usage notes
       * - Currently, only `resourceType=model` and `resourceId=all` are supported.
       * - If both audit logs and inference logs are enabled, invoke this operation with `telemetryType=InferenceLog` first, and then invoke it with `telemetryType=AuditLog`.
       * - Repeated invocations with the same configuration after shutdown do not update the configuration again. However, concurrent changes may still return a fault indicating that status changes are too frequent.
       * - This operation performs a shutdown of the log delivery configuration. The retention of historical logs is managed by the data retention policy in Simple Log Service.
       * - After a successful invocation, you can query the configuration by using `GetTelemetrySettings`. To re-enable the configuration, invoke `EnableTelemetry`.
       *
       * @param request DisableTelemetryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableTelemetryResponse
       */
      Models::DisableTelemetryResponse disableTelemetryWithOptions(const Models::DisableTelemetryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a shutdown of log delivery of audit logs or inference logs for all models in a specified workspace.
       *
       * @description This operation performs a shutdown of log delivery of audit logs or inference logs for all models in a specified workspace.
       * ### Before you begin
       * The identity used to invoke the operation must have access permissions to the target workspace. Before the shutdown of audit logs, you must first perform a shutdown of inference logs for the same workspace.
       * ### Usage notes
       * - Currently, only `resourceType=model` and `resourceId=all` are supported.
       * - If both audit logs and inference logs are enabled, invoke this operation with `telemetryType=InferenceLog` first, and then invoke it with `telemetryType=AuditLog`.
       * - Repeated invocations with the same configuration after shutdown do not update the configuration again. However, concurrent changes may still return a fault indicating that status changes are too frequent.
       * - This operation performs a shutdown of the log delivery configuration. The retention of historical logs is managed by the data retention policy in Simple Log Service.
       * - After a successful invocation, you can query the configuration by using `GetTelemetrySettings`. To re-enable the configuration, invoke `EnableTelemetry`.
       *
       * @param request DisableTelemetryRequest
       * @return DisableTelemetryResponse
       */
      Models::DisableTelemetryResponse disableTelemetry(const Models::DisableTelemetryRequest &request);

      /**
       * @summary Enables an API key.
       *
       * @description You cannot enable an API key multiple times.
       *
       * @param request EnableApiKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableApiKeyResponse
       */
      Models::EnableApiKeyResponse enableApiKeyWithOptions(const string &apiKeyId, const Models::EnableApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables an API key.
       *
       * @description You cannot enable an API key multiple times.
       *
       * @param request EnableApiKeyRequest
       * @return EnableApiKeyResponse
       */
      Models::EnableApiKeyResponse enableApiKey(const string &apiKeyId, const Models::EnableApiKeyRequest &request);

      /**
       * @summary Enables audit or inference log delivery for all models in a specified workspace.
       *
       * @description **Make sure that you fully understand the [Billable methods and pricing](https://www.alibabacloud.com/help/en/sls/billing-overview/) of Simple Log Service before you invoke this operation.**
       * This operation enables model log telemetry for a specified workspace and configures log delivery to a log storage instance after initialization.
       * The following telemetry types are supported:
       * - **Model audit logs**: Records information such as the request identity, model name, duration, invocation status, and usage of model invocations.
       * - **Model inference logs**: Records the input and output information of model invocations.
       * ### Before you begin
       * 1. Simple Log Service is activated, and the service-linked role for Simple Log Service is authorized.
       * 2. The caller has access permissions to the target workspace.
       * 3. You have called `InitTelemetryStoreInstance` to initialize the storage instance for the corresponding log type, and confirmed that `instanceStatus` is `Ready` by calling `GetTelemetryStoreInstance`.
       * 4. Before enabling inference logs, you must first enable audit logs for the same workspace.
       * The mapping between the log types of this operation and the storage instance operations is as follows:
       * | `telemetryType` of this operation | `serviceType` of the storage instance operation |
       * |---|---|
       * | `AuditLog` | `ModelAuditLog` |
       * | `InferenceLog` | `ModelInferenceLog` |
       * ### Usage notes
       * - Currently, log delivery can only be enabled for all models in the target workspace. `resourceType` must be set to `model`, and `resourceId` must be set to `all`.
       * - You must call this operation separately to enable audit logs and inference logs.
       * - Repeated calls with the same configuration that is already enabled do not update the configuration again. Concurrent changes may still return an error indicating that the status changes too frequently.
       * - After a successful call, you can query the telemetry settings by calling `GetTelemetrySettings` and disable log delivery by calling `DisableTelemetry`.
       *
       * @param request EnableTelemetryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableTelemetryResponse
       */
      Models::EnableTelemetryResponse enableTelemetryWithOptions(const Models::EnableTelemetryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables audit or inference log delivery for all models in a specified workspace.
       *
       * @description **Make sure that you fully understand the [Billable methods and pricing](https://www.alibabacloud.com/help/en/sls/billing-overview/) of Simple Log Service before you invoke this operation.**
       * This operation enables model log telemetry for a specified workspace and configures log delivery to a log storage instance after initialization.
       * The following telemetry types are supported:
       * - **Model audit logs**: Records information such as the request identity, model name, duration, invocation status, and usage of model invocations.
       * - **Model inference logs**: Records the input and output information of model invocations.
       * ### Before you begin
       * 1. Simple Log Service is activated, and the service-linked role for Simple Log Service is authorized.
       * 2. The caller has access permissions to the target workspace.
       * 3. You have called `InitTelemetryStoreInstance` to initialize the storage instance for the corresponding log type, and confirmed that `instanceStatus` is `Ready` by calling `GetTelemetryStoreInstance`.
       * 4. Before enabling inference logs, you must first enable audit logs for the same workspace.
       * The mapping between the log types of this operation and the storage instance operations is as follows:
       * | `telemetryType` of this operation | `serviceType` of the storage instance operation |
       * |---|---|
       * | `AuditLog` | `ModelAuditLog` |
       * | `InferenceLog` | `ModelInferenceLog` |
       * ### Usage notes
       * - Currently, log delivery can only be enabled for all models in the target workspace. `resourceType` must be set to `model`, and `resourceId` must be set to `all`.
       * - You must call this operation separately to enable audit logs and inference logs.
       * - Repeated calls with the same configuration that is already enabled do not update the configuration again. Concurrent changes may still return an error indicating that the status changes too frequently.
       * - After a successful call, you can query the telemetry settings by calling `GetTelemetrySettings` and disable log delivery by calling `DisableTelemetry`.
       *
       * @param request EnableTelemetryRequest
       * @return EnableTelemetryResponse
       */
      Models::EnableTelemetryResponse enableTelemetry(const Models::EnableTelemetryRequest &request);

      /**
       * @summary Retrieves the information about a specified API key.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetApiKeyResponse
       */
      Models::GetApiKeyResponse getApiKeyWithOptions(const string &apiKeyId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information about a specified API key.
       *
       * @return GetApiKeyResponse
       */
      Models::GetApiKeyResponse getApiKey(const string &apiKeyId);

      /**
       * @summary Queries the billing overview.
       *
       * @param tmpReq GetBillingOverviewRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBillingOverviewResponse
       */
      Models::GetBillingOverviewResponse getBillingOverviewWithOptions(const Models::GetBillingOverviewRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the billing overview.
       *
       * @param request GetBillingOverviewRequest
       * @return GetBillingOverviewResponse
       */
      Models::GetBillingOverviewResponse getBillingOverview(const Models::GetBillingOverviewRequest &request);

      /**
       * @summary Queries billing trends.
       *
       * @param tmpReq GetBillingTrendRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetBillingTrendResponse
       */
      Models::GetBillingTrendResponse getBillingTrendWithOptions(const Models::GetBillingTrendRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries billing trends.
       *
       * @param request GetBillingTrendRequest
       * @return GetBillingTrendResponse
       */
      Models::GetBillingTrendResponse getBillingTrend(const Models::GetBillingTrendRequest &request);

      /**
       * @summary Retrieves the details of a specified organization.
       *
       * @description Retrieves the details of a specified organization by using the organization ID.
       *
       * @param request GetOrganizationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOrganizationResponse
       */
      Models::GetOrganizationResponse getOrganizationWithOptions(const Models::GetOrganizationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a specified organization.
       *
       * @description Retrieves the details of a specified organization by using the organization ID.
       *
       * @param request GetOrganizationRequest
       * @return GetOrganizationResponse
       */
      Models::GetOrganizationResponse getOrganization(const Models::GetOrganizationRequest &request);

      /**
       * @summary Queries the statistics information of organization members, including the total number of members, the number of administrators, the number of regular members, the number of members with allocated seats, and the number of members without allocated seats.
       *
       * @param request GetOrganizationMemberSeatStatsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOrganizationMemberSeatStatsResponse
       */
      Models::GetOrganizationMemberSeatStatsResponse getOrganizationMemberSeatStatsWithOptions(const Models::GetOrganizationMemberSeatStatsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information of organization members, including the total number of members, the number of administrators, the number of regular members, the number of members with allocated seats, and the number of members without allocated seats.
       *
       * @param request GetOrganizationMemberSeatStatsRequest
       * @return GetOrganizationMemberSeatStatsResponse
       */
      Models::GetOrganizationMemberSeatStatsResponse getOrganizationMemberSeatStats(const Models::GetOrganizationMemberSeatStatsRequest &request);

      /**
       * @summary Performs a paged query on seat details with paging.
       *
       * @param request GetSubscriptionSeatDetailsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSubscriptionSeatDetailsResponse
       */
      Models::GetSubscriptionSeatDetailsResponse getSubscriptionSeatDetailsWithOptions(const Models::GetSubscriptionSeatDetailsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on seat details with paging.
       *
       * @param request GetSubscriptionSeatDetailsRequest
       * @return GetSubscriptionSeatDetailsResponse
       */
      Models::GetSubscriptionSeatDetailsResponse getSubscriptionSeatDetails(const Models::GetSubscriptionSeatDetailsRequest &request);

      /**
       * @summary Queries the member and seat count information for member management.
       *
       * @param request GetSubscriptionStatsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetSubscriptionStatsResponse
       */
      Models::GetSubscriptionStatsResponse getSubscriptionStatsWithOptions(const Models::GetSubscriptionStatsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the member and seat count information for member management.
       *
       * @param request GetSubscriptionStatsRequest
       * @return GetSubscriptionStatsResponse
       */
      Models::GetSubscriptionStatsResponse getSubscriptionStats(const Models::GetSubscriptionStatsRequest &request);

      /**
       * @summary Queries the observability settings for model audit logs or inference logs of the current account.
       *
       * @description This operation queries the observability configurations for model audit logs or inference logs of the current account.
       * ### Query scope
       * - resourceType currently supports only `model`. resourceIds currently supports only `["all"]`.
       * - If a sub-workspace ID is used, only the configurations of that workspace are returned.
       * - If a main workspace ID is used, configurations of multiple workspaces under the account may be returned. Refer to the workspaceId in each record.
       * - Use telemetryType=AuditLog to query audit logs and telemetryType=InferenceLog to query inference logs.
       * ### Result description
       * This operation returns the saved observability settings. It does not perform storage initialization or toggle operations, nor does it check the actual delivery status of Simple Log Service (SLS) or CloudMonitor (CMS) in real time. If no matching configuration is found, data: [] is returned. An empty array is not equivalent to returning a `disable` record.
       * telemetryStatus=`enable` indicates that the configuration is enabled, and `disable` indicates that the configuration is disabled. To verify the storage readiness, call GetTelemetryStoreInstance.
       *
       * @param tmpReq GetTelemetrySettingsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTelemetrySettingsResponse
       */
      Models::GetTelemetrySettingsResponse getTelemetrySettingsWithOptions(const Models::GetTelemetrySettingsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the observability settings for model audit logs or inference logs of the current account.
       *
       * @description This operation queries the observability configurations for model audit logs or inference logs of the current account.
       * ### Query scope
       * - resourceType currently supports only `model`. resourceIds currently supports only `["all"]`.
       * - If a sub-workspace ID is used, only the configurations of that workspace are returned.
       * - If a main workspace ID is used, configurations of multiple workspaces under the account may be returned. Refer to the workspaceId in each record.
       * - Use telemetryType=AuditLog to query audit logs and telemetryType=InferenceLog to query inference logs.
       * ### Result description
       * This operation returns the saved observability settings. It does not perform storage initialization or toggle operations, nor does it check the actual delivery status of Simple Log Service (SLS) or CloudMonitor (CMS) in real time. If no matching configuration is found, data: [] is returned. An empty array is not equivalent to returning a `disable` record.
       * telemetryStatus=`enable` indicates that the configuration is enabled, and `disable` indicates that the configuration is disabled. To verify the storage readiness, call GetTelemetryStoreInstance.
       *
       * @param request GetTelemetrySettingsRequest
       * @return GetTelemetrySettingsResponse
       */
      Models::GetTelemetrySettingsResponse getTelemetrySettings(const Models::GetTelemetrySettingsRequest &request);

      /**
       * @summary Queries the service activation status and observability storage instance status for the log type associated with the current account.
       *
       * @description Queries the activation status of Simple Log Service and the observability storage instance status for the log type associated with the current account. This operation does not create a new observability storage instance or enable log delivery for the workspace.
       * ### Prerequisites and sharing scope
       * - The caller has workspace access permissions and has completed the authorization of the service-linked role for Simple Log Service.
       * - Model log storage instances are shared by account, current service region, and log type. The `workspaceId` is used for authentication and call context, and does not mean that each workspace has an independent storage instance.
       * - `serviceType=ModelAuditLog` corresponds to model audit logs. `ModelInferenceLog` corresponds to model inference logs.
       * ### Response status
       * If Simple Log Service is not activated, the operation can still return `success=true` and `serviceOpenStatus=false`. In this case, the instance status and instance information may be empty. Activate Simple Log Service first.
       * If Simple Log Service is activated, determine the instance status based on `instanceStatus`:
       * | instanceStatus | Meaning | Recommended action |
       * |---|---|---|
       * | `NotExist` | No storage instance is found. | Call `InitTelemetryStoreInstance` to initialize the instance. |
       * | `NotReady` | The instance is being initialized or is temporarily unavailable for queries. | Retry the query later. |
       * | `Ready` | The storage instance is ready. | Call `EnableTelemetry` to enable log delivery. |
       * `success=true` only indicates that the current query is successful. It does not mean that the instance is ready or that log delivery is enabled. To check the log delivery switch, call `GetTelemetrySettings`.
       *
       * @param request GetTelemetryStoreInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTelemetryStoreInstanceResponse
       */
      Models::GetTelemetryStoreInstanceResponse getTelemetryStoreInstanceWithOptions(const Models::GetTelemetryStoreInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the service activation status and observability storage instance status for the log type associated with the current account.
       *
       * @description Queries the activation status of Simple Log Service and the observability storage instance status for the log type associated with the current account. This operation does not create a new observability storage instance or enable log delivery for the workspace.
       * ### Prerequisites and sharing scope
       * - The caller has workspace access permissions and has completed the authorization of the service-linked role for Simple Log Service.
       * - Model log storage instances are shared by account, current service region, and log type. The `workspaceId` is used for authentication and call context, and does not mean that each workspace has an independent storage instance.
       * - `serviceType=ModelAuditLog` corresponds to model audit logs. `ModelInferenceLog` corresponds to model inference logs.
       * ### Response status
       * If Simple Log Service is not activated, the operation can still return `success=true` and `serviceOpenStatus=false`. In this case, the instance status and instance information may be empty. Activate Simple Log Service first.
       * If Simple Log Service is activated, determine the instance status based on `instanceStatus`:
       * | instanceStatus | Meaning | Recommended action |
       * |---|---|---|
       * | `NotExist` | No storage instance is found. | Call `InitTelemetryStoreInstance` to initialize the instance. |
       * | `NotReady` | The instance is being initialized or is temporarily unavailable for queries. | Retry the query later. |
       * | `Ready` | The storage instance is ready. | Call `EnableTelemetry` to enable log delivery. |
       * `success=true` only indicates that the current query is successful. It does not mean that the instance is ready or that log delivery is enabled. To check the log delivery switch, call `GetTelemetrySettings`.
       *
       * @param request GetTelemetryStoreInstanceRequest
       * @return GetTelemetryStoreInstanceResponse
       */
      Models::GetTelemetryStoreInstanceResponse getTelemetryStoreInstance(const Models::GetTelemetryStoreInstanceRequest &request);

      /**
       * @summary Retrieves the details and organization information of a TokenPlan account.
       *
       * @description Retrieves the account information from the TokenPlan management platform when logged on.
       *
       * @param request GetTokenPlanAccountDetailRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTokenPlanAccountDetailResponse
       */
      Models::GetTokenPlanAccountDetailResponse getTokenPlanAccountDetailWithOptions(const Models::GetTokenPlanAccountDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details and organization information of a TokenPlan account.
       *
       * @description Retrieves the account information from the TokenPlan management platform when logged on.
       *
       * @param request GetTokenPlanAccountDetailRequest
       * @return GetTokenPlanAccountDetailResponse
       */
      Models::GetTokenPlanAccountDetailResponse getTokenPlanAccountDetail(const Models::GetTokenPlanAccountDetailRequest &request);

      /**
       * @summary Retrieves the invitation link for a TokenPlan member.
       *
       * @description This operation returns only the generated token and expiration time. The invitation link is concatenated in the following format: `https://{host}/accept-invite?token=[token]&orgId=[orgId]`.
       * * For the China site, the host is tokenplan-enterprise.bailian.aliyunportal.com.
       * * For the international site, the host is tokenplan-enterprise.modelstudio.aliyunportal.com.
       *
       * @param request GetTokenPlanInviteLinkRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTokenPlanInviteLinkResponse
       */
      Models::GetTokenPlanInviteLinkResponse getTokenPlanInviteLinkWithOptions(const Models::GetTokenPlanInviteLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the invitation link for a TokenPlan member.
       *
       * @description This operation returns only the generated token and expiration time. The invitation link is concatenated in the following format: `https://{host}/accept-invite?token=[token]&orgId=[orgId]`.
       * * For the China site, the host is tokenplan-enterprise.bailian.aliyunportal.com.
       * * For the international site, the host is tokenplan-enterprise.modelstudio.aliyunportal.com.
       *
       * @param request GetTokenPlanInviteLinkRequest
       * @return GetTokenPlanInviteLinkResponse
       */
      Models::GetTokenPlanInviteLinkResponse getTokenPlanInviteLink(const Models::GetTokenPlanInviteLinkRequest &request);

      /**
       * @summary Retrieves the TokenPlan member invitation configuration.
       *
       * @param request GetTokenPlanOrgInviteConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTokenPlanOrgInviteConfigResponse
       */
      Models::GetTokenPlanOrgInviteConfigResponse getTokenPlanOrgInviteConfigWithOptions(const Models::GetTokenPlanOrgInviteConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the TokenPlan member invitation configuration.
       *
       * @param request GetTokenPlanOrgInviteConfigRequest
       * @return GetTokenPlanOrgInviteConfigResponse
       */
      Models::GetTokenPlanOrgInviteConfigResponse getTokenPlanOrgInviteConfig(const Models::GetTokenPlanOrgInviteConfigRequest &request);

      /**
       * @summary Initializes the observability storage instance for the specified log type of the current account and returns the service activation status and instance status.
       *
       * @description **Before you invoke this operation, make sure that you fully understand the [Billable methods and pricing](https://www.alibabacloud.com/help/en/sls/billing-overview/) of Simple Log Service (SLS).**
       * Initializes the observability storage instance for the specified log type of the current account. If the instance is ready, the current instance status is returned. If initialization is required, the corresponding storage resources are created or prepared. After initialization, you must invoke `EnableTelemetry` to enable log delivery for the workspace.
       * ### Prerequisites and sharing scope
       * - The caller has workspace access permissions and has completed the authorization of the service-linked role for Simple Log Service.
       * - Activate Simple Log Service first. This operation does not activate Simple Log Service on your behalf.
       * - Model log storage instances are shared by account, current service region, and log type. The `workspaceId` is used for authentication and call context, and does not mean that each workspace has an independent storage instance.
       * - `serviceType=ModelAuditLog` corresponds to model audit logs. `ModelInferenceLog` corresponds to model inference logs. The two log types must be initialized separately.
       * ### Status and What to do next
       * If Simple Log Service is not activated, the operation can return a Normal response with `success=true` and `serviceOpenStatus=false`. The instance status and instance information may be empty. Activate Simple Log Service first.
       * | instanceStatus | Meaning | Recommended operation |
       * |---|---|---|
       * | `NotExist` | No storage instance is found. | Invoke `InitTelemetryStoreInstance` to initialize the instance. |
       * | `NotReady` | The instance is in initialization or is temporarily unqueryable. | Query again later. |
       * | `Ready` | The storage instance is ready. | Invoke `EnableTelemetry` to enable delivery. |
       * Initialization may not be completed within a single invoke. If `NotReady` is returned, invoke `GetTelemetryStoreInstance` later to query the status, and then invoke `EnableTelemetry` after the status becomes `Ready`. If a ready instance already exists, repeated invokes return the existing instance status.
       * `success=true` indicates that the current request is processed successfully. It does not indicate that the instance is ready or that log delivery for the workspace is enabled.
       *
       * @param request InitTelemetryStoreInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return InitTelemetryStoreInstanceResponse
       */
      Models::InitTelemetryStoreInstanceResponse initTelemetryStoreInstanceWithOptions(const Models::InitTelemetryStoreInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initializes the observability storage instance for the specified log type of the current account and returns the service activation status and instance status.
       *
       * @description **Before you invoke this operation, make sure that you fully understand the [Billable methods and pricing](https://www.alibabacloud.com/help/en/sls/billing-overview/) of Simple Log Service (SLS).**
       * Initializes the observability storage instance for the specified log type of the current account. If the instance is ready, the current instance status is returned. If initialization is required, the corresponding storage resources are created or prepared. After initialization, you must invoke `EnableTelemetry` to enable log delivery for the workspace.
       * ### Prerequisites and sharing scope
       * - The caller has workspace access permissions and has completed the authorization of the service-linked role for Simple Log Service.
       * - Activate Simple Log Service first. This operation does not activate Simple Log Service on your behalf.
       * - Model log storage instances are shared by account, current service region, and log type. The `workspaceId` is used for authentication and call context, and does not mean that each workspace has an independent storage instance.
       * - `serviceType=ModelAuditLog` corresponds to model audit logs. `ModelInferenceLog` corresponds to model inference logs. The two log types must be initialized separately.
       * ### Status and What to do next
       * If Simple Log Service is not activated, the operation can return a Normal response with `success=true` and `serviceOpenStatus=false`. The instance status and instance information may be empty. Activate Simple Log Service first.
       * | instanceStatus | Meaning | Recommended operation |
       * |---|---|---|
       * | `NotExist` | No storage instance is found. | Invoke `InitTelemetryStoreInstance` to initialize the instance. |
       * | `NotReady` | The instance is in initialization or is temporarily unqueryable. | Query again later. |
       * | `Ready` | The storage instance is ready. | Invoke `EnableTelemetry` to enable delivery. |
       * Initialization may not be completed within a single invoke. If `NotReady` is returned, invoke `GetTelemetryStoreInstance` later to query the status, and then invoke `EnableTelemetry` after the status becomes `Ready`. If a ready instance already exists, repeated invokes return the existing instance status.
       * `success=true` indicates that the current request is processed successfully. It does not indicate that the instance is ready or that log delivery for the workspace is enabled.
       *
       * @param request InitTelemetryStoreInstanceRequest
       * @return InitTelemetryStoreInstanceResponse
       */
      Models::InitTelemetryStoreInstanceResponse initTelemetryStoreInstance(const Models::InitTelemetryStoreInstanceRequest &request);

      /**
       * @summary Retrieves a list of API Key authentication credentials.
       *
       * @param request ListApiKeysRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApiKeysResponse
       */
      Models::ListApiKeysResponse listApiKeysWithOptions(const Models::ListApiKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of API Key authentication credentials.
       *
       * @param request ListApiKeysRequest
       * @return ListApiKeysResponse
       */
      Models::ListApiKeysResponse listApiKeys(const Models::ListApiKeysRequest &request);

      /**
       * @summary Queries the model throttling configurations for a workspace.
       *
       * @param request ListModelLimitsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListModelLimitsResponse
       */
      Models::ListModelLimitsResponse listModelLimitsWithOptions(const Models::ListModelLimitsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the model throttling configurations for a workspace.
       *
       * @param request ListModelLimitsRequest
       * @return ListModelLimitsResponse
       */
      Models::ListModelLimitsResponse listModelLimits(const Models::ListModelLimitsRequest &request);

      /**
       * @summary Queries model authorizations in a workspace.
       *
       * @description ## Request description
       * - Specify the workspace to query by using `workspaceId` (required and cannot be empty).
       * - Uses token-based pagination: `nextToken` is a string offset and is not required for the first page. The default value of `maxResults` is 20. If the value exceeds the upper limit, the `InvalidParameter.maxResults` error is returned.
       * - `authorizationScope` controls the query dimension: `AUTHORIZED` specifies models that are authorized for the specified action, and `AUTHORIZABLE` specifies all authorizable directories.
       * - `modelAction` specifies the authorization action dimension. Currently, only `INFERENCE` is supported. If this parameter is left empty, the default value `INFERENCE` is used.
       * - `filter` supports filtering by `name` (fuzzy match for model and name) or `model` (exact match for a single model).
       * - Returns `TokenBasedPage`, which contains the authorization status (inference, fine-tuning, and deployment) and throttling information for each model.
       *
       * @param request ListModelPermissionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListModelPermissionsResponse
       */
      Models::ListModelPermissionsResponse listModelPermissionsWithOptions(const Models::ListModelPermissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries model authorizations in a workspace.
       *
       * @description ## Request description
       * - Specify the workspace to query by using `workspaceId` (required and cannot be empty).
       * - Uses token-based pagination: `nextToken` is a string offset and is not required for the first page. The default value of `maxResults` is 20. If the value exceeds the upper limit, the `InvalidParameter.maxResults` error is returned.
       * - `authorizationScope` controls the query dimension: `AUTHORIZED` specifies models that are authorized for the specified action, and `AUTHORIZABLE` specifies all authorizable directories.
       * - `modelAction` specifies the authorization action dimension. Currently, only `INFERENCE` is supported. If this parameter is left empty, the default value `INFERENCE` is used.
       * - `filter` supports filtering by `name` (fuzzy match for model and name) or `model` (exact match for a single model).
       * - Returns `TokenBasedPage`, which contains the authorization status (inference, fine-tuning, and deployment) and throttling information for each model.
       *
       * @param request ListModelPermissionsRequest
       * @return ListModelPermissionsResponse
       */
      Models::ListModelPermissionsResponse listModelPermissions(const Models::ListModelPermissionsRequest &request);

      /**
       * @summary Queries a list of models.
       *
       * @param tmpReq ListModelsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListModelsResponse
       */
      Models::ListModelsResponse listModelsWithOptions(const Models::ListModelsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of models.
       *
       * @param request ListModelsRequest
       * @return ListModelsResponse
       */
      Models::ListModelsResponse listModels(const Models::ListModelsRequest &request);

      /**
       * @summary Queries a list of organization members, including seat information. Supports filtering by name, status, and seat allocation status, and supports pagination.
       *
       * @param request ListOrganizationMembersRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOrganizationMembersResponse
       */
      Models::ListOrganizationMembersResponse listOrganizationMembersWithOptions(const Models::ListOrganizationMembersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of organization members, including seat information. Supports filtering by name, status, and seat allocation status, and supports pagination.
       *
       * @param request ListOrganizationMembersRequest
       * @return ListOrganizationMembersResponse
       */
      Models::ListOrganizationMembersResponse listOrganizationMembers(const Models::ListOrganizationMembersRequest &request);

      /**
       * @summary Queries the details of shared packages by paging.
       *
       * @param request ListSubscriptionSharedPackagesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSubscriptionSharedPackagesResponse
       */
      Models::ListSubscriptionSharedPackagesResponse listSubscriptionSharedPackagesWithOptions(const Models::ListSubscriptionSharedPackagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of shared packages by paging.
       *
       * @param request ListSubscriptionSharedPackagesRequest
       * @return ListSubscriptionSharedPackagesResponse
       */
      Models::ListSubscriptionSharedPackagesResponse listSubscriptionSharedPackages(const Models::ListSubscriptionSharedPackagesRequest &request);

      /**
       * @summary Retrieves the list of workspaces.
       *
       * @param request ListWorkspacesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWorkspacesResponse
       */
      Models::ListWorkspacesResponse listWorkspacesWithOptions(const Models::ListWorkspacesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of workspaces.
       *
       * @param request ListWorkspacesRequest
       * @return ListWorkspacesResponse
       */
      Models::ListWorkspacesResponse listWorkspaces(const Models::ListWorkspacesRequest &request);

      /**
       * @summary Queries budget details.
       *
       * @param tmpReq QueryPayAsYouGoQuotaRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPayAsYouGoQuotaRuleResponse
       */
      Models::QueryPayAsYouGoQuotaRuleResponse queryPayAsYouGoQuotaRuleWithOptions(const Models::QueryPayAsYouGoQuotaRuleRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries budget details.
       *
       * @param request QueryPayAsYouGoQuotaRuleRequest
       * @return QueryPayAsYouGoQuotaRuleResponse
       */
      Models::QueryPayAsYouGoQuotaRuleResponse queryPayAsYouGoQuotaRule(const Models::QueryPayAsYouGoQuotaRuleRequest &request);

      /**
       * @summary Removes organization members. Before removal, checks whether the member holds a seat. If the member holds a seat, the removal is rejected.
       *
       * @param request RemoveOrganizationMemberRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveOrganizationMemberResponse
       */
      Models::RemoveOrganizationMemberResponse removeOrganizationMemberWithOptions(const Models::RemoveOrganizationMemberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes organization members. Before removal, checks whether the member holds a seat. If the member holds a seat, the removal is rejected.
       *
       * @param request RemoveOrganizationMemberRequest
       * @return RemoveOrganizationMemberResponse
       */
      Models::RemoveOrganizationMemberResponse removeOrganizationMember(const Models::RemoveOrganizationMemberRequest &request);

      /**
       * @summary Resets an API key.
       *
       * @description Only the API key changes. The API key ID remains unchanged.
       *
       * @param request ResetApiKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetApiKeyResponse
       */
      Models::ResetApiKeyResponse resetApiKeyWithOptions(const string &apiKeyId, const Models::ResetApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets an API key.
       *
       * @description Only the API key changes. The API key ID remains unchanged.
       *
       * @param request ResetApiKeyRequest
       * @return ResetApiKeyResponse
       */
      Models::ResetApiKeyResponse resetApiKey(const string &apiKeyId, const Models::ResetApiKeyRequest &request);

      /**
       * @summary Revokes the TokenPlan member invitation link.
       *
       * @param request RevokeTokenPlanInviteLinkRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeTokenPlanInviteLinkResponse
       */
      Models::RevokeTokenPlanInviteLinkResponse revokeTokenPlanInviteLinkWithOptions(const Models::RevokeTokenPlanInviteLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes the TokenPlan member invitation link.
       *
       * @param request RevokeTokenPlanInviteLinkRequest
       * @return RevokeTokenPlanInviteLinkResponse
       */
      Models::RevokeTokenPlanInviteLinkResponse revokeTokenPlanInviteLink(const Models::RevokeTokenPlanInviteLinkRequest &request);

      /**
       * @summary Resets the UAC API key.
       *
       * @description Only the API key changes. The API key ID remains unchanged.
       *
       * @param request RotateTokenPlanKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RotateTokenPlanKeyResponse
       */
      Models::RotateTokenPlanKeyResponse rotateTokenPlanKeyWithOptions(const Models::RotateTokenPlanKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the UAC API key.
       *
       * @description Only the API key changes. The API key ID remains unchanged.
       *
       * @param request RotateTokenPlanKeyRequest
       * @return RotateTokenPlanKeyResponse
       */
      Models::RotateTokenPlanKeyResponse rotateTokenPlanKey(const Models::RotateTokenPlanKeyRequest &request);

      /**
       * @summary Creates a budget.
       *
       * @param tmpReq SetPayAsYouGoQuotaRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetPayAsYouGoQuotaRuleResponse
       */
      Models::SetPayAsYouGoQuotaRuleResponse setPayAsYouGoQuotaRuleWithOptions(const Models::SetPayAsYouGoQuotaRuleRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a budget.
       *
       * @param request SetPayAsYouGoQuotaRuleRequest
       * @return SetPayAsYouGoQuotaRuleResponse
       */
      Models::SetPayAsYouGoQuotaRuleResponse setPayAsYouGoQuotaRule(const Models::SetPayAsYouGoQuotaRuleRequest &request);

      /**
       * @summary Configures the member invitation settings for a TokenPlan.
       *
       * @param request SetTokenPlanOrgInviteConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetTokenPlanOrgInviteConfigResponse
       */
      Models::SetTokenPlanOrgInviteConfigResponse setTokenPlanOrgInviteConfigWithOptions(const Models::SetTokenPlanOrgInviteConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the member invitation settings for a TokenPlan.
       *
       * @param request SetTokenPlanOrgInviteConfigRequest
       * @return SetTokenPlanOrgInviteConfigResponse
       */
      Models::SetTokenPlanOrgInviteConfigResponse setTokenPlanOrgInviteConfig(const Models::SetTokenPlanOrgInviteConfigRequest &request);

      /**
       * @summary Modifies the information of an API key.
       *
       * @param request UpdateApiKeyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateApiKeyResponse
       */
      Models::UpdateApiKeyResponse updateApiKeyWithOptions(const string &apiKeyId, const Models::UpdateApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the information of an API key.
       *
       * @param request UpdateApiKeyRequest
       * @return UpdateApiKeyResponse
       */
      Models::UpdateApiKeyResponse updateApiKey(const string &apiKeyId, const Models::UpdateApiKeyRequest &request);

      /**
       * @summary Updates the model throttling settings for a workspace.
       *
       * @param tmpReq UpdateModelLimitsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateModelLimitsResponse
       */
      Models::UpdateModelLimitsResponse updateModelLimitsWithOptions(const Models::UpdateModelLimitsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the model throttling settings for a workspace.
       *
       * @param request UpdateModelLimitsRequest
       * @return UpdateModelLimitsResponse
       */
      Models::UpdateModelLimitsResponse updateModelLimits(const Models::UpdateModelLimitsRequest &request);

      /**
       * @summary Updates the model authorization for a workspace.
       *
       * @param request UpdateModelPermissionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateModelPermissionsResponse
       */
      Models::UpdateModelPermissionsResponse updateModelPermissionsWithOptions(const Models::UpdateModelPermissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the model authorization for a workspace.
       *
       * @param request UpdateModelPermissionsRequest
       * @return UpdateModelPermissionsResponse
       */
      Models::UpdateModelPermissionsResponse updateModelPermissions(const Models::UpdateModelPermissionsRequest &request);

      /**
       * @summary Updates the organization information.
       *
       * @param request UpdateOrganizationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOrganizationResponse
       */
      Models::UpdateOrganizationResponse updateOrganizationWithOptions(const Models::UpdateOrganizationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the organization information.
       *
       * @param request UpdateOrganizationRequest
       * @return UpdateOrganizationResponse
       */
      Models::UpdateOrganizationResponse updateOrganization(const Models::UpdateOrganizationRequest &request);

      /**
       * @summary Updates the roles of organization members.
       *
       * @param request UpdateOrganizationMemberRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateOrganizationMemberResponse
       */
      Models::UpdateOrganizationMemberResponse updateOrganizationMemberWithOptions(const Models::UpdateOrganizationMemberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the roles of organization members.
       *
       * @param request UpdateOrganizationMemberRequest
       * @return UpdateOrganizationMemberResponse
       */
      Models::UpdateOrganizationMemberResponse updateOrganizationMember(const Models::UpdateOrganizationMemberRequest &request);
  };
} // namespace AlibabaCloud
} // namespace ModelStudio20260210
#endif
