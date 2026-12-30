#include <darabonba/Core.hpp>
#include <alibabacloud/ModelStudio20260210.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/encode/Encoder.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::ModelStudio20260210::Models;
namespace AlibabaCloud
{
namespace ModelStudio20260210
{

AlibabaCloud::ModelStudio20260210::Client::Client(Config &config): OpenApiClient(config){
  string endpointSource_ = this->_endpoint;
  this->_productId = "ModelStudio";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("modelstudio", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
  map<string, string> userAgentMetadata_ = this->_attributeMap.hasKey() ?
      this->_attributeMap.getKey() : map<string, string>();
#ifdef DARABONBA_PRODUCT_VERSION
  userAgentMetadata_["productVersion"] = DARABONBA_PRODUCT_VERSION;
#else
  userAgentMetadata_["productVersion"] = "u";
#endif
  userAgentMetadata_["endpointSource"] = this->_endpoint.empty() ? "u" : (this->_endpoint != endpointSource_ ? "l" : "p");
  this->_attributeMap.setKey(userAgentMetadata_);
}


string Client::getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint) {
  if (!Darabonba::isNull(endpoint)) {
    return endpoint;
  }

  if (!Darabonba::isNull(endpointMap) && !Darabonba::isNull(endpointMap.at(regionId))) {
    return endpointMap.at(regionId);
  }

  return Utils::Utils::getEndpointRules(productId, regionId, endpointRule, network, suffix);
}

/**
 * @summary Creates an account and directly adds a member.
 *
 * @param request AddOrganizationMemberRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddOrganizationMemberResponse
 */
AddOrganizationMemberResponse Client::addOrganizationMemberWithOptions(const AddOrganizationMemberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountName()) {
    query["AccountName"] = request.getAccountName();
  }

  if (!!request.hasOrgRoleCode()) {
    query["OrgRoleCode"] = request.getOrgRoleCode();
  }

  if (!!request.hasSpecType()) {
    query["SpecType"] = request.getSpecType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddOrganizationMember"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/organization/member-additions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddOrganizationMemberResponse>();
}

/**
 * @summary Creates an account and directly adds a member.
 *
 * @param request AddOrganizationMemberRequest
 * @return AddOrganizationMemberResponse
 */
AddOrganizationMemberResponse Client::addOrganizationMember(const AddOrganizationMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addOrganizationMemberWithOptions(request, headers, runtime);
}

/**
 * @summary Assigns seats to member accounts in batches.
 *
 * @param request BatchAssignSeatsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchAssignSeatsResponse
 */
BatchAssignSeatsResponse Client::batchAssignSeatsWithOptions(const BatchAssignSeatsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountIds()) {
    query["AccountIds"] = request.getAccountIds();
  }

  if (!!request.hasLocale()) {
    query["Locale"] = request.getLocale();
  }

  if (!!request.hasSeatType()) {
    query["SeatType"] = request.getSeatType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchAssignSeats"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/subscription/seat-assignments")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchAssignSeatsResponse>();
}

/**
 * @summary Assigns seats to member accounts in batches.
 *
 * @param request BatchAssignSeatsRequest
 * @return BatchAssignSeatsResponse
 */
BatchAssignSeatsResponse Client::batchAssignSeats(const BatchAssignSeatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchAssignSeatsWithOptions(request, headers, runtime);
}

/**
 * @summary Revokes member-level seats in bulk.
 *
 * @param tmpReq BatchRevokeSeatsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchRevokeSeatsResponse
 */
BatchRevokeSeatsResponse Client::batchRevokeSeatsWithOptions(const BatchRevokeSeatsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  BatchRevokeSeatsShrinkRequest request = BatchRevokeSeatsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasItems()) {
    request.setItemsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getItems(), "Items", "json"));
  }

  json query = {};
  if (!!request.hasItemsShrink()) {
    query["Items"] = request.getItemsShrink();
  }

  if (!!request.hasLocale()) {
    query["Locale"] = request.getLocale();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchRevokeSeats"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/subscription/seat-revocations")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchRevokeSeatsResponse>();
}

/**
 * @summary Revokes member-level seats in bulk.
 *
 * @param request BatchRevokeSeatsRequest
 * @return BatchRevokeSeatsResponse
 */
BatchRevokeSeatsResponse Client::batchRevokeSeats(const BatchRevokeSeatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchRevokeSeatsWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an API key as an authentication credential before you use large models or applications in Alibaba Cloud Model Studio.
 *
 * @param request CreateApiKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateApiKeyResponse
 */
CreateApiKeyResponse Client::createApiKeyWithOptions(const CreateApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["description"] = request.getDescription();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  json body = {};
  if (!!request.hasAuth()) {
    body["auth"] = request.getAuth();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateApiKey"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/apikeys")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateApiKeyResponse>();
}

/**
 * @summary Creates an API key as an authentication credential before you use large models or applications in Alibaba Cloud Model Studio.
 *
 * @param request CreateApiKeyRequest
 * @return CreateApiKeyResponse
 */
CreateApiKeyResponse Client::createApiKey(const CreateApiKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createApiKeyWithOptions(request, headers, runtime);
}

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
CreateTokenPlanInviteLinkResponse Client::createTokenPlanInviteLinkWithOptions(const CreateTokenPlanInviteLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpireType()) {
    query["ExpireType"] = request.getExpireType();
  }

  if (!!request.hasSsoSource()) {
    query["SsoSource"] = request.getSsoSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTokenPlanInviteLink"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/invite/link/create")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTokenPlanInviteLinkResponse>();
}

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
CreateTokenPlanInviteLinkResponse Client::createTokenPlanInviteLink(const CreateTokenPlanInviteLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createTokenPlanInviteLinkWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a UAC API key.
 *
 * @param request CreateTokenPlanKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateTokenPlanKeyResponse
 */
CreateTokenPlanKeyResponse Client::createTokenPlanKeyWithOptions(const CreateTokenPlanKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountId()) {
    query["AccountId"] = request.getAccountId();
  }

  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateTokenPlanKey"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/api-keys")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateTokenPlanKeyResponse>();
}

/**
 * @summary Creates a UAC API key.
 *
 * @param request CreateTokenPlanKeyRequest
 * @return CreateTokenPlanKeyResponse
 */
CreateTokenPlanKeyResponse Client::createTokenPlanKey(const CreateTokenPlanKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createTokenPlanKeyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a workspace.
 *
 * @param request CreateWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspaceWithOptions(const CreateWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasServiceSite()) {
    query["serviceSite"] = request.getServiceSite();
  }

  if (!!request.hasWorkspaceName()) {
    query["workspaceName"] = request.getWorkspaceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateWorkspace"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/workspaces")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWorkspaceResponse>();
}

/**
 * @summary Creates a workspace.
 *
 * @param request CreateWorkspaceRequest
 * @return CreateWorkspaceResponse
 */
CreateWorkspaceResponse Client::createWorkspace(const CreateWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createWorkspaceWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes an authentication API key.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteApiKeyResponse
 */
DeleteApiKeyResponse Client::deleteApiKeyWithOptions(const string &apiKeyId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteApiKey"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/apikeys/" , Darabonba::Encode::Encoder::percentEncode(apiKeyId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteApiKeyResponse>();
}

/**
 * @summary Deletes an authentication API key.
 *
 * @return DeleteApiKeyResponse
 */
DeleteApiKeyResponse Client::deleteApiKey(const string &apiKeyId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteApiKeyWithOptions(apiKeyId, headers, runtime);
}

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
DeleteWorkspaceResponse Client::deleteWorkspaceWithOptions(const string &workspaceId, const DeleteWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkspace"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkspaceResponse>();
}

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
DeleteWorkspaceResponse Client::deleteWorkspace(const string &workspaceId, const DeleteWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteWorkspaceWithOptions(workspaceId, request, headers, runtime);
}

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
DisableApiKeyResponse Client::disableApiKeyWithOptions(const string &apiKeyId, const DisableApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableApiKey"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/apikeys/" , Darabonba::Encode::Encoder::percentEncode(apiKeyId) , "/disable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableApiKeyResponse>();
}

/**
 * @summary Disables an API key.
 *
 * @description You cannot disable an API key repeatedly.
 *
 * @param request DisableApiKeyRequest
 * @return DisableApiKeyResponse
 */
DisableApiKeyResponse Client::disableApiKey(const string &apiKeyId, const DisableApiKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableApiKeyWithOptions(apiKeyId, request, headers, runtime);
}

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
DisableTelemetryResponse Client::disableTelemetryWithOptions(const DisableTelemetryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLocale()) {
    query["locale"] = request.getLocale();
  }

  if (!!request.hasResourceId()) {
    query["resourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTelemetryType()) {
    query["telemetryType"] = request.getTelemetryType();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableTelemetry"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/telemetry-settings/disable")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableTelemetryResponse>();
}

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
DisableTelemetryResponse Client::disableTelemetry(const DisableTelemetryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableTelemetryWithOptions(request, headers, runtime);
}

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
EnableApiKeyResponse Client::enableApiKeyWithOptions(const string &apiKeyId, const EnableApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableApiKey"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/apikeys/" , Darabonba::Encode::Encoder::percentEncode(apiKeyId) , "/enable")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableApiKeyResponse>();
}

/**
 * @summary Enables an API key.
 *
 * @description You cannot enable an API key multiple times.
 *
 * @param request EnableApiKeyRequest
 * @return EnableApiKeyResponse
 */
EnableApiKeyResponse Client::enableApiKey(const string &apiKeyId, const EnableApiKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableApiKeyWithOptions(apiKeyId, request, headers, runtime);
}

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
EnableTelemetryResponse Client::enableTelemetryWithOptions(const EnableTelemetryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLocale()) {
    query["locale"] = request.getLocale();
  }

  if (!!request.hasResourceId()) {
    query["resourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTelemetryType()) {
    query["telemetryType"] = request.getTelemetryType();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableTelemetry"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/telemetry-settings/enable")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableTelemetryResponse>();
}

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
EnableTelemetryResponse Client::enableTelemetry(const EnableTelemetryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableTelemetryWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the information about a specified API key.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetApiKeyResponse
 */
GetApiKeyResponse Client::getApiKeyWithOptions(const string &apiKeyId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetApiKey"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/apikeys/" , Darabonba::Encode::Encoder::percentEncode(apiKeyId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetApiKeyResponse>();
}

/**
 * @summary Retrieves the information about a specified API key.
 *
 * @return GetApiKeyResponse
 */
GetApiKeyResponse Client::getApiKey(const string &apiKeyId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getApiKeyWithOptions(apiKeyId, headers, runtime);
}

/**
 * @summary Queries the billing overview.
 *
 * @param tmpReq GetBillingOverviewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBillingOverviewResponse
 */
GetBillingOverviewResponse Client::getBillingOverviewWithOptions(const GetBillingOverviewRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetBillingOverviewShrinkRequest request = GetBillingOverviewShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "filter", "json"));
  }

  if (!!tmpReq.hasGroupBy()) {
    request.setGroupByShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupBy(), "groupBy", "json"));
  }

  if (!!tmpReq.hasTimePeriod()) {
    request.setTimePeriodShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTimePeriod(), "timePeriod", "json"));
  }

  json query = {};
  if (!!request.hasBillMonth()) {
    query["billMonth"] = request.getBillMonth();
  }

  if (!!request.hasFilterShrink()) {
    query["filter"] = request.getFilterShrink();
  }

  if (!!request.hasGranularity()) {
    query["granularity"] = request.getGranularity();
  }

  if (!!request.hasGroupByShrink()) {
    query["groupBy"] = request.getGroupByShrink();
  }

  if (!!request.hasLocale()) {
    query["locale"] = request.getLocale();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasTimePeriodShrink()) {
    query["timePeriod"] = request.getTimePeriodShrink();
  }

  if (!!request.hasTopNum()) {
    query["topNum"] = request.getTopNum();
  }

  if (!!request.hasZeroFilter()) {
    query["zeroFilter"] = request.getZeroFilter();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBillingOverview"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/billing/overview")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBillingOverviewResponse>();
}

/**
 * @summary Queries the billing overview.
 *
 * @param request GetBillingOverviewRequest
 * @return GetBillingOverviewResponse
 */
GetBillingOverviewResponse Client::getBillingOverview(const GetBillingOverviewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getBillingOverviewWithOptions(request, headers, runtime);
}

/**
 * @summary Queries billing trends.
 *
 * @param tmpReq GetBillingTrendRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBillingTrendResponse
 */
GetBillingTrendResponse Client::getBillingTrendWithOptions(const GetBillingTrendRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetBillingTrendShrinkRequest request = GetBillingTrendShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "filter", "json"));
  }

  if (!!tmpReq.hasGroupBy()) {
    request.setGroupByShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getGroupBy(), "groupBy", "json"));
  }

  if (!!tmpReq.hasTimePeriod()) {
    request.setTimePeriodShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTimePeriod(), "timePeriod", "json"));
  }

  json query = {};
  if (!!request.hasFilterShrink()) {
    query["filter"] = request.getFilterShrink();
  }

  if (!!request.hasGranularity()) {
    query["granularity"] = request.getGranularity();
  }

  if (!!request.hasGroupByShrink()) {
    query["groupBy"] = request.getGroupByShrink();
  }

  if (!!request.hasIncludeHistoryPeriod()) {
    query["includeHistoryPeriod"] = request.getIncludeHistoryPeriod();
  }

  if (!!request.hasLocale()) {
    query["locale"] = request.getLocale();
  }

  if (!!request.hasRegionId()) {
    query["regionId"] = request.getRegionId();
  }

  if (!!request.hasTimePeriodShrink()) {
    query["timePeriod"] = request.getTimePeriodShrink();
  }

  if (!!request.hasTopNum()) {
    query["topNum"] = request.getTopNum();
  }

  if (!!request.hasZeroFilter()) {
    query["zeroFilter"] = request.getZeroFilter();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBillingTrend"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/billing/trend")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBillingTrendResponse>();
}

/**
 * @summary Queries billing trends.
 *
 * @param request GetBillingTrendRequest
 * @return GetBillingTrendResponse
 */
GetBillingTrendResponse Client::getBillingTrend(const GetBillingTrendRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getBillingTrendWithOptions(request, headers, runtime);
}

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
GetOrganizationResponse Client::getOrganizationWithOptions(const GetOrganizationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOrganization"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/organization")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOrganizationResponse>();
}

/**
 * @summary Retrieves the details of a specified organization.
 *
 * @description Retrieves the details of a specified organization by using the organization ID.
 *
 * @param request GetOrganizationRequest
 * @return GetOrganizationResponse
 */
GetOrganizationResponse Client::getOrganization(const GetOrganizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getOrganizationWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the statistics information of organization members, including the total number of members, the number of administrators, the number of regular members, the number of members with allocated seats, and the number of members without allocated seats.
 *
 * @param request GetOrganizationMemberSeatStatsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetOrganizationMemberSeatStatsResponse
 */
GetOrganizationMemberSeatStatsResponse Client::getOrganizationMemberSeatStatsWithOptions(const GetOrganizationMemberSeatStatsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetOrganizationMemberSeatStats"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/organization/member-seat-stats")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetOrganizationMemberSeatStatsResponse>();
}

/**
 * @summary Queries the statistics information of organization members, including the total number of members, the number of administrators, the number of regular members, the number of members with allocated seats, and the number of members without allocated seats.
 *
 * @param request GetOrganizationMemberSeatStatsRequest
 * @return GetOrganizationMemberSeatStatsResponse
 */
GetOrganizationMemberSeatStatsResponse Client::getOrganizationMemberSeatStats(const GetOrganizationMemberSeatStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getOrganizationMemberSeatStatsWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query on seat details with paging.
 *
 * @param request GetSubscriptionSeatDetailsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSubscriptionSeatDetailsResponse
 */
GetSubscriptionSeatDetailsResponse Client::getSubscriptionSeatDetailsWithOptions(const GetSubscriptionSeatDetailsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceCode()) {
    query["InstanceCode"] = request.getInstanceCode();
  }

  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQueryAssigned()) {
    query["QueryAssigned"] = request.getQueryAssigned();
  }

  if (!!request.hasSeatId()) {
    query["SeatId"] = request.getSeatId();
  }

  if (!!request.hasSeatType()) {
    query["SeatType"] = request.getSeatType();
  }

  if (!!request.hasStatusList()) {
    query["StatusList"] = request.getStatusList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSubscriptionSeatDetails"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/subscription/seat-detail")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSubscriptionSeatDetailsResponse>();
}

/**
 * @summary Performs a paged query on seat details with paging.
 *
 * @param request GetSubscriptionSeatDetailsRequest
 * @return GetSubscriptionSeatDetailsResponse
 */
GetSubscriptionSeatDetailsResponse Client::getSubscriptionSeatDetails(const GetSubscriptionSeatDetailsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSubscriptionSeatDetailsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the member and seat count information for member management.
 *
 * @param request GetSubscriptionStatsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSubscriptionStatsResponse
 */
GetSubscriptionStatsResponse Client::getSubscriptionStatsWithOptions(const GetSubscriptionStatsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSubscriptionStats"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/subscription/stats")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSubscriptionStatsResponse>();
}

/**
 * @summary Queries the member and seat count information for member management.
 *
 * @param request GetSubscriptionStatsRequest
 * @return GetSubscriptionStatsResponse
 */
GetSubscriptionStatsResponse Client::getSubscriptionStats(const GetSubscriptionStatsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSubscriptionStatsWithOptions(request, headers, runtime);
}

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
GetTelemetrySettingsResponse Client::getTelemetrySettingsWithOptions(const GetTelemetrySettingsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetTelemetrySettingsShrinkRequest request = GetTelemetrySettingsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceIds()) {
    request.setResourceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceIds(), "resourceIds", "json"));
  }

  json query = {};
  if (!!request.hasLocale()) {
    query["locale"] = request.getLocale();
  }

  if (!!request.hasResourceIdsShrink()) {
    query["resourceIds"] = request.getResourceIdsShrink();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTelemetryType()) {
    query["telemetryType"] = request.getTelemetryType();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTelemetrySettings"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/telemetry-settings")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTelemetrySettingsResponse>();
}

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
GetTelemetrySettingsResponse Client::getTelemetrySettings(const GetTelemetrySettingsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTelemetrySettingsWithOptions(request, headers, runtime);
}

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
GetTelemetryStoreInstanceResponse Client::getTelemetryStoreInstanceWithOptions(const GetTelemetryStoreInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLocale()) {
    query["locale"] = request.getLocale();
  }

  if (!!request.hasServiceType()) {
    query["serviceType"] = request.getServiceType();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTelemetryStoreInstance"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/telemetry-store-instances")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTelemetryStoreInstanceResponse>();
}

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
GetTelemetryStoreInstanceResponse Client::getTelemetryStoreInstance(const GetTelemetryStoreInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTelemetryStoreInstanceWithOptions(request, headers, runtime);
}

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
GetTokenPlanAccountDetailResponse Client::getTokenPlanAccountDetailWithOptions(const GetTokenPlanAccountDetailRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTokenPlanAccountDetail"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/account")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTokenPlanAccountDetailResponse>();
}

/**
 * @summary Retrieves the details and organization information of a TokenPlan account.
 *
 * @description Retrieves the account information from the TokenPlan management platform when logged on.
 *
 * @param request GetTokenPlanAccountDetailRequest
 * @return GetTokenPlanAccountDetailResponse
 */
GetTokenPlanAccountDetailResponse Client::getTokenPlanAccountDetail(const GetTokenPlanAccountDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTokenPlanAccountDetailWithOptions(request, headers, runtime);
}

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
GetTokenPlanInviteLinkResponse Client::getTokenPlanInviteLinkWithOptions(const GetTokenPlanInviteLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTokenPlanInviteLink"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/invite/link/get")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTokenPlanInviteLinkResponse>();
}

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
GetTokenPlanInviteLinkResponse Client::getTokenPlanInviteLink(const GetTokenPlanInviteLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTokenPlanInviteLinkWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the TokenPlan member invitation configuration.
 *
 * @param request GetTokenPlanOrgInviteConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTokenPlanOrgInviteConfigResponse
 */
GetTokenPlanOrgInviteConfigResponse Client::getTokenPlanOrgInviteConfigWithOptions(const GetTokenPlanOrgInviteConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTokenPlanOrgInviteConfig"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/invite/config/get")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTokenPlanOrgInviteConfigResponse>();
}

/**
 * @summary Retrieves the TokenPlan member invitation configuration.
 *
 * @param request GetTokenPlanOrgInviteConfigRequest
 * @return GetTokenPlanOrgInviteConfigResponse
 */
GetTokenPlanOrgInviteConfigResponse Client::getTokenPlanOrgInviteConfig(const GetTokenPlanOrgInviteConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTokenPlanOrgInviteConfigWithOptions(request, headers, runtime);
}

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
InitTelemetryStoreInstanceResponse Client::initTelemetryStoreInstanceWithOptions(const InitTelemetryStoreInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLocale()) {
    query["locale"] = request.getLocale();
  }

  if (!!request.hasServiceType()) {
    query["serviceType"] = request.getServiceType();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InitTelemetryStoreInstance"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/telemetry-store-instances")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InitTelemetryStoreInstanceResponse>();
}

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
InitTelemetryStoreInstanceResponse Client::initTelemetryStoreInstance(const InitTelemetryStoreInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return initTelemetryStoreInstanceWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of API Key authentication credentials.
 *
 * @param request ListApiKeysRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListApiKeysResponse
 */
ListApiKeysResponse Client::listApiKeysWithOptions(const ListApiKeysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiKeyId()) {
    query["apiKeyId"] = request.getApiKeyId();
  }

  if (!!request.hasDescription()) {
    query["description"] = request.getDescription();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasOrder()) {
    query["order"] = request.getOrder();
  }

  if (!!request.hasOrderBy()) {
    query["orderBy"] = request.getOrderBy();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListApiKeys"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/apikeys")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListApiKeysResponse>();
}

/**
 * @summary Retrieves a list of API Key authentication credentials.
 *
 * @param request ListApiKeysRequest
 * @return ListApiKeysResponse
 */
ListApiKeysResponse Client::listApiKeys(const ListApiKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listApiKeysWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the model throttling configurations for a workspace.
 *
 * @param request ListModelLimitsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListModelLimitsResponse
 */
ListModelLimitsResponse Client::listModelLimitsWithOptions(const ListModelLimitsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasModel()) {
    query["model"] = request.getModel();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModelLimits"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/models/limits")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelLimitsResponse>();
}

/**
 * @summary Queries the model throttling configurations for a workspace.
 *
 * @param request ListModelLimitsRequest
 * @return ListModelLimitsResponse
 */
ListModelLimitsResponse Client::listModelLimits(const ListModelLimitsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listModelLimitsWithOptions(request, headers, runtime);
}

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
ListModelPermissionsResponse Client::listModelPermissionsWithOptions(const ListModelPermissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthorizationScope()) {
    query["authorizationScope"] = request.getAuthorizationScope();
  }

  if (!!request.hasFilter()) {
    query["filter"] = request.getFilter();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasModelAction()) {
    query["modelAction"] = request.getModelAction();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModelPermissions"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/models/permissions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelPermissionsResponse>();
}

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
ListModelPermissionsResponse Client::listModelPermissions(const ListModelPermissionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listModelPermissionsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of models.
 *
 * @param tmpReq ListModelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListModelsResponse
 */
ListModelsResponse Client::listModelsWithOptions(const ListModelsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListModelsShrinkRequest request = ListModelsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCapabilities()) {
    request.setCapabilitiesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCapabilities(), "capabilities", "json"));
  }

  if (!!tmpReq.hasFeatures()) {
    request.setFeaturesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFeatures(), "features", "json"));
  }

  if (!!tmpReq.hasProviders()) {
    request.setProvidersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getProviders(), "providers", "json"));
  }

  json query = {};
  if (!!request.hasCapabilitiesShrink()) {
    query["capabilities"] = request.getCapabilitiesShrink();
  }

  if (!!request.hasContextWindow()) {
    query["contextWindow"] = request.getContextWindow();
  }

  if (!!request.hasFeaturesShrink()) {
    query["features"] = request.getFeaturesShrink();
  }

  if (!!request.hasLanguage()) {
    query["language"] = request.getLanguage();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasModel()) {
    query["model"] = request.getModel();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasProvidersShrink()) {
    query["providers"] = request.getProvidersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModels"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/models")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelsResponse>();
}

/**
 * @summary Queries a list of models.
 *
 * @param request ListModelsRequest
 * @return ListModelsResponse
 */
ListModelsResponse Client::listModels(const ListModelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listModelsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of organization members, including seat information. Supports filtering by name, status, and seat allocation status, and supports pagination.
 *
 * @param request ListOrganizationMembersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListOrganizationMembersResponse
 */
ListOrganizationMembersResponse Client::listOrganizationMembersWithOptions(const ListOrganizationMembersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasHasSeat()) {
    query["HasSeat"] = request.getHasSeat();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPageNum()) {
    query["PageNum"] = request.getPageNum();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListOrganizationMembers"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/organization/members")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListOrganizationMembersResponse>();
}

/**
 * @summary Queries a list of organization members, including seat information. Supports filtering by name, status, and seat allocation status, and supports pagination.
 *
 * @param request ListOrganizationMembersRequest
 * @return ListOrganizationMembersResponse
 */
ListOrganizationMembersResponse Client::listOrganizationMembers(const ListOrganizationMembersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listOrganizationMembersWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of shared packages by paging.
 *
 * @param request ListSubscriptionSharedPackagesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSubscriptionSharedPackagesResponse
 */
ListSubscriptionSharedPackagesResponse Client::listSubscriptionSharedPackagesWithOptions(const ListSubscriptionSharedPackagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNo()) {
    query["PageNo"] = request.getPageNo();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasStatusList()) {
    query["StatusList"] = request.getStatusList();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSubscriptionSharedPackages"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/subscription/shared-packages")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSubscriptionSharedPackagesResponse>();
}

/**
 * @summary Queries the details of shared packages by paging.
 *
 * @param request ListSubscriptionSharedPackagesRequest
 * @return ListSubscriptionSharedPackagesResponse
 */
ListSubscriptionSharedPackagesResponse Client::listSubscriptionSharedPackages(const ListSubscriptionSharedPackagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSubscriptionSharedPackagesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of workspaces.
 *
 * @param request ListWorkspacesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspacesWithOptions(const ListWorkspacesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasWorkspaceId()) {
    query["workspaceId"] = request.getWorkspaceId();
  }

  if (!!request.hasWorkspaceName()) {
    query["workspaceName"] = request.getWorkspaceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkspaces"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/workspaces")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkspacesResponse>();
}

/**
 * @summary Retrieves the list of workspaces.
 *
 * @param request ListWorkspacesRequest
 * @return ListWorkspacesResponse
 */
ListWorkspacesResponse Client::listWorkspaces(const ListWorkspacesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listWorkspacesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries budget details.
 *
 * @param tmpReq QueryPayAsYouGoQuotaRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryPayAsYouGoQuotaRuleResponse
 */
QueryPayAsYouGoQuotaRuleResponse Client::queryPayAsYouGoQuotaRuleWithOptions(const QueryPayAsYouGoQuotaRuleRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  QueryPayAsYouGoQuotaRuleShrinkRequest request = QueryPayAsYouGoQuotaRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAccSubObjValues()) {
    request.setAccSubObjValuesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAccSubObjValues(), "accSubObjValues", "json"));
  }

  json query = {};
  if (!!request.hasAccSubObjType()) {
    query["accSubObjType"] = request.getAccSubObjType();
  }

  if (!!request.hasAccSubObjValuesShrink()) {
    query["accSubObjValues"] = request.getAccSubObjValuesShrink();
  }

  if (!!request.hasBillTime()) {
    query["billTime"] = request.getBillTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryPayAsYouGoQuotaRule"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/budget/queryPayAsYouGoQuotaRule")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryPayAsYouGoQuotaRuleResponse>();
}

/**
 * @summary Queries budget details.
 *
 * @param request QueryPayAsYouGoQuotaRuleRequest
 * @return QueryPayAsYouGoQuotaRuleResponse
 */
QueryPayAsYouGoQuotaRuleResponse Client::queryPayAsYouGoQuotaRule(const QueryPayAsYouGoQuotaRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryPayAsYouGoQuotaRuleWithOptions(request, headers, runtime);
}

/**
 * @summary Removes organization members. Before removal, checks whether the member holds a seat. If the member holds a seat, the removal is rejected.
 *
 * @param request RemoveOrganizationMemberRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveOrganizationMemberResponse
 */
RemoveOrganizationMemberResponse Client::removeOrganizationMemberWithOptions(const RemoveOrganizationMemberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountIds()) {
    query["AccountIds"] = request.getAccountIds();
  }

  if (!!request.hasLocale()) {
    query["Locale"] = request.getLocale();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveOrganizationMember"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/organization/member-removals")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveOrganizationMemberResponse>();
}

/**
 * @summary Removes organization members. Before removal, checks whether the member holds a seat. If the member holds a seat, the removal is rejected.
 *
 * @param request RemoveOrganizationMemberRequest
 * @return RemoveOrganizationMemberResponse
 */
RemoveOrganizationMemberResponse Client::removeOrganizationMember(const RemoveOrganizationMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeOrganizationMemberWithOptions(request, headers, runtime);
}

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
ResetApiKeyResponse Client::resetApiKeyWithOptions(const string &apiKeyId, const ResetApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ResetApiKey"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/apikeys/" , Darabonba::Encode::Encoder::percentEncode(apiKeyId) , "/reset")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetApiKeyResponse>();
}

/**
 * @summary Resets an API key.
 *
 * @description Only the API key changes. The API key ID remains unchanged.
 *
 * @param request ResetApiKeyRequest
 * @return ResetApiKeyResponse
 */
ResetApiKeyResponse Client::resetApiKey(const string &apiKeyId, const ResetApiKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return resetApiKeyWithOptions(apiKeyId, request, headers, runtime);
}

/**
 * @summary Revokes the TokenPlan member invitation link.
 *
 * @param request RevokeTokenPlanInviteLinkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeTokenPlanInviteLinkResponse
 */
RevokeTokenPlanInviteLinkResponse Client::revokeTokenPlanInviteLinkWithOptions(const RevokeTokenPlanInviteLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RevokeTokenPlanInviteLink"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/invite/link/revoke")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevokeTokenPlanInviteLinkResponse>();
}

/**
 * @summary Revokes the TokenPlan member invitation link.
 *
 * @param request RevokeTokenPlanInviteLinkRequest
 * @return RevokeTokenPlanInviteLinkResponse
 */
RevokeTokenPlanInviteLinkResponse Client::revokeTokenPlanInviteLink(const RevokeTokenPlanInviteLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return revokeTokenPlanInviteLinkWithOptions(request, headers, runtime);
}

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
RotateTokenPlanKeyResponse Client::rotateTokenPlanKeyWithOptions(const RotateTokenPlanKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiKeyId()) {
    query["ApiKeyId"] = request.getApiKeyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RotateTokenPlanKey"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/api-key-rotations")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RotateTokenPlanKeyResponse>();
}

/**
 * @summary Resets the UAC API key.
 *
 * @description Only the API key changes. The API key ID remains unchanged.
 *
 * @param request RotateTokenPlanKeyRequest
 * @return RotateTokenPlanKeyResponse
 */
RotateTokenPlanKeyResponse Client::rotateTokenPlanKey(const RotateTokenPlanKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return rotateTokenPlanKeyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a budget.
 *
 * @param tmpReq SetPayAsYouGoQuotaRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetPayAsYouGoQuotaRuleResponse
 */
SetPayAsYouGoQuotaRuleResponse Client::setPayAsYouGoQuotaRuleWithOptions(const SetPayAsYouGoQuotaRuleRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  SetPayAsYouGoQuotaRuleShrinkRequest request = SetPayAsYouGoQuotaRuleShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasAccSubObjValues()) {
    request.setAccSubObjValuesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getAccSubObjValues(), "accSubObjValues", "json"));
  }

  json query = {};
  if (!!request.hasAccSubObjType()) {
    query["accSubObjType"] = request.getAccSubObjType();
  }

  if (!!request.hasAccSubObjValuesShrink()) {
    query["accSubObjValues"] = request.getAccSubObjValuesShrink();
  }

  if (!!request.hasAlertStatus()) {
    query["alertStatus"] = request.getAlertStatus();
  }

  if (!!request.hasAlertThresholdAmount()) {
    query["alertThresholdAmount"] = request.getAlertThresholdAmount();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasThresholdAmount()) {
    query["thresholdAmount"] = request.getThresholdAmount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetPayAsYouGoQuotaRule"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/budget/setPayAsYouGoQuotaRule")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetPayAsYouGoQuotaRuleResponse>();
}

/**
 * @summary Creates a budget.
 *
 * @param request SetPayAsYouGoQuotaRuleRequest
 * @return SetPayAsYouGoQuotaRuleResponse
 */
SetPayAsYouGoQuotaRuleResponse Client::setPayAsYouGoQuotaRule(const SetPayAsYouGoQuotaRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return setPayAsYouGoQuotaRuleWithOptions(request, headers, runtime);
}

/**
 * @summary Configures the member invitation settings for a TokenPlan.
 *
 * @param request SetTokenPlanOrgInviteConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetTokenPlanOrgInviteConfigResponse
 */
SetTokenPlanOrgInviteConfigResponse Client::setTokenPlanOrgInviteConfigWithOptions(const SetTokenPlanOrgInviteConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefaultRoleId()) {
    query["DefaultRoleId"] = request.getDefaultRoleId();
  }

  if (!!request.hasSeatAssignStrategy()) {
    query["SeatAssignStrategy"] = request.getSeatAssignStrategy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetTokenPlanOrgInviteConfig"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/invite/config/set")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetTokenPlanOrgInviteConfigResponse>();
}

/**
 * @summary Configures the member invitation settings for a TokenPlan.
 *
 * @param request SetTokenPlanOrgInviteConfigRequest
 * @return SetTokenPlanOrgInviteConfigResponse
 */
SetTokenPlanOrgInviteConfigResponse Client::setTokenPlanOrgInviteConfig(const SetTokenPlanOrgInviteConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return setTokenPlanOrgInviteConfigWithOptions(request, headers, runtime);
}

/**
 * @summary Modifies the information of an API key.
 *
 * @param request UpdateApiKeyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateApiKeyResponse
 */
UpdateApiKeyResponse Client::updateApiKeyWithOptions(const string &apiKeyId, const UpdateApiKeyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["description"] = request.getDescription();
  }

  json body = {};
  if (!!request.hasAuth()) {
    body["auth"] = request.getAuth();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateApiKey"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/apikeys/" , Darabonba::Encode::Encoder::percentEncode(apiKeyId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateApiKeyResponse>();
}

/**
 * @summary Modifies the information of an API key.
 *
 * @param request UpdateApiKeyRequest
 * @return UpdateApiKeyResponse
 */
UpdateApiKeyResponse Client::updateApiKey(const string &apiKeyId, const UpdateApiKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateApiKeyWithOptions(apiKeyId, request, headers, runtime);
}

/**
 * @summary Updates the model throttling settings for a workspace.
 *
 * @param tmpReq UpdateModelLimitsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelLimitsResponse
 */
UpdateModelLimitsResponse Client::updateModelLimitsWithOptions(const UpdateModelLimitsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateModelLimitsShrinkRequest request = UpdateModelLimitsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasWorkspaceLimits()) {
    request.setWorkspaceLimitsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getWorkspaceLimits(), "workspaceLimits", "json"));
  }

  json body = {};
  if (!!request.hasWorkspaceId()) {
    body["workspaceId"] = request.getWorkspaceId();
  }

  if (!!request.hasWorkspaceLimitsShrink()) {
    body["workspaceLimits"] = request.getWorkspaceLimitsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModelLimits"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/models/limits")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelLimitsResponse>();
}

/**
 * @summary Updates the model throttling settings for a workspace.
 *
 * @param request UpdateModelLimitsRequest
 * @return UpdateModelLimitsResponse
 */
UpdateModelLimitsResponse Client::updateModelLimits(const UpdateModelLimitsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelLimitsWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the model authorization for a workspace.
 *
 * @param request UpdateModelPermissionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelPermissionsResponse
 */
UpdateModelPermissionsResponse Client::updateModelPermissionsWithOptions(const UpdateModelPermissionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAccessAllEntities()) {
    body["accessAllEntities"] = request.getAccessAllEntities();
  }

  if (!!request.hasModels()) {
    body["models"] = request.getModels();
  }

  if (!!request.hasWorkspaceId()) {
    body["workspaceId"] = request.getWorkspaceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModelPermissions"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/modelstudio/models/permissions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelPermissionsResponse>();
}

/**
 * @summary Updates the model authorization for a workspace.
 *
 * @param request UpdateModelPermissionsRequest
 * @return UpdateModelPermissionsResponse
 */
UpdateModelPermissionsResponse Client::updateModelPermissions(const UpdateModelPermissionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelPermissionsWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the organization information.
 *
 * @param request UpdateOrganizationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOrganizationResponse
 */
UpdateOrganizationResponse Client::updateOrganizationWithOptions(const UpdateOrganizationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescription()) {
    query["Description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateOrganization"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/organization")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOrganizationResponse>();
}

/**
 * @summary Updates the organization information.
 *
 * @param request UpdateOrganizationRequest
 * @return UpdateOrganizationResponse
 */
UpdateOrganizationResponse Client::updateOrganization(const UpdateOrganizationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateOrganizationWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the roles of organization members.
 *
 * @param request UpdateOrganizationMemberRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateOrganizationMemberResponse
 */
UpdateOrganizationMemberResponse Client::updateOrganizationMemberWithOptions(const UpdateOrganizationMemberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccountIds()) {
    query["AccountIds"] = request.getAccountIds();
  }

  if (!!request.hasNewRoleCode()) {
    query["NewRoleCode"] = request.getNewRoleCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateOrganizationMember"},
    {"version" , "2026-02-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/tokenplan/organization/members/update")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateOrganizationMemberResponse>();
}

/**
 * @summary Updates the roles of organization members.
 *
 * @param request UpdateOrganizationMemberRequest
 * @return UpdateOrganizationMemberResponse
 */
UpdateOrganizationMemberResponse Client::updateOrganizationMember(const UpdateOrganizationMemberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateOrganizationMemberWithOptions(request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace ModelStudio20260210