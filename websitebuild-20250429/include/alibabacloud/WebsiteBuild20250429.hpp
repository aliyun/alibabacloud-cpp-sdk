// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_WEBSITEBUILD20250429_HPP_
#define ALIBABACLOUD_WEBSITEBUILD20250429_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/WebsiteBuild20250429Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/WebsiteBuild20250429.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WebsiteBuild20250429
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Registers a mobile phone number logon method for a specified application instance and returns the logon method ID, masked phone number, and registration time.
       *
       * @description Applies to cloud-native instances that support mobile phone number logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. Currently, only PHONE_OTP is supported. Calling this operation only registers the phone number. The verification code is sent during the actual logon. If the same phone number is already registered, the original record is returned. Use the same ClientToken when you retry the same request.
       *
       * @param tmpReq AddAppLoginMethodRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAppLoginMethodResponse
       */
      Models::AddAppLoginMethodResponse addAppLoginMethodWithOptions(const Models::AddAppLoginMethodRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a mobile phone number logon method for a specified application instance and returns the logon method ID, masked phone number, and registration time.
       *
       * @description Applies to cloud-native instances that support mobile phone number logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. Currently, only PHONE_OTP is supported. Calling this operation only registers the phone number. The verification code is sent during the actual logon. If the same phone number is already registered, the original record is returned. Use the same ClientToken when you retry the same request.
       *
       * @param request AddAppLoginMethodRequest
       * @return AddAppLoginMethodResponse
       */
      Models::AddAppLoginMethodResponse addAppLoginMethod(const Models::AddAppLoginMethodRequest &request);

      /**
       * @summary Aggregates site content.
       *
       * @param tmpReq AggregateAppDatabaseRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AggregateAppDatabaseRecordsResponse
       */
      Models::AggregateAppDatabaseRecordsResponse aggregateAppDatabaseRecordsWithOptions(const Models::AggregateAppDatabaseRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Aggregates site content.
       *
       * @param request AggregateAppDatabaseRecordsRequest
       * @return AggregateAppDatabaseRecordsResponse
       */
      Models::AggregateAppDatabaseRecordsResponse aggregateAppDatabaseRecords(const Models::AggregateAppDatabaseRecordsRequest &request);

      /**
       * @summary Performs resource allocation of a Supabase instance.
       *
       * @description Queries the information about the Supabase instance associated with a resource.
       *
       * @param request AllocateSupabaseForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AllocateSupabaseForAdminResponse
       */
      Models::AllocateSupabaseForAdminResponse allocateSupabaseForAdminWithOptions(const Models::AllocateSupabaseForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs resource allocation of a Supabase instance.
       *
       * @description Queries the information about the Supabase instance associated with a resource.
       *
       * @param request AllocateSupabaseForAdminRequest
       * @return AllocateSupabaseForAdminResponse
       */
      Models::AllocateSupabaseForAdminResponse allocateSupabaseForAdmin(const Models::AllocateSupabaseForAdminRequest &request);

      /**
       * @summary Grants a role to a user.
       *
       * @description Queries the application instance information.
       *
       * @param request AssignRbacUserRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssignRbacUserRoleResponse
       */
      Models::AssignRbacUserRoleResponse assignRbacUserRoleWithOptions(const Models::AssignRbacUserRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants a role to a user.
       *
       * @description Queries the application instance information.
       *
       * @param request AssignRbacUserRoleRequest
       * @return AssignRbacUserRoleResponse
       */
      Models::AssignRbacUserRoleResponse assignRbacUserRole(const Models::AssignRbacUserRoleRequest &request);

      /**
       * @summary Grants proxy-based O&M permissions for an application instance.
       *
       * @param request AuthorizeAppProxyOpsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AuthorizeAppProxyOpsResponse
       */
      Models::AuthorizeAppProxyOpsResponse authorizeAppProxyOpsWithOptions(const Models::AuthorizeAppProxyOpsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants proxy-based O&M permissions for an application instance.
       *
       * @param request AuthorizeAppProxyOpsRequest
       * @return AuthorizeAppProxyOpsResponse
       */
      Models::AuthorizeAppProxyOpsResponse authorizeAppProxyOps(const Models::AuthorizeAppProxyOpsRequest &request);

      /**
       * @summary Checks resource usage in batches.
       *
       * @description Manages the Supabase instance information associated with the resources.
       *
       * @param request BatchCheckResourceMeasureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchCheckResourceMeasureResponse
       */
      Models::BatchCheckResourceMeasureResponse batchCheckResourceMeasureWithOptions(const Models::BatchCheckResourceMeasureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks resource usage in batches.
       *
       * @description Manages the Supabase instance information associated with the resources.
       *
       * @param request BatchCheckResourceMeasureRequest
       * @return BatchCheckResourceMeasureResponse
       */
      Models::BatchCheckResourceMeasureResponse batchCheckResourceMeasure(const Models::BatchCheckResourceMeasureRequest &request);

      /**
       * @summary Updates site content in batches.
       *
       * @param tmpReq BatchUpdateAppDatabaseRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchUpdateAppDatabaseRecordsResponse
       */
      Models::BatchUpdateAppDatabaseRecordsResponse batchUpdateAppDatabaseRecordsWithOptions(const Models::BatchUpdateAppDatabaseRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates site content in batches.
       *
       * @param request BatchUpdateAppDatabaseRecordsRequest
       * @return BatchUpdateAppDatabaseRecordsResponse
       */
      Models::BatchUpdateAppDatabaseRecordsResponse batchUpdateAppDatabaseRecords(const Models::BatchUpdateAppDatabaseRecordsRequest &request);

      /**
       * @summary Writes site content in batches.
       *
       * @param tmpReq BatchUpsertAppDatabaseRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchUpsertAppDatabaseRecordsResponse
       */
      Models::BatchUpsertAppDatabaseRecordsResponse batchUpsertAppDatabaseRecordsWithOptions(const Models::BatchUpsertAppDatabaseRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Writes site content in batches.
       *
       * @param request BatchUpsertAppDatabaseRecordsRequest
       * @return BatchUpsertAppDatabaseRecordsResponse
       */
      Models::BatchUpsertAppDatabaseRecordsResponse batchUpsertAppDatabaseRecords(const Models::BatchUpsertAppDatabaseRecordsRequest &request);

      /**
       * @summary Binds a domain name to an application and automatically completes DNS resolution verification.
       *
       * @param request BindAppDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindAppDomainResponse
       */
      Models::BindAppDomainResponse bindAppDomainWithOptions(const Models::BindAppDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds a domain name to an application and automatically completes DNS resolution verification.
       *
       * @param request BindAppDomainRequest
       * @return BindAppDomainResponse
       */
      Models::BindAppDomainResponse bindAppDomain(const Models::BindAppDomainRequest &request);

      /**
       * @summary Verifies a verification code.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request CheckAppVerifyCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckAppVerifyCodeResponse
       */
      Models::CheckAppVerifyCodeResponse checkAppVerifyCodeWithOptions(const Models::CheckAppVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies a verification code.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request CheckAppVerifyCodeRequest
       * @return CheckAppVerifyCodeResponse
       */
      Models::CheckAppVerifyCodeResponse checkAppVerifyCode(const Models::CheckAppVerifyCodeRequest &request);

      /**
       * @summary Checks resource usage.
       *
       * @description Queries the Supabase instance information corresponding to the resource.
       *
       * @param request CheckResourceMeasureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckResourceMeasureResponse
       */
      Models::CheckResourceMeasureResponse checkResourceMeasureWithOptions(const Models::CheckResourceMeasureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks resource usage.
       *
       * @description Queries the Supabase instance information corresponding to the resource.
       *
       * @param request CheckResourceMeasureRequest
       * @return CheckResourceMeasureResponse
       */
      Models::CheckResourceMeasureResponse checkResourceMeasure(const Models::CheckResourceMeasureRequest &request);

      /**
       * @summary Validates user resource metering.
       *
       * @description Queries the Supabase instance information corresponding to the resource.
       *
       * @param request CheckUserResourceMeasureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckUserResourceMeasureResponse
       */
      Models::CheckUserResourceMeasureResponse checkUserResourceMeasureWithOptions(const Models::CheckUserResourceMeasureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates user resource metering.
       *
       * @description Queries the Supabase instance information corresponding to the resource.
       *
       * @param request CheckUserResourceMeasureRequest
       * @return CheckUserResourceMeasureResponse
       */
      Models::CheckUserResourceMeasureResponse checkUserResourceMeasure(const Models::CheckUserResourceMeasureRequest &request);

      /**
       * @summary Converts a trial instance to a paid instance.
       *
       * @description Queries application instance information.
       *
       * @param request ConfirmAppInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ConfirmAppInstanceResponse
       */
      Models::ConfirmAppInstanceResponse confirmAppInstanceWithOptions(const Models::ConfirmAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Converts a trial instance to a paid instance.
       *
       * @description Queries application instance information.
       *
       * @param request ConfirmAppInstanceRequest
       * @return ConfirmAppInstanceResponse
       */
      Models::ConfirmAppInstanceResponse confirmAppInstance(const Models::ConfirmAppInstanceRequest &request);

      /**
       * @summary Copies the plug-in configuration.
       *
       * @description Retrieves the code generation plug-in configuration information.
       *
       * @param request CopyAppPluginConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CopyAppPluginConfigResponse
       */
      Models::CopyAppPluginConfigResponse copyAppPluginConfigWithOptions(const Models::CopyAppPluginConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Copies the plug-in configuration.
       *
       * @description Retrieves the code generation plug-in configuration information.
       *
       * @param request CopyAppPluginConfigRequest
       * @return CopyAppPluginConfigResponse
       */
      Models::CopyAppPluginConfigResponse copyAppPluginConfig(const Models::CopyAppPluginConfigRequest &request);

      /**
       * @summary Asynchronously initiates a conversation with an AI agent.
       *
       * @description The Wanxiaozhi 2.0 AI conversation.
       *
       * @param request CreateAIStaffChatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAIStaffChatResponse
       */
      Models::CreateAIStaffChatResponse createAIStaffChatWithOptions(const Models::CreateAIStaffChatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Asynchronously initiates a conversation with an AI agent.
       *
       * @description The Wanxiaozhi 2.0 AI conversation.
       *
       * @param request CreateAIStaffChatRequest
       * @return CreateAIStaffChatResponse
       */
      Models::CreateAIStaffChatResponse createAIStaffChat(const Models::CreateAIStaffChatRequest &request);

      /**
       * @summary Creates an AI agent session.
       *
       * @description Creates an AI session in Wanxiaozhi 2.0.
       *
       * @param request CreateAIStaffConversationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAIStaffConversationResponse
       */
      Models::CreateAIStaffConversationResponse createAIStaffConversationWithOptions(const Models::CreateAIStaffConversationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an AI agent session.
       *
       * @description Creates an AI session in Wanxiaozhi 2.0.
       *
       * @param request CreateAIStaffConversationRequest
       * @return CreateAIStaffConversationResponse
       */
      Models::CreateAIStaffConversationResponse createAIStaffConversation(const Models::CreateAIStaffConversationRequest &request);

      /**
       * @summary Creates an application assistant agent.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request CreateAppAssistantAgentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppAssistantAgentResponse
       */
      Models::CreateAppAssistantAgentResponse createAppAssistantAgentWithOptions(const Models::CreateAppAssistantAgentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an application assistant agent.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request CreateAppAssistantAgentRequest
       * @return CreateAppAssistantAgentResponse
       */
      Models::CreateAppAssistantAgentResponse createAppAssistantAgent(const Models::CreateAppAssistantAgentRequest &request);

      /**
       * @summary Generates the single sign-on URL for the application assistant agent.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request CreateAppAssistantAgentSsoLoginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppAssistantAgentSsoLoginResponse
       */
      Models::CreateAppAssistantAgentSsoLoginResponse createAppAssistantAgentSsoLoginWithOptions(const Models::CreateAppAssistantAgentSsoLoginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates the single sign-on URL for the application assistant agent.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request CreateAppAssistantAgentSsoLoginRequest
       * @return CreateAppAssistantAgentSsoLoginResponse
       */
      Models::CreateAppAssistantAgentSsoLoginResponse createAppAssistantAgentSsoLogin(const Models::CreateAppAssistantAgentSsoLoginRequest &request);

      /**
       * @summary Initiates an AI conversation with WanXiaoZhi.
       *
       * @param request CreateAppChatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppChatResponse
       */
      FutureGenerator<Models::CreateAppChatResponse> createAppChatWithSSE(const Models::CreateAppChatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an AI conversation with WanXiaoZhi.
       *
       * @param request CreateAppChatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppChatResponse
       */
      Models::CreateAppChatResponse createAppChatWithOptions(const Models::CreateAppChatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates an AI conversation with WanXiaoZhi.
       *
       * @param request CreateAppChatRequest
       * @return CreateAppChatResponse
       */
      Models::CreateAppChatResponse createAppChat(const Models::CreateAppChatRequest &request);

      /**
       * @summary Creates a site content record.
       *
       * @param tmpReq CreateAppDatabaseRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppDatabaseRecordResponse
       */
      Models::CreateAppDatabaseRecordResponse createAppDatabaseRecordWithOptions(const Models::CreateAppDatabaseRecordRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a site content record.
       *
       * @param request CreateAppDatabaseRecordRequest
       * @return CreateAppDatabaseRecordResponse
       */
      Models::CreateAppDatabaseRecordResponse createAppDatabaseRecord(const Models::CreateAppDatabaseRecordRequest &request);

      /**
       * @summary Creates a website builder application instance.
       *
       * @param tmpReq CreateAppInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppInstanceResponse
       */
      Models::CreateAppInstanceResponse createAppInstanceWithOptions(const Models::CreateAppInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a website builder application instance.
       *
       * @param request CreateAppInstanceRequest
       * @return CreateAppInstanceResponse
       */
      Models::CreateAppInstanceResponse createAppInstance(const Models::CreateAppInstanceRequest &request);

      /**
       * @summary Creates a logon-free ticket.
       *
       * @param request CreateAppInstanceTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppInstanceTicketResponse
       */
      Models::CreateAppInstanceTicketResponse createAppInstanceTicketWithOptions(const Models::CreateAppInstanceTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a logon-free ticket.
       *
       * @param request CreateAppInstanceTicketRequest
       * @return CreateAppInstanceTicketResponse
       */
      Models::CreateAppInstanceTicketResponse createAppInstanceTicket(const Models::CreateAppInstanceTicketRequest &request);

      /**
       * @summary Creates an LLM gateway API key for an application instance.
       *
       * @description Retrieves the code generation plugin configuration information.
       *
       * @param request CreateAppLlmApiKeyForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppLlmApiKeyForPartnerResponse
       */
      Models::CreateAppLlmApiKeyForPartnerResponse createAppLlmApiKeyForPartnerWithOptions(const Models::CreateAppLlmApiKeyForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an LLM gateway API key for an application instance.
       *
       * @description Retrieves the code generation plugin configuration information.
       *
       * @param request CreateAppLlmApiKeyForPartnerRequest
       * @return CreateAppLlmApiKeyForPartnerResponse
       */
      Models::CreateAppLlmApiKeyForPartnerResponse createAppLlmApiKeyForPartner(const Models::CreateAppLlmApiKeyForPartnerRequest &request);

      /**
       * @summary Creates a message notification scenario.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request CreateAppNotificationSceneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppNotificationSceneResponse
       */
      Models::CreateAppNotificationSceneResponse createAppNotificationSceneWithOptions(const Models::CreateAppNotificationSceneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a message notification scenario.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request CreateAppNotificationSceneRequest
       * @return CreateAppNotificationSceneResponse
       */
      Models::CreateAppNotificationSceneResponse createAppNotificationScene(const Models::CreateAppNotificationSceneRequest &request);

      /**
       * @summary Creates an application plug-in.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request CreateAppPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppPluginResponse
       */
      Models::CreateAppPluginResponse createAppPluginWithOptions(const Models::CreateAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an application plug-in.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request CreateAppPluginRequest
       * @return CreateAppPluginResponse
       */
      Models::CreateAppPluginResponse createAppPlugin(const Models::CreateAppPluginRequest &request);

      /**
       * @summary Enables the Wanxiaozhi inspiration value service.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request CreateAppTokenServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAppTokenServiceResponse
       */
      Models::CreateAppTokenServiceResponse createAppTokenServiceWithOptions(const Models::CreateAppTokenServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the Wanxiaozhi inspiration value service.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request CreateAppTokenServiceRequest
       * @return CreateAppTokenServiceResponse
       */
      Models::CreateAppTokenServiceResponse createAppTokenService(const Models::CreateAppTokenServiceRequest &request);

      /**
       * @summary Requests a short-term password-free login link to the workbench for the designer currently assigned to the original design service order on behalf of the partner.
       *
       * @param request CreateDesignLoginTicketForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDesignLoginTicketForPartnerResponse
       */
      Models::CreateDesignLoginTicketForPartnerResponse createDesignLoginTicketForPartnerWithOptions(const Models::CreateDesignLoginTicketForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Requests a short-term password-free login link to the workbench for the designer currently assigned to the original design service order on behalf of the partner.
       *
       * @param request CreateDesignLoginTicketForPartnerRequest
       * @return CreateDesignLoginTicketForPartnerResponse
       */
      Models::CreateDesignLoginTicketForPartnerResponse createDesignLoginTicketForPartner(const Models::CreateDesignLoginTicketForPartnerRequest &request);

      /**
       * @summary Generates channel drafts for distribution.
       *
       * @description Generates channel drafts for distribution.
       *
       * @param tmpReq CreateDistributionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDistributionResponse
       */
      Models::CreateDistributionResponse createDistributionWithOptions(const Models::CreateDistributionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates channel drafts for distribution.
       *
       * @description Generates channel drafts for distribution.
       *
       * @param request CreateDistributionRequest
       * @return CreateDistributionResponse
       */
      Models::CreateDistributionResponse createDistribution(const Models::CreateDistributionRequest &request);

      /**
       * @summary Creates a resource plan.
       *
       * @param request CreateInspirationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInspirationResponse
       */
      Models::CreateInspirationResponse createInspirationWithOptions(const Models::CreateInspirationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a resource plan.
       *
       * @param request CreateInspirationRequest
       * @return CreateInspirationResponse
       */
      Models::CreateInspirationResponse createInspiration(const Models::CreateInspirationRequest &request);

      /**
       * @summary Submits a logo generation task.
       *
       * @param request CreateLogoTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLogoTaskResponse
       */
      Models::CreateLogoTaskResponse createLogoTaskWithOptions(const Models::CreateLogoTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a logo generation task.
       *
       * @param request CreateLogoTaskRequest
       * @return CreateLogoTaskResponse
       */
      Models::CreateLogoTaskResponse createLogoTask(const Models::CreateLogoTaskRequest &request);

      /**
       * @summary Creates a subfolder under a parent folder.
       *
       * @param request CreateMaterialDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMaterialDirectoryResponse
       */
      Models::CreateMaterialDirectoryResponse createMaterialDirectoryWithOptions(const Models::CreateMaterialDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a subfolder under a parent folder.
       *
       * @param request CreateMaterialDirectoryRequest
       * @return CreateMaterialDirectoryResponse
       */
      Models::CreateMaterialDirectoryResponse createMaterialDirectory(const Models::CreateMaterialDirectoryRequest &request);

      /**
       * @summary Creates an organizational unit.
       *
       * @description The Wanxiaozhi 2.0 AI conversation.
       *
       * @param request CreateRbacOrgUnitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRbacOrgUnitResponse
       */
      Models::CreateRbacOrgUnitResponse createRbacOrgUnitWithOptions(const Models::CreateRbacOrgUnitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an organizational unit.
       *
       * @description The Wanxiaozhi 2.0 AI conversation.
       *
       * @param request CreateRbacOrgUnitRequest
       * @return CreateRbacOrgUnitResponse
       */
      Models::CreateRbacOrgUnitResponse createRbacOrgUnit(const Models::CreateRbacOrgUnitRequest &request);

      /**
       * @summary Creates RBAC permissions.
       *
       * @description Creates an AI session in Wanxiaozhi 2.0.
       *
       * @param request CreateRbacPermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRbacPermissionResponse
       */
      Models::CreateRbacPermissionResponse createRbacPermissionWithOptions(const Models::CreateRbacPermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates RBAC permissions.
       *
       * @description Creates an AI session in Wanxiaozhi 2.0.
       *
       * @param request CreateRbacPermissionRequest
       * @return CreateRbacPermissionResponse
       */
      Models::CreateRbacPermissionResponse createRbacPermission(const Models::CreateRbacPermissionRequest &request);

      /**
       * @summary Creates an RBAC role.
       *
       * @description Wanxiaozhi 2.0 AI conversation.
       *
       * @param request CreateRbacRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRbacRoleResponse
       */
      Models::CreateRbacRoleResponse createRbacRoleWithOptions(const Models::CreateRbacRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an RBAC role.
       *
       * @description Wanxiaozhi 2.0 AI conversation.
       *
       * @param request CreateRbacRoleRequest
       * @return CreateRbacRoleResponse
       */
      Models::CreateRbacRoleResponse createRbacRole(const Models::CreateRbacRoleRequest &request);

      /**
       * @summary Soft deletes site content records.
       *
       * @param request DeleteAppDatabaseRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppDatabaseRecordResponse
       */
      Models::DeleteAppDatabaseRecordResponse deleteAppDatabaseRecordWithOptions(const Models::DeleteAppDatabaseRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Soft deletes site content records.
       *
       * @param request DeleteAppDatabaseRecordRequest
       * @return DeleteAppDatabaseRecordResponse
       */
      Models::DeleteAppDatabaseRecordResponse deleteAppDatabaseRecord(const Models::DeleteAppDatabaseRecordRequest &request);

      /**
       * @summary Deletes the SSL certificate bound to a website.
       *
       * @param request DeleteAppDomainCertificateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppDomainCertificateResponse
       */
      Models::DeleteAppDomainCertificateResponse deleteAppDomainCertificateWithOptions(const Models::DeleteAppDomainCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the SSL certificate bound to a website.
       *
       * @param request DeleteAppDomainCertificateRequest
       * @return DeleteAppDomainCertificateResponse
       */
      Models::DeleteAppDomainCertificateResponse deleteAppDomainCertificate(const Models::DeleteAppDomainCertificateRequest &request);

      /**
       * @summary Deletes the HTTP 301 status code record attached to a website.
       *
       * @param request DeleteAppDomainRedirectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppDomainRedirectResponse
       */
      Models::DeleteAppDomainRedirectResponse deleteAppDomainRedirectWithOptions(const Models::DeleteAppDomainRedirectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the HTTP 301 status code record attached to a website.
       *
       * @param request DeleteAppDomainRedirectRequest
       * @return DeleteAppDomainRedirectResponse
       */
      Models::DeleteAppDomainRedirectResponse deleteAppDomainRedirect(const Models::DeleteAppDomainRedirectRequest &request);

      /**
       * @summary Deletes a file.
       *
       * @description Queries application instance information.
       *
       * @param request DeleteAppFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppFileResponse
       */
      Models::DeleteAppFileResponse deleteAppFileWithOptions(const Models::DeleteAppFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a file.
       *
       * @description Queries application instance information.
       *
       * @param request DeleteAppFileRequest
       * @return DeleteAppFileResponse
       */
      Models::DeleteAppFileResponse deleteAppFile(const Models::DeleteAppFileRequest &request);

      /**
       * @summary Deletes a file.
       *
       * @description Queries application instance information.
       *
       * @param request DeleteAppInstanceFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppInstanceFileResponse
       */
      Models::DeleteAppInstanceFileResponse deleteAppInstanceFileWithOptions(const Models::DeleteAppInstanceFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a file.
       *
       * @description Queries application instance information.
       *
       * @param request DeleteAppInstanceFileRequest
       * @return DeleteAppInstanceFileResponse
       */
      Models::DeleteAppInstanceFileResponse deleteAppInstanceFile(const Models::DeleteAppInstanceFileRequest &request);

      /**
       * @summary Deletes a message notification scenario.
       *
       * @description Queries application instance information.
       *
       * @param request DeleteAppNotificationSceneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppNotificationSceneResponse
       */
      Models::DeleteAppNotificationSceneResponse deleteAppNotificationSceneWithOptions(const Models::DeleteAppNotificationSceneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a message notification scenario.
       *
       * @description Queries application instance information.
       *
       * @param request DeleteAppNotificationSceneRequest
       * @return DeleteAppNotificationSceneResponse
       */
      Models::DeleteAppNotificationSceneResponse deleteAppNotificationScene(const Models::DeleteAppNotificationSceneRequest &request);

      /**
       * @summary Deletes an application plugin.
       *
       * @param request DeleteAppPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppPluginResponse
       */
      Models::DeleteAppPluginResponse deleteAppPluginWithOptions(const Models::DeleteAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an application plugin.
       *
       * @param request DeleteAppPluginRequest
       * @return DeleteAppPluginResponse
       */
      Models::DeleteAppPluginResponse deleteAppPlugin(const Models::DeleteAppPluginRequest &request);

      /**
       * @summary Deletes a scenario recipient.
       *
       * @description Queries application instance information.
       *
       * @param request DeleteAppSceneRecipientRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppSceneRecipientResponse
       */
      Models::DeleteAppSceneRecipientResponse deleteAppSceneRecipientWithOptions(const Models::DeleteAppSceneRecipientRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a scenario recipient.
       *
       * @description Queries application instance information.
       *
       * @param request DeleteAppSceneRecipientRequest
       * @return DeleteAppSceneRecipientResponse
       */
      Models::DeleteAppSceneRecipientResponse deleteAppSceneRecipient(const Models::DeleteAppSceneRecipientRequest &request);

      /**
       * @summary Deletes a Supabase key.
       *
       * @description The Supabase instance information corresponding to the operated resource.
       *
       * @param request DeleteAppSupabaseSecretsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAppSupabaseSecretsResponse
       */
      Models::DeleteAppSupabaseSecretsResponse deleteAppSupabaseSecretsWithOptions(const Models::DeleteAppSupabaseSecretsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Supabase key.
       *
       * @description The Supabase instance information corresponding to the operated resource.
       *
       * @param request DeleteAppSupabaseSecretsRequest
       * @return DeleteAppSupabaseSecretsResponse
       */
      Models::DeleteAppSupabaseSecretsResponse deleteAppSupabaseSecrets(const Models::DeleteAppSupabaseSecretsRequest &request);

      /**
       * @summary Deletes an asset folder.
       *
       * @param request DeleteMaterialDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMaterialDirectoryResponse
       */
      Models::DeleteMaterialDirectoryResponse deleteMaterialDirectoryWithOptions(const Models::DeleteMaterialDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an asset folder.
       *
       * @param request DeleteMaterialDirectoryRequest
       * @return DeleteMaterialDirectoryResponse
       */
      Models::DeleteMaterialDirectoryResponse deleteMaterialDirectory(const Models::DeleteMaterialDirectoryRequest &request);

      /**
       * @summary Deletes a material generation task.
       *
       * @param tmpReq DeleteMaterialTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMaterialTaskResponse
       */
      Models::DeleteMaterialTaskResponse deleteMaterialTaskWithOptions(const Models::DeleteMaterialTaskRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a material generation task.
       *
       * @param request DeleteMaterialTaskRequest
       * @return DeleteMaterialTaskResponse
       */
      Models::DeleteMaterialTaskResponse deleteMaterialTask(const Models::DeleteMaterialTaskRequest &request);

      /**
       * @summary Deletes an organizational unit.
       *
       * @description Queries application instance information.
       *
       * @param request DeleteRbacOrgUnitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRbacOrgUnitResponse
       */
      Models::DeleteRbacOrgUnitResponse deleteRbacOrgUnitWithOptions(const Models::DeleteRbacOrgUnitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an organizational unit.
       *
       * @description Queries application instance information.
       *
       * @param request DeleteRbacOrgUnitRequest
       * @return DeleteRbacOrgUnitResponse
       */
      Models::DeleteRbacOrgUnitResponse deleteRbacOrgUnit(const Models::DeleteRbacOrgUnitRequest &request);

      /**
       * @summary Deletes RBAC permissions.
       *
       * @description Creates an AI session for Wanxiaozhi 2.0.
       *
       * @param request DeleteRbacPermissionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRbacPermissionResponse
       */
      Models::DeleteRbacPermissionResponse deleteRbacPermissionWithOptions(const Models::DeleteRbacPermissionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes RBAC permissions.
       *
       * @description Creates an AI session for Wanxiaozhi 2.0.
       *
       * @param request DeleteRbacPermissionRequest
       * @return DeleteRbacPermissionResponse
       */
      Models::DeleteRbacPermissionResponse deleteRbacPermission(const Models::DeleteRbacPermissionRequest &request);

      /**
       * @summary Deletes an RBAC role.
       *
       * @description Queries the information of an application instance.
       *
       * @param request DeleteRbacRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRbacRoleResponse
       */
      Models::DeleteRbacRoleResponse deleteRbacRoleWithOptions(const Models::DeleteRbacRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an RBAC role.
       *
       * @description Queries the information of an application instance.
       *
       * @param request DeleteRbacRoleRequest
       * @return DeleteRbacRoleResponse
       */
      Models::DeleteRbacRoleResponse deleteRbacRole(const Models::DeleteRbacRoleRequest &request);

      /**
       * @summary Queries the DNS resolution records of a website. Supports CNAME and verification resolution queries.
       *
       * @param request DescribeAppDomainDnsRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAppDomainDnsRecordResponse
       */
      Models::DescribeAppDomainDnsRecordResponse describeAppDomainDnsRecordWithOptions(const Models::DescribeAppDomainDnsRecordRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the DNS resolution records of a website. Supports CNAME and verification resolution queries.
       *
       * @param request DescribeAppDomainDnsRecordRequest
       * @return DescribeAppDomainDnsRecordResponse
       */
      Models::DescribeAppDomainDnsRecordResponse describeAppDomainDnsRecord(const Models::DescribeAppDomainDnsRecordRequest &request);

      /**
       * @summary Calls a general API operation.
       *
       * @param request DispatchConsoleAPIForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DispatchConsoleAPIForPartnerResponse
       */
      Models::DispatchConsoleAPIForPartnerResponse dispatchConsoleAPIForPartnerWithOptions(const Models::DispatchConsoleAPIForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls a general API operation.
       *
       * @param request DispatchConsoleAPIForPartnerRequest
       * @return DispatchConsoleAPIForPartnerResponse
       */
      Models::DispatchConsoleAPIForPartnerResponse dispatchConsoleAPIForPartner(const Models::DispatchConsoleAPIForPartnerRequest &request);

      /**
       * @summary Modifies the plug-in configuration.
       *
       * @param request EditPluginConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EditPluginConfigResponse
       */
      Models::EditPluginConfigResponse editPluginConfigWithOptions(const Models::EditPluginConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the plug-in configuration.
       *
       * @param request EditPluginConfigRequest
       * @return EditPluginConfigResponse
       */
      Models::EditPluginConfigResponse editPluginConfig(const Models::EditPluginConfigRequest &request);

      /**
       * @summary Exports asset files.
       *
       * @param tmpReq ExportMaterialFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportMaterialFileResponse
       */
      Models::ExportMaterialFileResponse exportMaterialFileWithOptions(const Models::ExportMaterialFileRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports asset files.
       *
       * @param request ExportMaterialFileRequest
       * @return ExportMaterialFileResponse
       */
      Models::ExportMaterialFileResponse exportMaterialFile(const Models::ExportMaterialFileRequest &request);

      /**
       * @summary Exports the RBAC configuration.
       *
       * @description Queries the Supabase instance configuration for a resource.
       *
       * @param request ExportRbacConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ExportRbacConfigResponse
       */
      Models::ExportRbacConfigResponse exportRbacConfigWithOptions(const Models::ExportRbacConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exports the RBAC configuration.
       *
       * @description Queries the Supabase instance configuration for a resource.
       *
       * @param request ExportRbacConfigRequest
       * @return ExportRbacConfigResponse
       */
      Models::ExportRbacConfigResponse exportRbacConfig(const Models::ExportRbacConfigRequest &request);

      /**
       * @summary Builds a PC sharing preview for an authorized design service site and queries the result based on the original preview publish order.
       *
       * @param request GenerateAppInstanceShareUrlForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GenerateAppInstanceShareUrlForPartnerResponse
       */
      Models::GenerateAppInstanceShareUrlForPartnerResponse generateAppInstanceShareUrlForPartnerWithOptions(const Models::GenerateAppInstanceShareUrlForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Builds a PC sharing preview for an authorized design service site and queries the result based on the original preview publish order.
       *
       * @param request GenerateAppInstanceShareUrlForPartnerRequest
       * @return GenerateAppInstanceShareUrlForPartnerResponse
       */
      Models::GenerateAppInstanceShareUrlForPartnerResponse generateAppInstanceShareUrlForPartner(const Models::GenerateAppInstanceShareUrlForPartnerRequest &request);

      /**
       * @summary Retrieves the site preview URL for WanXiaoZhi 2.0.
       *
       * @description Retrieves the site preview URL for WanXiaoZhi 2.0.
       *
       * @param request GetAIStaffPreviewUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAIStaffPreviewUrlResponse
       */
      Models::GetAIStaffPreviewUrlResponse getAIStaffPreviewUrlWithOptions(const Models::GetAIStaffPreviewUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the site preview URL for WanXiaoZhi 2.0.
       *
       * @description Retrieves the site preview URL for WanXiaoZhi 2.0.
       *
       * @param request GetAIStaffPreviewUrlRequest
       * @return GetAIStaffPreviewUrlResponse
       */
      Models::GetAIStaffPreviewUrlResponse getAIStaffPreviewUrl(const Models::GetAIStaffPreviewUrlRequest &request);

      /**
       * @summary Retrieves encrypted zero-trust temporary credentials by role for authorized partners. Each call returns a temporary AccessKey ID, an AccessKey secret, and a security token.
       *
       * @description Sign the request with an identity that is added to the partner whitelist and granted the websitebuild:GetAklessTmpIdentityForPartner permission. Pass a role code in the query parameters and make a separate call for each role.
       * After a successful call, read the three ciphertext strings from Data.Credentials and decrypt them by using the mutually agreed key. After decryption, configure the AccessKey ID, AccessKey secret, and security token from the same response into the SDK of the target cloud service. The validity period of the temporary credentials is managed by Akless.
       *
       * @param request GetAklessTmpIdentityForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAklessTmpIdentityForPartnerResponse
       */
      Models::GetAklessTmpIdentityForPartnerResponse getAklessTmpIdentityForPartnerWithOptions(const Models::GetAklessTmpIdentityForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves encrypted zero-trust temporary credentials by role for authorized partners. Each call returns a temporary AccessKey ID, an AccessKey secret, and a security token.
       *
       * @description Sign the request with an identity that is added to the partner whitelist and granted the websitebuild:GetAklessTmpIdentityForPartner permission. Pass a role code in the query parameters and make a separate call for each role.
       * After a successful call, read the three ciphertext strings from Data.Credentials and decrypt them by using the mutually agreed key. After decryption, configure the AccessKey ID, AccessKey secret, and security token from the same response into the SDK of the target cloud service. The validity period of the temporary credentials is managed by Akless.
       *
       * @param request GetAklessTmpIdentityForPartnerRequest
       * @return GetAklessTmpIdentityForPartnerResponse
       */
      Models::GetAklessTmpIdentityForPartnerResponse getAklessTmpIdentityForPartner(const Models::GetAklessTmpIdentityForPartnerRequest &request);

      /**
       * @summary Retrieves the details of a code workspace.
       *
       * @description Queries information about an application instance.
       *
       * @param request GetAppCodeWorkspaceDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppCodeWorkspaceDetailResponse
       */
      Models::GetAppCodeWorkspaceDetailResponse getAppCodeWorkspaceDetailWithOptions(const Models::GetAppCodeWorkspaceDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a code workspace.
       *
       * @description Queries information about an application instance.
       *
       * @param request GetAppCodeWorkspaceDetailRequest
       * @return GetAppCodeWorkspaceDetailResponse
       */
      Models::GetAppCodeWorkspaceDetailResponse getAppCodeWorkspaceDetail(const Models::GetAppCodeWorkspaceDetailRequest &request);

      /**
       * @summary Retrieves the details of a conversation.
       *
       * @description Creates an AI conversation in Wanxiaozhi 2.0.
       *
       * @param request GetAppConversationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppConversationResponse
       */
      Models::GetAppConversationResponse getAppConversationWithOptions(const Models::GetAppConversationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a conversation.
       *
       * @description Creates an AI conversation in Wanxiaozhi 2.0.
       *
       * @param request GetAppConversationRequest
       * @return GetAppConversationResponse
       */
      Models::GetAppConversationResponse getAppConversation(const Models::GetAppConversationRequest &request);

      /**
       * @summary Retrieves the session lock status.
       *
       * @description Creates an AI session in Wanxiaozhi 2.0.
       *
       * @param request GetAppConversationLockStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppConversationLockStatusResponse
       */
      Models::GetAppConversationLockStatusResponse getAppConversationLockStatusWithOptions(const Models::GetAppConversationLockStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the session lock status.
       *
       * @description Creates an AI session in Wanxiaozhi 2.0.
       *
       * @param request GetAppConversationLockStatusRequest
       * @return GetAppConversationLockStatusResponse
       */
      Models::GetAppConversationLockStatusResponse getAppConversationLockStatus(const Models::GetAppConversationLockStatusRequest &request);

      /**
       * @summary Retrieves the details of a site content record.
       *
       * @param tmpReq GetAppDatabaseRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppDatabaseRecordResponse
       */
      Models::GetAppDatabaseRecordResponse getAppDatabaseRecordWithOptions(const Models::GetAppDatabaseRecordRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a site content record.
       *
       * @param request GetAppDatabaseRecordRequest
       * @return GetAppDatabaseRecordResponse
       */
      Models::GetAppDatabaseRecordResponse getAppDatabaseRecord(const Models::GetAppDatabaseRecordRequest &request);

      /**
       * @summary Queries the table schema of a database.
       *
       * @description Queries application instance information.
       *
       * @param request GetAppDatabaseTableSchemasRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppDatabaseTableSchemasResponse
       */
      Models::GetAppDatabaseTableSchemasResponse getAppDatabaseTableSchemasWithOptions(const Models::GetAppDatabaseTableSchemasRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the table schema of a database.
       *
       * @description Queries application instance information.
       *
       * @param request GetAppDatabaseTableSchemasRequest
       * @return GetAppDatabaseTableSchemasResponse
       */
      Models::GetAppDatabaseTableSchemasResponse getAppDatabaseTableSchemas(const Models::GetAppDatabaseTableSchemasRequest &request);

      /**
       * @summary Retrieves the file content and modification time.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetAppFileContentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppFileContentResponse
       */
      Models::GetAppFileContentResponse getAppFileContentWithOptions(const Models::GetAppFileContentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the file content and modification time.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetAppFileContentRequest
       * @return GetAppFileContentResponse
       */
      Models::GetAppFileContentResponse getAppFileContent(const Models::GetAppFileContentRequest &request);

      /**
       * @summary Queries the details of a website builder application instance.
       *
       * @description Queries the details of a website builder application instance.
       *
       * @param request GetAppInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppInstanceResponse
       */
      Models::GetAppInstanceResponse getAppInstanceWithOptions(const Models::GetAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a website builder application instance.
       *
       * @description Queries the details of a website builder application instance.
       *
       * @param request GetAppInstanceRequest
       * @return GetAppInstanceResponse
       */
      Models::GetAppInstanceResponse getAppInstance(const Models::GetAppInstanceRequest &request);

      /**
       * @summary Queries the entitlement information of an application instance.
       *
       * @description Queries the entitlement information of an application instance.
       *
       * @param request GetAppInstanceEntitlementRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppInstanceEntitlementResponse
       */
      Models::GetAppInstanceEntitlementResponse getAppInstanceEntitlementWithOptions(const Models::GetAppInstanceEntitlementRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the entitlement information of an application instance.
       *
       * @description Queries the entitlement information of an application instance.
       *
       * @param request GetAppInstanceEntitlementRequest
       * @return GetAppInstanceEntitlementResponse
       */
      Models::GetAppInstanceEntitlementResponse getAppInstanceEntitlement(const Models::GetAppInstanceEntitlementRequest &request);

      /**
       * @summary Queries application instance information.
       *
       * @description Queries application instance information.
       *
       * @param request GetAppInstanceForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppInstanceForAdminResponse
       */
      Models::GetAppInstanceForAdminResponse getAppInstanceForAdminWithOptions(const Models::GetAppInstanceForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries application instance information.
       *
       * @description Queries application instance information.
       *
       * @param request GetAppInstanceForAdminRequest
       * @return GetAppInstanceForAdminResponse
       */
      Models::GetAppInstanceForAdminResponse getAppInstanceForAdmin(const Models::GetAppInstanceForAdminRequest &request);

      /**
       * @summary Queries the details of an instance.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppInstanceForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppInstanceForPartnerResponse
       */
      Models::GetAppInstanceForPartnerResponse getAppInstanceForPartnerWithOptions(const Models::GetAppInstanceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an instance.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppInstanceForPartnerRequest
       * @return GetAppInstanceForPartnerResponse
       */
      Models::GetAppInstanceForPartnerResponse getAppInstanceForPartner(const Models::GetAppInstanceForPartnerRequest &request);

      /**
       * @summary Retrieves the temporary short link for an application.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppInstanceTempShortUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppInstanceTempShortUrlResponse
       */
      Models::GetAppInstanceTempShortUrlResponse getAppInstanceTempShortUrlWithOptions(const Models::GetAppInstanceTempShortUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the temporary short link for an application.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppInstanceTempShortUrlRequest
       * @return GetAppInstanceTempShortUrlResponse
       */
      Models::GetAppInstanceTempShortUrlResponse getAppInstanceTempShortUrl(const Models::GetAppInstanceTempShortUrlRequest &request);

      /**
       * @summary Queries the details of an application plug-in.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetAppPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppPluginResponse
       */
      Models::GetAppPluginResponse getAppPluginWithOptions(const Models::GetAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an application plug-in.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetAppPluginRequest
       * @return GetAppPluginResponse
       */
      Models::GetAppPluginResponse getAppPlugin(const Models::GetAppPluginRequest &request);

      /**
       * @summary Retrieves the plug-in configuration information.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetAppPluginConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppPluginConfigResponse
       */
      Models::GetAppPluginConfigResponse getAppPluginConfigWithOptions(const Models::GetAppPluginConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the plug-in configuration information.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetAppPluginConfigRequest
       * @return GetAppPluginConfigResponse
       */
      Models::GetAppPluginConfigResponse getAppPluginConfig(const Models::GetAppPluginConfigRequest &request);

      /**
       * @summary Retrieves the plugin configuration of a Wanxiaozhi site for internal services and returns the encrypted configuration string.
       *
       * @description ## Request description
       * - This API operation is used in internal platform service design to read the plugin configuration of a specific site by using a service identity.
       * - Authentication relies entirely on gateway RAM control and is available only to trusted internal service accounts.
       * - If the specified plugin is not installed on the site or the request parameters are empty, the API operation returns a success status but the Module field is empty. The invoker must handle this as an unconfigured state.
       * - The returned PluginConfig field contains an AES-encrypted JSON character string. The invoker must perform decryption before use.
       * - To invoke in user mode, continue to use the GetAppPluginConfig API operation instead of this API operation.
       * - The BizId and PluginId parameters are required in the contract. Passing empty character strings is not blocked by the gateway but causes the backend to return an empty Module field. This is a fault-tolerance behavior, and invokers must not rely on it.
       * - This API operation supports HTTPS and RPC-style POST requests. Parameters are passed by using form data.
       *
       * @param request GetAppPluginConfigForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppPluginConfigForAdminResponse
       */
      Models::GetAppPluginConfigForAdminResponse getAppPluginConfigForAdminWithOptions(const Models::GetAppPluginConfigForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the plugin configuration of a Wanxiaozhi site for internal services and returns the encrypted configuration string.
       *
       * @description ## Request description
       * - This API operation is used in internal platform service design to read the plugin configuration of a specific site by using a service identity.
       * - Authentication relies entirely on gateway RAM control and is available only to trusted internal service accounts.
       * - If the specified plugin is not installed on the site or the request parameters are empty, the API operation returns a success status but the Module field is empty. The invoker must handle this as an unconfigured state.
       * - The returned PluginConfig field contains an AES-encrypted JSON character string. The invoker must perform decryption before use.
       * - To invoke in user mode, continue to use the GetAppPluginConfig API operation instead of this API operation.
       * - The BizId and PluginId parameters are required in the contract. Passing empty character strings is not blocked by the gateway but causes the backend to return an empty Module field. This is a fault-tolerance behavior, and invokers must not rely on it.
       * - This API operation supports HTTPS and RPC-style POST requests. Parameters are passed by using form data.
       *
       * @param request GetAppPluginConfigForAdminRequest
       * @return GetAppPluginConfigForAdminResponse
       */
      Models::GetAppPluginConfigForAdminResponse getAppPluginConfigForAdmin(const Models::GetAppPluginConfigForAdminRequest &request);

      /**
       * @summary Queries the publishing status.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppPublishStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppPublishStatusResponse
       */
      Models::GetAppPublishStatusResponse getAppPublishStatusWithOptions(const Models::GetAppPublishStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the publishing status.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppPublishStatusRequest
       * @return GetAppPublishStatusResponse
       */
      Models::GetAppPublishStatusResponse getAppPublishStatus(const Models::GetAppPublishStatusRequest &request);

      /**
       * @summary Queries recommended products.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetAppRecommendedCommoditiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppRecommendedCommoditiesResponse
       */
      Models::GetAppRecommendedCommoditiesResponse getAppRecommendedCommoditiesWithOptions(const Models::GetAppRecommendedCommoditiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries recommended products.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetAppRecommendedCommoditiesRequest
       * @return GetAppRecommendedCommoditiesResponse
       */
      Models::GetAppRecommendedCommoditiesResponse getAppRecommendedCommodities(const Models::GetAppRecommendedCommoditiesRequest &request);

      /**
       * @summary Queries requirements.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetAppRequirementRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppRequirementResponse
       */
      Models::GetAppRequirementResponse getAppRequirementWithOptions(const Models::GetAppRequirementRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries requirements.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetAppRequirementRequest
       * @return GetAppRequirementResponse
       */
      Models::GetAppRequirementResponse getAppRequirement(const Models::GetAppRequirementRequest &request);

      /**
       * @summary Retrieves the sandbox preview URL.
       *
       * @description Wanxiaozhi 2.0 - Retrieves the site preview URL.
       *
       * @param request GetAppSandboxPreviewUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppSandboxPreviewUrlResponse
       */
      Models::GetAppSandboxPreviewUrlResponse getAppSandboxPreviewUrlWithOptions(const Models::GetAppSandboxPreviewUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the sandbox preview URL.
       *
       * @description Wanxiaozhi 2.0 - Retrieves the site preview URL.
       *
       * @param request GetAppSandboxPreviewUrlRequest
       * @return GetAppSandboxPreviewUrlResponse
       */
      Models::GetAppSandboxPreviewUrlResponse getAppSandboxPreviewUrl(const Models::GetAppSandboxPreviewUrlRequest &request);

      /**
       * @summary Queries the SEO index status.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppSeoStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppSeoStatusResponse
       */
      Models::GetAppSeoStatusResponse getAppSeoStatusWithOptions(const Models::GetAppSeoStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the SEO index status.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppSeoStatusRequest
       * @return GetAppSeoStatusResponse
       */
      Models::GetAppSeoStatusResponse getAppSeoStatus(const Models::GetAppSeoStatusRequest &request);

      /**
       * @summary SEO index chart.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppSeoTrendsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppSeoTrendsResponse
       */
      Models::GetAppSeoTrendsResponse getAppSeoTrendsWithOptions(const Models::GetAppSeoTrendsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary SEO index chart.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppSeoTrendsRequest
       * @return GetAppSeoTrendsResponse
       */
      Models::GetAppSeoTrendsResponse getAppSeoTrends(const Models::GetAppSeoTrendsRequest &request);

      /**
       * @summary Queries the status, associated website, and bound delivery flow of an original Wanxiaozhi design service order by order ID.
       *
       * @param request GetAppServiceForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppServiceForPartnerResponse
       */
      Models::GetAppServiceForPartnerResponse getAppServiceForPartnerWithOptions(const Models::GetAppServiceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status, associated website, and bound delivery flow of an original Wanxiaozhi design service order by order ID.
       *
       * @param request GetAppServiceForPartnerRequest
       * @return GetAppServiceForPartnerResponse
       */
      Models::GetAppServiceForPartnerResponse getAppServiceForPartner(const Models::GetAppServiceForPartnerRequest &request);

      /**
       * @summary Retrieves the sitemap.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppSitemapRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppSitemapResponse
       */
      Models::GetAppSitemapResponse getAppSitemapWithOptions(const Models::GetAppSitemapRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the sitemap.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetAppSitemapRequest
       * @return GetAppSitemapResponse
       */
      Models::GetAppSitemapResponse getAppSitemap(const Models::GetAppSitemapRequest &request);

      /**
       * @summary Queries the Supabase authentication settings.
       *
       * @description Queries the Supabase instance authentication configuration information for a specified resource.
       *
       * @param request GetAppSupabaseAuthConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppSupabaseAuthConfigResponse
       */
      Models::GetAppSupabaseAuthConfigResponse getAppSupabaseAuthConfigWithOptions(const Models::GetAppSupabaseAuthConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Supabase authentication settings.
       *
       * @description Queries the Supabase instance authentication configuration information for a specified resource.
       *
       * @param request GetAppSupabaseAuthConfigRequest
       * @return GetAppSupabaseAuthConfigResponse
       */
      Models::GetAppSupabaseAuthConfigResponse getAppSupabaseAuthConfig(const Models::GetAppSupabaseAuthConfigRequest &request);

      /**
       * @summary Retrieves the information about a Supabase instance.
       *
       * @description Queries the information about an application instance.
       *
       * @param request GetAppSupabaseInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppSupabaseInstanceResponse
       */
      Models::GetAppSupabaseInstanceResponse getAppSupabaseInstanceWithOptions(const Models::GetAppSupabaseInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the information about a Supabase instance.
       *
       * @description Queries the information about an application instance.
       *
       * @param request GetAppSupabaseInstanceRequest
       * @return GetAppSupabaseInstanceResponse
       */
      Models::GetAppSupabaseInstanceResponse getAppSupabaseInstance(const Models::GetAppSupabaseInstanceRequest &request);

      /**
       * @summary Queries Supabase keys.
       *
       * @description Queries the Supabase instance information corresponding to the specified resource.
       *
       * @param request GetAppSupabaseSecretsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppSupabaseSecretsResponse
       */
      Models::GetAppSupabaseSecretsResponse getAppSupabaseSecretsWithOptions(const Models::GetAppSupabaseSecretsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Supabase keys.
       *
       * @description Queries the Supabase instance information corresponding to the specified resource.
       *
       * @param request GetAppSupabaseSecretsRequest
       * @return GetAppSupabaseSecretsResponse
       */
      Models::GetAppSupabaseSecretsResponse getAppSupabaseSecrets(const Models::GetAppSupabaseSecretsRequest &request);

      /**
       * @summary Queries the details of a template.
       *
       * @description Retrieves the configuration information of a code generation plug-in.
       *
       * @param request GetAppTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppTemplateResponse
       */
      Models::GetAppTemplateResponse getAppTemplateWithOptions(const Models::GetAppTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a template.
       *
       * @description Retrieves the configuration information of a code generation plug-in.
       *
       * @param request GetAppTemplateRequest
       * @return GetAppTemplateResponse
       */
      Models::GetAppTemplateResponse getAppTemplate(const Models::GetAppTemplateRequest &request);

      /**
       * @summary Queries the Wanxiaozhi inspiration value service.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppTokenServiceResponse
       */
      Models::GetAppTokenServiceResponse getAppTokenServiceWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Wanxiaozhi inspiration value service.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @return GetAppTokenServiceResponse
       */
      Models::GetAppTokenServiceResponse getAppTokenService();

      /**
       * @summary Queries the intelligent translation configuration of an application.
       *
       * @description Queries the AutoTranslate configuration of a website. Returns the translation switch, source language, list of target languages, frontend switcher display mode, translation billing pre-check information, and the catalog of 105 supported languages from the backend single source of truth. The caller must be the account that owns the application instance corresponding to the BizId.
       *
       * @param request GetAppTranslateConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppTranslateConfigResponse
       */
      Models::GetAppTranslateConfigResponse getAppTranslateConfigWithOptions(const Models::GetAppTranslateConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the intelligent translation configuration of an application.
       *
       * @description Queries the AutoTranslate configuration of a website. Returns the translation switch, source language, list of target languages, frontend switcher display mode, translation billing pre-check information, and the catalog of 105 supported languages from the backend single source of truth. The caller must be the account that owns the application instance corresponding to the BizId.
       *
       * @param request GetAppTranslateConfigRequest
       * @return GetAppTranslateConfigResponse
       */
      Models::GetAppTranslateConfigResponse getAppTranslateConfig(const Models::GetAppTranslateConfigRequest &request);

      /**
       * @summary Queries the details of website requirement analysis.
       *
       * @param request GetAppWebsiteRequirementAnalysisForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppWebsiteRequirementAnalysisForPartnerResponse
       */
      Models::GetAppWebsiteRequirementAnalysisForPartnerResponse getAppWebsiteRequirementAnalysisForPartnerWithOptions(const Models::GetAppWebsiteRequirementAnalysisForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of website requirement analysis.
       *
       * @param request GetAppWebsiteRequirementAnalysisForPartnerRequest
       * @return GetAppWebsiteRequirementAnalysisForPartnerResponse
       */
      Models::GetAppWebsiteRequirementAnalysisForPartnerResponse getAppWebsiteRequirementAnalysisForPartner(const Models::GetAppWebsiteRequirementAnalysisForPartnerRequest &request);

      /**
       * @summary Retrieves the directory structure of a workspace.
       *
       * @description Queries application instance information.
       *
       * @param request GetAppWorkspaceDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAppWorkspaceDirectoryResponse
       */
      Models::GetAppWorkspaceDirectoryResponse getAppWorkspaceDirectoryWithOptions(const Models::GetAppWorkspaceDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the directory structure of a workspace.
       *
       * @description Queries application instance information.
       *
       * @param request GetAppWorkspaceDirectoryRequest
       * @return GetAppWorkspaceDirectoryResponse
       */
      Models::GetAppWorkspaceDirectoryResponse getAppWorkspaceDirectory(const Models::GetAppWorkspaceDirectoryRequest &request);

      /**
       * @summary Queries a logo creation task.
       *
       * @param request GetCreateLogoTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCreateLogoTaskResponse
       */
      Models::GetCreateLogoTaskResponse getCreateLogoTaskWithOptions(const Models::GetCreateLogoTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a logo creation task.
       *
       * @param request GetCreateLogoTaskRequest
       * @return GetCreateLogoTaskResponse
       */
      Models::GetCreateLogoTaskResponse getCreateLogoTask(const Models::GetCreateLogoTaskRequest &request);

      /**
       * @summary Provides a domain name query API for service providers.
       *
       * @param request GetDomainInfoForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDomainInfoForPartnerResponse
       */
      Models::GetDomainInfoForPartnerResponse getDomainInfoForPartnerWithOptions(const Models::GetDomainInfoForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides a domain name query API for service providers.
       *
       * @param request GetDomainInfoForPartnerRequest
       * @return GetDomainInfoForPartnerResponse
       */
      Models::GetDomainInfoForPartnerResponse getDomainInfoForPartner(const Models::GetDomainInfoForPartnerRequest &request);

      /**
       * @summary Queries the ICP filing information for a domain name.
       *
       * @param request GetIcpFilingInfoForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetIcpFilingInfoForPartnerResponse
       */
      Models::GetIcpFilingInfoForPartnerResponse getIcpFilingInfoForPartnerWithOptions(const Models::GetIcpFilingInfoForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the ICP filing information for a domain name.
       *
       * @param request GetIcpFilingInfoForPartnerRequest
       * @return GetIcpFilingInfoForPartnerResponse
       */
      Models::GetIcpFilingInfoForPartnerResponse getIcpFilingInfoForPartner(const Models::GetIcpFilingInfoForPartnerRequest &request);

      /**
       * @summary Queries the partner batch image generation tasks of the current Alibaba Cloud account by task ID, returns the task status, statistics, and successful images, and triggers the backend to continue synchronizing unfinished tasks.
       *
       * @description This operation queries partner image generation tasks. It returns the execution status, statistics, and successful images of the tasks created by the current Alibaba Cloud account based on the task ID. The query also triggers the backend to synchronize unfinished tasks.
       *
       * @param request GetImageGenerationTaskForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetImageGenerationTaskForPartnerResponse
       */
      Models::GetImageGenerationTaskForPartnerResponse getImageGenerationTaskForPartnerWithOptions(const Models::GetImageGenerationTaskForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the partner batch image generation tasks of the current Alibaba Cloud account by task ID, returns the task status, statistics, and successful images, and triggers the backend to continue synchronizing unfinished tasks.
       *
       * @description This operation queries partner image generation tasks. It returns the execution status, statistics, and successful images of the tasks created by the current Alibaba Cloud account based on the task ID. The query also triggers the backend to synchronize unfinished tasks.
       *
       * @param request GetImageGenerationTaskForPartnerRequest
       * @return GetImageGenerationTaskForPartnerResponse
       */
      Models::GetImageGenerationTaskForPartnerResponse getImageGenerationTaskForPartner(const Models::GetImageGenerationTaskForPartnerRequest &request);

      /**
       * @summary Queries the LLM Proxy configuration.
       *
       * @description Queries the configuration information of the Supabase instance associated with the resource.
       *
       * @param request GetLlmProxyConfigForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLlmProxyConfigForAdminResponse
       */
      Models::GetLlmProxyConfigForAdminResponse getLlmProxyConfigForAdminWithOptions(const Models::GetLlmProxyConfigForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the LLM Proxy configuration.
       *
       * @description Queries the configuration information of the Supabase instance associated with the resource.
       *
       * @param request GetLlmProxyConfigForAdminRequest
       * @return GetLlmProxyConfigForAdminResponse
       */
      Models::GetLlmProxyConfigForAdminResponse getLlmProxyConfigForAdmin(const Models::GetLlmProxyConfigForAdminRequest &request);

      /**
       * @summary Retrieves the authorization URL for a mini program.
       *
       * @param request GetMiniAppAuthUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMiniAppAuthUrlResponse
       */
      Models::GetMiniAppAuthUrlResponse getMiniAppAuthUrlWithOptions(const Models::GetMiniAppAuthUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the authorization URL for a mini program.
       *
       * @param request GetMiniAppAuthUrlRequest
       * @return GetMiniAppAuthUrlResponse
       */
      Models::GetMiniAppAuthUrlResponse getMiniAppAuthUrl(const Models::GetMiniAppAuthUrlRequest &request);

      /**
       * @summary Queries the mini programs bound to a site.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param tmpReq GetMiniAppBindingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMiniAppBindingResponse
       */
      Models::GetMiniAppBindingResponse getMiniAppBindingWithOptions(const Models::GetMiniAppBindingRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the mini programs bound to a site.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetMiniAppBindingRequest
       * @return GetMiniAppBindingResponse
       */
      Models::GetMiniAppBindingResponse getMiniAppBinding(const Models::GetMiniAppBindingRequest &request);

      /**
       * @summary Queries the mini programs attached to an application instance by using a conditional query.
       *
       * @param request GetMiniAppBindingForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMiniAppBindingForAdminResponse
       */
      Models::GetMiniAppBindingForAdminResponse getMiniAppBindingForAdminWithOptions(const Models::GetMiniAppBindingForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the mini programs attached to an application instance by using a conditional query.
       *
       * @param request GetMiniAppBindingForAdminRequest
       * @return GetMiniAppBindingForAdminResponse
       */
      Models::GetMiniAppBindingForAdminResponse getMiniAppBindingForAdmin(const Models::GetMiniAppBindingForAdminRequest &request);

      /**
       * @summary Generates a file upload policy.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetOssUploadPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOssUploadPolicyResponse
       */
      Models::GetOssUploadPolicyResponse getOssUploadPolicyWithOptions(const Models::GetOssUploadPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Generates a file upload policy.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request GetOssUploadPolicyRequest
       * @return GetOssUploadPolicyResponse
       */
      Models::GetOssUploadPolicyResponse getOssUploadPolicy(const Models::GetOssUploadPolicyRequest &request);

      /**
       * @summary Retrieves a temporary download URL.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetTempDownloadUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTempDownloadUrlResponse
       */
      Models::GetTempDownloadUrlResponse getTempDownloadUrlWithOptions(const Models::GetTempDownloadUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a temporary download URL.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request GetTempDownloadUrlRequest
       * @return GetTempDownloadUrlResponse
       */
      Models::GetTempDownloadUrlResponse getTempDownloadUrl(const Models::GetTempDownloadUrlRequest &request);

      /**
       * @summary Exchanges a temporary AccessKey for an access token.
       *
       * @param request GetUserAccessTokenForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserAccessTokenForPartnerResponse
       */
      Models::GetUserAccessTokenForPartnerResponse getUserAccessTokenForPartnerWithOptions(const Models::GetUserAccessTokenForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Exchanges a temporary AccessKey for an access token.
       *
       * @param request GetUserAccessTokenForPartnerRequest
       * @return GetUserAccessTokenForPartnerResponse
       */
      Models::GetUserAccessTokenForPartnerResponse getUserAccessTokenForPartner(const Models::GetUserAccessTokenForPartnerRequest &request);

      /**
       * @summary Retrieves temporary credentials for a user\\"s service-linked role (SLR) authorization as a partner.
       *
       * @param request GetUserTmpIdentityForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetUserTmpIdentityForPartnerResponse
       */
      Models::GetUserTmpIdentityForPartnerResponse getUserTmpIdentityForPartnerWithOptions(const Models::GetUserTmpIdentityForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves temporary credentials for a user\\"s service-linked role (SLR) authorization as a partner.
       *
       * @param request GetUserTmpIdentityForPartnerRequest
       * @return GetUserTmpIdentityForPartnerResponse
       */
      Models::GetUserTmpIdentityForPartnerResponse getUserTmpIdentityForPartner(const Models::GetUserTmpIdentityForPartnerRequest &request);

      /**
       * @summary Grants promotional benefits to partners.
       *
       * @description Retrieves the configuration information for the code generation plugin.
       *
       * @param request GrantPromotionOfferForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GrantPromotionOfferForPartnerResponse
       */
      Models::GrantPromotionOfferForPartnerResponse grantPromotionOfferForPartnerWithOptions(const Models::GrantPromotionOfferForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Grants promotional benefits to partners.
       *
       * @description Retrieves the configuration information for the code generation plugin.
       *
       * @param request GrantPromotionOfferForPartnerRequest
       * @return GrantPromotionOfferForPartnerResponse
       */
      Models::GrantPromotionOfferForPartnerResponse grantPromotionOfferForPartner(const Models::GrantPromotionOfferForPartnerRequest &request);

      /**
       * @summary Installs an application plug-in for the current user account.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request InstallAppPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return InstallAppPluginResponse
       */
      Models::InstallAppPluginResponse installAppPluginWithOptions(const Models::InstallAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Installs an application plug-in for the current user account.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request InstallAppPluginRequest
       * @return InstallAppPluginResponse
       */
      Models::InstallAppPluginResponse installAppPlugin(const Models::InstallAppPluginRequest &request);

      /**
       * @summary Introspects the logon-free access token.
       *
       * @param request IntrospectAppInstanceTicketForPreviewRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IntrospectAppInstanceTicketForPreviewResponse
       */
      Models::IntrospectAppInstanceTicketForPreviewResponse introspectAppInstanceTicketForPreviewWithOptions(const Models::IntrospectAppInstanceTicketForPreviewRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Introspects the logon-free access token.
       *
       * @param request IntrospectAppInstanceTicketForPreviewRequest
       * @return IntrospectAppInstanceTicketForPreviewResponse
       */
      Models::IntrospectAppInstanceTicketForPreviewResponse introspectAppInstanceTicketForPreview(const Models::IntrospectAppInstanceTicketForPreviewRequest &request);

      /**
       * @summary Retrieves incremental Server-Sent Events (SSE) for AI agent conversations.
       *
       * @description Wanxiaozhi 2.0 - Retrieves the streaming output results of AI conversations.
       *
       * @param request ListAIStaffChatEventsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAIStaffChatEventsResponse
       */
      Models::ListAIStaffChatEventsResponse listAIStaffChatEventsWithOptions(const Models::ListAIStaffChatEventsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves incremental Server-Sent Events (SSE) for AI agent conversations.
       *
       * @description Wanxiaozhi 2.0 - Retrieves the streaming output results of AI conversations.
       *
       * @param request ListAIStaffChatEventsRequest
       * @return ListAIStaffChatEventsResponse
       */
      Models::ListAIStaffChatEventsResponse listAIStaffChatEvents(const Models::ListAIStaffChatEventsRequest &request);

      /**
       * @summary Performs a paging query on the list of conversation messages for an AI employee.
       *
       * @description Queries the AI conversation history for Wanxiaozhi 2.0.
       *
       * @param request ListAIStaffChatMessagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAIStaffChatMessagesResponse
       */
      Models::ListAIStaffChatMessagesResponse listAIStaffChatMessagesWithOptions(const Models::ListAIStaffChatMessagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on the list of conversation messages for an AI employee.
       *
       * @description Queries the AI conversation history for Wanxiaozhi 2.0.
       *
       * @param request ListAIStaffChatMessagesRequest
       * @return ListAIStaffChatMessagesResponse
       */
      Models::ListAIStaffChatMessagesResponse listAIStaffChatMessages(const Models::ListAIStaffChatMessagesRequest &request);

      /**
       * @summary Queries a list of application assistant agents.
       *
       * @description Queries application instance information.
       *
       * @param request ListAppAssistantAgentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppAssistantAgentsResponse
       */
      Models::ListAppAssistantAgentsResponse listAppAssistantAgentsWithOptions(const Models::ListAppAssistantAgentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of application assistant agents.
       *
       * @description Queries application instance information.
       *
       * @param request ListAppAssistantAgentsRequest
       * @return ListAppAssistantAgentsResponse
       */
      Models::ListAppAssistantAgentsResponse listAppAssistantAgents(const Models::ListAppAssistantAgentsRequest &request);

      /**
       * @summary Queries the messages in a specified chat.
       *
       * @description The API operation for querying AI conversation history in Wanxiaozhi 2.0.
       *
       * @param request ListAppChatMessagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppChatMessagesResponse
       */
      Models::ListAppChatMessagesResponse listAppChatMessagesWithOptions(const Models::ListAppChatMessagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the messages in a specified chat.
       *
       * @description The API operation for querying AI conversation history in Wanxiaozhi 2.0.
       *
       * @param request ListAppChatMessagesRequest
       * @return ListAppChatMessagesResponse
       */
      Models::ListAppChatMessagesResponse listAppChatMessages(const Models::ListAppChatMessagesRequest &request);

      /**
       * @deprecated OpenAPI ListAppCommoditySpecificationsForPartner is deprecated, please use WebsiteBuild::2025-04-29::ListAppCommoditySpecificationsV2ForPartner instead.
       *
       * @summary Retrieves product information.
       *
       * @description Retrieves the configuration information for the code generation plug-in.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppCommoditySpecificationsForPartnerResponse
       */
      Models::ListAppCommoditySpecificationsForPartnerResponse listAppCommoditySpecificationsForPartnerWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ListAppCommoditySpecificationsForPartner is deprecated, please use WebsiteBuild::2025-04-29::ListAppCommoditySpecificationsV2ForPartner instead.
       *
       * @summary Retrieves product information.
       *
       * @description Retrieves the configuration information for the code generation plug-in.
       *
       * @return ListAppCommoditySpecificationsForPartnerResponse
       */
      Models::ListAppCommoditySpecificationsForPartnerResponse listAppCommoditySpecificationsForPartner();

      /**
       * @summary Queries the details of website builder products.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListAppCommoditySpecificationsV2ForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppCommoditySpecificationsV2ForPartnerResponse
       */
      Models::ListAppCommoditySpecificationsV2ForPartnerResponse listAppCommoditySpecificationsV2ForPartnerWithOptions(const Models::ListAppCommoditySpecificationsV2ForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of website builder products.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListAppCommoditySpecificationsV2ForPartnerRequest
       * @return ListAppCommoditySpecificationsV2ForPartnerResponse
       */
      Models::ListAppCommoditySpecificationsV2ForPartnerResponse listAppCommoditySpecificationsV2ForPartner(const Models::ListAppCommoditySpecificationsV2ForPartnerRequest &request);

      /**
       * @summary Queries the conversation message list by using paging. This is a paged query.
       *
       * @description The API operation for querying AI session history in Wanxiaozhi 2.0.
       *
       * @param request ListAppConversationMessagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppConversationMessagesResponse
       */
      Models::ListAppConversationMessagesResponse listAppConversationMessagesWithOptions(const Models::ListAppConversationMessagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the conversation message list by using paging. This is a paged query.
       *
       * @description The API operation for querying AI session history in Wanxiaozhi 2.0.
       *
       * @param request ListAppConversationMessagesRequest
       * @return ListAppConversationMessagesResponse
       */
      Models::ListAppConversationMessagesResponse listAppConversationMessages(const Models::ListAppConversationMessagesRequest &request);

      /**
       * @summary Queries a list of conversations.
       *
       * @description Creates an AI conversation in Wanxiaozhi 2.0.
       *
       * @param request ListAppConversationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppConversationsResponse
       */
      Models::ListAppConversationsResponse listAppConversationsWithOptions(const Models::ListAppConversationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of conversations.
       *
       * @description Creates an AI conversation in Wanxiaozhi 2.0.
       *
       * @param request ListAppConversationsRequest
       * @return ListAppConversationsResponse
       */
      Models::ListAppConversationsResponse listAppConversations(const Models::ListAppConversationsRequest &request);

      /**
       * @summary Queries the list of HTTP 301 status codes for a website.
       *
       * @param request ListAppDomainRedirectRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppDomainRedirectRecordsResponse
       */
      Models::ListAppDomainRedirectRecordsResponse listAppDomainRedirectRecordsWithOptions(const Models::ListAppDomainRedirectRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of HTTP 301 status codes for a website.
       *
       * @param request ListAppDomainRedirectRecordsRequest
       * @return ListAppDomainRedirectRecordsResponse
       */
      Models::ListAppDomainRedirectRecordsResponse listAppDomainRedirectRecords(const Models::ListAppDomainRedirectRecordsRequest &request);

      /**
       * @summary Queries the domain names bound to a website.
       *
       * @param request ListAppInstanceDomainsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppInstanceDomainsResponse
       */
      Models::ListAppInstanceDomainsResponse listAppInstanceDomainsWithOptions(const Models::ListAppInstanceDomainsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the domain names bound to a website.
       *
       * @param request ListAppInstanceDomainsRequest
       * @return ListAppInstanceDomainsResponse
       */
      Models::ListAppInstanceDomainsResponse listAppInstanceDomains(const Models::ListAppInstanceDomainsRequest &request);

      /**
       * @summary Queries a list of application instances.
       *
       * @param tmpReq ListAppInstancesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppInstancesResponse
       */
      Models::ListAppInstancesResponse listAppInstancesWithOptions(const Models::ListAppInstancesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of application instances.
       *
       * @param request ListAppInstancesRequest
       * @return ListAppInstancesResponse
       */
      Models::ListAppInstancesResponse listAppInstances(const Models::ListAppInstancesRequest &request);

      /**
       * @summary Queries the currently valid logon methods and supported registration types for a specified instance. Phone numbers are returned in a masked format.
       *
       * @description Applicable to cloud-native instances that support mobile phone logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. If the result is empty, LoginMethods returns an empty array. This operation returns all valid records for the instance at once. Omit the reserved pagination parameters when calling this operation.
       *
       * @param request ListAppLoginMethodsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppLoginMethodsResponse
       */
      Models::ListAppLoginMethodsResponse listAppLoginMethodsWithOptions(const Models::ListAppLoginMethodsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the currently valid logon methods and supported registration types for a specified instance. Phone numbers are returned in a masked format.
       *
       * @description Applicable to cloud-native instances that support mobile phone logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. If the result is empty, LoginMethods returns an empty array. This operation returns all valid records for the instance at once. Omit the reserved pagination parameters when calling this operation.
       *
       * @param request ListAppLoginMethodsRequest
       * @return ListAppLoginMethodsResponse
       */
      Models::ListAppLoginMethodsResponse listAppLoginMethods(const Models::ListAppLoginMethodsRequest &request);

      /**
       * @summary Queries a list of coding plugin configurations.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request ListAppPluginConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppPluginConfigsResponse
       */
      Models::ListAppPluginConfigsResponse listAppPluginConfigsWithOptions(const Models::ListAppPluginConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of coding plugin configurations.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request ListAppPluginConfigsRequest
       * @return ListAppPluginConfigsResponse
       */
      Models::ListAppPluginConfigsResponse listAppPluginConfigs(const Models::ListAppPluginConfigsRequest &request);

      /**
       * @summary Queries the list of application plugin files.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request ListAppPluginFilesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppPluginFilesResponse
       */
      Models::ListAppPluginFilesResponse listAppPluginFilesWithOptions(const Models::ListAppPluginFilesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of application plugin files.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request ListAppPluginFilesRequest
       * @return ListAppPluginFilesResponse
       */
      Models::ListAppPluginFilesResponse listAppPluginFiles(const Models::ListAppPluginFilesRequest &request);

      /**
       * @summary Queries the list of application plug-in versions.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListAppPluginVersionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppPluginVersionsResponse
       */
      Models::ListAppPluginVersionsResponse listAppPluginVersionsWithOptions(const Models::ListAppPluginVersionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of application plug-in versions.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListAppPluginVersionsRequest
       * @return ListAppPluginVersionsResponse
       */
      Models::ListAppPluginVersionsResponse listAppPluginVersions(const Models::ListAppPluginVersionsRequest &request);

      /**
       * @summary Lists application plugins.
       *
       * @description Retrieves the configuration information of code generation plugins.
       *
       * @param request ListAppPluginsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppPluginsResponse
       */
      Models::ListAppPluginsResponse listAppPluginsWithOptions(const Models::ListAppPluginsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists application plugins.
       *
       * @description Retrieves the configuration information of code generation plugins.
       *
       * @param request ListAppPluginsRequest
       * @return ListAppPluginsResponse
       */
      Models::ListAppPluginsResponse listAppPlugins(const Models::ListAppPluginsRequest &request);

      /**
       * @summary Queries the publish history.
       *
       * @description Queries the application instance information.
       *
       * @param request ListAppPublishHistoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppPublishHistoryResponse
       */
      Models::ListAppPublishHistoryResponse listAppPublishHistoryWithOptions(const Models::ListAppPublishHistoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the publish history.
       *
       * @description Queries the application instance information.
       *
       * @param request ListAppPublishHistoryRequest
       * @return ListAppPublishHistoryResponse
       */
      Models::ListAppPublishHistoryResponse listAppPublishHistory(const Models::ListAppPublishHistoryRequest &request);

      /**
       * @summary Queries a list of dictionaries.
       *
       * @description Queries application instance information.
       *
       * @param request ListAppTemplateDictsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppTemplateDictsResponse
       */
      Models::ListAppTemplateDictsResponse listAppTemplateDictsWithOptions(const Models::ListAppTemplateDictsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of dictionaries.
       *
       * @description Queries application instance information.
       *
       * @param request ListAppTemplateDictsRequest
       * @return ListAppTemplateDictsResponse
       */
      Models::ListAppTemplateDictsResponse listAppTemplateDicts(const Models::ListAppTemplateDictsRequest &request);

      /**
       * @summary Queries a list of templates.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListAppTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAppTemplatesResponse
       */
      Models::ListAppTemplatesResponse listAppTemplatesWithOptions(const Models::ListAppTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of templates.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListAppTemplatesRequest
       * @return ListAppTemplatesResponse
       */
      Models::ListAppTemplatesResponse listAppTemplates(const Models::ListAppTemplatesRequest &request);

      /**
       * @summary Queries the Alipay ISV plugin configuration.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request ListIsvPaymentPluginConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIsvPaymentPluginConfigsResponse
       */
      Models::ListIsvPaymentPluginConfigsResponse listIsvPaymentPluginConfigsWithOptions(const Models::ListIsvPaymentPluginConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Alipay ISV plugin configuration.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request ListIsvPaymentPluginConfigsRequest
       * @return ListIsvPaymentPluginConfigsResponse
       */
      Models::ListIsvPaymentPluginConfigsResponse listIsvPaymentPluginConfigs(const Models::ListIsvPaymentPluginConfigsRequest &request);

      /**
       * @summary Queries the list of application plug-ins in the marketplace.
       *
       * @description Retrieves the configuration information of code generation plug-ins.
       *
       * @param request ListMarketplaceAppPluginsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMarketplaceAppPluginsResponse
       */
      Models::ListMarketplaceAppPluginsResponse listMarketplaceAppPluginsWithOptions(const Models::ListMarketplaceAppPluginsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of application plug-ins in the marketplace.
       *
       * @description Retrieves the configuration information of code generation plug-ins.
       *
       * @param request ListMarketplaceAppPluginsRequest
       * @return ListMarketplaceAppPluginsResponse
       */
      Models::ListMarketplaceAppPluginsResponse listMarketplaceAppPlugins(const Models::ListMarketplaceAppPluginsRequest &request);

      /**
       * @summary Queries the list of application plugins.
       *
       * @description Retrieves the configuration information of code generation plugins.
       *
       * @param request ListMyAppPluginsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMyAppPluginsResponse
       */
      Models::ListMyAppPluginsResponse listMyAppPluginsWithOptions(const Models::ListMyAppPluginsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of application plugins.
       *
       * @description Retrieves the configuration information of code generation plugins.
       *
       * @param request ListMyAppPluginsRequest
       * @return ListMyAppPluginsResponse
       */
      Models::ListMyAppPluginsResponse listMyAppPlugins(const Models::ListMyAppPluginsRequest &request);

      /**
       * @summary Queries the list of application plug-ins that you have installed.
       *
       * @description Retrieves the configuration information of code generation plug-ins.
       *
       * @param request ListMyInstalledAppPluginsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMyInstalledAppPluginsResponse
       */
      Models::ListMyInstalledAppPluginsResponse listMyInstalledAppPluginsWithOptions(const Models::ListMyInstalledAppPluginsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of application plug-ins that you have installed.
       *
       * @description Retrieves the configuration information of code generation plug-ins.
       *
       * @param request ListMyInstalledAppPluginsRequest
       * @return ListMyInstalledAppPluginsResponse
       */
      Models::ListMyInstalledAppPluginsResponse listMyInstalledAppPlugins(const Models::ListMyInstalledAppPluginsRequest &request);

      /**
       * @summary Queries the list of partner promotional activities.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListPromotionActivitiesForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPromotionActivitiesForPartnerResponse
       */
      Models::ListPromotionActivitiesForPartnerResponse listPromotionActivitiesForPartnerWithOptions(const Models::ListPromotionActivitiesForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of partner promotional activities.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListPromotionActivitiesForPartnerRequest
       * @return ListPromotionActivitiesForPartnerResponse
       */
      Models::ListPromotionActivitiesForPartnerResponse listPromotionActivitiesForPartner(const Models::ListPromotionActivitiesForPartnerRequest &request);

      /**
       * @summary Queries the benefit issuance records of a partner.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListPromotionOfferRecordsForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPromotionOfferRecordsForPartnerResponse
       */
      Models::ListPromotionOfferRecordsForPartnerResponse listPromotionOfferRecordsForPartnerWithOptions(const Models::ListPromotionOfferRecordsForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the benefit issuance records of a partner.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListPromotionOfferRecordsForPartnerRequest
       * @return ListPromotionOfferRecordsForPartnerResponse
       */
      Models::ListPromotionOfferRecordsForPartnerResponse listPromotionOfferRecordsForPartner(const Models::ListPromotionOfferRecordsForPartnerRequest &request);

      /**
       * @summary Queries the RBAC organization tree.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListRbacOrgTreeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRbacOrgTreeResponse
       */
      Models::ListRbacOrgTreeResponse listRbacOrgTreeWithOptions(const Models::ListRbacOrgTreeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the RBAC organization tree.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ListRbacOrgTreeRequest
       * @return ListRbacOrgTreeResponse
       */
      Models::ListRbacOrgTreeResponse listRbacOrgTree(const Models::ListRbacOrgTreeRequest &request);

      /**
       * @summary Queries the RBAC permission list.
       *
       * @description The API operation for creating an AI conversation in Wanxiaozhi 2.0.
       *
       * @param request ListRbacPermissionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRbacPermissionsResponse
       */
      Models::ListRbacPermissionsResponse listRbacPermissionsWithOptions(const Models::ListRbacPermissionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the RBAC permission list.
       *
       * @description The API operation for creating an AI conversation in Wanxiaozhi 2.0.
       *
       * @param request ListRbacPermissionsRequest
       * @return ListRbacPermissionsResponse
       */
      Models::ListRbacPermissionsResponse listRbacPermissions(const Models::ListRbacPermissionsRequest &request);

      /**
       * @summary Queries the RBAC role hierarchy.
       *
       * @description Queries application instance information.
       *
       * @param request ListRbacRoleHierarchyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRbacRoleHierarchyResponse
       */
      Models::ListRbacRoleHierarchyResponse listRbacRoleHierarchyWithOptions(const Models::ListRbacRoleHierarchyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the RBAC role hierarchy.
       *
       * @description Queries application instance information.
       *
       * @param request ListRbacRoleHierarchyRequest
       * @return ListRbacRoleHierarchyResponse
       */
      Models::ListRbacRoleHierarchyResponse listRbacRoleHierarchy(const Models::ListRbacRoleHierarchyRequest &request);

      /**
       * @summary Queries the list of RBAC roles.
       *
       * @description Queries application instance information.
       *
       * @param request ListRbacRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRbacRolesResponse
       */
      Models::ListRbacRolesResponse listRbacRolesWithOptions(const Models::ListRbacRolesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of RBAC roles.
       *
       * @description Queries application instance information.
       *
       * @param request ListRbacRolesRequest
       * @return ListRbacRolesResponse
       */
      Models::ListRbacRolesResponse listRbacRoles(const Models::ListRbacRolesRequest &request);

      /**
       * @summary Modifies the specifications of a website building application instance.
       *
       * @description Modifies the specifications of a website building application instance.
       *
       * @param request ModifyAppInstanceSpecRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAppInstanceSpecResponse
       */
      Models::ModifyAppInstanceSpecResponse modifyAppInstanceSpecWithOptions(const Models::ModifyAppInstanceSpecRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the specifications of a website building application instance.
       *
       * @description Modifies the specifications of a website building application instance.
       *
       * @param request ModifyAppInstanceSpecRequest
       * @return ModifyAppInstanceSpecResponse
       */
      Models::ModifyAppInstanceSpecResponse modifyAppInstanceSpec(const Models::ModifyAppInstanceSpecRequest &request);

      /**
       * @summary Updates an asset folder.
       *
       * @param request ModifyMaterialDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyMaterialDirectoryResponse
       */
      Models::ModifyMaterialDirectoryResponse modifyMaterialDirectoryWithOptions(const Models::ModifyMaterialDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an asset folder.
       *
       * @param request ModifyMaterialDirectoryRequest
       * @return ModifyMaterialDirectoryResponse
       */
      Models::ModifyMaterialDirectoryResponse modifyMaterialDirectory(const Models::ModifyMaterialDirectoryRequest &request);

      /**
       * @summary Modifies a material file.
       *
       * @param request ModifyMaterialFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyMaterialFileResponse
       */
      Models::ModifyMaterialFileResponse modifyMaterialFileWithOptions(const Models::ModifyMaterialFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a material file.
       *
       * @param request ModifyMaterialFileRequest
       * @return ModifyMaterialFileResponse
       */
      Models::ModifyMaterialFileResponse modifyMaterialFile(const Models::ModifyMaterialFileRequest &request);

      /**
       * @summary Modifies the status of a material file.
       *
       * @param tmpReq ModifyMaterialFileStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyMaterialFileStatusResponse
       */
      Models::ModifyMaterialFileStatusResponse modifyMaterialFileStatusWithOptions(const Models::ModifyMaterialFileStatusRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of a material file.
       *
       * @param request ModifyMaterialFileStatusRequest
       * @return ModifyMaterialFileStatusResponse
       */
      Models::ModifyMaterialFileStatusResponse modifyMaterialFileStatus(const Models::ModifyMaterialFileStatusRequest &request);

      /**
       * @summary Moves an asset folder.
       *
       * @param request MoveMaterialDirectoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveMaterialDirectoryResponse
       */
      Models::MoveMaterialDirectoryResponse moveMaterialDirectoryWithOptions(const Models::MoveMaterialDirectoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves an asset folder.
       *
       * @param request MoveMaterialDirectoryRequest
       * @return MoveMaterialDirectoryResponse
       */
      Models::MoveMaterialDirectoryResponse moveMaterialDirectory(const Models::MoveMaterialDirectoryRequest &request);

      /**
       * @summary Moves asset files.
       *
       * @param tmpReq MoveMaterialFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveMaterialFileResponse
       */
      Models::MoveMaterialFileResponse moveMaterialFileWithOptions(const Models::MoveMaterialFileRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves asset files.
       *
       * @param request MoveMaterialFileRequest
       * @return MoveMaterialFileResponse
       */
      Models::MoveMaterialFileResponse moveMaterialFile(const Models::MoveMaterialFileRequest &request);

      /**
       * @summary Triggers a data change notification for administrators.
       *
       * @description Queries application instance information.
       *
       * @param request NotifyAppNotificationForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return NotifyAppNotificationForAdminResponse
       */
      Models::NotifyAppNotificationForAdminResponse notifyAppNotificationForAdminWithOptions(const Models::NotifyAppNotificationForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers a data change notification for administrators.
       *
       * @description Queries application instance information.
       *
       * @param request NotifyAppNotificationForAdminRequest
       * @return NotifyAppNotificationForAdminResponse
       */
      Models::NotifyAppNotificationForAdminResponse notifyAppNotificationForAdmin(const Models::NotifyAppNotificationForAdminRequest &request);

      /**
       * @summary Takes a website offline by switching the CDN back-to-origin requests for all domain names under the site to an offline page.
       *
       * @param request OfflineAppInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineAppInstanceResponse
       */
      Models::OfflineAppInstanceResponse offlineAppInstanceWithOptions(const Models::OfflineAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes a website offline by switching the CDN back-to-origin requests for all domain names under the site to an offline page.
       *
       * @param request OfflineAppInstanceRequest
       * @return OfflineAppInstanceResponse
       */
      Models::OfflineAppInstanceResponse offlineAppInstance(const Models::OfflineAppInstanceRequest &request);

      /**
       * @summary Restores a website to online status and restores the CDN back-to-origin path rewrite rules for all domain names under the site to the normal path rewrite rules.
       *
       * @param request OnlineAppInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnlineAppInstanceResponse
       */
      Models::OnlineAppInstanceResponse onlineAppInstanceWithOptions(const Models::OnlineAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restores a website to online status and restores the CDN back-to-origin path rewrite rules for all domain names under the site to the normal path rewrite rules.
       *
       * @param request OnlineAppInstanceRequest
       * @return OnlineAppInstanceResponse
       */
      Models::OnlineAppInstanceResponse onlineAppInstance(const Models::OnlineAppInstanceRequest &request);

      /**
       * @summary Operates a partner application.
       *
       * @param request OperateAppInstanceForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateAppInstanceForPartnerResponse
       */
      Models::OperateAppInstanceForPartnerResponse operateAppInstanceForPartnerWithOptions(const Models::OperateAppInstanceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Operates a partner application.
       *
       * @param request OperateAppInstanceForPartnerRequest
       * @return OperateAppInstanceForPartnerResponse
       */
      Models::OperateAppInstanceForPartnerResponse operateAppInstanceForPartner(const Models::OperateAppInstanceForPartnerRequest &request);

      /**
       * @summary Operates application services on behalf of a partner.
       *
       * @param request OperateAppServiceForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateAppServiceForPartnerResponse
       */
      Models::OperateAppServiceForPartnerResponse operateAppServiceForPartnerWithOptions(const Models::OperateAppServiceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Operates application services on behalf of a partner.
       *
       * @param request OperateAppServiceForPartnerRequest
       * @return OperateAppServiceForPartnerResponse
       */
      Models::OperateAppServiceForPartnerResponse operateAppServiceForPartner(const Models::OperateAppServiceForPartnerRequest &request);

      /**
       * @summary Switches the like statistics for a template.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request OperateAppTemplateLikeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateAppTemplateLikeResponse
       */
      Models::OperateAppTemplateLikeResponse operateAppTemplateLikeWithOptions(const Models::OperateAppTemplateLikeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Switches the like statistics for a template.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request OperateAppTemplateLikeRequest
       * @return OperateAppTemplateLikeResponse
       */
      Models::OperateAppTemplateLikeResponse operateAppTemplateLike(const Models::OperateAppTemplateLikeRequest &request);

      /**
       * @summary Retrieves the Supabase instance information for the operated resource.
       *
       * @description The Supabase instance information for the operated resource.
       *
       * @param request OperateSupabaseForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OperateSupabaseForAdminResponse
       */
      Models::OperateSupabaseForAdminResponse operateSupabaseForAdminWithOptions(const Models::OperateSupabaseForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Supabase instance information for the operated resource.
       *
       * @description The Supabase instance information for the operated resource.
       *
       * @param request OperateSupabaseForAdminRequest
       * @return OperateSupabaseForAdminResponse
       */
      Models::OperateSupabaseForAdminResponse operateSupabaseForAdmin(const Models::OperateSupabaseForAdminRequest &request);

      /**
       * @summary Publishes an application instance.
       *
       * @description Queries application instance information.
       *
       * @param request PublishAppInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublishAppInstanceResponse
       */
      Models::PublishAppInstanceResponse publishAppInstanceWithOptions(const Models::PublishAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes an application instance.
       *
       * @description Queries application instance information.
       *
       * @param request PublishAppInstanceRequest
       * @return PublishAppInstanceResponse
       */
      Models::PublishAppInstanceResponse publishAppInstance(const Models::PublishAppInstanceRequest &request);

      /**
       * @summary Pushes resource metering data.
       *
       * @description Queries the Supabase instance information associated with the resource.
       *
       * @param request PushResourceMeasureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PushResourceMeasureResponse
       */
      Models::PushResourceMeasureResponse pushResourceMeasureWithOptions(const Models::PushResourceMeasureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pushes resource metering data.
       *
       * @description Queries the Supabase instance information associated with the resource.
       *
       * @param request PushResourceMeasureRequest
       * @return PushResourceMeasureResponse
       */
      Models::PushResourceMeasureResponse pushResourceMeasure(const Models::PushResourceMeasureRequest &request);

      /**
       * @summary Queries site content records.
       *
       * @param tmpReq QueryAppDatabaseRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryAppDatabaseRecordsResponse
       */
      Models::QueryAppDatabaseRecordsResponse queryAppDatabaseRecordsWithOptions(const Models::QueryAppDatabaseRecordsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries site content records.
       *
       * @param request QueryAppDatabaseRecordsRequest
       * @return QueryAppDatabaseRecordsResponse
       */
      Models::QueryAppDatabaseRecordsResponse queryAppDatabaseRecords(const Models::QueryAppDatabaseRecordsRequest &request);

      /**
       * @summary Queries the acquisition details of inspiration points, including the list of quota accounts and their expiration status.
       *
       * @description Queries the Supabase instance information corresponding to the resource.
       *
       * @param request QueryInspirationAccountDetailsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryInspirationAccountDetailsResponse
       */
      Models::QueryInspirationAccountDetailsResponse queryInspirationAccountDetailsWithOptions(const Models::QueryInspirationAccountDetailsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the acquisition details of inspiration points, including the list of quota accounts and their expiration status.
       *
       * @description Queries the Supabase instance information corresponding to the resource.
       *
       * @param request QueryInspirationAccountDetailsRequest
       * @return QueryInspirationAccountDetailsResponse
       */
      Models::QueryInspirationAccountDetailsResponse queryInspirationAccountDetails(const Models::QueryInspirationAccountDetailsRequest &request);

      /**
       * @summary Queries the overview of the inspiration credits balance.
       *
       * @description Queries the information about the Supabase instance associated with the resource.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryInspirationBalanceResponse
       */
      Models::QueryInspirationBalanceResponse queryInspirationBalanceWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the overview of the inspiration credits balance.
       *
       * @description Queries the information about the Supabase instance associated with the resource.
       *
       * @return QueryInspirationBalanceResponse
       */
      Models::QueryInspirationBalanceResponse queryInspirationBalance();

      /**
       * @summary Queries the inspiration value for service providers.
       *
       * @param request QueryInspirationBalanceForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryInspirationBalanceForPartnerResponse
       */
      Models::QueryInspirationBalanceForPartnerResponse queryInspirationBalanceForPartnerWithOptions(const Models::QueryInspirationBalanceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the inspiration value for service providers.
       *
       * @param request QueryInspirationBalanceForPartnerRequest
       * @return QueryInspirationBalanceForPartnerResponse
       */
      Models::QueryInspirationBalanceForPartnerResponse queryInspirationBalanceForPartner(const Models::QueryInspirationBalanceForPartnerRequest &request);

      /**
       * @summary Queries the consumption details of inspiration credits.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request QueryInspirationConsumeRecordsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryInspirationConsumeRecordsResponse
       */
      Models::QueryInspirationConsumeRecordsResponse queryInspirationConsumeRecordsWithOptions(const Models::QueryInspirationConsumeRecordsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the consumption details of inspiration credits.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request QueryInspirationConsumeRecordsRequest
       * @return QueryInspirationConsumeRecordsResponse
       */
      Models::QueryInspirationConsumeRecordsResponse queryInspirationConsumeRecords(const Models::QueryInspirationConsumeRecordsRequest &request);

      /**
       * @summary Queries the asset folder tree.
       *
       * @param request QueryMaterialDirectoryTreeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMaterialDirectoryTreeResponse
       */
      Models::QueryMaterialDirectoryTreeResponse queryMaterialDirectoryTreeWithOptions(const Models::QueryMaterialDirectoryTreeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the asset folder tree.
       *
       * @param request QueryMaterialDirectoryTreeRequest
       * @return QueryMaterialDirectoryTreeResponse
       */
      Models::QueryMaterialDirectoryTreeResponse queryMaterialDirectoryTree(const Models::QueryMaterialDirectoryTreeRequest &request);

      /**
       * @summary Queries the details of an asset file.
       *
       * @param request QueryMaterialFileDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMaterialFileDetailResponse
       */
      Models::QueryMaterialFileDetailResponse queryMaterialFileDetailWithOptions(const Models::QueryMaterialFileDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an asset file.
       *
       * @param request QueryMaterialFileDetailRequest
       * @return QueryMaterialFileDetailResponse
       */
      Models::QueryMaterialFileDetailResponse queryMaterialFileDetail(const Models::QueryMaterialFileDetailRequest &request);

      /**
       * @summary Queries a list of asset files.
       *
       * @param tmpReq QueryMaterialFileListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMaterialFileListResponse
       */
      Models::QueryMaterialFileListResponse queryMaterialFileListWithOptions(const Models::QueryMaterialFileListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of asset files.
       *
       * @param request QueryMaterialFileListRequest
       * @return QueryMaterialFileListResponse
       */
      Models::QueryMaterialFileListResponse queryMaterialFileList(const Models::QueryMaterialFileListRequest &request);

      /**
       * @summary Queries the file overview.
       *
       * @param tmpReq QueryMaterialFileSummaryInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMaterialFileSummaryInfoResponse
       */
      Models::QueryMaterialFileSummaryInfoResponse queryMaterialFileSummaryInfoWithOptions(const Models::QueryMaterialFileSummaryInfoRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the file overview.
       *
       * @param request QueryMaterialFileSummaryInfoRequest
       * @return QueryMaterialFileSummaryInfoResponse
       */
      Models::QueryMaterialFileSummaryInfoResponse queryMaterialFileSummaryInfo(const Models::QueryMaterialFileSummaryInfoRequest &request);

      /**
       * @summary Queries the details of a material generation task.
       *
       * @param request QueryMaterialTaskDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMaterialTaskDetailResponse
       */
      Models::QueryMaterialTaskDetailResponse queryMaterialTaskDetailWithOptions(const Models::QueryMaterialTaskDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a material generation task.
       *
       * @param request QueryMaterialTaskDetailRequest
       * @return QueryMaterialTaskDetailResponse
       */
      Models::QueryMaterialTaskDetailResponse queryMaterialTaskDetail(const Models::QueryMaterialTaskDetailRequest &request);

      /**
       * @summary Queries the list of material generation tasks.
       *
       * @description Queries the list of material generation tasks.
       *
       * @param tmpReq QueryMaterialTaskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMaterialTaskListResponse
       */
      Models::QueryMaterialTaskListResponse queryMaterialTaskListWithOptions(const Models::QueryMaterialTaskListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of material generation tasks.
       *
       * @description Queries the list of material generation tasks.
       *
       * @param request QueryMaterialTaskListRequest
       * @return QueryMaterialTaskListResponse
       */
      Models::QueryMaterialTaskListResponse queryMaterialTaskList(const Models::QueryMaterialTaskListRequest &request);

      /**
       * @summary Queries a single RBAC role.
       *
       * @description Queries the information about an application instance.
       *
       * @param request QueryRbacRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryRbacRoleResponse
       */
      Models::QueryRbacRoleResponse queryRbacRoleWithOptions(const Models::QueryRbacRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a single RBAC role.
       *
       * @description Queries the information about an application instance.
       *
       * @param request QueryRbacRoleRequest
       * @return QueryRbacRoleResponse
       */
      Models::QueryRbacRoleResponse queryRbacRole(const Models::QueryRbacRoleRequest &request);

      /**
       * @summary Queries the list of role permissions.
       *
       * @description Creates an AI session in Wanxiaozhi 2.0.
       *
       * @param request QueryRbacRolePermissionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryRbacRolePermissionsResponse
       */
      Models::QueryRbacRolePermissionsResponse queryRbacRolePermissionsWithOptions(const Models::QueryRbacRolePermissionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of role permissions.
       *
       * @description Creates an AI session in Wanxiaozhi 2.0.
       *
       * @param request QueryRbacRolePermissionsRequest
       * @return QueryRbacRolePermissionsResponse
       */
      Models::QueryRbacRolePermissionsResponse queryRbacRolePermissions(const Models::QueryRbacRolePermissionsRequest &request);

      /**
       * @summary Queries user role bindings.
       *
       * @description Queries application instance information.
       *
       * @param request QueryRbacUserRolesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryRbacUserRolesResponse
       */
      Models::QueryRbacUserRolesResponse queryRbacUserRolesWithOptions(const Models::QueryRbacUserRolesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries user role bindings.
       *
       * @description Queries application instance information.
       *
       * @param request QueryRbacUserRolesRequest
       * @return QueryRbacUserRolesResponse
       */
      Models::QueryRbacUserRolesResponse queryRbacUserRoles(const Models::QueryRbacUserRolesRequest &request);

      /**
       * @summary Queries the authentication configuration of the Supabase instance associated with the resource.
       *
       * @description Queries the authentication configuration of the Supabase instance associated with the resource.
       *
       * @param request QuerySupabaseAuthConfigsForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySupabaseAuthConfigsForAdminResponse
       */
      Models::QuerySupabaseAuthConfigsForAdminResponse querySupabaseAuthConfigsForAdminWithOptions(const Models::QuerySupabaseAuthConfigsForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the authentication configuration of the Supabase instance associated with the resource.
       *
       * @description Queries the authentication configuration of the Supabase instance associated with the resource.
       *
       * @param request QuerySupabaseAuthConfigsForAdminRequest
       * @return QuerySupabaseAuthConfigsForAdminResponse
       */
      Models::QuerySupabaseAuthConfigsForAdminResponse querySupabaseAuthConfigsForAdmin(const Models::QuerySupabaseAuthConfigsForAdminRequest &request);

      /**
       * @summary Queries the configuration information of the Supabase instance associated with a resource.
       *
       * @description Queries the configuration information of the Supabase instance associated with a resource.
       *
       * @param request QuerySupabaseConfigsForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySupabaseConfigsForAdminResponse
       */
      Models::QuerySupabaseConfigsForAdminResponse querySupabaseConfigsForAdminWithOptions(const Models::QuerySupabaseConfigsForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration information of the Supabase instance associated with a resource.
       *
       * @description Queries the configuration information of the Supabase instance associated with a resource.
       *
       * @param request QuerySupabaseConfigsForAdminRequest
       * @return QuerySupabaseConfigsForAdminResponse
       */
      Models::QuerySupabaseConfigsForAdminResponse querySupabaseConfigsForAdmin(const Models::QuerySupabaseConfigsForAdminRequest &request);

      /**
       * @summary Queries the Supabase instance information associated with a resource.
       *
       * @description Queries the Supabase instance information associated with a resource.
       *
       * @param request QuerySupabaseInstanceInfoForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QuerySupabaseInstanceInfoForAdminResponse
       */
      Models::QuerySupabaseInstanceInfoForAdminResponse querySupabaseInstanceInfoForAdminWithOptions(const Models::QuerySupabaseInstanceInfoForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Supabase instance information associated with a resource.
       *
       * @description Queries the Supabase instance information associated with a resource.
       *
       * @param request QuerySupabaseInstanceInfoForAdminRequest
       * @return QuerySupabaseInstanceInfoForAdminResponse
       */
      Models::QuerySupabaseInstanceInfoForAdminResponse querySupabaseInstanceInfoForAdmin(const Models::QuerySupabaseInstanceInfoForAdminRequest &request);

      /**
       * @summary Reconnects to an AI conversation.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ReconnectAppChatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReconnectAppChatResponse
       */
      FutureGenerator<Models::ReconnectAppChatResponse> reconnectAppChatWithSSE(const Models::ReconnectAppChatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reconnects to an AI conversation.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ReconnectAppChatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReconnectAppChatResponse
       */
      Models::ReconnectAppChatResponse reconnectAppChatWithOptions(const Models::ReconnectAppChatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reconnects to an AI conversation.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request ReconnectAppChatRequest
       * @return ReconnectAppChatResponse
       */
      Models::ReconnectAppChatResponse reconnectAppChat(const Models::ReconnectAppChatRequest &request);

      /**
       * @summary Refreshes the logon-free ticket for a website builder instance.
       *
       * @param request RefreshAppInstanceTicketRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefreshAppInstanceTicketResponse
       */
      Models::RefreshAppInstanceTicketResponse refreshAppInstanceTicketWithOptions(const Models::RefreshAppInstanceTicketRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Refreshes the logon-free ticket for a website builder instance.
       *
       * @param request RefreshAppInstanceTicketRequest
       * @return RefreshAppInstanceTicketResponse
       */
      Models::RefreshAppInstanceTicketResponse refreshAppInstanceTicket(const Models::RefreshAppInstanceTicketRequest &request);

      /**
       * @summary Issues a refund for a channel partner\\"s website building service.
       *
       * @param request RefundAppInstanceForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RefundAppInstanceForPartnerResponse
       */
      Models::RefundAppInstanceForPartnerResponse refundAppInstanceForPartnerWithOptions(const Models::RefundAppInstanceForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Issues a refund for a channel partner\\"s website building service.
       *
       * @param request RefundAppInstanceForPartnerRequest
       * @return RefundAppInstanceForPartnerResponse
       */
      Models::RefundAppInstanceForPartnerResponse refundAppInstanceForPartner(const Models::RefundAppInstanceForPartnerRequest &request);

      /**
       * @summary Removes a logon method from a specified instance by logon method ID and returns whether the removal was successful.
       *
       * @description Applies to cloud-native instances that support mobile phone number logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. You can obtain the LoginMethodId from AddAppLoginMethod or ListAppLoginMethods. If the record no longer exists, Removed is false. When you retry the same request, use the same ClientToken to return the original processing result.
       *
       * @param request RemoveAppLoginMethodRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveAppLoginMethodResponse
       */
      Models::RemoveAppLoginMethodResponse removeAppLoginMethodWithOptions(const Models::RemoveAppLoginMethodRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a logon method from a specified instance by logon method ID and returns whether the removal was successful.
       *
       * @description Applies to cloud-native instances that support mobile phone number logon. Only the instance owner or a valid channel partner associated with the instance can call this operation. You can obtain the LoginMethodId from AddAppLoginMethod or ListAppLoginMethods. If the record no longer exists, Removed is false. When you retry the same request, use the same ClientToken to return the original processing result.
       *
       * @param request RemoveAppLoginMethodRequest
       * @return RemoveAppLoginMethodResponse
       */
      Models::RemoveAppLoginMethodResponse removeAppLoginMethod(const Models::RemoveAppLoginMethodRequest &request);

      /**
       * @summary Removes the RBAC role hierarchy.
       *
       * @description Queries the application instance information.
       *
       * @param request RemoveRbacRoleHierarchyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveRbacRoleHierarchyResponse
       */
      Models::RemoveRbacRoleHierarchyResponse removeRbacRoleHierarchyWithOptions(const Models::RemoveRbacRoleHierarchyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes the RBAC role hierarchy.
       *
       * @description Queries the application instance information.
       *
       * @param request RemoveRbacRoleHierarchyRequest
       * @return RemoveRbacRoleHierarchyResponse
       */
      Models::RemoveRbacRoleHierarchyResponse removeRbacRoleHierarchy(const Models::RemoveRbacRoleHierarchyRequest &request);

      /**
       * @summary Renews a website builder application instance.
       *
       * @param request RenewAppInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewAppInstanceResponse
       */
      Models::RenewAppInstanceResponse renewAppInstanceWithOptions(const Models::RenewAppInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews a website builder application instance.
       *
       * @param request RenewAppInstanceRequest
       * @return RenewAppInstanceResponse
       */
      Models::RenewAppInstanceResponse renewAppInstance(const Models::RenewAppInstanceRequest &request);

      /**
       * @summary Renews or refreshes a sandbox environment.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request RenewAppSandboxRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewAppSandboxResponse
       */
      Models::RenewAppSandboxResponse renewAppSandboxWithOptions(const Models::RenewAppSandboxRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews or refreshes a sandbox environment.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request RenewAppSandboxRequest
       * @return RenewAppSandboxResponse
       */
      Models::RenewAppSandboxResponse renewAppSandbox(const Models::RenewAppSandboxRequest &request);

      /**
       * @summary Reports the publishing result.
       *
       * @description Reports the publishing result.
       *
       * @param request ReportChannelPublishResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReportChannelPublishResultResponse
       */
      Models::ReportChannelPublishResultResponse reportChannelPublishResultWithOptions(const Models::ReportChannelPublishResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Reports the publishing result.
       *
       * @description Reports the publishing result.
       *
       * @param request ReportChannelPublishResultRequest
       * @return ReportChannelPublishResultResponse
       */
      Models::ReportChannelPublishResultResponse reportChannelPublishResult(const Models::ReportChannelPublishResultRequest &request);

      /**
       * @summary Submits the generation target based on the application and task identifiers. Returns a registration, conflict, or rejection result.
       *
       * @description Only authorized partner services can call this operation. ProviderAppId must be bound to the BizId in the current environment. If the same application and task report the same instance and target again, RECEIVED is returned. If the target or instance conflicts, CONFLICT is returned. EventId is used to track the submission event.
       *
       * @param request ReportGenerationTargetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReportGenerationTargetResponse
       */
      Models::ReportGenerationTargetResponse reportGenerationTargetWithOptions(const Models::ReportGenerationTargetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits the generation target based on the application and task identifiers. Returns a registration, conflict, or rejection result.
       *
       * @description Only authorized partner services can call this operation. ProviderAppId must be bound to the BizId in the current environment. If the same application and task report the same instance and target again, RECEIVED is returned. If the target or instance conflicts, CONFLICT is returned. EventId is used to track the submission event.
       *
       * @param request ReportGenerationTargetRequest
       * @return ReportGenerationTargetResponse
       */
      Models::ReportGenerationTargetResponse reportGenerationTarget(const Models::ReportGenerationTargetRequest &request);

      /**
       * @summary Retries publishing.
       *
       * @description Retries publishing.
       *
       * @param request RetryChannelPublishRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RetryChannelPublishResponse
       */
      Models::RetryChannelPublishResponse retryChannelPublishWithOptions(const Models::RetryChannelPublishRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retries publishing.
       *
       * @description Retries publishing.
       *
       * @param request RetryChannelPublishRequest
       * @return RetryChannelPublishResponse
       */
      Models::RetryChannelPublishResponse retryChannelPublish(const Models::RetryChannelPublishRequest &request);

      /**
       * @summary Revokes a user role.
       *
       * @description Wanxiaozhi 2.0 AI conversation.
       *
       * @param request RevokeRbacUserRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RevokeRbacUserRoleResponse
       */
      Models::RevokeRbacUserRoleResponse revokeRbacUserRoleWithOptions(const Models::RevokeRbacUserRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Revokes a user role.
       *
       * @description Wanxiaozhi 2.0 AI conversation.
       *
       * @param request RevokeRbacUserRoleRequest
       * @return RevokeRbacUserRoleResponse
       */
      Models::RevokeRbacUserRoleResponse revokeRbacUserRole(const Models::RevokeRbacUserRoleRequest &request);

      /**
       * @summary Rewrites the title using AI.
       *
       * @description Rewrites the channel title.
       *
       * @param request RewriteChannelTitleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RewriteChannelTitleResponse
       */
      Models::RewriteChannelTitleResponse rewriteChannelTitleWithOptions(const Models::RewriteChannelTitleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rewrites the title using AI.
       *
       * @description Rewrites the channel title.
       *
       * @param request RewriteChannelTitleRequest
       * @return RewriteChannelTitleResponse
       */
      Models::RewriteChannelTitleResponse rewriteChannelTitle(const Models::RewriteChannelTitleRequest &request);

      /**
       * @summary Rolls back a code snapshot.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request RollbackAppCodeSnapshotRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RollbackAppCodeSnapshotResponse
       */
      Models::RollbackAppCodeSnapshotResponse rollbackAppCodeSnapshotWithOptions(const Models::RollbackAppCodeSnapshotRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rolls back a code snapshot.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request RollbackAppCodeSnapshotRequest
       * @return RollbackAppCodeSnapshotResponse
       */
      Models::RollbackAppCodeSnapshotResponse rollbackAppCodeSnapshot(const Models::RollbackAppCodeSnapshotRequest &request);

      /**
       * @summary Rolls back the deployment of an application instance.
       *
       * @description Queries application instance information.
       *
       * @param request RollbackAppInstancePublishRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RollbackAppInstancePublishResponse
       */
      Models::RollbackAppInstancePublishResponse rollbackAppInstancePublishWithOptions(const Models::RollbackAppInstancePublishRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rolls back the deployment of an application instance.
       *
       * @description Queries application instance information.
       *
       * @param request RollbackAppInstancePublishRequest
       * @return RollbackAppInstancePublishResponse
       */
      Models::RollbackAppInstancePublishResponse rollbackAppInstancePublish(const Models::RollbackAppInstancePublishRequest &request);

      /**
       * @summary Rolls back the version of an application plug-in.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request RollbackAppPluginVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RollbackAppPluginVersionResponse
       */
      Models::RollbackAppPluginVersionResponse rollbackAppPluginVersionWithOptions(const Models::RollbackAppPluginVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rolls back the version of an application plug-in.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request RollbackAppPluginVersionRequest
       * @return RollbackAppPluginVersionResponse
       */
      Models::RollbackAppPluginVersionResponse rollbackAppPluginVersion(const Models::RollbackAppPluginVersionRequest &request);

      /**
       * @summary Atomically saves products, category associations, and SKUs for a site.
       *
       * @param tmpReq SaveAppProductAtomicRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveAppProductAtomicResponse
       */
      Models::SaveAppProductAtomicResponse saveAppProductAtomicWithOptions(const Models::SaveAppProductAtomicRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Atomically saves products, category associations, and SKUs for a site.
       *
       * @param request SaveAppProductAtomicRequest
       * @return SaveAppProductAtomicResponse
       */
      Models::SaveAppProductAtomicResponse saveAppProductAtomic(const Models::SaveAppProductAtomicRequest &request);

      /**
       * @summary Saves a requirement.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request SaveAppRequirementRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveAppRequirementResponse
       */
      Models::SaveAppRequirementResponse saveAppRequirementWithOptions(const Models::SaveAppRequirementRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves a requirement.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request SaveAppRequirementRequest
       * @return SaveAppRequirementResponse
       */
      Models::SaveAppRequirementResponse saveAppRequirement(const Models::SaveAppRequirementRequest &request);

      /**
       * @summary Saves Supabase secrets.
       *
       * @description The Supabase instance information corresponding to the operated resource.
       *
       * @param request SaveAppSupabaseSecretsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveAppSupabaseSecretsResponse
       */
      Models::SaveAppSupabaseSecretsResponse saveAppSupabaseSecretsWithOptions(const Models::SaveAppSupabaseSecretsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves Supabase secrets.
       *
       * @description The Supabase instance information corresponding to the operated resource.
       *
       * @param request SaveAppSupabaseSecretsRequest
       * @return SaveAppSupabaseSecretsResponse
       */
      Models::SaveAppSupabaseSecretsResponse saveAppSupabaseSecrets(const Models::SaveAppSupabaseSecretsRequest &request);

      /**
       * @summary Saves a channel draft.
       *
       * @description Saves a channel draft.
       *
       * @param tmpReq SaveChannelDraftRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SaveChannelDraftResponse
       */
      Models::SaveChannelDraftResponse saveChannelDraftWithOptions(const Models::SaveChannelDraftRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Saves a channel draft.
       *
       * @description Saves a channel draft.
       *
       * @param request SaveChannelDraftRequest
       * @return SaveChannelDraftResponse
       */
      Models::SaveChannelDraftResponse saveChannelDraft(const Models::SaveChannelDraftRequest &request);

      /**
       * @summary Searches for images.
       *
       * @param tmpReq SearchImageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SearchImageResponse
       */
      Models::SearchImageResponse searchImageWithOptions(const Models::SearchImageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Searches for images.
       *
       * @param request SearchImageRequest
       * @return SearchImageResponse
       */
      Models::SearchImageResponse searchImage(const Models::SearchImageRequest &request);

      /**
       * @summary Configures the SSL certificate for a website.
       *
       * @param request SetAppDomainCertificateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetAppDomainCertificateResponse
       */
      Models::SetAppDomainCertificateResponse setAppDomainCertificateWithOptions(const Models::SetAppDomainCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Configures the SSL certificate for a website.
       *
       * @param request SetAppDomainCertificateRequest
       * @return SetAppDomainCertificateResponse
       */
      Models::SetAppDomainCertificateResponse setAppDomainCertificate(const Models::SetAppDomainCertificateRequest &request);

      /**
       * @summary Sets the RBAC role hierarchy.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request SetRbacRoleHierarchyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetRbacRoleHierarchyResponse
       */
      Models::SetRbacRoleHierarchyResponse setRbacRoleHierarchyWithOptions(const Models::SetRbacRoleHierarchyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the RBAC role hierarchy.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request SetRbacRoleHierarchyRequest
       * @return SetRbacRoleHierarchyResponse
       */
      Models::SetRbacRoleHierarchyResponse setRbacRoleHierarchy(const Models::SetRbacRoleHierarchyRequest &request);

      /**
       * @summary Initiates the logon process of a specified instance for a partner. Returns a flow in flow mode, or an SMS verification code challenge in compatibility mode.
       *
       * @description Only authorized partner services can call this API. BizId and AppId must be bound in the current environment. If ContractVersion=2 is passed, a flow is returned, and you can subsequently call VerifyAppInstanceLoginForPartner to send and verify codes step by step. If ContractVersion is omitted, compatibility mode is used. In this mode, submit a phone number when initiating the request, and a challenge is returned upon success. Reuse the ClientToken for retries of the same request.
       *
       * @param tmpReq StartAppInstanceLoginForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartAppInstanceLoginForPartnerResponse
       */
      Models::StartAppInstanceLoginForPartnerResponse startAppInstanceLoginForPartnerWithOptions(const Models::StartAppInstanceLoginForPartnerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates the logon process of a specified instance for a partner. Returns a flow in flow mode, or an SMS verification code challenge in compatibility mode.
       *
       * @description Only authorized partner services can call this API. BizId and AppId must be bound in the current environment. If ContractVersion=2 is passed, a flow is returned, and you can subsequently call VerifyAppInstanceLoginForPartner to send and verify codes step by step. If ContractVersion is omitted, compatibility mode is used. In this mode, submit a phone number when initiating the request, and a challenge is returned upon success. Reuse the ClientToken for retries of the same request.
       *
       * @param request StartAppInstanceLoginForPartnerRequest
       * @return StartAppInstanceLoginForPartnerResponse
       */
      Models::StartAppInstanceLoginForPartnerResponse startAppInstanceLoginForPartner(const Models::StartAppInstanceLoginForPartnerRequest &request);

      /**
       * @summary Submits an SEO index.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request SubmitAppSeoIndexRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitAppSeoIndexResponse
       */
      Models::SubmitAppSeoIndexResponse submitAppSeoIndexWithOptions(const Models::SubmitAppSeoIndexRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits an SEO index.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request SubmitAppSeoIndexRequest
       * @return SubmitAppSeoIndexResponse
       */
      Models::SubmitAppSeoIndexResponse submitAppSeoIndex(const Models::SubmitAppSeoIndexRequest &request);

      /**
       * @summary Submits image generation items for asynchronous processing and returns a task ID upon successful acceptance. You can query the execution status and generated images by calling the query API.
       *
       * @description This API operation generates images based on the submitted items for partners and returns a task ID upon acceptance. The generation process is executed asynchronously. You can query the task status and generated images by calling the query API.
       *
       * @param request SubmitImageGenerationTaskForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitImageGenerationTaskForPartnerResponse
       */
      Models::SubmitImageGenerationTaskForPartnerResponse submitImageGenerationTaskForPartnerWithOptions(const Models::SubmitImageGenerationTaskForPartnerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits image generation items for asynchronous processing and returns a task ID upon successful acceptance. You can query the execution status and generated images by calling the query API.
       *
       * @description This API operation generates images based on the submitted items for partners and returns a task ID upon acceptance. The generation process is executed asynchronously. You can query the task status and generated images by calling the query API.
       *
       * @param request SubmitImageGenerationTaskForPartnerRequest
       * @return SubmitImageGenerationTaskForPartnerResponse
       */
      Models::SubmitImageGenerationTaskForPartnerResponse submitImageGenerationTaskForPartner(const Models::SubmitImageGenerationTaskForPartnerRequest &request);

      /**
       * @summary Submits a material generation task.
       *
       * @description Submits a material generation task.
       *
       * @param request SubmitMaterialTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitMaterialTaskResponse
       */
      Models::SubmitMaterialTaskResponse submitMaterialTaskWithOptions(const Models::SubmitMaterialTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits a material generation task.
       *
       * @description Submits a material generation task.
       *
       * @param request SubmitMaterialTaskRequest
       * @return SubmitMaterialTaskResponse
       */
      Models::SubmitMaterialTaskResponse submitMaterialTask(const Models::SubmitMaterialTaskRequest &request);

      /**
       * @summary Switches to a specified conversation.
       *
       * @description Creates an AI conversation through the Wanxiaozhi 2.0 interface.
       *
       * @param request SwitchAppConversationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SwitchAppConversationResponse
       */
      Models::SwitchAppConversationResponse switchAppConversationWithOptions(const Models::SwitchAppConversationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Switches to a specified conversation.
       *
       * @description Creates an AI conversation through the Wanxiaozhi 2.0 interface.
       *
       * @param request SwitchAppConversationRequest
       * @return SwitchAppConversationResponse
       */
      Models::SwitchAppConversationResponse switchAppConversation(const Models::SwitchAppConversationRequest &request);

      /**
       * @summary Synchronizes partner application instances.
       *
       * @param tmpReq SyncAppInstanceForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncAppInstanceForPartnerResponse
       */
      Models::SyncAppInstanceForPartnerResponse syncAppInstanceForPartnerWithOptions(const Models::SyncAppInstanceForPartnerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes partner application instances.
       *
       * @param request SyncAppInstanceForPartnerRequest
       * @return SyncAppInstanceForPartnerResponse
       */
      Models::SyncAppInstanceForPartnerResponse syncAppInstanceForPartner(const Models::SyncAppInstanceForPartnerRequest &request);

      /**
       * @summary Translates a channel draft.
       *
       * @description Translates a channel draft.
       *
       * @param request TranslateChannelDraftRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TranslateChannelDraftResponse
       */
      Models::TranslateChannelDraftResponse translateChannelDraftWithOptions(const Models::TranslateChannelDraftRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Translates a channel draft.
       *
       * @description Translates a channel draft.
       *
       * @param request TranslateChannelDraftRequest
       * @return TranslateChannelDraftResponse
       */
      Models::TranslateChannelDraftResponse translateChannelDraft(const Models::TranslateChannelDraftRequest &request);

      /**
       * @summary Unbinds a domain name from a website and deletes the related DNS records.
       *
       * @param request UnbindAppDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindAppDomainResponse
       */
      Models::UnbindAppDomainResponse unbindAppDomainWithOptions(const Models::UnbindAppDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unbinds a domain name from a website and deletes the related DNS records.
       *
       * @param request UnbindAppDomainRequest
       * @return UnbindAppDomainResponse
       */
      Models::UnbindAppDomainResponse unbindAppDomain(const Models::UnbindAppDomainRequest &request);

      /**
       * @summary Uninstalls an application plug-in from the current user account.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request UninstallAppPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UninstallAppPluginResponse
       */
      Models::UninstallAppPluginResponse uninstallAppPluginWithOptions(const Models::UninstallAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uninstalls an application plug-in from the current user account.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request UninstallAppPluginRequest
       * @return UninstallAppPluginResponse
       */
      Models::UninstallAppPluginResponse uninstallAppPlugin(const Models::UninstallAppPluginRequest &request);

      /**
       * @summary Updates the message content.
       *
       * @description The API operation for querying the AI conversation history in Wanxiaozhi 2.0.
       *
       * @param request UpdateAppChatMessageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAppChatMessageResponse
       */
      Models::UpdateAppChatMessageResponse updateAppChatMessageWithOptions(const Models::UpdateAppChatMessageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the message content.
       *
       * @description The API operation for querying the AI conversation history in Wanxiaozhi 2.0.
       *
       * @param request UpdateAppChatMessageRequest
       * @return UpdateAppChatMessageResponse
       */
      Models::UpdateAppChatMessageResponse updateAppChatMessage(const Models::UpdateAppChatMessageRequest &request);

      /**
       * @summary Edits JSX code.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request UpdateAppCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAppCodeResponse
       */
      Models::UpdateAppCodeResponse updateAppCodeWithOptions(const Models::UpdateAppCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Edits JSX code.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request UpdateAppCodeRequest
       * @return UpdateAppCodeResponse
       */
      Models::UpdateAppCodeResponse updateAppCode(const Models::UpdateAppCodeRequest &request);

      /**
       * @summary Updates site content.
       *
       * @param tmpReq UpdateAppDatabaseRecordRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAppDatabaseRecordResponse
       */
      Models::UpdateAppDatabaseRecordResponse updateAppDatabaseRecordWithOptions(const Models::UpdateAppDatabaseRecordRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates site content.
       *
       * @param request UpdateAppDatabaseRecordRequest
       * @return UpdateAppDatabaseRecordResponse
       */
      Models::UpdateAppDatabaseRecordResponse updateAppDatabaseRecord(const Models::UpdateAppDatabaseRecordRequest &request);

      /**
       * @summary Updates a file.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request UpdateAppFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAppFileResponse
       */
      Models::UpdateAppFileResponse updateAppFileWithOptions(const Models::UpdateAppFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a file.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request UpdateAppFileRequest
       * @return UpdateAppFileResponse
       */
      Models::UpdateAppFileResponse updateAppFile(const Models::UpdateAppFileRequest &request);

      /**
       * @summary Changes the specifications of a website builder instance.
       *
       * @description Queries the application instance information.
       *
       * @param tmpReq UpdateAppInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAppInstanceResponse
       */
      Models::UpdateAppInstanceResponse updateAppInstanceWithOptions(const Models::UpdateAppInstanceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the specifications of a website builder instance.
       *
       * @description Queries the application instance information.
       *
       * @param request UpdateAppInstanceRequest
       * @return UpdateAppInstanceResponse
       */
      Models::UpdateAppInstanceResponse updateAppInstance(const Models::UpdateAppInstanceRequest &request);

      /**
       * @summary Updates an application plug-in.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request UpdateAppPluginRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAppPluginResponse
       */
      Models::UpdateAppPluginResponse updateAppPluginWithOptions(const Models::UpdateAppPluginRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an application plug-in.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request UpdateAppPluginRequest
       * @return UpdateAppPluginResponse
       */
      Models::UpdateAppPluginResponse updateAppPlugin(const Models::UpdateAppPluginRequest &request);

      /**
       * @summary Updates the SEO index status.
       *
       * @description Wanxiaozhi 2.0 AI conversation.
       *
       * @param request UpdateAppSeoStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAppSeoStatusResponse
       */
      Models::UpdateAppSeoStatusResponse updateAppSeoStatusWithOptions(const Models::UpdateAppSeoStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the SEO index status.
       *
       * @description Wanxiaozhi 2.0 AI conversation.
       *
       * @param request UpdateAppSeoStatusRequest
       * @return UpdateAppSeoStatusResponse
       */
      Models::UpdateAppSeoStatusResponse updateAppSeoStatus(const Models::UpdateAppSeoStatusRequest &request);

      /**
       * @summary Updates the Supabase authentication configuration.
       *
       * @description Queries the Supabase instance authentication configuration information corresponding to a resource.
       *
       * @param request UpdateAppSupabaseAuthConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAppSupabaseAuthConfigResponse
       */
      Models::UpdateAppSupabaseAuthConfigResponse updateAppSupabaseAuthConfigWithOptions(const Models::UpdateAppSupabaseAuthConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the Supabase authentication configuration.
       *
       * @description Queries the Supabase instance authentication configuration information corresponding to a resource.
       *
       * @param request UpdateAppSupabaseAuthConfigRequest
       * @return UpdateAppSupabaseAuthConfigResponse
       */
      Models::UpdateAppSupabaseAuthConfigResponse updateAppSupabaseAuthConfig(const Models::UpdateAppSupabaseAuthConfigRequest &request);

      /**
       * @summary Updates a Supabase key.
       *
       * @description The Supabase instance information corresponding to the operated resource.
       *
       * @param request UpdateAppSupabaseSecretRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAppSupabaseSecretResponse
       */
      Models::UpdateAppSupabaseSecretResponse updateAppSupabaseSecretWithOptions(const Models::UpdateAppSupabaseSecretRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a Supabase key.
       *
       * @description The Supabase instance information corresponding to the operated resource.
       *
       * @param request UpdateAppSupabaseSecretRequest
       * @return UpdateAppSupabaseSecretResponse
       */
      Models::UpdateAppSupabaseSecretResponse updateAppSupabaseSecret(const Models::UpdateAppSupabaseSecretRequest &request);

      /**
       * @summary Updates the intelligent translation configuration for an application.
       *
       * @description Updates the AutoTranslate configuration for a website. This operation supports configuring the enablement switch, source language, target language list, display mode, target selector, and crawler skip switch. When translation is enabled, SourceLanguage and TargetLanguages are required. After the configuration is saved, the platform automatically refreshes the website translation configuration. When translation is disabled, only the switch is turned off and the existing configuration is retained. The caller must be the account to which the application instance corresponding to the BizId belongs.
       *
       * @param tmpReq UpdateAppTranslateConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAppTranslateConfigResponse
       */
      Models::UpdateAppTranslateConfigResponse updateAppTranslateConfigWithOptions(const Models::UpdateAppTranslateConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the intelligent translation configuration for an application.
       *
       * @description Updates the AutoTranslate configuration for a website. This operation supports configuring the enablement switch, source language, target language list, display mode, target selector, and crawler skip switch. When translation is enabled, SourceLanguage and TargetLanguages are required. After the configuration is saved, the platform automatically refreshes the website translation configuration. When translation is disabled, only the switch is turned off and the existing configuration is retained. The caller must be the account to which the application instance corresponding to the BizId belongs.
       *
       * @param request UpdateAppTranslateConfigRequest
       * @return UpdateAppTranslateConfigResponse
       */
      Models::UpdateAppTranslateConfigResponse updateAppTranslateConfig(const Models::UpdateAppTranslateConfigRequest &request);

      /**
       * @summary Updates the binding information of a mini program.
       *
       * @param request UpdateMiniAppBindingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMiniAppBindingResponse
       */
      Models::UpdateMiniAppBindingResponse updateMiniAppBindingWithOptions(const Models::UpdateMiniAppBindingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the binding information of a mini program.
       *
       * @param request UpdateMiniAppBindingRequest
       * @return UpdateMiniAppBindingResponse
       */
      Models::UpdateMiniAppBindingResponse updateMiniAppBinding(const Models::UpdateMiniAppBindingRequest &request);

      /**
       * @summary Updates an organizational unit.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request UpdateRbacOrgUnitRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRbacOrgUnitResponse
       */
      Models::UpdateRbacOrgUnitResponse updateRbacOrgUnitWithOptions(const Models::UpdateRbacOrgUnitRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an organizational unit.
       *
       * @description Retrieves the configuration information of the code generation plugin.
       *
       * @param request UpdateRbacOrgUnitRequest
       * @return UpdateRbacOrgUnitResponse
       */
      Models::UpdateRbacOrgUnitResponse updateRbacOrgUnit(const Models::UpdateRbacOrgUnitRequest &request);

      /**
       * @summary Updates an RBAC role.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request UpdateRbacRoleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRbacRoleResponse
       */
      Models::UpdateRbacRoleResponse updateRbacRoleWithOptions(const Models::UpdateRbacRoleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an RBAC role.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request UpdateRbacRoleRequest
       * @return UpdateRbacRoleResponse
       */
      Models::UpdateRbacRoleResponse updateRbacRole(const Models::UpdateRbacRoleRequest &request);

      /**
       * @summary Uploads an application plug-in version.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request UploadAppPluginVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadAppPluginVersionResponse
       */
      Models::UploadAppPluginVersionResponse uploadAppPluginVersionWithOptions(const Models::UploadAppPluginVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads an application plug-in version.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request UploadAppPluginVersionRequest
       * @return UploadAppPluginVersionResponse
       */
      Models::UploadAppPluginVersionResponse uploadAppPluginVersion(const Models::UploadAppPluginVersionRequest &request);

      /**
       * @summary Uploads a file to the root directory of a site.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request UploadAppSiteValidationFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadAppSiteValidationFileResponse
       */
      Models::UploadAppSiteValidationFileResponse uploadAppSiteValidationFileWithOptions(const Models::UploadAppSiteValidationFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a file to the root directory of a site.
       *
       * @description Retrieves the configuration information of the code generation plug-in.
       *
       * @param request UploadAppSiteValidationFileRequest
       * @return UploadAppSiteValidationFileResponse
       */
      Models::UploadAppSiteValidationFileResponse uploadAppSiteValidationFile(const Models::UploadAppSiteValidationFileRequest &request);

      /**
       * @summary Uploads an asset file.
       *
       * @description The Supabase instance information corresponding to the resource.
       *
       * @param request UploadMaterialFileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadMaterialFileResponse
       */
      Models::UploadMaterialFileResponse uploadMaterialFileWithOptions(const Models::UploadMaterialFileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads an asset file.
       *
       * @description The Supabase instance information corresponding to the resource.
       *
       * @param request UploadMaterialFileRequest
       * @return UploadMaterialFileResponse
       */
      Models::UploadMaterialFileResponse uploadMaterialFile(const Models::UploadMaterialFileRequest &request);

      /**
       * @summary Uploads a material file as an administrator (AI-generated).
       *
       * @description The Supabase instance information corresponding to the operation resource.
       *
       * @param request UploadMaterialFileForAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UploadMaterialFileForAdminResponse
       */
      Models::UploadMaterialFileForAdminResponse uploadMaterialFileForAdminWithOptions(const Models::UploadMaterialFileForAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads a material file as an administrator (AI-generated).
       *
       * @description The Supabase instance information corresponding to the operation resource.
       *
       * @param request UploadMaterialFileForAdminRequest
       * @return UploadMaterialFileForAdminResponse
       */
      Models::UploadMaterialFileForAdminResponse uploadMaterialFileForAdmin(const Models::UploadMaterialFileForAdminRequest &request);

      /**
       * @summary Sends, resends, or verifies an SMS verification code based on the logon flow. Issues a workbench session for the current site upon successful verification.
       *
       * @description Only authorized partner services can call this operation. BizId and AppId must be bound in the current environment. In flow mode, submit Step and ExpectedGeneration according to Flow.Next, and retain the BrowserBinding used at initiation. In compatibility mode, use ChallengeId and Proof to complete verification. Retain the ClientToken for retries of the same operation. Keep the returned SessionRef secure.
       *
       * @param tmpReq VerifyAppInstanceLoginForPartnerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return VerifyAppInstanceLoginForPartnerResponse
       */
      Models::VerifyAppInstanceLoginForPartnerResponse verifyAppInstanceLoginForPartnerWithOptions(const Models::VerifyAppInstanceLoginForPartnerRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends, resends, or verifies an SMS verification code based on the logon flow. Issues a workbench session for the current site upon successful verification.
       *
       * @description Only authorized partner services can call this operation. BizId and AppId must be bound in the current environment. In flow mode, submit Step and ExpectedGeneration according to Flow.Next, and retain the BrowserBinding used at initiation. In compatibility mode, use ChallengeId and Proof to complete verification. Retain the ClientToken for retries of the same operation. Keep the returned SessionRef secure.
       *
       * @param request VerifyAppInstanceLoginForPartnerRequest
       * @return VerifyAppInstanceLoginForPartnerResponse
       */
      Models::VerifyAppInstanceLoginForPartnerResponse verifyAppInstanceLoginForPartner(const Models::VerifyAppInstanceLoginForPartnerRequest &request);
  };
} // namespace AlibabaCloud
} // namespace WebsiteBuild20250429
#endif
