// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_CAMS20200606_HPP_
#define ALIBABACLOUD_CAMS20200606_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Cams20200606Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Cams20200606.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cams20200606
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Applies for a destination change, resumption, or suspension.
       *
       * @param tmpReq AddAddressRecoverSuspendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAddressRecoverSuspendResponse
       */
      Models::AddAddressRecoverSuspendResponse addAddressRecoverSuspendWithOptions(const Models::AddAddressRecoverSuspendRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies for a destination change, resumption, or suspension.
       *
       * @param request AddAddressRecoverSuspendRequest
       * @return AddAddressRecoverSuspendResponse
       */
      Models::AddAddressRecoverSuspendResponse addAddressRecoverSuspend(const Models::AddAddressRecoverSuspendRequest &request);

      /**
       * @summary Registers a Viber account and opens an account.
       *
       * @param tmpReq AddAuditViberOpenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAuditViberOpenResponse
       */
      Models::AddAuditViberOpenResponse addAuditViberOpenWithOptions(const Models::AddAuditViberOpenRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a Viber account and opens an account.
       *
       * @param request AddAuditViberOpenRequest
       * @return AddAuditViberOpenResponse
       */
      Models::AddAuditViberOpenResponse addAuditViberOpen(const Models::AddAuditViberOpenRequest &request);

      /**
       * @summary Creates an IM group.
       *
       * @description <notice>The feature to create an IM group by calling API operations is available only to customers with an official Meta business account (OBA).</notice>
       * - You can obtain your OBA information from the [Meta official documentation](https://developers.facebook.com/documentation/business-messaging/whatsapp/groups).
       * - You can call this operation to create an IM group. Currently, you can create an IM group only by calling API operations.
       * - After the group is created, you can call the [AddChatGroupInviteLink](https://help.aliyun.com/document_detail/3019211.html) operation to add an invitation link and invite members to join the IM group.
       * - For a group whose channel type is WhatsApp, the maximum number of members is 8.
       *
       * @param request AddChatGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddChatGroupResponse
       */
      Models::AddChatGroupResponse addChatGroupWithOptions(const Models::AddChatGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an IM group.
       *
       * @description <notice>The feature to create an IM group by calling API operations is available only to customers with an official Meta business account (OBA).</notice>
       * - You can obtain your OBA information from the [Meta official documentation](https://developers.facebook.com/documentation/business-messaging/whatsapp/groups).
       * - You can call this operation to create an IM group. Currently, you can create an IM group only by calling API operations.
       * - After the group is created, you can call the [AddChatGroupInviteLink](https://help.aliyun.com/document_detail/3019211.html) operation to add an invitation link and invite members to join the IM group.
       * - For a group whose channel type is WhatsApp, the maximum number of members is 8.
       *
       * @param request AddChatGroupRequest
       * @return AddChatGroupResponse
       */
      Models::AddChatGroupResponse addChatGroup(const Models::AddChatGroupRequest &request);

      /**
       * @summary Creates an IM group invitation link.
       *
       * @description <notice>The feature of adding an IM group invitation link through the API is a Meta beta feature. Contact your account manager to apply for whitelist access.</notice>
       * - Before calling this API operation, make sure that you have created an IM group.
       * - If you do not have an IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) API operation to create one.
       * - After you call this API operation to generate an IM group invitation link, you can use the link to invite members to the IM group.
       * - Currently, members can only join an IM group by using an invitation link.
       * - The maximum number of members in a group with the WhatsApp channel type is 8.
       *
       * @param request AddChatGroupInviteLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddChatGroupInviteLinkResponse
       */
      Models::AddChatGroupInviteLinkResponse addChatGroupInviteLinkWithOptions(const Models::AddChatGroupInviteLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an IM group invitation link.
       *
       * @description <notice>The feature of adding an IM group invitation link through the API is a Meta beta feature. Contact your account manager to apply for whitelist access.</notice>
       * - Before calling this API operation, make sure that you have created an IM group.
       * - If you do not have an IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) API operation to create one.
       * - After you call this API operation to generate an IM group invitation link, you can use the link to invite members to the IM group.
       * - Currently, members can only join an IM group by using an invitation link.
       * - The maximum number of members in a group with the WhatsApp channel type is 8.
       *
       * @param request AddChatGroupInviteLinkRequest
       * @return AddChatGroupInviteLinkResponse
       */
      Models::AddChatGroupInviteLinkResponse addChatGroupInviteLink(const Models::AddChatGroupInviteLinkRequest &request);

      /**
       * @summary Adds a phone number to WABA.
       *
       * @description The QPS limit per user for this API operation is 10 requests per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation as needed.
       *
       * @param request AddChatappPhoneNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddChatappPhoneNumberResponse
       */
      Models::AddChatappPhoneNumberResponse addChatappPhoneNumberWithOptions(const Models::AddChatappPhoneNumberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a phone number to WABA.
       *
       * @description The QPS limit per user for this API operation is 10 requests per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation as needed.
       *
       * @param request AddChatappPhoneNumberRequest
       * @return AddChatappPhoneNumberResponse
       */
      Models::AddChatappPhoneNumberResponse addChatappPhoneNumber(const Models::AddChatappPhoneNumberRequest &request);

      /**
       * @summary Edits a contact - add contact.
       *
       * @param tmpReq AddContactsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddContactsResponse
       */
      Models::AddContactsResponse addContactsWithOptions(const Models::AddContactsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Edits a contact - add contact.
       *
       * @param request AddContactsRequest
       * @return AddContactsResponse
       */
      Models::AddContactsResponse addContacts(const Models::AddContactsRequest &request);

      /**
       * @summary Adds a custom audience.
       *
       * @description After the users in the added custom audience are submitted to Meta, Meta discards the matching data if the number of successfully matched users is less than 100. This prevents the submitted phone numbers from being compared with tokens to establish direct relationships. You can pass up to 10,000 user data records at a time in a single request.
       *
       * @param tmpReq AddCustomAudienceUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddCustomAudienceUserResponse
       */
      Models::AddCustomAudienceUserResponse addCustomAudienceUserWithOptions(const Models::AddCustomAudienceUserRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a custom audience.
       *
       * @description After the users in the added custom audience are submitted to Meta, Meta discards the matching data if the number of successfully matched users is less than 100. This prevents the submitted phone numbers from being compared with tokens to establish direct relationships. You can pass up to 10,000 user data records at a time in a single request.
       *
       * @param request AddCustomAudienceUserRequest
       * @return AddCustomAudienceUserResponse
       */
      Models::AddCustomAudienceUserResponse addCustomAudienceUser(const Models::AddCustomAudienceUserRequest &request);

      /**
       * @summary Adds a group.
       *
       * @param tmpReq AddGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddGroupResponse
       */
      Models::AddGroupResponse addGroupWithOptions(const Models::AddGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a group.
       *
       * @param request AddGroupRequest
       * @return AddGroupResponse
       */
      Models::AddGroupResponse addGroup(const Models::AddGroupRequest &request);

      /**
       * @summary Creates a marketing campaign.
       *
       * @param tmpReq AddMarketingFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddMarketingFlowResponse
       */
      Models::AddMarketingFlowResponse addMarketingFlowWithOptions(const Models::AddMarketingFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a marketing campaign.
       *
       * @param request AddMarketingFlowRequest
       * @return AddMarketingFlowResponse
       */
      Models::AddMarketingFlowResponse addMarketingFlow(const Models::AddMarketingFlowRequest &request);

      /**
       * @summary Archives Chat App templates. Currently, only WhatsApp templates support archiving.
       *
       * @param tmpReq ArchiveChatappTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ArchiveChatappTemplateResponse
       */
      Models::ArchiveChatappTemplateResponse archiveChatappTemplateWithOptions(const Models::ArchiveChatappTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Archives Chat App templates. Currently, only WhatsApp templates support archiving.
       *
       * @param request ArchiveChatappTemplateRequest
       * @return ArchiveChatappTemplateResponse
       */
      Models::ArchiveChatappTemplateResponse archiveChatappTemplate(const Models::ArchiveChatappTemplateRequest &request);

      /**
       * @summary Associates a DM account.
       *
       * @param tmpReq BindDmAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindDmAccountResponse
       */
      Models::BindDmAccountResponse bindDmAccountWithOptions(const Models::BindDmAccountRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates a DM account.
       *
       * @param request BindDmAccountRequest
       * @return BindDmAccountResponse
       */
      Models::BindDmAccountResponse bindDmAccount(const Models::BindDmAccountRequest &request);

      /**
       * @summary Binds a page to an instance.
       *
       * @param request BindInstagramPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindInstagramPageResponse
       */
      Models::BindInstagramPageResponse bindInstagramPageWithOptions(const Models::BindInstagramPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds a page to an instance.
       *
       * @param request BindInstagramPageRequest
       * @return BindInstagramPageResponse
       */
      Models::BindInstagramPageResponse bindInstagramPage(const Models::BindInstagramPageRequest &request);

      /**
       * @summary Binds the selected page ID.
       *
       * @param request BindMessengerPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindMessengerPageResponse
       */
      Models::BindMessengerPageResponse bindMessengerPageWithOptions(const Models::BindMessengerPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds the selected page ID.
       *
       * @param request BindMessengerPageRequest
       * @return BindMessengerPageResponse
       */
      Models::BindMessengerPageResponse bindMessengerPage(const Models::BindMessengerPageRequest &request);

      /**
       * @summary Transfers resources to another resource group.
       *
       * @param request ChangeResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Transfers resources to another resource group.
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

      /**
       * @summary Binds a Waba to a northbound interface.
       *
       * @description The QPS limit for this API operation is 10 requests per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request ChatappBindWabaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatappBindWabaResponse
       */
      Models::ChatappBindWabaResponse chatappBindWabaWithOptions(const Models::ChatappBindWabaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds a Waba to a northbound interface.
       *
       * @description The QPS limit for this API operation is 10 requests per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request ChatappBindWabaRequest
       * @return ChatappBindWabaResponse
       */
      Models::ChatappBindWabaResponse chatappBindWaba(const Models::ChatappBindWabaRequest &request);

      /**
       * @summary Migrates a phone number registration.
       *
       * @description The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request ChatappMigrationRegisterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatappMigrationRegisterResponse
       */
      Models::ChatappMigrationRegisterResponse chatappMigrationRegisterWithOptions(const Models::ChatappMigrationRegisterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Migrates a phone number registration.
       *
       * @description The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request ChatappMigrationRegisterRequest
       * @return ChatappMigrationRegisterResponse
       */
      Models::ChatappMigrationRegisterResponse chatappMigrationRegister(const Models::ChatappMigrationRegisterRequest &request);

      /**
       * @summary Verifies a phone number for migration.
       *
       * @description The China Message Service API has a single-user QPS limit of 10 calls per second. If this limit is exceeded, throttling is triggered, which may affect your business. Manage your calls appropriately.
       *
       * @param request ChatappMigrationVerifiedRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatappMigrationVerifiedResponse
       */
      Models::ChatappMigrationVerifiedResponse chatappMigrationVerifiedWithOptions(const Models::ChatappMigrationVerifiedRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies a phone number for migration.
       *
       * @description The China Message Service API has a single-user QPS limit of 10 calls per second. If this limit is exceeded, throttling is triggered, which may affect your business. Manage your calls appropriately.
       *
       * @param request ChatappMigrationVerifiedRequest
       * @return ChatappMigrationVerifiedResponse
       */
      Models::ChatappMigrationVerifiedResponse chatappMigrationVerified(const Models::ChatappMigrationVerifiedRequest &request);

      /**
       * @summary Unregisters a phone number from WABA.
       *
       * @description The queries per second (QPS) limit per user for this operation is 10. If this limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
       *
       * @param request ChatappPhoneNumberDeregisterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatappPhoneNumberDeregisterResponse
       */
      Models::ChatappPhoneNumberDeregisterResponse chatappPhoneNumberDeregisterWithOptions(const Models::ChatappPhoneNumberDeregisterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unregisters a phone number from WABA.
       *
       * @description The queries per second (QPS) limit per user for this operation is 10. If this limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
       *
       * @param request ChatappPhoneNumberDeregisterRequest
       * @return ChatappPhoneNumberDeregisterResponse
       */
      Models::ChatappPhoneNumberDeregisterResponse chatappPhoneNumberDeregister(const Models::ChatappPhoneNumberDeregisterRequest &request);

      /**
       * @summary Registers a phone number.
       *
       * @description The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
       *
       * @param request ChatappPhoneNumberRegisterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatappPhoneNumberRegisterResponse
       */
      Models::ChatappPhoneNumberRegisterResponse chatappPhoneNumberRegisterWithOptions(const Models::ChatappPhoneNumberRegisterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Registers a phone number.
       *
       * @description The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
       *
       * @param request ChatappPhoneNumberRegisterRequest
       * @return ChatappPhoneNumberRegisterResponse
       */
      Models::ChatappPhoneNumberRegisterResponse chatappPhoneNumberRegister(const Models::ChatappPhoneNumberRegisterRequest &request);

      /**
       * @summary Synchronizes phone number information.
       *
       * @description The single-user QPS limit for this API operation is 10 requests per second. If you exceed the limit, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request ChatappSyncPhoneNumberRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatappSyncPhoneNumberResponse
       */
      Models::ChatappSyncPhoneNumberResponse chatappSyncPhoneNumberWithOptions(const Models::ChatappSyncPhoneNumberRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes phone number information.
       *
       * @description The single-user QPS limit for this API operation is 10 requests per second. If you exceed the limit, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request ChatappSyncPhoneNumberRequest
       * @return ChatappSyncPhoneNumberResponse
       */
      Models::ChatappSyncPhoneNumberResponse chatappSyncPhoneNumber(const Models::ChatappSyncPhoneNumberRequest &request);

      /**
       * @summary Verifies the verification code and registers a user through the northbound API.
       *
       * @description The QPS limit per user is 10 requests per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
       *
       * @param request ChatappVerifyAndRegisterRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChatappVerifyAndRegisterResponse
       */
      Models::ChatappVerifyAndRegisterResponse chatappVerifyAndRegisterWithOptions(const Models::ChatappVerifyAndRegisterRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Verifies the verification code and registers a user through the northbound API.
       *
       * @description The QPS limit per user is 10 requests per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
       *
       * @param request ChatappVerifyAndRegisterRequest
       * @return ChatappVerifyAndRegisterResponse
       */
      Models::ChatappVerifyAndRegisterResponse chatappVerifyAndRegister(const Models::ChatappVerifyAndRegisterRequest &request);

      /**
       * @summary Validates the content of a WhatsApp direct-send template.
       *
       * @param tmpReq CheckDirectSendMessageSampleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckDirectSendMessageSampleResponse
       */
      Models::CheckDirectSendMessageSampleResponse checkDirectSendMessageSampleWithOptions(const Models::CheckDirectSendMessageSampleRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates the content of a WhatsApp direct-send template.
       *
       * @param request CheckDirectSendMessageSampleRequest
       * @return CheckDirectSendMessageSampleResponse
       */
      Models::CheckDirectSendMessageSampleResponse checkDirectSendMessageSample(const Models::CheckDirectSendMessageSampleRequest &request);

      /**
       * @summary Copies a template.
       *
       * @param request CopyTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CopyTemplateResponse
       */
      Models::CopyTemplateResponse copyTemplateWithOptions(const Models::CopyTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Copies a template.
       *
       * @param request CopyTemplateRequest
       * @return CopyTemplateResponse
       */
      Models::CopyTemplateResponse copyTemplate(const Models::CopyTemplateRequest &request);

      /**
       * @summary Creates a flow.
       *
       * @description - You can call this operation to create a flow, or manually create a flow in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console.
       * - After you create a flow, refer to [Flow Editor component documentation](https://help.aliyun.com/document_detail/2836818.html) to orchestrate the canvas.
       *
       * @param tmpReq CreateChatFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateChatFlowResponse
       */
      Models::CreateChatFlowResponse createChatFlowWithOptions(const Models::CreateChatFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a flow.
       *
       * @description - You can call this operation to create a flow, or manually create a flow in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console.
       * - After you create a flow, refer to [Flow Editor component documentation](https://help.aliyun.com/document_detail/2836818.html) to orchestrate the canvas.
       *
       * @param request CreateChatFlowRequest
       * @return CreateChatFlowResponse
       */
      Models::CreateChatFlowResponse createChatFlow(const Models::CreateChatFlowRequest &request);

      /**
       * @summary Creates and imports a flow.
       *
       * @description - You can call this operation to create and import a flow, or manually create and import a flow in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console.
       * - Before calling this operation, make sure that you have the exported flow DSL data.
       * - If you do not have the exported flow DSL data, you can click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console to go to the canvas orchestration page, orchestrate canvas components, save the flow, and then export it as a JSON data file.
       *
       * @param tmpReq CreateChatFlowByImportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateChatFlowByImportResponse
       */
      Models::CreateChatFlowByImportResponse createChatFlowByImportWithOptions(const Models::CreateChatFlowByImportRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates and imports a flow.
       *
       * @description - You can call this operation to create and import a flow, or manually create and import a flow in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console.
       * - Before calling this operation, make sure that you have the exported flow DSL data.
       * - If you do not have the exported flow DSL data, you can click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console to go to the canvas orchestration page, orchestrate canvas components, save the flow, and then export it as a JSON data file.
       *
       * @param request CreateChatFlowByImportRequest
       * @return CreateChatFlowByImportResponse
       */
      Models::CreateChatFlowByImportResponse createChatFlowByImport(const Models::CreateChatFlowByImportRequest &request);

      /**
       * @summary Creates chat flow log settings.
       *
       * @description - To update chat flow log settings by calling API operations, you must first create the log settings. After the log settings are created, you can call the [ReadChatFlowLogSetting](https://api.aliyun.com/document/cams/2020-06-06/ReadChatFlowLogSetting) operation to query the log settings, and then call the [UpdateChatFlowLogSetting](https://help.aliyun.com/document_detail/2937210.html) operation to update the log settings.
       * - If you do not need to update chat flow log settings by calling API operations, you can manually update the log settings by choosing **Settings** > **Log** in [**Chat Flow Builder**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before you call this operation, make sure that a chat flow is created.
       * - If no chat flow is created, you can manually create a chat flow in [Chat Flow Builder](https://chatapp.console.aliyun.com/ChatFlowBuilder) or call the [CreateChatFlow](https://help.aliyun.com/document_detail/2937204.html) operation to create a chat flow.
       *
       * @param request CreateChatFlowLogSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateChatFlowLogSettingResponse
       */
      Models::CreateChatFlowLogSettingResponse createChatFlowLogSettingWithOptions(const Models::CreateChatFlowLogSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates chat flow log settings.
       *
       * @description - To update chat flow log settings by calling API operations, you must first create the log settings. After the log settings are created, you can call the [ReadChatFlowLogSetting](https://api.aliyun.com/document/cams/2020-06-06/ReadChatFlowLogSetting) operation to query the log settings, and then call the [UpdateChatFlowLogSetting](https://help.aliyun.com/document_detail/2937210.html) operation to update the log settings.
       * - If you do not need to update chat flow log settings by calling API operations, you can manually update the log settings by choosing **Settings** > **Log** in [**Chat Flow Builder**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before you call this operation, make sure that a chat flow is created.
       * - If no chat flow is created, you can manually create a chat flow in [Chat Flow Builder](https://chatapp.console.aliyun.com/ChatFlowBuilder) or call the [CreateChatFlow](https://help.aliyun.com/document_detail/2937204.html) operation to create a chat flow.
       *
       * @param request CreateChatFlowLogSettingRequest
       * @return CreateChatFlowLogSettingResponse
       */
      Models::CreateChatFlowLogSettingResponse createChatFlowLogSetting(const Models::CreateChatFlowLogSettingRequest &request);

      /**
       * @summary Initiates the migration of a phone number.
       *
       * @description This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled, which can affect your business. Call this API within the specified limit.
       *
       * @param request CreateChatappMigrationInitiateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateChatappMigrationInitiateResponse
       */
      Models::CreateChatappMigrationInitiateResponse createChatappMigrationInitiateWithOptions(const Models::CreateChatappMigrationInitiateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates the migration of a phone number.
       *
       * @description This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled, which can affect your business. Call this API within the specified limit.
       *
       * @param request CreateChatappMigrationInitiateRequest
       * @return CreateChatappMigrationInitiateResponse
       */
      Models::CreateChatappMigrationInitiateResponse createChatappMigrationInitiate(const Models::CreateChatappMigrationInitiateRequest &request);

      /**
       * @summary Creates a message template. Messages can be sent after the template is approved.
       *
       * @description ### QPS limit
       * The QPS limit for a single user calling this API operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
       * ### Status changes
       * You can listen for template status and quality changes by using MNS or HTTP. For more information, see [Message receipts](https://help.aliyun.com/document_detail/421545.html).
       *
       * @param tmpReq CreateChatappTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateChatappTemplateResponse
       */
      Models::CreateChatappTemplateResponse createChatappTemplateWithOptions(const Models::CreateChatappTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a message template. Messages can be sent after the template is approved.
       *
       * @description ### QPS limit
       * The QPS limit for a single user calling this API operation is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
       * ### Status changes
       * You can listen for template status and quality changes by using MNS or HTTP. For more information, see [Message receipts](https://help.aliyun.com/document_detail/421545.html).
       *
       * @param request CreateChatappTemplateRequest
       * @return CreateChatappTemplateResponse
       */
      Models::CreateChatappTemplateResponse createChatappTemplate(const Models::CreateChatappTemplateRequest &request);

      /**
       * @summary Creates a custom audience.
       *
       * @param request CreateCustomAudienceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCustomAudienceResponse
       */
      Models::CreateCustomAudienceResponse createCustomAudienceWithOptions(const Models::CreateCustomAudienceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom audience.
       *
       * @param request CreateCustomAudienceRequest
       * @return CreateCustomAudienceResponse
       */
      Models::CreateCustomAudienceResponse createCustomAudience(const Models::CreateCustomAudienceRequest &request);

      /**
       * @summary Creates a Flow.
       *
       * @description The China Message Service (Chinese SMS) API has a single-user QPS limit of 5 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param tmpReq CreateFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFlowResponse
       */
      Models::CreateFlowResponse createFlowWithOptions(const Models::CreateFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Flow.
       *
       * @description The China Message Service (Chinese SMS) API has a single-user QPS limit of 5 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request CreateFlowRequest
       * @return CreateFlowResponse
       */
      Models::CreateFlowResponse createFlow(const Models::CreateFlowRequest &request);

      /**
       * @summary Creates a new flow version by copying an existing flow version.
       *
       * @description - You can call this operation to create a new flow version. Alternatively, you can go to the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page, click the flow name to go to the canvas orchestration page, and manually copy a new flow version.
       * - Before calling this operation, ensure that you have created a flow.
       * - If you have not created a flow, you can manually create one on the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation.
       *
       * @param tmpReq CreateFlowVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateFlowVersionResponse
       */
      Models::CreateFlowVersionResponse createFlowVersionWithOptions(const Models::CreateFlowVersionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a new flow version by copying an existing flow version.
       *
       * @description - You can call this operation to create a new flow version. Alternatively, you can go to the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page, click the flow name to go to the canvas orchestration page, and manually copy a new flow version.
       * - Before calling this operation, ensure that you have created a flow.
       * - If you have not created a flow, you can manually create one on the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation.
       *
       * @param request CreateFlowVersionRequest
       * @return CreateFlowVersionResponse
       */
      Models::CreateFlowVersionResponse createFlowVersion(const Models::CreateFlowVersionRequest &request);

      /**
       * @summary Creates an instance.
       *
       * @param request CreateInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInstanceResponse
       */
      Models::CreateInstanceResponse createInstanceWithOptions(const Models::CreateInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an instance.
       *
       * @param request CreateInstanceRequest
       * @return CreateInstanceResponse
       */
      Models::CreateInstanceResponse createInstance(const Models::CreateInstanceRequest &request);

      /**
       * @summary Creates a budget.
       *
       * @param request CreateMessageCampaignRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMessageCampaignResponse
       */
      Models::CreateMessageCampaignResponse createMessageCampaignWithOptions(const Models::CreateMessageCampaignRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a budget.
       *
       * @param request CreateMessageCampaignRequest
       * @return CreateMessageCampaignResponse
       */
      Models::CreateMessageCampaignResponse createMessageCampaign(const Models::CreateMessageCampaignRequest &request);

      /**
       * @summary Authorizes an embedded Messenger.
       *
       * @param tmpReq CreateMessengerPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateMessengerPageResponse
       */
      Models::CreateMessengerPageResponse createMessengerPageWithOptions(const Models::CreateMessengerPageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Authorizes an embedded Messenger.
       *
       * @param request CreateMessengerPageRequest
       * @return CreateMessengerPageResponse
       */
      Models::CreateMessengerPageResponse createMessengerPage(const Models::CreateMessengerPageRequest &request);

      /**
       * @summary Creates a message QR code.
       *
       * @description - After the QR code is created, users can scan it with WhatsApp to quickly open the corresponding business phone number.
       * - Before calling this operation, make sure that you have a successfully created WhatsApp message channel.
       * - If you do not have a successfully created WhatsApp message channel, you can manually create one on the
       * <props="china">[Channel Management](https://chatapp.console.aliyun.com/ChannelsManagement)
       * <props="intl">[Channel Management](https://chatapp.console.alibabacloud.com/CustomerList)
       * page.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request CreatePhoneMessageQrdlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePhoneMessageQrdlResponse
       */
      Models::CreatePhoneMessageQrdlResponse createPhoneMessageQrdlWithOptions(const Models::CreatePhoneMessageQrdlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a message QR code.
       *
       * @description - After the QR code is created, users can scan it with WhatsApp to quickly open the corresponding business phone number.
       * - Before calling this operation, make sure that you have a successfully created WhatsApp message channel.
       * - If you do not have a successfully created WhatsApp message channel, you can manually create one on the
       * <props="china">[Channel Management](https://chatapp.console.aliyun.com/ChannelsManagement)
       * <props="intl">[Channel Management](https://chatapp.console.alibabacloud.com/CustomerList)
       * page.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request CreatePhoneMessageQrdlRequest
       * @return CreatePhoneMessageQrdlResponse
       */
      Models::CreatePhoneMessageQrdlResponse createPhoneMessageQrdl(const Models::CreatePhoneMessageQrdlRequest &request);

      /**
       * @summary Retrieves the page ID based on the embedded code and stores it in the database.
       *
       * @param tmpReq CreateWhatsappConversionApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWhatsappConversionApiResponse
       */
      Models::CreateWhatsappConversionApiResponse createWhatsappConversionApiWithOptions(const Models::CreateWhatsappConversionApiRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the page ID based on the embedded code and stores it in the database.
       *
       * @param request CreateWhatsappConversionApiRequest
       * @return CreateWhatsappConversionApiResponse
       */
      Models::CreateWhatsappConversionApiResponse createWhatsappConversionApi(const Models::CreateWhatsappConversionApiRequest &request);

      /**
       * @summary Deletes a flow.
       *
       * @description - You can call this operation to delete a flow, or manually delete it in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before deleting a flow, make sure that the flow is offline.
       * - A deleted flow cannot be recovered. Proceed with caution.
       *
       * @param tmpReq DeleteChatFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteChatFlowResponse
       */
      Models::DeleteChatFlowResponse deleteChatFlowWithOptions(const Models::DeleteChatFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a flow.
       *
       * @description - You can call this operation to delete a flow, or manually delete it in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before deleting a flow, make sure that the flow is offline.
       * - A deleted flow cannot be recovered. Proceed with caution.
       *
       * @param request DeleteChatFlowRequest
       * @return DeleteChatFlowResponse
       */
      Models::DeleteChatFlowResponse deleteChatFlow(const Models::DeleteChatFlowRequest &request);

      /**
       * @summary Deletes an existing IM group.
       *
       * @description <notice>The feature to delete an IM group by calling an API operation is in the closed beta phase of Meta. Contact your account manager to apply for whitelist access.</notice>
       * - Before calling this operation, make sure that you have created an IM group.
       * - If you do not have an IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) operation to create one.
       * - An IM group cannot be recovered after it is deleted. Proceed with caution.
       *
       * @param request DeleteChatGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteChatGroupResponse
       */
      Models::DeleteChatGroupResponse deleteChatGroupWithOptions(const Models::DeleteChatGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an existing IM group.
       *
       * @description <notice>The feature to delete an IM group by calling an API operation is in the closed beta phase of Meta. Contact your account manager to apply for whitelist access.</notice>
       * - Before calling this operation, make sure that you have created an IM group.
       * - If you do not have an IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) operation to create one.
       * - An IM group cannot be recovered after it is deleted. Proceed with caution.
       *
       * @param request DeleteChatGroupRequest
       * @return DeleteChatGroupResponse
       */
      Models::DeleteChatGroupResponse deleteChatGroup(const Models::DeleteChatGroupRequest &request);

      /**
       * @summary Deletes an IM group invite link.
       *
       * @description >Notice: The feature to delete an IM group invite link through the API is a Meta beta feature. Contact your account manager to apply for whitelist access.</notice>
       * - Before you call this operation, make sure that an IM group invite link has been added to the IM group you created.
       * - If you do not have a successfully created IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) and [AddChatGroupInviteLink](https://help.aliyun.com/document_detail/3019211.html) operations to create an IM group and add an invite link.
       * - After the IM group invite link is deleted, the IM group cannot invite members. Proceed with caution.
       *
       * @param request DeleteChatGroupInviteLinkRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteChatGroupInviteLinkResponse
       */
      Models::DeleteChatGroupInviteLinkResponse deleteChatGroupInviteLinkWithOptions(const Models::DeleteChatGroupInviteLinkRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an IM group invite link.
       *
       * @description >Notice: The feature to delete an IM group invite link through the API is a Meta beta feature. Contact your account manager to apply for whitelist access.</notice>
       * - Before you call this operation, make sure that an IM group invite link has been added to the IM group you created.
       * - If you do not have a successfully created IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) and [AddChatGroupInviteLink](https://help.aliyun.com/document_detail/3019211.html) operations to create an IM group and add an invite link.
       * - After the IM group invite link is deleted, the IM group cannot invite members. Proceed with caution.
       *
       * @param request DeleteChatGroupInviteLinkRequest
       * @return DeleteChatGroupInviteLinkResponse
       */
      Models::DeleteChatGroupInviteLinkResponse deleteChatGroupInviteLink(const Models::DeleteChatGroupInviteLinkRequest &request);

      /**
       * @summary Removes members from an IM group.
       *
       * @description >Notice: The feature of removing IM group members through the API is a Meta beta feature. Contact your account manager to request whitelist access.
       * - Before calling this API operation, make sure that an IM group invite link has been added to the created IM group and members have joined the group through the link.
       * - If you do not have a created IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) and [AddChatGroupInviteLink](https://help.aliyun.com/document_detail/3019211.html) operations to create an IM group and add an invite link.
       * - After a member is removed from an IM group, the member no longer receives any messages from the group. Proceed with caution.
       *
       * @param tmpReq DeleteChatGroupParticipantsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteChatGroupParticipantsResponse
       */
      Models::DeleteChatGroupParticipantsResponse deleteChatGroupParticipantsWithOptions(const Models::DeleteChatGroupParticipantsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes members from an IM group.
       *
       * @description >Notice: The feature of removing IM group members through the API is a Meta beta feature. Contact your account manager to request whitelist access.
       * - Before calling this API operation, make sure that an IM group invite link has been added to the created IM group and members have joined the group through the link.
       * - If you do not have a created IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) and [AddChatGroupInviteLink](https://help.aliyun.com/document_detail/3019211.html) operations to create an IM group and add an invite link.
       * - After a member is removed from an IM group, the member no longer receives any messages from the group. Proceed with caution.
       *
       * @param request DeleteChatGroupParticipantsRequest
       * @return DeleteChatGroupParticipantsResponse
       */
      Models::DeleteChatGroupParticipantsResponse deleteChatGroupParticipants(const Models::DeleteChatGroupParticipantsRequest &request);

      /**
       * @summary Deletes a message template.
       *
       * @description ### QPS limit
       * This operation allows a maximum of 5 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request DeleteChatappTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteChatappTemplateResponse
       */
      Models::DeleteChatappTemplateResponse deleteChatappTemplateWithOptions(const Models::DeleteChatappTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a message template.
       *
       * @description ### QPS limit
       * This operation allows a maximum of 5 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request DeleteChatappTemplateRequest
       * @return DeleteChatappTemplateResponse
       */
      Models::DeleteChatappTemplateResponse deleteChatappTemplate(const Models::DeleteChatappTemplateRequest &request);

      /**
       * @summary Deletes a contact.
       *
       * @param tmpReq DeleteContactsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContactsResponse
       */
      Models::DeleteContactsResponse deleteContactsWithOptions(const Models::DeleteContactsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a contact.
       *
       * @param request DeleteContactsRequest
       * @return DeleteContactsResponse
       */
      Models::DeleteContactsResponse deleteContacts(const Models::DeleteContactsRequest &request);

      /**
       * @summary Deletes contacts.
       *
       * @param request DeleteContactsByIdsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteContactsByIdsResponse
       */
      Models::DeleteContactsByIdsResponse deleteContactsByIdsWithOptions(const Models::DeleteContactsByIdsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes contacts.
       *
       * @param request DeleteContactsByIdsRequest
       * @return DeleteContactsByIdsResponse
       */
      Models::DeleteContactsByIdsResponse deleteContactsByIds(const Models::DeleteContactsByIdsRequest &request);

      /**
       * @summary Deletes a flow. Only flows in the DRAFT state can be deleted.
       *
       * @description The queries per second (QPS) limit per user for this API operation is 5. If you exceed this limit, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
       *
       * @param request DeleteFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFlowResponse
       */
      Models::DeleteFlowResponse deleteFlowWithOptions(const Models::DeleteFlowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a flow. Only flows in the DRAFT state can be deleted.
       *
       * @description The queries per second (QPS) limit per user for this API operation is 5. If you exceed this limit, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
       *
       * @param request DeleteFlowRequest
       * @return DeleteFlowResponse
       */
      Models::DeleteFlowResponse deleteFlow(const Models::DeleteFlowRequest &request);

      /**
       * @summary Deletes a flow version.
       *
       * @description - You can call this operation to delete a flow version, or click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and manually delete the flow version.
       * - Before calling this operation, ensure that the flow version is offline and that at least two flow versions are available.
       * - If your flow version is online, you can click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and manually take the flow version offline, or call the [OfflineFlowVersion](https://api.aliyun.com/document/cams/2020-06-06/OfflineFlowVersion) operation to take the flow version offline.
       * - After a flow version is deleted, the orchestrated canvas flow cannot be recovered. Proceed with caution.
       *
       * @param tmpReq DeleteFlowVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFlowVersionResponse
       */
      Models::DeleteFlowVersionResponse deleteFlowVersionWithOptions(const Models::DeleteFlowVersionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a flow version.
       *
       * @description - You can call this operation to delete a flow version, or click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and manually delete the flow version.
       * - Before calling this operation, ensure that the flow version is offline and that at least two flow versions are available.
       * - If your flow version is online, you can click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and manually take the flow version offline, or call the [OfflineFlowVersion](https://api.aliyun.com/document/cams/2020-06-06/OfflineFlowVersion) operation to take the flow version offline.
       * - After a flow version is deleted, the orchestrated canvas flow cannot be recovered. Proceed with caution.
       *
       * @param request DeleteFlowVersionRequest
       * @return DeleteFlowVersionResponse
       */
      Models::DeleteFlowVersionResponse deleteFlowVersion(const Models::DeleteFlowVersionRequest &request);

      /**
       * @summary Deletes a group.
       *
       * @param request DeleteGroupByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGroupByIdResponse
       */
      Models::DeleteGroupByIdResponse deleteGroupByIdWithOptions(const Models::DeleteGroupByIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a group.
       *
       * @param request DeleteGroupByIdRequest
       * @return DeleteGroupByIdResponse
       */
      Models::DeleteGroupByIdResponse deleteGroupById(const Models::DeleteGroupByIdRequest &request);

      /**
       * @summary Deletes a page of an instance.
       *
       * @param request DeleteInstagramPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstagramPageResponse
       */
      Models::DeleteInstagramPageResponse deleteInstagramPageWithOptions(const Models::DeleteInstagramPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a page of an instance.
       *
       * @param request DeleteInstagramPageRequest
       * @return DeleteInstagramPageResponse
       */
      Models::DeleteInstagramPageResponse deleteInstagramPage(const Models::DeleteInstagramPageRequest &request);

      /**
       * @summary Deletes an instance.
       *
       * @param request DeleteInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstanceResponse
       */
      Models::DeleteInstanceResponse deleteInstanceWithOptions(const Models::DeleteInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an instance.
       *
       * @param request DeleteInstanceRequest
       * @return DeleteInstanceResponse
       */
      Models::DeleteInstanceResponse deleteInstance(const Models::DeleteInstanceRequest &request);

      /**
       * @summary Deletes a marketing campaign.
       *
       * @param request DeleteMarketingFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMarketingFlowResponse
       */
      Models::DeleteMarketingFlowResponse deleteMarketingFlowWithOptions(const Models::DeleteMarketingFlowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a marketing campaign.
       *
       * @param request DeleteMarketingFlowRequest
       * @return DeleteMarketingFlowResponse
       */
      Models::DeleteMarketingFlowResponse deleteMarketingFlow(const Models::DeleteMarketingFlowRequest &request);

      /**
       * @summary Deletes the campaign budget created for sending Messenger messages.
       *
       * @param request DeleteMessageCampaignRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMessageCampaignResponse
       */
      Models::DeleteMessageCampaignResponse deleteMessageCampaignWithOptions(const Models::DeleteMessageCampaignRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the campaign budget created for sending Messenger messages.
       *
       * @param request DeleteMessageCampaignRequest
       * @return DeleteMessageCampaignResponse
       */
      Models::DeleteMessageCampaignResponse deleteMessageCampaign(const Models::DeleteMessageCampaignRequest &request);

      /**
       * @summary Deletes a Messenger page.
       *
       * @param request DeleteMessengerPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteMessengerPageResponse
       */
      Models::DeleteMessengerPageResponse deleteMessengerPageWithOptions(const Models::DeleteMessengerPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a Messenger page.
       *
       * @param request DeleteMessengerPageRequest
       * @return DeleteMessengerPageResponse
       */
      Models::DeleteMessengerPageResponse deleteMessengerPage(const Models::DeleteMessengerPageRequest &request);

      /**
       * @summary Deletes a message QR code.
       *
       * @description - After you delete a message QR code, users can no longer open the corresponding business phone number by scanning the original QR code. Proceed with caution.
       * - Before calling this operation, make sure that you have a successfully created message QR code.
       * - If you do not have a successfully created message QR code, call the [CreatePhoneMessageQrdl](https://help.aliyun.com/document_detail/2638749.html) operation to create one first.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request DeletePhoneMessageQrdlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePhoneMessageQrdlResponse
       */
      Models::DeletePhoneMessageQrdlResponse deletePhoneMessageQrdlWithOptions(const Models::DeletePhoneMessageQrdlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a message QR code.
       *
       * @description - After you delete a message QR code, users can no longer open the corresponding business phone number by scanning the original QR code. Proceed with caution.
       * - Before calling this operation, make sure that you have a successfully created message QR code.
       * - If you do not have a successfully created message QR code, call the [CreatePhoneMessageQrdl](https://help.aliyun.com/document_detail/2638749.html) operation to create one first.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request DeletePhoneMessageQrdlRequest
       * @return DeletePhoneMessageQrdlResponse
       */
      Models::DeletePhoneMessageQrdlResponse deletePhoneMessageQrdl(const Models::DeletePhoneMessageQrdlRequest &request);

      /**
       * @summary Deletes the WhatsApp user name for a business phone number.
       *
       * @param request DeleteWhatsappUserNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWhatsappUserNameResponse
       */
      Models::DeleteWhatsappUserNameResponse deleteWhatsappUserNameWithOptions(const Models::DeleteWhatsappUserNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the WhatsApp user name for a business phone number.
       *
       * @param request DeleteWhatsappUserNameRequest
       * @return DeleteWhatsappUserNameResponse
       */
      Models::DeleteWhatsappUserNameResponse deleteWhatsappUserName(const Models::DeleteWhatsappUserNameRequest &request);

      /**
       * @summary Deprecates a Flow.
       *
       * @description The China Message Service API has a single-user QPS limit of 5 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DeprecateFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeprecateFlowResponse
       */
      Models::DeprecateFlowResponse deprecateFlowWithOptions(const Models::DeprecateFlowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deprecates a Flow.
       *
       * @description The China Message Service API has a single-user QPS limit of 5 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DeprecateFlowRequest
       * @return DeprecateFlowResponse
       */
      Models::DeprecateFlowResponse deprecateFlow(const Models::DeprecateFlowRequest &request);

      /**
       * @summary Enables WhatsApp-related metric collection.
       *
       * @description - Before you retrieve metrics for the message sending volume of WhatsApp-type channels or metrics related to Marketing-type templates by calling API operations, call this operation to enable WhatsApp ROI metric collection.
       * - After you enable WhatsApp ROI metric collection, at least one day is required before metric data becomes available. Message sending volume metrics and Marketing-type template metrics for messages sent before the feature is enabled are not collected.
       * - After you enable WhatsApp ROI metric collection, you can call the [GetChatappPhoneNumberMetric](https://help.aliyun.com/document_detail/2557788.html) operation to query the sending volume metrics of a phone number, or call the [GetChatappTemplateMetric](https://help.aliyun.com/document_detail/2557790.html) operation to query metrics related to Marketing-type templates.
       * ### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request EnableWhatsappROIMetricRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableWhatsappROIMetricResponse
       */
      Models::EnableWhatsappROIMetricResponse enableWhatsappROIMetricWithOptions(const Models::EnableWhatsappROIMetricRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables WhatsApp-related metric collection.
       *
       * @description - Before you retrieve metrics for the message sending volume of WhatsApp-type channels or metrics related to Marketing-type templates by calling API operations, call this operation to enable WhatsApp ROI metric collection.
       * - After you enable WhatsApp ROI metric collection, at least one day is required before metric data becomes available. Message sending volume metrics and Marketing-type template metrics for messages sent before the feature is enabled are not collected.
       * - After you enable WhatsApp ROI metric collection, you can call the [GetChatappPhoneNumberMetric](https://help.aliyun.com/document_detail/2557788.html) operation to query the sending volume metrics of a phone number, or call the [GetChatappTemplateMetric](https://help.aliyun.com/document_detail/2557790.html) operation to query metrics related to Marketing-type templates.
       * ### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request EnableWhatsappROIMetricRequest
       * @return EnableWhatsappROIMetricResponse
       */
      Models::EnableWhatsappROIMetricResponse enableWhatsappROIMetric(const Models::EnableWhatsappROIMetricRequest &request);

      /**
       * @summary Associates a phone number or business account ID with a flow.
       *
       * @description - You can call this operation to associate a phone number or business account ID with a flow. You can also manually bind them on the **Settings** page in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before you call this operation, ensure that you have created a flow and a message channel of the corresponding flow type.
       * - For the WhatsApp channel type, you must have completed [WABA registration and binding](https://help.aliyun.com/document_detail/172335.html) and [added a phone number](https://help.aliyun.com/document_detail/2656131.html).
       * - For the Messenger channel type, you must have [connected a Page account](https://help.aliyun.com/document_detail/2837713.html).
       * - For the Instagram channel type, you must have [connected a professional account](https://help.aliyun.com/document_detail/2837720.html).
       * <props="intl">- For the Viber channel type, you must have [applied for a service account](https://help.aliyun.com/document_detail/2807995.html).
       *
       * @param tmpReq FlowBindPhoneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FlowBindPhoneResponse
       */
      Models::FlowBindPhoneResponse flowBindPhoneWithOptions(const Models::FlowBindPhoneRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates a phone number or business account ID with a flow.
       *
       * @description - You can call this operation to associate a phone number or business account ID with a flow. You can also manually bind them on the **Settings** page in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before you call this operation, ensure that you have created a flow and a message channel of the corresponding flow type.
       * - For the WhatsApp channel type, you must have completed [WABA registration and binding](https://help.aliyun.com/document_detail/172335.html) and [added a phone number](https://help.aliyun.com/document_detail/2656131.html).
       * - For the Messenger channel type, you must have [connected a Page account](https://help.aliyun.com/document_detail/2837713.html).
       * - For the Instagram channel type, you must have [connected a professional account](https://help.aliyun.com/document_detail/2837720.html).
       * <props="intl">- For the Viber channel type, you must have [applied for a service account](https://help.aliyun.com/document_detail/2807995.html).
       *
       * @param request FlowBindPhoneRequest
       * @return FlowBindPhoneResponse
       */
      Models::FlowBindPhoneResponse flowBindPhone(const Models::FlowBindPhoneRequest &request);

      /**
       * @summary Rebinds a phone number or a merchant account ID to a flow.
       *
       * @description - You can call this operation to rebind a phone number or a merchant account ID to a bound flow. You can also manually rebind it on the **Settings** page in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before calling this operation, ensure that the flow you created is bound to a phone number or a merchant account ID.
       * - If you are binding a phone number or a merchant account ID to a flow for the first time, you can call the [FlowBindPhone](https://api.aliyun.com/document/cams/2020-06-06/FlowBindPhone) operation.
       *
       * @param tmpReq FlowRebindPhoneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FlowRebindPhoneResponse
       */
      Models::FlowRebindPhoneResponse flowRebindPhoneWithOptions(const Models::FlowRebindPhoneRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rebinds a phone number or a merchant account ID to a flow.
       *
       * @description - You can call this operation to rebind a phone number or a merchant account ID to a bound flow. You can also manually rebind it on the **Settings** page in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before calling this operation, ensure that the flow you created is bound to a phone number or a merchant account ID.
       * - If you are binding a phone number or a merchant account ID to a flow for the first time, you can call the [FlowBindPhone](https://api.aliyun.com/document/cams/2020-06-06/FlowBindPhone) operation.
       *
       * @param request FlowRebindPhoneRequest
       * @return FlowRebindPhoneResponse
       */
      Models::FlowRebindPhoneResponse flowRebindPhone(const Models::FlowRebindPhoneRequest &request);

      /**
       * @summary Dissociates a phone number or merchant account ID from a flow.
       *
       * @description - Before you call this operation, ensure that your flow is offline. If your flow is online, click the flow name on the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page to go to the canvas orchestration page and manually take it offline, or call the [OfflineFlowVersion](https://api.aliyun.com/document/cams/2020-06-06/OfflineFlowVersion) operation to take the flow offline.
       * - You can call this operation to dissociate a phone number or merchant account ID from a flow, or manually dissociate it on the **Settings** page in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before you call this operation, ensure that a phone number or merchant account ID is associated with the flow you created.
       * - If no phone number or merchant account ID is associated, you can manually associate one on the **Settings** page in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder) or call the [FlowBindPhone](https://help.aliyun.com/document_detail/2937190.html) operation.
       * - After a phone number or merchant account ID is dissociated from a flow, the flow cannot be taken online. You must associate a phone number or merchant account ID again before the flow can be taken online.
       *
       * @param tmpReq FlowUnbindPhoneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return FlowUnbindPhoneResponse
       */
      Models::FlowUnbindPhoneResponse flowUnbindPhoneWithOptions(const Models::FlowUnbindPhoneRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates a phone number or merchant account ID from a flow.
       *
       * @description - Before you call this operation, ensure that your flow is offline. If your flow is online, click the flow name on the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page to go to the canvas orchestration page and manually take it offline, or call the [OfflineFlowVersion](https://api.aliyun.com/document/cams/2020-06-06/OfflineFlowVersion) operation to take the flow offline.
       * - You can call this operation to dissociate a phone number or merchant account ID from a flow, or manually dissociate it on the **Settings** page in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before you call this operation, ensure that a phone number or merchant account ID is associated with the flow you created.
       * - If no phone number or merchant account ID is associated, you can manually associate one on the **Settings** page in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder) or call the [FlowBindPhone](https://help.aliyun.com/document_detail/2937190.html) operation.
       * - After a phone number or merchant account ID is dissociated from a flow, the flow cannot be taken online. You must associate a phone number or merchant account ID again before the flow can be taken online.
       *
       * @param request FlowUnbindPhoneRequest
       * @return FlowUnbindPhoneResponse
       */
      Models::FlowUnbindPhoneResponse flowUnbindPhone(const Models::FlowUnbindPhoneRequest &request);

      /**
       * @summary Retrieves a temporary URL.
       *
       * @param request GeneratePresignedUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GeneratePresignedUrlResponse
       */
      Models::GeneratePresignedUrlResponse generatePresignedUrlWithOptions(const Models::GeneratePresignedUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a temporary URL.
       *
       * @param request GeneratePresignedUrlRequest
       * @return GeneratePresignedUrlResponse
       */
      Models::GeneratePresignedUrlResponse generatePresignedUrl(const Models::GeneratePresignedUrlRequest &request);

      /**
       * @summary Queries personal pending review requests by type.
       *
       * @param request GetAuditRequestByTypeUnAuditRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAuditRequestByTypeUnAuditResponse
       */
      Models::GetAuditRequestByTypeUnAuditResponse getAuditRequestByTypeUnAuditWithOptions(const Models::GetAuditRequestByTypeUnAuditRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries personal pending review requests by type.
       *
       * @param request GetAuditRequestByTypeUnAuditRequest
       * @return GetAuditRequestByTypeUnAuditResponse
       */
      Models::GetAuditRequestByTypeUnAuditResponse getAuditRequestByTypeUnAudit(const Models::GetAuditRequestByTypeUnAuditRequest &request);

      /**
       * @summary Retrieves auto-generated templates.
       *
       * @param request GetAutoGeneratedTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetAutoGeneratedTemplateResponse
       */
      Models::GetAutoGeneratedTemplateResponse getAutoGeneratedTemplateWithOptions(const Models::GetAutoGeneratedTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves auto-generated templates.
       *
       * @param request GetAutoGeneratedTemplateRequest
       * @return GetAutoGeneratedTemplateResponse
       */
      Models::GetAutoGeneratedTemplateResponse getAutoGeneratedTemplate(const Models::GetAutoGeneratedTemplateRequest &request);

      /**
       * @summary Retrieves ChatFlow runtime data.
       *
       * @description - Before calling this operation, ensure that the flow you created is online and has been triggered.
       * - If your flow is not online, click the flow name on the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page to go to the canvas orchestration page and manually bring the flow online, or call the [OnlineFlowVersion](https://api.aliyun.com/document/cams/2020-06-06/OnlineFlowVersion) operation to bring the flow online.
       * - For flows with a manual trigger, trigger the flow by calling the [TriggerChatFlow](https://help.aliyun.com/document_detail/2859101.html) operation or by associating a marketing campaign on the [Marketing Campaign Management](https://chatapp.console.aliyun.com/MarketingActivityManagement) page.
       * - Flows with a non-manual trigger do not require manual triggering. The flow is automatically triggered after a message is sent to the merchant from the associated bound merchant account.
       *
       * @param tmpReq GetChatFlowMetricRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatFlowMetricResponse
       */
      Models::GetChatFlowMetricResponse getChatFlowMetricWithOptions(const Models::GetChatFlowMetricRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves ChatFlow runtime data.
       *
       * @description - Before calling this operation, ensure that the flow you created is online and has been triggered.
       * - If your flow is not online, click the flow name on the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page to go to the canvas orchestration page and manually bring the flow online, or call the [OnlineFlowVersion](https://api.aliyun.com/document/cams/2020-06-06/OnlineFlowVersion) operation to bring the flow online.
       * - For flows with a manual trigger, trigger the flow by calling the [TriggerChatFlow](https://help.aliyun.com/document_detail/2859101.html) operation or by associating a marketing campaign on the [Marketing Campaign Management](https://chatapp.console.aliyun.com/MarketingActivityManagement) page.
       * - Flows with a non-manual trigger do not require manual triggering. The flow is automatically triggered after a message is sent to the merchant from the associated bound merchant account.
       *
       * @param request GetChatFlowMetricRequest
       * @return GetChatFlowMetricResponse
       */
      Models::GetChatFlowMetricResponse getChatFlowMetric(const Models::GetChatFlowMetricRequest &request);

      /**
       * @summary Queries the details of a flow template.
       *
       * @description - You can call this operation to query the details of a flow template. You can also click the template name on the **View Templates** page in [**Chat Flow Builder**](https://chatapp.console.aliyun.com/ChatFlowBuilder) to view the template details.
       * - After you view the template details by clicking the template name on the **View Templates** page in [**Chat Flow Builder**](https://chatapp.console.aliyun.com/ChatFlowBuilder), you can directly use the template to create a flow.
       *
       * @param request GetChatFlowTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatFlowTemplateResponse
       */
      Models::GetChatFlowTemplateResponse getChatFlowTemplateWithOptions(const Models::GetChatFlowTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a flow template.
       *
       * @description - You can call this operation to query the details of a flow template. You can also click the template name on the **View Templates** page in [**Chat Flow Builder**](https://chatapp.console.aliyun.com/ChatFlowBuilder) to view the template details.
       * - After you view the template details by clicking the template name on the **View Templates** page in [**Chat Flow Builder**](https://chatapp.console.aliyun.com/ChatFlowBuilder), you can directly use the template to create a flow.
       *
       * @param request GetChatFlowTemplateRequest
       * @return GetChatFlowTemplateResponse
       */
      Models::GetChatFlowTemplateResponse getChatFlowTemplate(const Models::GetChatFlowTemplateRequest &request);

      /**
       * @summary Queries the activation status of ChatApp.
       *
       * @param request GetChatappOpenStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatappOpenStatusResponse
       */
      Models::GetChatappOpenStatusResponse getChatappOpenStatusWithOptions(const Models::GetChatappOpenStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the activation status of ChatApp.
       *
       * @param request GetChatappOpenStatusRequest
       * @return GetChatappOpenStatusResponse
       */
      Models::GetChatappOpenStatusResponse getChatappOpenStatus(const Models::GetChatappOpenStatusRequest &request);

      /**
       * @summary Queries the message sending volume metrics for a WhatsApp channel phone number.
       *
       * @description - This operation can only query the sending volume metrics for phone numbers on WhatsApp channels.
       * - You can call this operation to query phone number sending volume metrics, or view them in the <props="china">[**Channels Management**](https://chatapp.console.aliyun.com/ChannelsManagement)<props="intl">[**Channels Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Manage** > **Customer Statistics Daily Report** page.
       * - Before calling this operation, call the [EnableWhatsAppROIMetric](https://help.aliyun.com/document_detail/2557789.html) operation to enable WhatsApp ROI metric collection. After enabling, at least one day is required before statistics become available. Message sending volume metrics for messages sent before enabling are not collected.
       * - After enabling WhatsApp ROI metric collection, ensure that your channel has successfully sent messages. You can send messages on the <props="china">[**Channels Management**](https://chatapp.console.aliyun.com/ChannelsManagement)<props="intl">[**Channels Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Manage** > **Send Message** page, or by calling the [SendChatappMessage](https://help.aliyun.com/document_detail/432208.html) or [SendChatappMassMessage](https://help.aliyun.com/document_detail/447926.html) operation.
       * ### QPS limit
       * The single-user QPS limit for this operation is 50 calls per second. Requests that exceed this limit are throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request GetChatappPhoneNumberMetricRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatappPhoneNumberMetricResponse
       */
      Models::GetChatappPhoneNumberMetricResponse getChatappPhoneNumberMetricWithOptions(const Models::GetChatappPhoneNumberMetricRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the message sending volume metrics for a WhatsApp channel phone number.
       *
       * @description - This operation can only query the sending volume metrics for phone numbers on WhatsApp channels.
       * - You can call this operation to query phone number sending volume metrics, or view them in the <props="china">[**Channels Management**](https://chatapp.console.aliyun.com/ChannelsManagement)<props="intl">[**Channels Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Manage** > **Customer Statistics Daily Report** page.
       * - Before calling this operation, call the [EnableWhatsAppROIMetric](https://help.aliyun.com/document_detail/2557789.html) operation to enable WhatsApp ROI metric collection. After enabling, at least one day is required before statistics become available. Message sending volume metrics for messages sent before enabling are not collected.
       * - After enabling WhatsApp ROI metric collection, ensure that your channel has successfully sent messages. You can send messages on the <props="china">[**Channels Management**](https://chatapp.console.aliyun.com/ChannelsManagement)<props="intl">[**Channels Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Manage** > **Send Message** page, or by calling the [SendChatappMessage](https://help.aliyun.com/document_detail/432208.html) or [SendChatappMassMessage](https://help.aliyun.com/document_detail/447926.html) operation.
       * ### QPS limit
       * The single-user QPS limit for this operation is 50 calls per second. Requests that exceed this limit are throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request GetChatappPhoneNumberMetricRequest
       * @return GetChatappPhoneNumberMetricResponse
       */
      Models::GetChatappPhoneNumberMetricResponse getChatappPhoneNumberMetric(const Models::GetChatappPhoneNumberMetricRequest &request);

      /**
       * @summary Retrieves other control settings for a Chatapp phone number.
       *
       * @param request GetChatappPhoneNumberSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatappPhoneNumberSettingResponse
       */
      Models::GetChatappPhoneNumberSettingResponse getChatappPhoneNumberSettingWithOptions(const Models::GetChatappPhoneNumberSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves other control settings for a Chatapp phone number.
       *
       * @param request GetChatappPhoneNumberSettingRequest
       * @return GetChatappPhoneNumberSettingResponse
       */
      Models::GetChatappPhoneNumberSettingResponse getChatappPhoneNumberSetting(const Models::GetChatappPhoneNumberSettingRequest &request);

      /**
       * @summary Retrieves the details of a Chat App message template.
       *
       * @description ### Rate limit
       * The rate limit for this API operation is 5 queries per second (QPS) per user. If you exceed the limit, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
       *
       * @param request GetChatappTemplateDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatappTemplateDetailResponse
       */
      Models::GetChatappTemplateDetailResponse getChatappTemplateDetailWithOptions(const Models::GetChatappTemplateDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a Chat App message template.
       *
       * @description ### Rate limit
       * The rate limit for this API operation is 5 queries per second (QPS) per user. If you exceed the limit, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
       *
       * @param request GetChatappTemplateDetailRequest
       * @return GetChatappTemplateDetailResponse
       */
      Models::GetChatappTemplateDetailResponse getChatappTemplateDetail(const Models::GetChatappTemplateDetailRequest &request);

      /**
       * @summary Retrieves metrics related to marketing-type templates.
       *
       * @description - This operation can only query metrics for marketing templates of WhatsApp channels.
       * - Before calling this operation, call the [EnableWhatsAppROIMetric](https://help.aliyun.com/document_detail/2557789.html) operation to enable WhatsApp ROI metric collection. After enabling, statistical data requires at least one day to become available. Metrics for marketing templates sent before enabling are not collected.
       * - After enabling WhatsApp ROI metric collection, make sure that the marketing templates of your created channels have successfully sent messages. You can send messages on the <props="china">[**Channel Management**](https://chatapp.console.aliyun.com/ChannelsManagement)<props="intl">[**Channel Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Manage** > **Send Message** page, or by calling the [SendChatappMessage](https://help.aliyun.com/document_detail/432208.html) or [SendChatappMassMessage](https://help.aliyun.com/document_detail/447926.html) operation.
       * ### QPS limit
       * The single-user QPS limit for this operation is 50 calls per second. Requests that exceed this limit are throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request GetChatappTemplateMetricRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatappTemplateMetricResponse
       */
      Models::GetChatappTemplateMetricResponse getChatappTemplateMetricWithOptions(const Models::GetChatappTemplateMetricRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves metrics related to marketing-type templates.
       *
       * @description - This operation can only query metrics for marketing templates of WhatsApp channels.
       * - Before calling this operation, call the [EnableWhatsAppROIMetric](https://help.aliyun.com/document_detail/2557789.html) operation to enable WhatsApp ROI metric collection. After enabling, statistical data requires at least one day to become available. Metrics for marketing templates sent before enabling are not collected.
       * - After enabling WhatsApp ROI metric collection, make sure that the marketing templates of your created channels have successfully sent messages. You can send messages on the <props="china">[**Channel Management**](https://chatapp.console.aliyun.com/ChannelsManagement)<props="intl">[**Channel Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Manage** > **Send Message** page, or by calling the [SendChatappMessage](https://help.aliyun.com/document_detail/432208.html) or [SendChatappMassMessage](https://help.aliyun.com/document_detail/447926.html) operation.
       * ### QPS limit
       * The single-user QPS limit for this operation is 50 calls per second. Requests that exceed this limit are throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request GetChatappTemplateMetricRequest
       * @return GetChatappTemplateMetricResponse
       */
      Models::GetChatappTemplateMetricResponse getChatappTemplateMetric(const Models::GetChatappTemplateMetricRequest &request);

      /**
       * @summary Obtains the authentication information that is used to upload a file.
       *
       * @description This operation allows a maximum of 5 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request GetChatappUploadAuthorizationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatappUploadAuthorizationResponse
       */
      Models::GetChatappUploadAuthorizationResponse getChatappUploadAuthorizationWithOptions(const Models::GetChatappUploadAuthorizationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains the authentication information that is used to upload a file.
       *
       * @description This operation allows a maximum of 5 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request GetChatappUploadAuthorizationRequest
       * @return GetChatappUploadAuthorizationResponse
       */
      Models::GetChatappUploadAuthorizationResponse getChatappUploadAuthorization(const Models::GetChatappUploadAuthorizationRequest &request);

      /**
       * @summary Requests a verification code to be sent to the specified phone number.
       *
       * @description This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled, which can affect your business. Call this API within the specified limit.
       *
       * @param request GetChatappVerifyCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetChatappVerifyCodeResponse
       */
      Models::GetChatappVerifyCodeResponse getChatappVerifyCodeWithOptions(const Models::GetChatappVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Requests a verification code to be sent to the specified phone number.
       *
       * @description This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled, which can affect your business. Call this API within the specified limit.
       *
       * @param request GetChatappVerifyCodeRequest
       * @return GetChatappVerifyCodeResponse
       */
      Models::GetChatappVerifyCodeResponse getChatappVerifyCode(const Models::GetChatappVerifyCodeRequest &request);

      /**
       * @summary Queries the business settings of a phone number.
       *
       * @description This operation allows a maximum of 10 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request GetCommerceSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCommerceSettingResponse
       */
      Models::GetCommerceSettingResponse getCommerceSettingWithOptions(const Models::GetCommerceSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the business settings of a phone number.
       *
       * @description This operation allows a maximum of 10 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request GetCommerceSettingRequest
       * @return GetCommerceSettingResponse
       */
      Models::GetCommerceSettingResponse getCommerceSetting(const Models::GetCommerceSettingRequest &request);

      /**
       * @summary Queries the conversational automation settings for a phone number.
       *
       * @description ### [](#qps-)QPS limit
       * This operation allows a maximum of 5 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       * This operation retrieves data directly from Meta. Meta imposes its own rate limits on the total number of calls. Stay within the specified limit.
       *
       * @param request GetConversationalAutomationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetConversationalAutomationResponse
       */
      Models::GetConversationalAutomationResponse getConversationalAutomationWithOptions(const Models::GetConversationalAutomationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the conversational automation settings for a phone number.
       *
       * @description ### [](#qps-)QPS limit
       * This operation allows a maximum of 5 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       * This operation retrieves data directly from Meta. Meta imposes its own rate limits on the total number of calls. Stay within the specified limit.
       *
       * @param request GetConversationalAutomationRequest
       * @return GetConversationalAutomationResponse
       */
      Models::GetConversationalAutomationResponse getConversationalAutomation(const Models::GetConversationalAutomationRequest &request);

      /**
       * @summary Queries the source site of the customer.
       *
       * @param request GetCustomerSiteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomerSiteResponse
       */
      Models::GetCustomerSiteResponse getCustomerSiteWithOptions(const Models::GetCustomerSiteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the source site of the customer.
       *
       * @param request GetCustomerSiteRequest
       * @return GetCustomerSiteResponse
       */
      Models::GetCustomerSiteResponse getCustomerSite(const Models::GetCustomerSiteRequest &request);

      /**
       * @summary Downloads Excel data.
       *
       * @param tmpReq GetDownloadExcelListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetDownloadExcelListResponse
       */
      Models::GetDownloadExcelListResponse getDownloadExcelListWithOptions(const Models::GetDownloadExcelListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Downloads Excel data.
       *
       * @param request GetDownloadExcelListRequest
       * @return GetDownloadExcelListResponse
       */
      Models::GetDownloadExcelListResponse getDownloadExcelList(const Models::GetDownloadExcelListRequest &request);

      /**
       * @summary Retrieves a list of Instagram pages.
       *
       * @param request GetFbInstagramPagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFbInstagramPagesResponse
       */
      Models::GetFbInstagramPagesResponse getFbInstagramPagesWithOptions(const Models::GetFbInstagramPagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of Instagram pages.
       *
       * @param request GetFbInstagramPagesRequest
       * @return GetFbInstagramPagesResponse
       */
      Models::GetFbInstagramPagesResponse getFbInstagramPages(const Models::GetFbInstagramPagesRequest &request);

      /**
       * @summary Retrieves the list of Facebook page IDs.
       *
       * @param request GetFbMessengerPagesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFbMessengerPagesResponse
       */
      Models::GetFbMessengerPagesResponse getFbMessengerPagesWithOptions(const Models::GetFbMessengerPagesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of Facebook page IDs.
       *
       * @param request GetFbMessengerPagesRequest
       * @return GetFbMessengerPagesResponse
       */
      Models::GetFbMessengerPagesResponse getFbMessengerPages(const Models::GetFbMessengerPagesRequest &request);

      /**
       * @summary Retrieves the details of a Flow.
       *
       * @description - Before calling this operation, make sure that you have successfully created a WhatsApp Flow.
       * - If you do not have a successfully created WhatsApp Flow, call the [CreateFlow](https://help.aliyun.com/document_detail/2638742.html) operation to create one.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request GetFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFlowResponse
       */
      Models::GetFlowResponse getFlowWithOptions(const Models::GetFlowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a Flow.
       *
       * @description - Before calling this operation, make sure that you have successfully created a WhatsApp Flow.
       * - If you do not have a successfully created WhatsApp Flow, call the [CreateFlow](https://help.aliyun.com/document_detail/2638742.html) operation to create one.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as appropriate.
       *
       * @param request GetFlowRequest
       * @return GetFlowResponse
       */
      Models::GetFlowResponse getFlow(const Models::GetFlowRequest &request);

      /**
       * @summary Retrieves the JSON-formatted content of a Flow.
       *
       * @description - Before calling this operation, make sure that you have successfully created a WhatsApp Flow.
       * - If you do not have a successfully created WhatsApp Flow, create one by calling the [CreateFlow](https://help.aliyun.com/document_detail/2638742.html) operation.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request GetFlowJSONAssestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFlowJSONAssestResponse
       */
      Models::GetFlowJSONAssestResponse getFlowJSONAssestWithOptions(const Models::GetFlowJSONAssestRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the JSON-formatted content of a Flow.
       *
       * @description - Before calling this operation, make sure that you have successfully created a WhatsApp Flow.
       * - If you do not have a successfully created WhatsApp Flow, create one by calling the [CreateFlow](https://help.aliyun.com/document_detail/2638742.html) operation.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request GetFlowJSONAssestRequest
       * @return GetFlowJSONAssestResponse
       */
      Models::GetFlowJSONAssestResponse getFlowJSONAssest(const Models::GetFlowJSONAssestRequest &request);

      /**
       * @summary Retrieves the preview URL of a Flow.
       *
       * @description - After creating a WhatsApp Flow, you can call this operation to retrieve the Flow preview URL to preview your Flow.
       * - Before calling this operation, make sure you have a successfully created WhatsApp Flow.
       * - If you do not have a successfully created WhatsApp Flow, call the [CreateFlow](https://help.aliyun.com/document_detail/2638742.html) operation to create one.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request GetFlowPreviewUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFlowPreviewUrlResponse
       */
      Models::GetFlowPreviewUrlResponse getFlowPreviewUrlWithOptions(const Models::GetFlowPreviewUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the preview URL of a Flow.
       *
       * @description - After creating a WhatsApp Flow, you can call this operation to retrieve the Flow preview URL to preview your Flow.
       * - Before calling this operation, make sure you have a successfully created WhatsApp Flow.
       * - If you do not have a successfully created WhatsApp Flow, call the [CreateFlow](https://help.aliyun.com/document_detail/2638742.html) operation to create one.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request GetFlowPreviewUrlRequest
       * @return GetFlowPreviewUrlResponse
       */
      Models::GetFlowPreviewUrlResponse getFlowPreviewUrl(const Models::GetFlowPreviewUrlRequest &request);

      /**
       * @summary Checks whether a group name is duplicated.
       *
       * @param tmpReq GetGroupExistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetGroupExistResponse
       */
      Models::GetGroupExistResponse getGroupExistWithOptions(const Models::GetGroupExistRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether a group name is duplicated.
       *
       * @param request GetGroupExistRequest
       * @return GetGroupExistResponse
       */
      Models::GetGroupExistResponse getGroupExist(const Models::GetGroupExistRequest &request);

      /**
       * @summary Queries Instagram user information.
       *
       * @param request GetInstagramUserInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstagramUserInfoResponse
       */
      Models::GetInstagramUserInfoResponse getInstagramUserInfoWithOptions(const Models::GetInstagramUserInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Instagram user information.
       *
       * @param request GetInstagramUserInfoRequest
       * @return GetInstagramUserInfoResponse
       */
      Models::GetInstagramUserInfoResponse getInstagramUserInfo(const Models::GetInstagramUserInfoRequest &request);

      /**
       * @summary Queries budget metrics.
       *
       * @param request GetMessageCampaignInsightsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMessageCampaignInsightsResponse
       */
      Models::GetMessageCampaignInsightsResponse getMessageCampaignInsightsWithOptions(const Models::GetMessageCampaignInsightsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries budget metrics.
       *
       * @param request GetMessageCampaignInsightsRequest
       * @return GetMessageCampaignInsightsResponse
       */
      Models::GetMessageCampaignInsightsResponse getMessageCampaignInsights(const Models::GetMessageCampaignInsightsRequest &request);

      /**
       * @summary Queries Messenger user information.
       *
       * @param request GetMessengerUserInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMessengerUserInfoResponse
       */
      Models::GetMessengerUserInfoResponse getMessengerUserInfoWithOptions(const Models::GetMessengerUserInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Messenger user information.
       *
       * @param request GetMessengerUserInfoRequest
       * @return GetMessengerUserInfoResponse
       */
      Models::GetMessengerUserInfoResponse getMessengerUserInfo(const Models::GetMessengerUserInfoRequest &request);

      /**
       * @summary Retrieves the verification code for a migration phone number.
       *
       * @description The China Message Service API has a single-user QPS limit of 10 calls per second. If this limit is exceeded, throttling is triggered, which may affect your business. Adjust your call frequency accordingly.
       *
       * @param request GetMigrationVerifyCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetMigrationVerifyCodeResponse
       */
      Models::GetMigrationVerifyCodeResponse getMigrationVerifyCodeWithOptions(const Models::GetMigrationVerifyCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the verification code for a migration phone number.
       *
       * @description The China Message Service API has a single-user QPS limit of 10 calls per second. If this limit is exceeded, throttling is triggered, which may affect your business. Adjust your call frequency accordingly.
       *
       * @param request GetMigrationVerifyCodeRequest
       * @return GetMigrationVerifyCodeResponse
       */
      Models::GetMigrationVerifyCodeResponse getMigrationVerifyCode(const Models::GetMigrationVerifyCodeRequest &request);

      /**
       * @summary Obtains authorization permissions by using the code obtained from the embedded integration.
       *
       * @description The China Message Service API has a single-user QPS limit of 5 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param tmpReq GetPermissionByCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPermissionByCodeResponse
       */
      Models::GetPermissionByCodeResponse getPermissionByCodeWithOptions(const Models::GetPermissionByCodeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Obtains authorization permissions by using the code obtained from the embedded integration.
       *
       * @description The China Message Service API has a single-user QPS limit of 5 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request GetPermissionByCodeRequest
       * @return GetPermissionByCodeResponse
       */
      Models::GetPermissionByCodeResponse getPermissionByCode(const Models::GetPermissionByCodeRequest &request);

      /**
       * @summary Retrieves the encryption public key of a phone number.
       *
       * @description - Before calling this operation, make sure that a phone number has been added to your WhatsApp Business Account (WABA) and has passed phone number verification.
       * - If no phone number has been added to your WABA, call the [GetChatappVerifyCode](https://help.aliyun.com/document_detail/600746.html) and [ChatappVerifyAndRegister](https://help.aliyun.com/document_detail/600770.html) operations to obtain a verification code, verify the code, and register the phone number.
       * #### QPS limit
       * The Queries Per Second (QPS) limit per user for this operation is 5. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request GetPhoneEncryptionPublicKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPhoneEncryptionPublicKeyResponse
       */
      Models::GetPhoneEncryptionPublicKeyResponse getPhoneEncryptionPublicKeyWithOptions(const Models::GetPhoneEncryptionPublicKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the encryption public key of a phone number.
       *
       * @description - Before calling this operation, make sure that a phone number has been added to your WhatsApp Business Account (WABA) and has passed phone number verification.
       * - If no phone number has been added to your WABA, call the [GetChatappVerifyCode](https://help.aliyun.com/document_detail/600746.html) and [ChatappVerifyAndRegister](https://help.aliyun.com/document_detail/600770.html) operations to obtain a verification code, verify the code, and register the phone number.
       * #### QPS limit
       * The Queries Per Second (QPS) limit per user for this operation is 5. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request GetPhoneEncryptionPublicKeyRequest
       * @return GetPhoneEncryptionPublicKeyResponse
       */
      Models::GetPhoneEncryptionPublicKeyResponse getPhoneEncryptionPublicKey(const Models::GetPhoneEncryptionPublicKeyRequest &request);

      /**
       * @summary Retrieves the verification status of a phone number.
       *
       * @description - You can call this operation to retrieve the verification status of a phone number. You can also view the verification status on the 
       * <props="china">[Channel Management](https://chatapp.console.aliyun.com/ChannelsManagement)
       * <props="intl">[**Channel Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Management** > **WABA Management** > **Number Management** page.
       * - This operation only queries the verification status of a phone number. If the phone number is verified, you can directly call the registration operation to register the phone number without obtaining a new verification code.
       * - Before calling this operation, make sure that you have added a phone number to your WABA and submitted it for verification.
       * - If you have a new phone number in your WABA that needs to be registered, but its verification status is unverified or the verification has expired, call the [GetChatappVerifyCode](https://help.aliyun.com/document_detail/600746.html) and [ChatappVerifyAndRegister](https://help.aliyun.com/document_detail/600770.html) operations to obtain a verification code, verify the phone number, and register it.
       * The queries per second (QPS) limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation within the limit.
       *
       * @param request GetPhoneNumberVerificationStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPhoneNumberVerificationStatusResponse
       */
      Models::GetPhoneNumberVerificationStatusResponse getPhoneNumberVerificationStatusWithOptions(const Models::GetPhoneNumberVerificationStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the verification status of a phone number.
       *
       * @description - You can call this operation to retrieve the verification status of a phone number. You can also view the verification status on the 
       * <props="china">[Channel Management](https://chatapp.console.aliyun.com/ChannelsManagement)
       * <props="intl">[**Channel Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Management** > **WABA Management** > **Number Management** page.
       * - This operation only queries the verification status of a phone number. If the phone number is verified, you can directly call the registration operation to register the phone number without obtaining a new verification code.
       * - Before calling this operation, make sure that you have added a phone number to your WABA and submitted it for verification.
       * - If you have a new phone number in your WABA that needs to be registered, but its verification status is unverified or the verification has expired, call the [GetChatappVerifyCode](https://help.aliyun.com/document_detail/600746.html) and [ChatappVerifyAndRegister](https://help.aliyun.com/document_detail/600770.html) operations to obtain a verification code, verify the phone number, and register it.
       * The queries per second (QPS) limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation within the limit.
       *
       * @param request GetPhoneNumberVerificationStatusRequest
       * @return GetPhoneNumberVerificationStatusResponse
       */
      Models::GetPhoneNumberVerificationStatusResponse getPhoneNumberVerificationStatus(const Models::GetPhoneNumberVerificationStatusRequest &request);

      /**
       * @summary Retrieves the download URL for the letter of guarantee template.
       *
       * @param request GetPledgeTemplateAddressRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPledgeTemplateAddressResponse
       */
      Models::GetPledgeTemplateAddressResponse getPledgeTemplateAddressWithOptions(const Models::GetPledgeTemplateAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download URL for the letter of guarantee template.
       *
       * @param request GetPledgeTemplateAddressRequest
       * @return GetPledgeTemplateAddressResponse
       */
      Models::GetPledgeTemplateAddressResponse getPledgeTemplateAddress(const Models::GetPledgeTemplateAddressRequest &request);

      /**
       * @summary Gets the ID for a pre-validated phone number. Use this ID to select the number in the Embedded Signup flow without obtaining a new verification code.
       *
       * @description This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled, which can affect your business. Call this API within the specified limit.
       *
       * @param request GetPreValidatePhoneIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetPreValidatePhoneIdResponse
       */
      Models::GetPreValidatePhoneIdResponse getPreValidatePhoneIdWithOptions(const Models::GetPreValidatePhoneIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Gets the ID for a pre-validated phone number. Use this ID to select the number in the Embedded Signup flow without obtaining a new verification code.
       *
       * @description This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled, which can affect your business. Call this API within the specified limit.
       *
       * @param request GetPreValidatePhoneIdRequest
       * @return GetPreValidatePhoneIdResponse
       */
      Models::GetPreValidatePhoneIdResponse getPreValidatePhoneId(const Models::GetPreValidatePhoneIdRequest &request);

      /**
       * @summary Queries an application by request number.
       *
       * @param request GetViberByRequestNoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetViberByRequestNoResponse
       */
      Models::GetViberByRequestNoResponse getViberByRequestNoWithOptions(const Models::GetViberByRequestNoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an application by request number.
       *
       * @param request GetViberByRequestNoRequest
       * @return GetViberByRequestNoResponse
       */
      Models::GetViberByRequestNoResponse getViberByRequestNo(const Models::GetViberByRequestNoRequest &request);

      /**
       * @summary Queries the number of allowed pause requests.
       *
       * @param request GetViberPauseTimesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetViberPauseTimesResponse
       */
      Models::GetViberPauseTimesResponse getViberPauseTimesWithOptions(const Models::GetViberPauseTimesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of allowed pause requests.
       *
       * @param request GetViberPauseTimesRequest
       * @return GetViberPauseTimesResponse
       */
      Models::GetViberPauseTimesResponse getViberPauseTimes(const Models::GetViberPauseTimesRequest &request);

      /**
       * @summary Queries the product catalogs that are associated with a WhatsApp Business account (WABA).
       *
       * @description This operation allows a maximum of 10 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request GetWhatsappConnectionCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWhatsappConnectionCatalogResponse
       */
      Models::GetWhatsappConnectionCatalogResponse getWhatsappConnectionCatalogWithOptions(const Models::GetWhatsappConnectionCatalogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the product catalogs that are associated with a WhatsApp Business account (WABA).
       *
       * @description This operation allows a maximum of 10 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request GetWhatsappConnectionCatalogRequest
       * @return GetWhatsappConnectionCatalogResponse
       */
      Models::GetWhatsappConnectionCatalogResponse getWhatsappConnectionCatalog(const Models::GetWhatsappConnectionCatalogRequest &request);

      /**
       * @summary Retrieves the embedded authorization page.
       *
       * @param request GetWhatsappConversionApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWhatsappConversionApiResponse
       */
      Models::GetWhatsappConversionApiResponse getWhatsappConversionApiWithOptions(const Models::GetWhatsappConversionApiRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the embedded authorization page.
       *
       * @param request GetWhatsappConversionApiRequest
       * @return GetWhatsappConversionApiResponse
       */
      Models::GetWhatsappConversionApiResponse getWhatsappConversionApi(const Models::GetWhatsappConversionApiRequest &request);

      /**
       * @summary Retrieves the message sending health status for different node types.
       *
       * @description ### QPS limits
       * The QPS limit per user is 5 calls per second. If you exceed this limit, API calls are throttled, which may affect your business. Call this API at a reasonable frequency.
       * This API directly retrieves data from Facebook. The total number of Facebook API calls is limited. Use this API as needed.
       *
       * @param request GetWhatsappHealthStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWhatsappHealthStatusResponse
       */
      Models::GetWhatsappHealthStatusResponse getWhatsappHealthStatusWithOptions(const Models::GetWhatsappHealthStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the message sending health status for different node types.
       *
       * @description ### QPS limits
       * The QPS limit per user is 5 calls per second. If you exceed this limit, API calls are throttled, which may affect your business. Call this API at a reasonable frequency.
       * This API directly retrieves data from Facebook. The total number of Facebook API calls is limited. Use this API as needed.
       *
       * @param request GetWhatsappHealthStatusRequest
       * @return GetWhatsappHealthStatusResponse
       */
      Models::GetWhatsappHealthStatusResponse getWhatsappHealthStatus(const Models::GetWhatsappHealthStatusRequest &request);

      /**
       * @summary Retrieves the WhatsApp username for a business phone number.
       *
       * @param request GetWhatsappUserNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWhatsappUserNameResponse
       */
      Models::GetWhatsappUserNameResponse getWhatsappUserNameWithOptions(const Models::GetWhatsappUserNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the WhatsApp username for a business phone number.
       *
       * @param request GetWhatsappUserNameRequest
       * @return GetWhatsappUserNameResponse
       */
      Models::GetWhatsappUserNameResponse getWhatsappUserName(const Models::GetWhatsappUserNameRequest &request);

      /**
       * @summary Retrieves the suggested user name for a WhatsApp business phone number.
       *
       * @param request GetWhatsappUserNameSuggestionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetWhatsappUserNameSuggestionsResponse
       */
      Models::GetWhatsappUserNameSuggestionsResponse getWhatsappUserNameSuggestionsWithOptions(const Models::GetWhatsappUserNameSuggestionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the suggested user name for a WhatsApp business phone number.
       *
       * @param request GetWhatsappUserNameSuggestionsRequest
       * @return GetWhatsappUserNameSuggestionsResponse
       */
      Models::GetWhatsappUserNameSuggestionsResponse getWhatsappUserNameSuggestions(const Models::GetWhatsappUserNameSuggestionsRequest &request);

      /**
       * @summary Retrieves the App ID for an ISV.
       *
       * @description The QPS limit for a single user of this API is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API at a reasonable frequency.
       *
       * @param request IsvGetAppIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return IsvGetAppIdResponse
       */
      Models::IsvGetAppIdResponse isvGetAppIdWithOptions(const Models::IsvGetAppIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the App ID for an ISV.
       *
       * @description The QPS limit for a single user of this API is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API at a reasonable frequency.
       *
       * @param request IsvGetAppIdRequest
       * @return IsvGetAppIdResponse
       */
      Models::IsvGetAppIdResponse isvGetAppId(const Models::IsvGetAppIdRequest &request);

      /**
       * @summary Queries a list of groups.
       *
       * @param tmpReq ListAllGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAllGroupsResponse
       */
      Models::ListAllGroupsResponse listAllGroupsWithOptions(const Models::ListAllGroupsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of groups.
       *
       * @param request ListAllGroupsRequest
       * @return ListAllGroupsResponse
       */
      Models::ListAllGroupsResponse listAllGroups(const Models::ListAllGroupsRequest &request);

      /**
       * @summary Queries the bound DM account.
       *
       * @param request ListBindDmAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBindDmAccountResponse
       */
      Models::ListBindDmAccountResponse listBindDmAccountWithOptions(const Models::ListBindDmAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the bound DM account.
       *
       * @param request ListBindDmAccountRequest
       * @return ListBindDmAccountResponse
       */
      Models::ListBindDmAccountResponse listBindDmAccount(const Models::ListBindDmAccountRequest &request);

      /**
       * @summary Queries the list of phone numbers or merchant account IDs bound to a flow based on the flow code.
       *
       * @description - You can call this operation to query the list of phone numbers or merchant account IDs bound to a flow. You can also view the list on the **Settings** page of the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before calling this operation, ensure that the flow you created is bound to a phone number or merchant account ID.
       * - If the flow you created is not bound to a phone number or merchant account ID, you can manually bind a phone number or merchant account ID on the **Settings** page of the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder), or call the [FlowBindPhone](https://api.aliyun.com/document/cams/2020-06-06/FlowBindPhone) operation to bind a phone number or merchant account ID.
       *
       * @param request ListBindingRelationsForFlowVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBindingRelationsForFlowVersionResponse
       */
      Models::ListBindingRelationsForFlowVersionResponse listBindingRelationsForFlowVersionWithOptions(const Models::ListBindingRelationsForFlowVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of phone numbers or merchant account IDs bound to a flow based on the flow code.
       *
       * @description - You can call this operation to query the list of phone numbers or merchant account IDs bound to a flow. You can also view the list on the **Settings** page of the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before calling this operation, ensure that the flow you created is bound to a phone number or merchant account ID.
       * - If the flow you created is not bound to a phone number or merchant account ID, you can manually bind a phone number or merchant account ID on the **Settings** page of the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder), or call the [FlowBindPhone](https://api.aliyun.com/document/cams/2020-06-06/FlowBindPhone) operation to bind a phone number or merchant account ID.
       *
       * @param request ListBindingRelationsForFlowVersionRequest
       * @return ListBindingRelationsForFlowVersionResponse
       */
      Models::ListBindingRelationsForFlowVersionResponse listBindingRelationsForFlowVersion(const Models::ListBindingRelationsForFlowVersionRequest &request);

      /**
       * @summary Lists flows.
       *
       * @description - You can call this operation to query flows, or manually query flows in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console.
       * - Before you call this operation, make sure that you have created at least one flow.
       * - If you have not created any flows, you can manually create a flow in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation to create a flow.
       * - The optional parameters in this operation are used as filter conditions for querying flows. If you do not specify these parameters, all flows are queried.
       *
       * @param tmpReq ListChatFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChatFlowResponse
       */
      Models::ListChatFlowResponse listChatFlowWithOptions(const Models::ListChatFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists flows.
       *
       * @description - You can call this operation to query flows, or manually query flows in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console.
       * - Before you call this operation, make sure that you have created at least one flow.
       * - If you have not created any flows, you can manually create a flow in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation to create a flow.
       * - The optional parameters in this operation are used as filter conditions for querying flows. If you do not specify these parameters, all flows are queried.
       *
       * @param request ListChatFlowRequest
       * @return ListChatFlowResponse
       */
      Models::ListChatFlowResponse listChatFlow(const Models::ListChatFlowRequest &request);

      /**
       * @summary Lists flow templates.
       *
       * @description - You can call this operation to view the template list. You can also view the template list on the **View Templates** page in the [**Flow Builder**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - The optional parameters in this operation are filter conditions for the template list. If you do not specify these parameters, all templates are queried.
       *
       * @param request ListChatFlowTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChatFlowTemplateResponse
       */
      Models::ListChatFlowTemplateResponse listChatFlowTemplateWithOptions(const Models::ListChatFlowTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists flow templates.
       *
       * @description - You can call this operation to view the template list. You can also view the template list on the **View Templates** page in the [**Flow Builder**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - The optional parameters in this operation are filter conditions for the template list. If you do not specify these parameters, all templates are queried.
       *
       * @param request ListChatFlowTemplateRequest
       * @return ListChatFlowTemplateResponse
       */
      Models::ListChatFlowTemplateResponse listChatFlowTemplate(const Models::ListChatFlowTemplateRequest &request);

      /**
       * @summary Queries the list of IM groups.
       *
       * @description >Notice: The feature to query the list of IM groups through the API is a Meta closed beta feature. Contact your account manager to apply for whitelist access.</notice>
       * - Before calling this API operation, make sure that you have created an IM group.
       * - If you have not created an IM group, you can only create one by calling the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) API operation.
       * - The optional parameters of this API operation are filter conditions for the IM group list. If you do not specify these parameters, all IM groups are queried.
       *
       * @param tmpReq ListChatGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChatGroupResponse
       */
      Models::ListChatGroupResponse listChatGroupWithOptions(const Models::ListChatGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of IM groups.
       *
       * @description >Notice: The feature to query the list of IM groups through the API is a Meta closed beta feature. Contact your account manager to apply for whitelist access.</notice>
       * - Before calling this API operation, make sure that you have created an IM group.
       * - If you have not created an IM group, you can only create one by calling the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) API operation.
       * - The optional parameters of this API operation are filter conditions for the IM group list. If you do not specify these parameters, all IM groups are queried.
       *
       * @param request ListChatGroupRequest
       * @return ListChatGroupResponse
       */
      Models::ListChatGroupResponse listChatGroup(const Models::ListChatGroupRequest &request);

      /**
       * @summary Retrieves the member list of an IM group.
       *
       * @description <notice>The feature to retrieve the IM group member list through the API is a Meta beta feature. Contact your account manager to apply for whitelist access.</notice>
       * - Before you call this operation, make sure that an IM group invite link has been added to the created IM group and that members have joined the group through the link.
       * - If you do not have a created IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) and [AddChatGroupInviteLink](https://help.aliyun.com/document_detail/3019211.html) operations to create an IM group and add an invite link.
       *
       * @param tmpReq ListChatGroupParticipantsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChatGroupParticipantsResponse
       */
      Models::ListChatGroupParticipantsResponse listChatGroupParticipantsWithOptions(const Models::ListChatGroupParticipantsRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the member list of an IM group.
       *
       * @description <notice>The feature to retrieve the IM group member list through the API is a Meta beta feature. Contact your account manager to apply for whitelist access.</notice>
       * - Before you call this operation, make sure that an IM group invite link has been added to the created IM group and that members have joined the group through the link.
       * - If you do not have a created IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) and [AddChatGroupInviteLink](https://help.aliyun.com/document_detail/3019211.html) operations to create an IM group and add an invite link.
       *
       * @param request ListChatGroupParticipantsRequest
       * @return ListChatGroupParticipantsResponse
       */
      Models::ListChatGroupParticipantsResponse listChatGroupParticipants(const Models::ListChatGroupParticipantsRequest &request);

      /**
       * @summary Queries the message list.
       *
       * @description - You can call this operation to query the message list, or view it on the [**Channel Management**](https://chatapp.console.aliyun.com/CustomerList) > **Management** > **Message List** page.
       * - This API only supports querying the message list for WhatsApp<props="intl"> and Viber channels.
       * - Before calling this operation, ensure that you have created a WhatsApp<props="intl"> or Viber channel, bound a phone number or business account ID, created and approved a template, and sent messages through the channel.
       *
       * @param tmpReq ListChatappMessageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChatappMessageResponse
       */
      Models::ListChatappMessageResponse listChatappMessageWithOptions(const Models::ListChatappMessageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the message list.
       *
       * @description - You can call this operation to query the message list, or view it on the [**Channel Management**](https://chatapp.console.aliyun.com/CustomerList) > **Management** > **Message List** page.
       * - This API only supports querying the message list for WhatsApp<props="intl"> and Viber channels.
       * - Before calling this operation, ensure that you have created a WhatsApp<props="intl"> or Viber channel, bound a phone number or business account ID, created and approved a template, and sent messages through the channel.
       *
       * @param request ListChatappMessageRequest
       * @return ListChatappMessageResponse
       */
      Models::ListChatappMessageResponse listChatappMessage(const Models::ListChatappMessageRequest &request);

      /**
       * @summary Retrieves the list of message templates.
       *
       * @description ### Rate limits
       * The rate limit for this API operation is 5 queries per second (QPS) per user. If you exceed the limit, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
       *
       * @param tmpReq ListChatappTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListChatappTemplateResponse
       */
      Models::ListChatappTemplateResponse listChatappTemplateWithOptions(const Models::ListChatappTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of message templates.
       *
       * @description ### Rate limits
       * The rate limit for this API operation is 5 queries per second (QPS) per user. If you exceed the limit, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
       *
       * @param request ListChatappTemplateRequest
       * @return ListChatappTemplateResponse
       */
      Models::ListChatappTemplateResponse listChatappTemplate(const Models::ListChatappTemplateRequest &request);

      /**
       * @summary Queries a list of custom audiences.
       *
       * @param tmpReq ListCustomAudienceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListCustomAudienceResponse
       */
      Models::ListCustomAudienceResponse listCustomAudienceWithOptions(const Models::ListCustomAudienceRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of custom audiences.
       *
       * @param request ListCustomAudienceRequest
       * @return ListCustomAudienceResponse
       */
      Models::ListCustomAudienceResponse listCustomAudience(const Models::ListCustomAudienceRequest &request);

      /**
       * @summary Queries the Direct Mail accounts under the account.
       *
       * @param request ListDmAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDmAccountResponse
       */
      Models::ListDmAccountResponse listDmAccountWithOptions(const Models::ListDmAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Direct Mail accounts under the account.
       *
       * @param request ListDmAccountRequest
       * @return ListDmAccountResponse
       */
      Models::ListDmAccountResponse listDmAccount(const Models::ListDmAccountRequest &request);

      /**
       * @summary Queries DM tags.
       *
       * @param request ListDmTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListDmTagResponse
       */
      Models::ListDmTagResponse listDmTagWithOptions(const Models::ListDmTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries DM tags.
       *
       * @param request ListDmTagRequest
       * @return ListDmTagResponse
       */
      Models::ListDmTagResponse listDmTag(const Models::ListDmTagRequest &request);

      /**
       * @summary Queries a list of Facebook posts.
       *
       * @param request ListFacebookPostsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFacebookPostsResponse
       */
      Models::ListFacebookPostsResponse listFacebookPostsWithOptions(const Models::ListFacebookPostsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of Facebook posts.
       *
       * @param request ListFacebookPostsRequest
       * @return ListFacebookPostsResponse
       */
      Models::ListFacebookPostsResponse listFacebookPosts(const Models::ListFacebookPostsRequest &request);

      /**
       * @summary Queries the list of Flows.
       *
       * @description The China Message Service API has a single-user QPS limit of 5 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param tmpReq ListFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFlowResponse
       */
      Models::ListFlowResponse listFlowWithOptions(const Models::ListFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of Flows.
       *
       * @description The China Message Service API has a single-user QPS limit of 5 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request ListFlowRequest
       * @return ListFlowResponse
       */
      Models::ListFlowResponse listFlow(const Models::ListFlowRequest &request);

      /**
       * @summary Lists flow component groups.
       *
       * @param request ListFlowNodeGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFlowNodeGroupResponse
       */
      Models::ListFlowNodeGroupResponse listFlowNodeGroupWithOptions(const Models::ListFlowNodeGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists flow component groups.
       *
       * @param request ListFlowNodeGroupRequest
       * @return ListFlowNodeGroupResponse
       */
      Models::ListFlowNodeGroupResponse listFlowNodeGroup(const Models::ListFlowNodeGroupRequest &request);

      /**
       * @summary Lists flow component prototypes.
       *
       * @description - You can call this operation to query flow component prototypes. Alternatively, you can click a flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and view the flow component prototypes.
       * - The optional parameters in this operation are used as filter conditions for flow component prototypes. If you do not specify these parameters, all flow component prototypes are queried.
       *
       * @param request ListFlowNodePrototypeV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFlowNodePrototypeV2Response
       */
      Models::ListFlowNodePrototypeV2Response listFlowNodePrototypeV2WithOptions(const Models::ListFlowNodePrototypeV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists flow component prototypes.
       *
       * @description - You can call this operation to query flow component prototypes. Alternatively, you can click a flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and view the flow component prototypes.
       * - The optional parameters in this operation are used as filter conditions for flow component prototypes. If you do not specify these parameters, all flow component prototypes are queried.
       *
       * @param request ListFlowNodePrototypeV2Request
       * @return ListFlowNodePrototypeV2Response
       */
      Models::ListFlowNodePrototypeV2Response listFlowNodePrototypeV2(const Models::ListFlowNodePrototypeV2Request &request);

      /**
       * @summary Lists flow versions.
       *
       * @description - You can call this operation to query flow versions, or click a flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and view the flow versions.
       * - Before calling this operation, make sure that you have created a flow.
       * - If you have not created a flow, you can manually create one in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation to create a flow.
       * - The optional parameters in this operation are used as filter conditions for querying flow versions. If you do not specify these parameters, all flow versions are queried.
       *
       * @param tmpReq ListFlowVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListFlowVersionResponse
       */
      Models::ListFlowVersionResponse listFlowVersionWithOptions(const Models::ListFlowVersionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists flow versions.
       *
       * @description - You can call this operation to query flow versions, or click a flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and view the flow versions.
       * - Before calling this operation, make sure that you have created a flow.
       * - If you have not created a flow, you can manually create one in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation to create a flow.
       * - The optional parameters in this operation are used as filter conditions for querying flow versions. If you do not specify these parameters, all flow versions are queried.
       *
       * @param request ListFlowVersionRequest
       * @return ListFlowVersionResponse
       */
      Models::ListFlowVersionResponse listFlowVersion(const Models::ListFlowVersionRequest &request);

      /**
       * @summary Retrieves Instagram pages.
       *
       * @param request ListInstagramPageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstagramPageResponse
       */
      Models::ListInstagramPageResponse listInstagramPageWithOptions(const Models::ListInstagramPageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves Instagram pages.
       *
       * @param request ListInstagramPageRequest
       * @return ListInstagramPageResponse
       */
      Models::ListInstagramPageResponse listInstagramPage(const Models::ListInstagramPageRequest &request);

      /**
       * @summary Queries a list of Instagram posts.
       *
       * @param request ListInstagramPostsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstagramPostsResponse
       */
      Models::ListInstagramPostsResponse listInstagramPostsWithOptions(const Models::ListInstagramPostsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of Instagram posts.
       *
       * @param request ListInstagramPostsRequest
       * @return ListInstagramPostsResponse
       */
      Models::ListInstagramPostsResponse listInstagramPosts(const Models::ListInstagramPostsRequest &request);

      /**
       * @summary Queries the list of instances.
       *
       * @param request ListInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListInstanceResponse
       */
      Models::ListInstanceResponse listInstanceWithOptions(const Models::ListInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of instances.
       *
       * @param request ListInstanceRequest
       * @return ListInstanceResponse
       */
      Models::ListInstanceResponse listInstance(const Models::ListInstanceRequest &request);

      /**
       * @summary Queries the list of operational activities.
       *
       * @param tmpReq ListMarketingFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMarketingFlowResponse
       */
      Models::ListMarketingFlowResponse listMarketingFlowWithOptions(const Models::ListMarketingFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of operational activities.
       *
       * @param request ListMarketingFlowRequest
       * @return ListMarketingFlowResponse
       */
      Models::ListMarketingFlowResponse listMarketingFlow(const Models::ListMarketingFlowRequest &request);

      /**
       * @summary Queries the budget list.
       *
       * @param tmpReq ListMessageCampaignRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMessageCampaignResponse
       */
      Models::ListMessageCampaignResponse listMessageCampaignWithOptions(const Models::ListMessageCampaignRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the budget list.
       *
       * @param request ListMessageCampaignRequest
       * @return ListMessageCampaignResponse
       */
      Models::ListMessageCampaignResponse listMessageCampaign(const Models::ListMessageCampaignRequest &request);

      /**
       * @summary Queries custom audiences and subscription tokens.
       *
       * @param request ListMessengerSubscriptionTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListMessengerSubscriptionTokenResponse
       */
      Models::ListMessengerSubscriptionTokenResponse listMessengerSubscriptionTokenWithOptions(const Models::ListMessengerSubscriptionTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries custom audiences and subscription tokens.
       *
       * @param request ListMessengerSubscriptionTokenRequest
       * @return ListMessengerSubscriptionTokenResponse
       */
      Models::ListMessengerSubscriptionTokenResponse listMessengerSubscriptionToken(const Models::ListMessengerSubscriptionTokenRequest &request);

      /**
       * @summary Queries the ad accounts bound to a page.
       *
       * @param request ListPageAdAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPageAdAccountResponse
       */
      Models::ListPageAdAccountResponse listPageAdAccountWithOptions(const Models::ListPageAdAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the ad accounts bound to a page.
       *
       * @param request ListPageAdAccountRequest
       * @return ListPageAdAccountResponse
       */
      Models::ListPageAdAccountResponse listPageAdAccount(const Models::ListPageAdAccountRequest &request);

      /**
       * @summary Queries the list of message QR codes.
       *
       * @description The queries per second (QPS) limit for this operation is 5 per user. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
       *
       * @param request ListPhoneMessageQrdlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListPhoneMessageQrdlResponse
       */
      Models::ListPhoneMessageQrdlResponse listPhoneMessageQrdlWithOptions(const Models::ListPhoneMessageQrdlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of message QR codes.
       *
       * @description The queries per second (QPS) limit for this operation is 5 per user. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
       *
       * @param request ListPhoneMessageQrdlRequest
       * @return ListPhoneMessageQrdlResponse
       */
      Models::ListPhoneMessageQrdlResponse listPhoneMessageQrdl(const Models::ListPhoneMessageQrdlRequest &request);

      /**
       * @summary Retrieves products in a catalog.
       *
       * @description This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled, which can affect your business. Call this API within the specified limit.
       *
       * @param request ListProductRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProductResponse
       */
      Models::ListProductResponse listProductWithOptions(const Models::ListProductRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves products in a catalog.
       *
       * @description This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled, which can affect your business. Call this API within the specified limit.
       *
       * @param request ListProductRequest
       * @return ListProductResponse
       */
      Models::ListProductResponse listProduct(const Models::ListProductRequest &request);

      /**
       * @summary Queries the list of catalogs on the Meta Business platform.
       *
       * @description The queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
       *
       * @param request ListProductCatalogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListProductCatalogResponse
       */
      Models::ListProductCatalogResponse listProductCatalogWithOptions(const Models::ListProductCatalogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of catalogs on the Meta Business platform.
       *
       * @description The queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
       *
       * @param request ListProductCatalogRequest
       * @return ListProductCatalogResponse
       */
      Models::ListProductCatalogResponse listProductCatalog(const Models::ListProductCatalogRequest &request);

      /**
       * @summary Retrieves the Viber service account card of an application.
       *
       * @param request ListViberServiceMessageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListViberServiceMessageResponse
       */
      Models::ListViberServiceMessageResponse listViberServiceMessageWithOptions(const Models::ListViberServiceMessageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the Viber service account card of an application.
       *
       * @param request ListViberServiceMessageRequest
       * @return ListViberServiceMessageResponse
       */
      Models::ListViberServiceMessageResponse listViberServiceMessage(const Models::ListViberServiceMessageRequest &request);

      /**
       * @summary Queries a list of templates.
       *
       * @param request ListWhatAppTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWhatAppTemplateResponse
       */
      Models::ListWhatAppTemplateResponse listWhatAppTemplateWithOptions(const Models::ListWhatAppTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of templates.
       *
       * @param request ListWhatAppTemplateRequest
       * @return ListWhatAppTemplateResponse
       */
      Models::ListWhatAppTemplateResponse listWhatAppTemplate(const Models::ListWhatAppTemplateRequest &request);

      /**
       * @summary Modifies a message template. You can only modify templates that are pending review or have failed the review.
       *
       * @description ### QPS limit
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
       * ### Status changes
       * You can listen for changes in template status and quality by using MNS or HTTP. For more information, see [Receipt messages](https://help.aliyun.com/document_detail/421545.html).
       *
       * @param tmpReq ModifyChatappTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyChatappTemplateResponse
       */
      Models::ModifyChatappTemplateResponse modifyChatappTemplateWithOptions(const Models::ModifyChatappTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a message template. You can only modify templates that are pending review or have failed the review.
       *
       * @description ### QPS limit
       * The QPS limit for a single user is 50 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
       * ### Status changes
       * You can listen for changes in template status and quality by using MNS or HTTP. For more information, see [Receipt messages](https://help.aliyun.com/document_detail/421545.html).
       *
       * @param request ModifyChatappTemplateRequest
       * @return ModifyChatappTemplateResponse
       */
      Models::ModifyChatappTemplateResponse modifyChatappTemplate(const Models::ModifyChatappTemplateRequest &request);

      /**
       * @summary Modifies specific attributes of a template.
       *
       * @param request ModifyChatappTemplatePropertiesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyChatappTemplatePropertiesResponse
       */
      Models::ModifyChatappTemplatePropertiesResponse modifyChatappTemplatePropertiesWithOptions(const Models::ModifyChatappTemplatePropertiesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies specific attributes of a template.
       *
       * @param request ModifyChatappTemplatePropertiesRequest
       * @return ModifyChatappTemplatePropertiesResponse
       */
      Models::ModifyChatappTemplatePropertiesResponse modifyChatappTemplateProperties(const Models::ModifyChatappTemplatePropertiesRequest &request);

      /**
       * @summary Modifies the basic information of a flow.
       *
       * @description The China Short Message Service (China SMS) API has a single-user QPS limit of 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param tmpReq ModifyFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyFlowResponse
       */
      Models::ModifyFlowResponse modifyFlowWithOptions(const Models::ModifyFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the basic information of a flow.
       *
       * @description The China Short Message Service (China SMS) API has a single-user QPS limit of 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request ModifyFlowRequest
       * @return ModifyFlowResponse
       */
      Models::ModifyFlowResponse modifyFlow(const Models::ModifyFlowRequest &request);

      /**
       * @summary Updates the business information of a phone number.
       *
       * @description The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable rate.
       *
       * @param tmpReq ModifyPhoneBusinessProfileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPhoneBusinessProfileResponse
       */
      Models::ModifyPhoneBusinessProfileResponse modifyPhoneBusinessProfileWithOptions(const Models::ModifyPhoneBusinessProfileRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the business information of a phone number.
       *
       * @description The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable rate.
       *
       * @param request ModifyPhoneBusinessProfileRequest
       * @return ModifyPhoneBusinessProfileResponse
       */
      Models::ModifyPhoneBusinessProfileResponse modifyPhoneBusinessProfile(const Models::ModifyPhoneBusinessProfileRequest &request);

      /**
       * @summary Modifies the groups of contacts.
       *
       * @param tmpReq MoveContactToGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveContactToGroupResponse
       */
      Models::MoveContactToGroupResponse moveContactToGroupWithOptions(const Models::MoveContactToGroupRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the groups of contacts.
       *
       * @param request MoveContactToGroupRequest
       * @return MoveContactToGroupResponse
       */
      Models::MoveContactToGroupResponse moveContactToGroup(const Models::MoveContactToGroupRequest &request);

      /**
       * @summary Takes a flow version offline.
       *
       * @description - You can call this operation to take a flow version offline, or click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and manually take the flow version offline.
       * - Before calling this operation, make sure that the flow you created is online.
       * - If the flow you created is not online, you can click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and manually bring the flow version online, or call the [OnlineFlowVersion](https://api.aliyun.com/document/cams/2020-06-06/OnlineFlowVersion) operation to bring the flow version online.
       * - After a flow version is taken offline, the orchestrated flow stops running. This may affect your business. Proceed with caution.
       *
       * @param tmpReq OfflineFlowVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OfflineFlowVersionResponse
       */
      Models::OfflineFlowVersionResponse offlineFlowVersionWithOptions(const Models::OfflineFlowVersionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Takes a flow version offline.
       *
       * @description - You can call this operation to take a flow version offline, or click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and manually take the flow version offline.
       * - Before calling this operation, make sure that the flow you created is online.
       * - If the flow you created is not online, you can click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and manually bring the flow version online, or call the [OnlineFlowVersion](https://api.aliyun.com/document/cams/2020-06-06/OnlineFlowVersion) operation to bring the flow version online.
       * - After a flow version is taken offline, the orchestrated flow stops running. This may affect your business. Proceed with caution.
       *
       * @param request OfflineFlowVersionRequest
       * @return OfflineFlowVersionResponse
       */
      Models::OfflineFlowVersionResponse offlineFlowVersion(const Models::OfflineFlowVersionRequest &request);

      /**
       * @summary Publishes a flow version.
       *
       * @description - You can call this operation to publish a flow version. You can also click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and manually publish the flow version.
       * - Before you call this operation, make sure that you have created a flow and bound a phone number or merchant account ID to it.
       * - If you do not have a created flow, you can manually create a flow and bind a phone number or merchant account ID to it in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder), or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) and [FlowBindPhone](https://help.aliyun.com/document_detail/2937190.html) operations to create a flow and bind a phone number or merchant account ID to it.
       * - After a flow with a non-manual trigger type is published, the flow is triggered when the bound phone number or merchant account sends a message to the merchant. If your flow contains components that incur fees for corresponding cloud services, such as message sending and function calling, make sure that you fully understand the billing methods and pricing of the related services before you use this operation.
       *
       * @param tmpReq OnlineFlowVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OnlineFlowVersionResponse
       */
      Models::OnlineFlowVersionResponse onlineFlowVersionWithOptions(const Models::OnlineFlowVersionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes a flow version.
       *
       * @description - You can call this operation to publish a flow version. You can also click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and manually publish the flow version.
       * - Before you call this operation, make sure that you have created a flow and bound a phone number or merchant account ID to it.
       * - If you do not have a created flow, you can manually create a flow and bind a phone number or merchant account ID to it in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder), or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) and [FlowBindPhone](https://help.aliyun.com/document_detail/2937190.html) operations to create a flow and bind a phone number or merchant account ID to it.
       * - After a flow with a non-manual trigger type is published, the flow is triggered when the bound phone number or merchant account sends a message to the merchant. If your flow contains components that incur fees for corresponding cloud services, such as message sending and function calling, make sure that you fully understand the billing methods and pricing of the related services before you use this operation.
       *
       * @param request OnlineFlowVersionRequest
       * @return OnlineFlowVersionResponse
       */
      Models::OnlineFlowVersionResponse onlineFlowVersion(const Models::OnlineFlowVersionRequest &request);

      /**
       * @summary Activates the Chat App Message Service.
       *
       * @param request OpenChatappServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return OpenChatappServiceResponse
       */
      Models::OpenChatappServiceResponse openChatappServiceWithOptions(const Models::OpenChatappServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Activates the Chat App Message Service.
       *
       * @param request OpenChatappServiceRequest
       * @return OpenChatappServiceResponse
       */
      Models::OpenChatappServiceResponse openChatappService(const Models::OpenChatappServiceRequest &request);

      /**
       * @summary Pauses a service.
       *
       * @param request PauseMarketingFLowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PauseMarketingFLowResponse
       */
      Models::PauseMarketingFLowResponse pauseMarketingFLowWithOptions(const Models::PauseMarketingFLowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Pauses a service.
       *
       * @param request PauseMarketingFLowRequest
       * @return PauseMarketingFLowResponse
       */
      Models::PauseMarketingFLowResponse pauseMarketingFLow(const Models::PauseMarketingFLowRequest &request);

      /**
       * @summary Publishes a Flow.
       *
       * @description - Before calling this operation, make sure that you have a successfully created WhatsApp Flow.
       * - If you do not have a successfully created WhatsApp Flow, create one by calling the [CreateFlow](https://help.aliyun.com/document_detail/2638742.html) operation.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
       *
       * @param request PublishFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PublishFlowResponse
       */
      Models::PublishFlowResponse publishFlowWithOptions(const Models::PublishFlowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Publishes a Flow.
       *
       * @description - Before calling this operation, make sure that you have a successfully created WhatsApp Flow.
       * - If you do not have a successfully created WhatsApp Flow, create one by calling the [CreateFlow](https://help.aliyun.com/document_detail/2638742.html) operation.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
       *
       * @param request PublishFlowRequest
       * @return PublishFlowResponse
       */
      Models::PublishFlowResponse publishFlow(const Models::PublishFlowRequest &request);

      /**
       * @summary Queries the WABA associated with a customer.
       *
       * @description The queries per second (QPS) limit per user for this API operation is 10. If you exceed this limit, API calls are throttled, which may affect your business. Call this API operation at a reasonable frequency.
       *
       * @param request QueryChatappBindWabaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryChatappBindWabaResponse
       */
      Models::QueryChatappBindWabaResponse queryChatappBindWabaWithOptions(const Models::QueryChatappBindWabaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the WABA associated with a customer.
       *
       * @description The queries per second (QPS) limit per user for this API operation is 10. If you exceed this limit, API calls are throttled, which may affect your business. Call this API operation at a reasonable frequency.
       *
       * @param request QueryChatappBindWabaRequest
       * @return QueryChatappBindWabaResponse
       */
      Models::QueryChatappBindWabaResponse queryChatappBindWaba(const Models::QueryChatappBindWabaRequest &request);

      /**
       * @summary Queries all sender phone numbers and their statuses for a customer.
       *
       * @description The queries per second (QPS) limit per user for this API operation is 10. If you exceed this limit, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request QueryChatappPhoneNumbersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryChatappPhoneNumbersResponse
       */
      Models::QueryChatappPhoneNumbersResponse queryChatappPhoneNumbersWithOptions(const Models::QueryChatappPhoneNumbersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all sender phone numbers and their statuses for a customer.
       *
       * @description The queries per second (QPS) limit per user for this API operation is 10. If you exceed this limit, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request QueryChatappPhoneNumbersRequest
       * @return QueryChatappPhoneNumbersResponse
       */
      Models::QueryChatappPhoneNumbersResponse queryChatappPhoneNumbers(const Models::QueryChatappPhoneNumbersRequest &request);

      /**
       * @summary Queries an instance.
       *
       * @param request QueryInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryInstanceResponse
       */
      Models::QueryInstanceResponse queryInstanceWithOptions(const Models::QueryInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries an instance.
       *
       * @param request QueryInstanceRequest
       * @return QueryInstanceResponse
       */
      Models::QueryInstanceResponse queryInstance(const Models::QueryInstanceRequest &request);

      /**
       * @summary Queries whether a marketing message takes effect.
       *
       * @param request QueryMMLActiveRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMMLActiveResponse
       */
      Models::QueryMMLActiveResponse queryMMLActiveWithOptions(const Models::QueryMMLActiveRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries whether a marketing message takes effect.
       *
       * @param request QueryMMLActiveRequest
       * @return QueryMMLActiveResponse
       */
      Models::QueryMMLActiveResponse queryMMLActive(const Models::QueryMMLActiveRequest &request);

      /**
       * @summary Queries the business information of a phone number.
       *
       * @description The queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
       *
       * @param request QueryPhoneBusinessProfileRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPhoneBusinessProfileResponse
       */
      Models::QueryPhoneBusinessProfileResponse queryPhoneBusinessProfileWithOptions(const Models::QueryPhoneBusinessProfileRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the business information of a phone number.
       *
       * @description The queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
       *
       * @param request QueryPhoneBusinessProfileRequest
       * @return QueryPhoneBusinessProfileResponse
       */
      Models::QueryPhoneBusinessProfileResponse queryPhoneBusinessProfile(const Models::QueryPhoneBusinessProfileRequest &request);

      /**
       * @summary Queries the business information about the WhatsApp Business account (WABA).
       *
       * @description This operation allows a maximum of 10 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request QueryWabaBusinessInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryWabaBusinessInfoResponse
       */
      Models::QueryWabaBusinessInfoResponse queryWabaBusinessInfoWithOptions(const Models::QueryWabaBusinessInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the business information about the WhatsApp Business account (WABA).
       *
       * @description This operation allows a maximum of 10 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request QueryWabaBusinessInfoRequest
       * @return QueryWabaBusinessInfoResponse
       */
      Models::QueryWabaBusinessInfoResponse queryWabaBusinessInfo(const Models::QueryWabaBusinessInfoRequest &request);

      /**
       * @summary Retrieves the details of a flow.
       *
       * @description - You can call this operation to retrieve flow details or manually view the flow details in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before calling this operation, ensure that you have successfully created a flow.
       * - If you do not have a successfully created flow, you can manually create a flow in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation to create one.
       *
       * @param tmpReq ReadChatFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReadChatFlowResponse
       */
      Models::ReadChatFlowResponse readChatFlowWithOptions(const Models::ReadChatFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a flow.
       *
       * @description - You can call this operation to retrieve flow details or manually view the flow details in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before calling this operation, ensure that you have successfully created a flow.
       * - If you do not have a successfully created flow, you can manually create a flow in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation to create one.
       *
       * @param request ReadChatFlowRequest
       * @return ReadChatFlowResponse
       */
      Models::ReadChatFlowResponse readChatFlow(const Models::ReadChatFlowRequest &request);

      /**
       * @summary Queries the flow log settings.
       *
       * @description - Before calling this operation, make sure that flow log settings are created for your flow.
       * - If flow log settings are not created for your flow, call the [CreateChatFlowLogSetting](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlowLogSetting) operation to create flow log settings first.
       * - You can use the unique ID of the settings returned by this operation to call the [UpdateChatFlowLogSetting](https://help.aliyun.com/document_detail/2937210.html) operation to update the flow log settings.
       *
       * @param request ReadChatFlowLogSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReadChatFlowLogSettingResponse
       */
      Models::ReadChatFlowLogSettingResponse readChatFlowLogSettingWithOptions(const Models::ReadChatFlowLogSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the flow log settings.
       *
       * @description - Before calling this operation, make sure that flow log settings are created for your flow.
       * - If flow log settings are not created for your flow, call the [CreateChatFlowLogSetting](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlowLogSetting) operation to create flow log settings first.
       * - You can use the unique ID of the settings returned by this operation to call the [UpdateChatFlowLogSetting](https://help.aliyun.com/document_detail/2937210.html) operation to update the flow log settings.
       *
       * @param request ReadChatFlowLogSettingRequest
       * @return ReadChatFlowLogSettingResponse
       */
      Models::ReadChatFlowLogSettingResponse readChatFlowLogSetting(const Models::ReadChatFlowLogSettingRequest &request);

      /**
       * @summary Retrieves the flow version.
       *
       * @description - You can call this operation to query the flow version, or click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and view the flow version.
       * - Before calling this operation, make sure that you have created a flow.
       * - If you do not have a created flow, you can manually create a flow in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation to create a flow.
       *
       * @param tmpReq ReadFlowVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReadFlowVersionResponse
       */
      Models::ReadFlowVersionResponse readFlowVersionWithOptions(const Models::ReadFlowVersionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the flow version.
       *
       * @description - You can call this operation to query the flow version, or click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) to go to the canvas orchestration page and view the flow version.
       * - Before calling this operation, make sure that you have created a flow.
       * - If you do not have a created flow, you can manually create a flow in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation to create a flow.
       *
       * @param request ReadFlowVersionRequest
       * @return ReadFlowVersionResponse
       */
      Models::ReadFlowVersionResponse readFlowVersion(const Models::ReadFlowVersionRequest &request);

      /**
       * @summary Removes a single contact from the current group.
       *
       * @param request RemoveContactByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveContactByIdResponse
       */
      Models::RemoveContactByIdResponse removeContactByIdWithOptions(const Models::RemoveContactByIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes a single contact from the current group.
       *
       * @param request RemoveContactByIdRequest
       * @return RemoveContactByIdResponse
       */
      Models::RemoveContactByIdResponse removeContactById(const Models::RemoveContactByIdRequest &request);

      /**
       * @summary Calls the WhatsApp Conversion API.
       *
       * @description The queries per second (QPS) limit per user is 100. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param tmpReq RequestWhatsappConversionApiRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RequestWhatsappConversionApiResponse
       */
      Models::RequestWhatsappConversionApiResponse requestWhatsappConversionApiWithOptions(const Models::RequestWhatsappConversionApiRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Calls the WhatsApp Conversion API.
       *
       * @description The queries per second (QPS) limit per user is 100. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request RequestWhatsappConversionApiRequest
       * @return RequestWhatsappConversionApiResponse
       */
      Models::RequestWhatsappConversionApiResponse requestWhatsappConversionApi(const Models::RequestWhatsappConversionApiRequest &request);

      /**
       * @summary Sends Chat App messages in batches.
       *
       * @description - You can call this operation to send messages in batches, or manually send messages in batches on the <props="china">[**Channel Management**](https://chatapp.console.aliyun.com/ChannelsManagement)<props="intl">[**Channel Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Manage** > **Message Sending** page.
       * - Before calling this operation, make sure that you have created a channel and have an approved template.
       * - For the WhatsApp channel type, complete [WABA registration and binding](https://help.aliyun.com/document_detail/172335.html) and [add a phone number](https://help.aliyun.com/document_detail/2656131.html).
       * - For the Messenger channel type, complete [connecting a public page account](https://help.aliyun.com/document_detail/2837713.html).
       * - For the Instagram channel type, complete [connecting a professional account](https://help.aliyun.com/document_detail/2837720.html).
       * <props="intl">- For the Viber channel type, complete [applying for a service number](https://help.aliyun.com/document_detail/2807995.html).
       * ### QPS limits
       * - The QPS limit for this operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable rate.
       * - A single request supports a maximum of 1,000 phone numbers.
       * ### Status changes
       * You can monitor message delivery status changes through MNS or HTTP. For more information, see [Receipt messages](https://help.aliyun.com/document_detail/421545.html).
       *
       * @param tmpReq SendChatappMassMessageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendChatappMassMessageResponse
       */
      Models::SendChatappMassMessageResponse sendChatappMassMessageWithOptions(const Models::SendChatappMassMessageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends Chat App messages in batches.
       *
       * @description - You can call this operation to send messages in batches, or manually send messages in batches on the <props="china">[**Channel Management**](https://chatapp.console.aliyun.com/ChannelsManagement)<props="intl">[**Channel Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Manage** > **Message Sending** page.
       * - Before calling this operation, make sure that you have created a channel and have an approved template.
       * - For the WhatsApp channel type, complete [WABA registration and binding](https://help.aliyun.com/document_detail/172335.html) and [add a phone number](https://help.aliyun.com/document_detail/2656131.html).
       * - For the Messenger channel type, complete [connecting a public page account](https://help.aliyun.com/document_detail/2837713.html).
       * - For the Instagram channel type, complete [connecting a professional account](https://help.aliyun.com/document_detail/2837720.html).
       * <props="intl">- For the Viber channel type, complete [applying for a service number](https://help.aliyun.com/document_detail/2807995.html).
       * ### QPS limits
       * - The QPS limit for this operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable rate.
       * - A single request supports a maximum of 1,000 phone numbers.
       * ### Status changes
       * You can monitor message delivery status changes through MNS or HTTP. For more information, see [Receipt messages](https://help.aliyun.com/document_detail/421545.html).
       *
       * @param request SendChatappMassMessageRequest
       * @return SendChatappMassMessageResponse
       */
      Models::SendChatappMassMessageResponse sendChatappMassMessage(const Models::SendChatappMassMessageRequest &request);

      /**
       * @summary Sends a Chat App Message Service message.
       *
       * @description - You can call this operation to send a message, or manually send a message on the <props="china">[**Channel Management**](https://chatapp.console.aliyun.com/ChannelsManagement)<props="intl">[**Channel Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Management** > **Send Message** page.
       * - Before calling this operation, make sure that you have created a channel and have an approved template.
       * - For WhatsApp channels, you must complete [WABA registration and bindng](https://help.aliyun.com/document_detail/172335.html) and [add a phone number](https://help.aliyun.com/document_detail/2656131.html).
       * - For Messenger channels, you must complete [connecting a public page account](https://help.aliyun.com/document_detail/2837713.html).
       * - For Instagram channels, you must complete [connecting a professional account](https://help.aliyun.com/document_detail/2837720.html).
       * <props="intl">- For Viber channels, you must complete [applying for a service ID](https://help.aliyun.com/document_detail/2807995.html).
       * ### QPS limit
       * The single-user QPS limit for this operation is 250 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately.
       * ### Status changes
       * You can monitor message delivery status through MNS or HTTP. For more information, see [Receipt messages](https://help.aliyun.com/document_detail/421545.html).
       *
       * @param tmpReq SendChatappMessageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendChatappMessageResponse
       */
      Models::SendChatappMessageResponse sendChatappMessageWithOptions(const Models::SendChatappMessageRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sends a Chat App Message Service message.
       *
       * @description - You can call this operation to send a message, or manually send a message on the <props="china">[**Channel Management**](https://chatapp.console.aliyun.com/ChannelsManagement)<props="intl">[**Channel Management**](https://chatapp.console.alibabacloud.com/CustomerList) > **Management** > **Send Message** page.
       * - Before calling this operation, make sure that you have created a channel and have an approved template.
       * - For WhatsApp channels, you must complete [WABA registration and bindng](https://help.aliyun.com/document_detail/172335.html) and [add a phone number](https://help.aliyun.com/document_detail/2656131.html).
       * - For Messenger channels, you must complete [connecting a public page account](https://help.aliyun.com/document_detail/2837713.html).
       * - For Instagram channels, you must complete [connecting a professional account](https://help.aliyun.com/document_detail/2837720.html).
       * <props="intl">- For Viber channels, you must complete [applying for a service ID](https://help.aliyun.com/document_detail/2807995.html).
       * ### QPS limit
       * The single-user QPS limit for this operation is 250 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately.
       * ### Status changes
       * You can monitor message delivery status through MNS or HTTP. For more information, see [Receipt messages](https://help.aliyun.com/document_detail/421545.html).
       *
       * @param request SendChatappMessageRequest
       * @return SendChatappMessageResponse
       */
      Models::SendChatappMessageResponse sendChatappMessage(const Models::SendChatappMessageRequest &request);

      /**
       * @summary Submits the verification code validation result.
       *
       * @param request SubmitVerifyCodeResultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SubmitVerifyCodeResultResponse
       */
      Models::SubmitVerifyCodeResultResponse submitVerifyCodeResultWithOptions(const Models::SubmitVerifyCodeResultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Submits the verification code validation result.
       *
       * @param request SubmitVerifyCodeResultRequest
       * @return SubmitVerifyCodeResultResponse
       */
      Models::SubmitVerifyCodeResultResponse submitVerifyCodeResult(const Models::SubmitVerifyCodeResultRequest &request);

      /**
       * @summary Synchronizes the history records of a business app.
       *
       * @description - Before calling this operation, configure webhooks for messages and receipts by using [UpdatePhoneWebhook](https://help.aliyun.com/document_detail/600763.html) and [UpdateAccountWebhook](https://help.aliyun.com/document_detail/600765.html). Otherwise, the system cannot find the configured webhook URLs during history message synchronization, which causes the synchronization to fail.
       * - This operation takes effect only once. Subsequent calls do not push history messages again.
       *
       * @param request SyncBusinessAppHistoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncBusinessAppHistoryResponse
       */
      Models::SyncBusinessAppHistoryResponse syncBusinessAppHistoryWithOptions(const Models::SyncBusinessAppHistoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes the history records of a business app.
       *
       * @description - Before calling this operation, configure webhooks for messages and receipts by using [UpdatePhoneWebhook](https://help.aliyun.com/document_detail/600763.html) and [UpdateAccountWebhook](https://help.aliyun.com/document_detail/600765.html). Otherwise, the system cannot find the configured webhook URLs during history message synchronization, which causes the synchronization to fail.
       * - This operation takes effect only once. Subsequent calls do not push history messages again.
       *
       * @param request SyncBusinessAppHistoryRequest
       * @return SyncBusinessAppHistoryResponse
       */
      Models::SyncBusinessAppHistoryResponse syncBusinessAppHistory(const Models::SyncBusinessAppHistoryRequest &request);

      /**
       * @summary Synchronizes a flow.
       *
       * @param request SyncFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncFlowResponse
       */
      Models::SyncFlowResponse syncFlowWithOptions(const Models::SyncFlowRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Synchronizes a flow.
       *
       * @param request SyncFlowRequest
       * @return SyncFlowResponse
       */
      Models::SyncFlowResponse syncFlow(const Models::SyncFlowRequest &request);

      /**
       * @summary Queries the budget synchronously.
       *
       * @param request SyncMessageCampaignRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncMessageCampaignResponse
       */
      Models::SyncMessageCampaignResponse syncMessageCampaignWithOptions(const Models::SyncMessageCampaignRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the budget synchronously.
       *
       * @param request SyncMessageCampaignRequest
       * @return SyncMessageCampaignResponse
       */
      Models::SyncMessageCampaignResponse syncMessageCampaign(const Models::SyncMessageCampaignRequest &request);

      /**
       * @summary Queries the Messenger subscription token.
       *
       * @param request SyncMessengerSubscriptionTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SyncMessengerSubscriptionTokenResponse
       */
      Models::SyncMessengerSubscriptionTokenResponse syncMessengerSubscriptionTokenWithOptions(const Models::SyncMessengerSubscriptionTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Messenger subscription token.
       *
       * @param request SyncMessengerSubscriptionTokenRequest
       * @return SyncMessengerSubscriptionTokenResponse
       */
      Models::SyncMessengerSubscriptionTokenResponse syncMessengerSubscriptionToken(const Models::SyncMessengerSubscriptionTokenRequest &request);

      /**
       * @summary Triggers an online flow version whose trigger type is manual.
       *
       * @description - You can call this operation to trigger an online flow version whose trigger type is manual. You can also trigger the flow in the [Marketing Activity Management](https://chatapp.console.aliyun.com/MarketingActivityManagement) console by using a flow with a manual trigger that is associated with a marketing activity.
       * - Before calling this operation, ensure that the flow you created has a manual trigger and is online.
       * - If the flow with a manual trigger that you created does not have an online version, you can click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console to go to the canvas orchestration page and manually bring the flow version online, or call the [OnlineFlowVersion](https://api.aliyun.com/document/cams/2020-06-06/OnlineFlowVersion) operation to bring the flow version online.
       * - After you trigger an online flow, if the flow contains components that incur fees for corresponding cloud services, such as message sending and function calling, ensure that you fully understand the billing methods and pricing of the related services before you use this operation.
       *
       * @param tmpReq TriggerChatFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TriggerChatFlowResponse
       */
      Models::TriggerChatFlowResponse triggerChatFlowWithOptions(const Models::TriggerChatFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Triggers an online flow version whose trigger type is manual.
       *
       * @description - You can call this operation to trigger an online flow version whose trigger type is manual. You can also trigger the flow in the [Marketing Activity Management](https://chatapp.console.aliyun.com/MarketingActivityManagement) console by using a flow with a manual trigger that is associated with a marketing activity.
       * - Before calling this operation, ensure that the flow you created has a manual trigger and is online.
       * - If the flow with a manual trigger that you created does not have an online version, you can click the flow name in the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) console to go to the canvas orchestration page and manually bring the flow version online, or call the [OnlineFlowVersion](https://api.aliyun.com/document/cams/2020-06-06/OnlineFlowVersion) operation to bring the flow version online.
       * - After you trigger an online flow, if the flow contains components that incur fees for corresponding cloud services, such as message sending and function calling, ensure that you fully understand the billing methods and pricing of the related services before you use this operation.
       *
       * @param request TriggerChatFlowRequest
       * @return TriggerChatFlowResponse
       */
      Models::TriggerChatFlowResponse triggerChatFlow(const Models::TriggerChatFlowRequest &request);

      /**
       * @summary Disassociates an email account.
       *
       * @param request UnbindDmAccountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindDmAccountResponse
       */
      Models::UnbindDmAccountResponse unbindDmAccountWithOptions(const Models::UnbindDmAccountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates an email account.
       *
       * @param request UnbindDmAccountRequest
       * @return UnbindDmAccountResponse
       */
      Models::UnbindDmAccountResponse unbindDmAccount(const Models::UnbindDmAccountRequest &request);

      /**
       * @summary Modifies the callback URL of an account.
       *
       * @description This operation allows a maximum of 10 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request UpdateAccountWebhookRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAccountWebhookResponse
       */
      Models::UpdateAccountWebhookResponse updateAccountWebhookWithOptions(const Models::UpdateAccountWebhookRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the callback URL of an account.
       *
       * @description This operation allows a maximum of 10 requests per second per account. Excess requests are throttled, which may affect your business. Stay within the specified limit.
       *
       * @param request UpdateAccountWebhookRequest
       * @return UpdateAccountWebhookResponse
       */
      Models::UpdateAccountWebhookResponse updateAccountWebhook(const Models::UpdateAccountWebhookRequest &request);

      /**
       * @summary Updates a Viber application form.
       *
       * @param tmpReq UpdateAuditRequestRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAuditRequestResponse
       */
      Models::UpdateAuditRequestResponse updateAuditRequestWithOptions(const Models::UpdateAuditRequestRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a Viber application form.
       *
       * @param request UpdateAuditRequestRequest
       * @return UpdateAuditRequestResponse
       */
      Models::UpdateAuditRequestResponse updateAuditRequest(const Models::UpdateAuditRequestRequest &request);

      /**
       * @summary Updates the basic information of a flow based on the flow code.
       *
       * @description - You can call this operation to update the basic information of a flow, or manually update it on the **Basic Information** page by choosing **Settings** > **Basic Information** in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before calling this operation, ensure that you have created a flow.
       * - If you do not have a created flow, you can click **Create Flow** in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder) to manually create one.
       *
       * @param tmpReq UpdateChatFlowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateChatFlowResponse
       */
      Models::UpdateChatFlowResponse updateChatFlowWithOptions(const Models::UpdateChatFlowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the basic information of a flow based on the flow code.
       *
       * @description - You can call this operation to update the basic information of a flow, or manually update it on the **Basic Information** page by choosing **Settings** > **Basic Information** in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before calling this operation, ensure that you have created a flow.
       * - If you do not have a created flow, you can click **Create Flow** in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder) to manually create one.
       *
       * @param request UpdateChatFlowRequest
       * @return UpdateChatFlowResponse
       */
      Models::UpdateChatFlowResponse updateChatFlow(const Models::UpdateChatFlowRequest &request);

      /**
       * @summary Updates the flow log settings.
       *
       * @description - You can call this operation to update the flow log settings, or manually update them on the **Logs** tab of the **Settings** page in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before you call this operation, make sure that you have activated [Simple Log Service](https://sls.console.aliyun.com/lognext/open) and created flow log settings.
       * - If you have not created flow log settings for the flow, call the [CreateChatFlowLogSetting](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlowLogSetting) operation to create flow log settings first.
       * - Updating the flow log settings may affect your business. Proceed with caution.
       *
       * @param request UpdateChatFlowLogSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateChatFlowLogSettingResponse
       */
      Models::UpdateChatFlowLogSettingResponse updateChatFlowLogSettingWithOptions(const Models::UpdateChatFlowLogSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the flow log settings.
       *
       * @description - You can call this operation to update the flow log settings, or manually update them on the **Logs** tab of the **Settings** page in the [**Flow Editor**](https://chatapp.console.aliyun.com/ChatFlowBuilder).
       * - Before you call this operation, make sure that you have activated [Simple Log Service](https://sls.console.aliyun.com/lognext/open) and created flow log settings.
       * - If you have not created flow log settings for the flow, call the [CreateChatFlowLogSetting](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlowLogSetting) operation to create flow log settings first.
       * - Updating the flow log settings may affect your business. Proceed with caution.
       *
       * @param request UpdateChatFlowLogSettingRequest
       * @return UpdateChatFlowLogSettingResponse
       */
      Models::UpdateChatFlowLogSettingResponse updateChatFlowLogSetting(const Models::UpdateChatFlowLogSettingRequest &request);

      /**
       * @summary Modifies the information of an IM group.
       *
       * @description <notice>The feature to modify IM groups through the API is in the Meta closed beta. Contact your account manager to apply for whitelist access.</notice>
       * - The feature to create WhatsApp groups through the API is in the Meta closed beta. Contact your account manager to apply for whitelist access.
       * - Before you call this operation, make sure that you have created an IM group.
       * - If you do not have an IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) operation to create one.
       *
       * @param request UpdateChatGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateChatGroupResponse
       */
      Models::UpdateChatGroupResponse updateChatGroupWithOptions(const Models::UpdateChatGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the information of an IM group.
       *
       * @description <notice>The feature to modify IM groups through the API is in the Meta closed beta. Contact your account manager to apply for whitelist access.</notice>
       * - The feature to create WhatsApp groups through the API is in the Meta closed beta. Contact your account manager to apply for whitelist access.
       * - Before you call this operation, make sure that you have created an IM group.
       * - If you do not have an IM group, you can call the [AddChatGroup](https://help.aliyun.com/document_detail/2998429.html) operation to create one.
       *
       * @param request UpdateChatGroupRequest
       * @return UpdateChatGroupResponse
       */
      Models::UpdateChatGroupResponse updateChatGroup(const Models::UpdateChatGroupRequest &request);

      /**
       * @summary Updates the commerce settings for a phone number.
       *
       * @description This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled, which can affect your business. Call this API within the specified limit.
       *
       * @param request UpdateCommerceSettingRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateCommerceSettingResponse
       */
      Models::UpdateCommerceSettingResponse updateCommerceSettingWithOptions(const Models::UpdateCommerceSettingRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the commerce settings for a phone number.
       *
       * @description This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled, which can affect your business. Call this API within the specified limit.
       *
       * @param request UpdateCommerceSettingRequest
       * @return UpdateCommerceSettingResponse
       */
      Models::UpdateCommerceSettingResponse updateCommerceSetting(const Models::UpdateCommerceSettingRequest &request);

      /**
       * @summary Updates a contact.
       *
       * @param tmpReq UpdateContactByIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateContactByIdResponse
       */
      Models::UpdateContactByIdResponse updateContactByIdWithOptions(const Models::UpdateContactByIdRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a contact.
       *
       * @param request UpdateContactByIdRequest
       * @return UpdateContactByIdResponse
       */
      Models::UpdateContactByIdResponse updateContactById(const Models::UpdateContactByIdRequest &request);

      /**
       * @summary Modifies the welcome message, prompts, and commands for a phone number.
       *
       * @description ### QPS limits 
       * The QPS limit per user is 5 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       * This operation directly pulls data from Facebook. The total number of Facebook API calls is limited. Use this operation reasonably.
       *
       * @param tmpReq UpdateConversationalAutomationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateConversationalAutomationResponse
       */
      Models::UpdateConversationalAutomationResponse updateConversationalAutomationWithOptions(const Models::UpdateConversationalAutomationRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the welcome message, prompts, and commands for a phone number.
       *
       * @description ### QPS limits 
       * The QPS limit per user is 5 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       * This operation directly pulls data from Facebook. The total number of Facebook API calls is limited. Use this operation reasonably.
       *
       * @param request UpdateConversationalAutomationRequest
       * @return UpdateConversationalAutomationResponse
       */
      Models::UpdateConversationalAutomationResponse updateConversationalAutomation(const Models::UpdateConversationalAutomationRequest &request);

      /**
       * @summary Updates the content of a flow by using JSON.
       *
       * @description The queries per second (QPS) limit per user is 5. If the number of API calls exceeds this limit, throttling is triggered, which may affect your business. Make API calls at a reasonable rate.
       *
       * @param request UpdateFlowJSONAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFlowJSONAssetResponse
       */
      Models::UpdateFlowJSONAssetResponse updateFlowJSONAssetWithOptions(const Models::UpdateFlowJSONAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the content of a flow by using JSON.
       *
       * @description The queries per second (QPS) limit per user is 5. If the number of API calls exceeds this limit, throttling is triggered, which may affect your business. Make API calls at a reasonable rate.
       *
       * @param request UpdateFlowJSONAssetRequest
       * @return UpdateFlowJSONAssetResponse
       */
      Models::UpdateFlowJSONAssetResponse updateFlowJSONAsset(const Models::UpdateFlowJSONAssetRequest &request);

      /**
       * @summary Updates the DSL data of a flow version for updating the flow version on the canvas.
       *
       * @description - You can call this operation to update the DSL data of a flow version. Alternatively, you can click the flow name on the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page to go to the canvas orchestration page and update the DSL data of the flow version.
       * - Before calling this operation, ensure that you have created a flow and the flow is offline.
       * - If you have not created a flow, you can manually create one on the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation to create a flow.
       *
       * @param tmpReq UpdateFlowVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFlowVersionResponse
       */
      Models::UpdateFlowVersionResponse updateFlowVersionWithOptions(const Models::UpdateFlowVersionRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the DSL data of a flow version for updating the flow version on the canvas.
       *
       * @description - You can call this operation to update the DSL data of a flow version. Alternatively, you can click the flow name on the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page to go to the canvas orchestration page and update the DSL data of the flow version.
       * - Before calling this operation, ensure that you have created a flow and the flow is offline.
       * - If you have not created a flow, you can manually create one on the [Flow Editor](https://chatapp.console.aliyun.com/ChatFlowBuilder) page or call the [CreateChatFlow](https://api.aliyun.com/document/cams/2020-06-06/CreateChatFlow) operation to create a flow.
       *
       * @param request UpdateFlowVersionRequest
       * @return UpdateFlowVersionResponse
       */
      Models::UpdateFlowVersionResponse updateFlowVersion(const Models::UpdateFlowVersionRequest &request);

      /**
       * @summary Renames a group.
       *
       * @param request UpdateGroupNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGroupNameResponse
       */
      Models::UpdateGroupNameResponse updateGroupNameWithOptions(const Models::UpdateGroupNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renames a group.
       *
       * @param request UpdateGroupNameRequest
       * @return UpdateGroupNameResponse
       */
      Models::UpdateGroupNameResponse updateGroupName(const Models::UpdateGroupNameRequest &request);

      /**
       * @summary Modifies an instance.
       *
       * @param request UpdateInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateInstanceResponse
       */
      Models::UpdateInstanceResponse updateInstanceWithOptions(const Models::UpdateInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an instance.
       *
       * @param request UpdateInstanceRequest
       * @return UpdateInstanceResponse
       */
      Models::UpdateInstanceResponse updateInstance(const Models::UpdateInstanceRequest &request);

      /**
       * @summary Updates the marketing campaign information.
       *
       * @param tmpReq UpdateMarketingFLowRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateMarketingFLowResponse
       */
      Models::UpdateMarketingFLowResponse updateMarketingFLowWithOptions(const Models::UpdateMarketingFLowRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the marketing campaign information.
       *
       * @param request UpdateMarketingFLowRequest
       * @return UpdateMarketingFLowResponse
       */
      Models::UpdateMarketingFLowResponse updateMarketingFLow(const Models::UpdateMarketingFLowRequest &request);

      /**
       * @summary Updates the encryption public key of a phone number.
       *
       * @description - Before you call this operation, make sure that a phone number has been added to your WhatsApp Business Account (WABA) and has passed phone number verification.
       * - If no phone number has been added to your WABA, call the [GetChatappVerifyCode](https://help.aliyun.com/document_detail/600746.html) and [ChatappVerifyAndRegister](https://help.aliyun.com/document_detail/600770.html) operations to obtain a verification code, verify the code, and register the phone number.
       * #### QPS limit
       * The queries per second (QPS) limit per user is 5. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request UpdatePhoneEncryptionPublicKeyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePhoneEncryptionPublicKeyResponse
       */
      Models::UpdatePhoneEncryptionPublicKeyResponse updatePhoneEncryptionPublicKeyWithOptions(const Models::UpdatePhoneEncryptionPublicKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the encryption public key of a phone number.
       *
       * @description - Before you call this operation, make sure that a phone number has been added to your WhatsApp Business Account (WABA) and has passed phone number verification.
       * - If no phone number has been added to your WABA, call the [GetChatappVerifyCode](https://help.aliyun.com/document_detail/600746.html) and [ChatappVerifyAndRegister](https://help.aliyun.com/document_detail/600770.html) operations to obtain a verification code, verify the code, and register the phone number.
       * #### QPS limit
       * The queries per second (QPS) limit per user is 5. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request UpdatePhoneEncryptionPublicKeyRequest
       * @return UpdatePhoneEncryptionPublicKeyResponse
       */
      Models::UpdatePhoneEncryptionPublicKeyResponse updatePhoneEncryptionPublicKey(const Models::UpdatePhoneEncryptionPublicKeyRequest &request);

      /**
       * @summary Modifies a message QR code.
       *
       * @description - After you modify a message QR code, users can no longer open the corresponding business phone number by scanning the original QR code. Proceed with caution.
       * - Before calling this operation, make sure that you have created a message QR code.
       * - If you have not created a message QR code, call the [CreatePhoneMessageQrdl](https://help.aliyun.com/document_detail/2638749.html) operation to create one first.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
       *
       * @param request UpdatePhoneMessageQrdlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePhoneMessageQrdlResponse
       */
      Models::UpdatePhoneMessageQrdlResponse updatePhoneMessageQrdlWithOptions(const Models::UpdatePhoneMessageQrdlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a message QR code.
       *
       * @description - After you modify a message QR code, users can no longer open the corresponding business phone number by scanning the original QR code. Proceed with caution.
       * - Before calling this operation, make sure that you have created a message QR code.
       * - If you have not created a message QR code, call the [CreatePhoneMessageQrdl](https://help.aliyun.com/document_detail/2638749.html) operation to create one first.
       * #### QPS limit
       * The single-user QPS limit for this operation is 5 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
       *
       * @param request UpdatePhoneMessageQrdlRequest
       * @return UpdatePhoneMessageQrdlResponse
       */
      Models::UpdatePhoneMessageQrdlResponse updatePhoneMessageQrdl(const Models::UpdatePhoneMessageQrdlRequest &request);

      /**
       * @summary Updates the callback URL information for a phone number.
       *
       * @description The queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request UpdatePhoneWebhookRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePhoneWebhookResponse
       */
      Models::UpdatePhoneWebhookResponse updatePhoneWebhookWithOptions(const Models::UpdatePhoneWebhookRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the callback URL information for a phone number.
       *
       * @description The queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request UpdatePhoneWebhookRequest
       * @return UpdatePhoneWebhookResponse
       */
      Models::UpdatePhoneWebhookResponse updatePhoneWebhook(const Models::UpdatePhoneWebhookRequest &request);

      /**
       * @summary Updates the MML status of a WABA.
       *
       * @param request UpdateWabaMmlStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWabaMmlStatusResponse
       */
      Models::UpdateWabaMmlStatusResponse updateWabaMmlStatusWithOptions(const Models::UpdateWabaMmlStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the MML status of a WABA.
       *
       * @param request UpdateWabaMmlStatusRequest
       * @return UpdateWabaMmlStatusResponse
       */
      Models::UpdateWabaMmlStatusResponse updateWabaMmlStatus(const Models::UpdateWabaMmlStatusRequest &request);

      /**
       * @summary Updates the WhatsApp username for a business phone number.
       *
       * @param request UpdateWhatsappUserNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWhatsappUserNameResponse
       */
      Models::UpdateWhatsappUserNameResponse updateWhatsappUserNameWithOptions(const Models::UpdateWhatsappUserNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the WhatsApp username for a business phone number.
       *
       * @param request UpdateWhatsappUserNameRequest
       * @return UpdateWhatsappUserNameResponse
       */
      Models::UpdateWhatsappUserNameResponse updateWhatsappUserName(const Models::UpdateWhatsappUserNameRequest &request);

      /**
       * @summary Initiates, answers, or hangs up WhatsApp voice calls. The WhatsApp voice call feature is currently available by invitation only. To use this feature, contact your account manager or customer service representative to request whitelist access. The feature is unavailable without whitelist access.
       *
       * @param tmpReq WhatsappCallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return WhatsappCallResponse
       */
      Models::WhatsappCallResponse whatsappCallWithOptions(const Models::WhatsappCallRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Initiates, answers, or hangs up WhatsApp voice calls. The WhatsApp voice call feature is currently available by invitation only. To use this feature, contact your account manager or customer service representative to request whitelist access. The feature is unavailable without whitelist access.
       *
       * @param request WhatsappCallRequest
       * @return WhatsappCallResponse
       */
      Models::WhatsappCallResponse whatsappCall(const Models::WhatsappCallRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Cams20200606
#endif
