// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_WYOTA20210420_HPP_
#define ALIBABACLOUD_WYOTA20210420_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Wyota20210420Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Wyota20210420.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Wyota20210420
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary 添加终端
       *
       * @param request AddTerminalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddTerminalResponse
       */
      Models::AddTerminalResponse addTerminalWithOptions(const Models::AddTerminalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 添加终端
       *
       * @param request AddTerminalRequest
       * @return AddTerminalResponse
       */
      Models::AddTerminalResponse addTerminal(const Models::AddTerminalRequest &request);

      /**
       * @summary 添加终端
       *
       * @param request AddTerminalsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddTerminalsResponse
       */
      Models::AddTerminalsResponse addTerminalsWithOptions(const Models::AddTerminalsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 添加终端
       *
       * @param request AddTerminalsRequest
       * @return AddTerminalsResponse
       */
      Models::AddTerminalsResponse addTerminals(const Models::AddTerminalsRequest &request);

      /**
       * @summary Upgrades a terminal group automatically and specifies whether to wake up terminals by using the Wuying gateway.
       *
       * @param request AutoUpgradeInOneGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AutoUpgradeInOneGroupResponse
       */
      Models::AutoUpgradeInOneGroupResponse autoUpgradeInOneGroupWithOptions(const Models::AutoUpgradeInOneGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades a terminal group automatically and specifies whether to wake up terminals by using the Wuying gateway.
       *
       * @param request AutoUpgradeInOneGroupRequest
       * @return AutoUpgradeInOneGroupResponse
       */
      Models::AutoUpgradeInOneGroupResponse autoUpgradeInOneGroup(const Models::AutoUpgradeInOneGroupRequest &request);

      /**
       * @summary Adds the specified resource groups to a virtual circuit in batches.
       *
       * @param request BatchAddRgToSdnRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchAddRgToSdnResponse
       */
      Models::BatchAddRgToSdnResponse batchAddRgToSdnWithOptions(const Models::BatchAddRgToSdnRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds the specified resource groups to a virtual circuit in batches.
       *
       * @param request BatchAddRgToSdnRequest
       * @return BatchAddRgToSdnResponse
       */
      Models::BatchAddRgToSdnResponse batchAddRgToSdn(const Models::BatchAddRgToSdnRequest &request);

      /**
       * @summary Unbinds restricted logon devices in batches.
       *
       * @param request BatchUnbindDevicesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchUnbindDevicesResponse
       */
      Models::BatchUnbindDevicesResponse batchUnbindDevicesWithOptions(const Models::BatchUnbindDevicesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Unbinds restricted logon devices in batches.
       *
       * @param request BatchUnbindDevicesRequest
       * @return BatchUnbindDevicesResponse
       */
      Models::BatchUnbindDevicesResponse batchUnbindDevices(const Models::BatchUnbindDevicesRequest &request);

      /**
       * @summary Binds a user for passwordless logon.
       *
       * @param request BindAccountLessLoginUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindAccountLessLoginUserResponse
       */
      Models::BindAccountLessLoginUserResponse bindAccountLessLoginUserWithOptions(const Models::BindAccountLessLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Binds a user for passwordless logon.
       *
       * @param request BindAccountLessLoginUserRequest
       * @return BindAccountLessLoginUserResponse
       */
      Models::BindAccountLessLoginUserResponse bindAccountLessLoginUser(const Models::BindAccountLessLoginUserRequest &request);

      /**
       * @summary 绑定免账号登录用户
       *
       * @param request BindPasswordFreeLoginUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindPasswordFreeLoginUserResponse
       */
      Models::BindPasswordFreeLoginUserResponse bindPasswordFreeLoginUserWithOptions(const Models::BindPasswordFreeLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 绑定免账号登录用户
       *
       * @param request BindPasswordFreeLoginUserRequest
       * @return BindPasswordFreeLoginUserResponse
       */
      Models::BindPasswordFreeLoginUserResponse bindPasswordFreeLoginUser(const Models::BindPasswordFreeLoginUserRequest &request);

      /**
       * @summary Checks the binding status of a CNAME domain name.
       *
       * @param request CheckCustomDomainCnameBindRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckCustomDomainCnameBindResponse
       */
      Models::CheckCustomDomainCnameBindResponse checkCustomDomainCnameBindWithOptions(const Models::CheckCustomDomainCnameBindRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the binding status of a CNAME domain name.
       *
       * @param request CheckCustomDomainCnameBindRequest
       * @return CheckCustomDomainCnameBindResponse
       */
      Models::CheckCustomDomainCnameBindResponse checkCustomDomainCnameBind(const Models::CheckCustomDomainCnameBindRequest &request);

      /**
       * @summary Checks the effective scope of SDN for a specified workspace.
       *
       * @param request CheckSdnInEffectRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckSdnInEffectResponse
       */
      Models::CheckSdnInEffectResponse checkSdnInEffectWithOptions(const Models::CheckSdnInEffectRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks the effective scope of SDN for a specified workspace.
       *
       * @param request CheckSdnInEffectRequest
       * @return CheckSdnInEffectResponse
       */
      Models::CheckSdnInEffectResponse checkSdnInEffect(const Models::CheckSdnInEffectRequest &request);

      /**
       * @summary Queries the custom domain name enablement status for the current tenant.
       *
       * @param request CheckTenantCustomDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckTenantCustomDomainResponse
       */
      Models::CheckTenantCustomDomainResponse checkTenantCustomDomainWithOptions(const Models::CheckTenantCustomDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the custom domain name enablement status for the current tenant.
       *
       * @param request CheckTenantCustomDomainRequest
       * @return CheckTenantCustomDomainResponse
       */
      Models::CheckTenantCustomDomainResponse checkTenantCustomDomain(const Models::CheckTenantCustomDomainRequest &request);

      /**
       * @summary Closes a feedback record by issue ID and specifies the reason for closing.
       *
       * @param request CloseFeedbackIssueRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CloseFeedbackIssueResponse
       */
      Models::CloseFeedbackIssueResponse closeFeedbackIssueWithOptions(const Models::CloseFeedbackIssueRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Closes a feedback record by issue ID and specifies the reason for closing.
       *
       * @param request CloseFeedbackIssueRequest
       * @return CloseFeedbackIssueResponse
       */
      Models::CloseFeedbackIssueResponse closeFeedbackIssue(const Models::CloseFeedbackIssueRequest &request);

      /**
       * @summary Creates dedicated terminal management invitation codes for one or more users under the current Alibaba Cloud account, generates an eight-digit code for each user, and uniformly specifies the terminal group and validity period.
       *
       * @description ## Usage notes
       * - Call this operation over HTTPS POST, sign the request by using an AccessKey pair or STS credentials, and grant the ecd:CreateUserInvitationCode permission. You can only create management codes for users and terminal groups that belong to the Alibaba Cloud account of the caller identity.
       * - You must specify either EndUserIds or the single-user compatible parameter EndUserId. Batch requests support 1 to 100 users. An independent eight-digit management code is generated for each user. Empty items or duplicate users are not supported.
       * - Users in a single request use the same TerminalGroupId and ValidityMinutes. Repeated calls can create multiple different management codes for the same user.
       * - Both users and groups must already exist and belong to the current account. The group cannot be in the deleted state. After parameter and user validation passes, the entire batch is written. The system does not create codes user by user and return partial results.
       * - A management code is a terminal redemption credential. Provide it to the corresponding user only through trusted channels and avoid recording the complete code in public logs.
       * - The returned Data is always an array, even if only one code is created, in which case it is a single-element array. Creating a code does not mean that the terminal has completed management. A UUID and binding time are generated only after the device uses the code to complete management.
       * - Status indicates only the usage status: ACTIVE means unused, and USED means used. To determine whether a code has expired, refer to the Expired field returned by the server. The EXPIRED status is not used.
       * - This operation does not have a ClientToken parameter for business idempotence. Resending a creation request may generate a new management code. If you encounter uncertain results such as timeouts, check whether the code has been created before retrying unconditionally.
       *
       * @param request CreateUserInvitationCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateUserInvitationCodeResponse
       */
      Models::CreateUserInvitationCodeResponse createUserInvitationCodeWithOptions(const Models::CreateUserInvitationCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates dedicated terminal management invitation codes for one or more users under the current Alibaba Cloud account, generates an eight-digit code for each user, and uniformly specifies the terminal group and validity period.
       *
       * @description ## Usage notes
       * - Call this operation over HTTPS POST, sign the request by using an AccessKey pair or STS credentials, and grant the ecd:CreateUserInvitationCode permission. You can only create management codes for users and terminal groups that belong to the Alibaba Cloud account of the caller identity.
       * - You must specify either EndUserIds or the single-user compatible parameter EndUserId. Batch requests support 1 to 100 users. An independent eight-digit management code is generated for each user. Empty items or duplicate users are not supported.
       * - Users in a single request use the same TerminalGroupId and ValidityMinutes. Repeated calls can create multiple different management codes for the same user.
       * - Both users and groups must already exist and belong to the current account. The group cannot be in the deleted state. After parameter and user validation passes, the entire batch is written. The system does not create codes user by user and return partial results.
       * - A management code is a terminal redemption credential. Provide it to the corresponding user only through trusted channels and avoid recording the complete code in public logs.
       * - The returned Data is always an array, even if only one code is created, in which case it is a single-element array. Creating a code does not mean that the terminal has completed management. A UUID and binding time are generated only after the device uses the code to complete management.
       * - Status indicates only the usage status: ACTIVE means unused, and USED means used. To determine whether a code has expired, refer to the Expired field returned by the server. The EXPIRED status is not used.
       * - This operation does not have a ClientToken parameter for business idempotence. Resending a creation request may generate a new management code. If you encounter uncertain results such as timeouts, check whether the code has been created before retrying unconditionally.
       *
       * @param request CreateUserInvitationCodeRequest
       * @return CreateUserInvitationCodeResponse
       */
      Models::CreateUserInvitationCodeResponse createUserInvitationCode(const Models::CreateUserInvitationCodeRequest &request);

      /**
       * @summary Removes endpoint devices from management based on their UUIDs.
       *
       * @param request DeleteClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteClientsResponse
       */
      Models::DeleteClientsResponse deleteClientsWithOptions(const Models::DeleteClientsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes endpoint devices from management based on their UUIDs.
       *
       * @param request DeleteClientsRequest
       * @return DeleteClientsResponse
       */
      Models::DeleteClientsResponse deleteClients(const Models::DeleteClientsRequest &request);

      /**
       * @summary Deletes a user agent server.
       *
       * @param request DeleteCustomProxyServerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomProxyServerResponse
       */
      Models::DeleteCustomProxyServerResponse deleteCustomProxyServerWithOptions(const Models::DeleteCustomProxyServerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a user agent server.
       *
       * @param request DeleteCustomProxyServerRequest
       * @return DeleteCustomProxyServerResponse
       */
      Models::DeleteCustomProxyServerResponse deleteCustomProxyServer(const Models::DeleteCustomProxyServerRequest &request);

      /**
       * @summary Deletes a custom resource.
       *
       * @param request DeleteCustomResourceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteCustomResourceResponse
       */
      Models::DeleteCustomResourceResponse deleteCustomResourceWithOptions(const Models::DeleteCustomResourceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom resource.
       *
       * @param request DeleteCustomResourceRequest
       * @return DeleteCustomResourceResponse
       */
      Models::DeleteCustomResourceResponse deleteCustomResource(const Models::DeleteCustomResourceRequest &request);

      /**
       * @summary Deletes a specified environment survey report by report ID.
       *
       * @param request DeleteEnvTestReportRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEnvTestReportResponse
       */
      Models::DeleteEnvTestReportResponse deleteEnvTestReportWithOptions(const Models::DeleteEnvTestReportRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified environment survey report by report ID.
       *
       * @param request DeleteEnvTestReportRequest
       * @return DeleteEnvTestReportResponse
       */
      Models::DeleteEnvTestReportResponse deleteEnvTestReport(const Models::DeleteEnvTestReportRequest &request);

      /**
       * @summary Deletes a specified desktop client management invitation code.
       *
       * @param request DeleteInvitationCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInvitationCodeResponse
       */
      Models::DeleteInvitationCodeResponse deleteInvitationCodeWithOptions(const Models::DeleteInvitationCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified desktop client management invitation code.
       *
       * @param request DeleteInvitationCodeRequest
       * @return DeleteInvitationCodeResponse
       */
      Models::DeleteInvitationCodeResponse deleteInvitationCode(const Models::DeleteInvitationCodeRequest &request);

      /**
       * @summary Deletes a specified terminal group by terminal group ID.
       *
       * @param request DeleteTerminalGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTerminalGroupResponse
       */
      Models::DeleteTerminalGroupResponse deleteTerminalGroupWithOptions(const Models::DeleteTerminalGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified terminal group by terminal group ID.
       *
       * @param request DeleteTerminalGroupRequest
       * @return DeleteTerminalGroupResponse
       */
      Models::DeleteTerminalGroupResponse deleteTerminalGroup(const Models::DeleteTerminalGroupRequest &request);

      /**
       * @summary Deletes an endpoint policy.
       *
       * @param request DeleteTerminalPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTerminalPolicyResponse
       */
      Models::DeleteTerminalPolicyResponse deleteTerminalPolicyWithOptions(const Models::DeleteTerminalPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an endpoint policy.
       *
       * @param request DeleteTerminalPolicyRequest
       * @return DeleteTerminalPolicyResponse
       */
      Models::DeleteTerminalPolicyResponse deleteTerminalPolicy(const Models::DeleteTerminalPolicyRequest &request);

      /**
       * @summary Queries the information of all managed clients.
       *
       * @param request DescribeClientsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClientsResponse
       */
      Models::DescribeClientsResponse describeClientsWithOptions(const Models::DescribeClientsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information of all managed clients.
       *
       * @param request DescribeClientsRequest
       * @return DescribeClientsResponse
       */
      Models::DescribeClientsResponse describeClients(const Models::DescribeClientsRequest &request);

      /**
       * @summary Downloads the template for batch importing restricted logon devices.
       *
       * @param request DownloadBindDevicesTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DownloadBindDevicesTemplateResponse
       */
      Models::DownloadBindDevicesTemplateResponse downloadBindDevicesTemplateWithOptions(const Models::DownloadBindDevicesTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Downloads the template for batch importing restricted logon devices.
       *
       * @param request DownloadBindDevicesTemplateRequest
       * @return DownloadBindDevicesTemplateResponse
       */
      Models::DownloadBindDevicesTemplateResponse downloadBindDevicesTemplate(const Models::DownloadBindDevicesTemplateRequest &request);

      /**
       * @summary Retrieves custom resource statistics information.
       *
       * @param request GetCustomResourceStatsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetCustomResourceStatsResponse
       */
      Models::GetCustomResourceStatsResponse getCustomResourceStatsWithOptions(const Models::GetCustomResourceStatsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves custom resource statistics information.
       *
       * @param request GetCustomResourceStatsRequest
       * @return GetCustomResourceStatsResponse
       */
      Models::GetCustomResourceStatsResponse getCustomResourceStats(const Models::GetCustomResourceStatsRequest &request);

      /**
       * @summary Queries the administrators associated with a Linggou Exclusive Edition workspace.
       *
       * @param request GetOfficeSiteBindAdminRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOfficeSiteBindAdminResponse
       */
      Models::GetOfficeSiteBindAdminResponse getOfficeSiteBindAdminWithOptions(const Models::GetOfficeSiteBindAdminRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the administrators associated with a Linggou Exclusive Edition workspace.
       *
       * @param request GetOfficeSiteBindAdminRequest
       * @return GetOfficeSiteBindAdminResponse
       */
      Models::GetOfficeSiteBindAdminResponse getOfficeSiteBindAdmin(const Models::GetOfficeSiteBindAdminRequest &request);

      /**
       * @summary Queries or creates a gateway binding token.
       *
       * @param request GetOrCreateAgwBindTokenRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOrCreateAgwBindTokenResponse
       */
      Models::GetOrCreateAgwBindTokenResponse getOrCreateAgwBindTokenWithOptions(const Models::GetOrCreateAgwBindTokenRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries or creates a gateway binding token.
       *
       * @param request GetOrCreateAgwBindTokenRequest
       * @return GetOrCreateAgwBindTokenResponse
       */
      Models::GetOrCreateAgwBindTokenResponse getOrCreateAgwBindToken(const Models::GetOrCreateAgwBindTokenRequest &request);

      /**
       * @summary Retrieves the invitation code for desktop client management. In query mode, if only TerminalGroupId is specified, the current invitation code and its expiration status are returned. In creation mode, if TerminalGroupId and an expiration duration (ExpireDays or ExpireMinutes) are specified, a new code is generated and overwrites the existing invitation code.
       *
       * @param request GetOrCreateInvitationCodeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetOrCreateInvitationCodeResponse
       */
      Models::GetOrCreateInvitationCodeResponse getOrCreateInvitationCodeWithOptions(const Models::GetOrCreateInvitationCodeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the invitation code for desktop client management. In query mode, if only TerminalGroupId is specified, the current invitation code and its expiration status are returned. In creation mode, if TerminalGroupId and an expiration duration (ExpireDays or ExpireMinutes) are specified, a new code is generated and overwrites the existing invitation code.
       *
       * @param request GetOrCreateInvitationCodeRequest
       * @return GetOrCreateInvitationCodeResponse
       */
      Models::GetOrCreateInvitationCodeResponse getOrCreateInvitationCode(const Models::GetOrCreateInvitationCodeRequest &request);

      /**
       * @summary Queries the number of privileges that are pending activation, nearing expiration, or failed to activate.
       *
       * @param request GetRightsDashboardRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetRightsDashboardResponse
       */
      Models::GetRightsDashboardResponse getRightsDashboardWithOptions(const Models::GetRightsDashboardRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of privileges that are pending activation, nearing expiration, or failed to activate.
       *
       * @param request GetRightsDashboardRequest
       * @return GetRightsDashboardResponse
       */
      Models::GetRightsDashboardResponse getRightsDashboard(const Models::GetRightsDashboardRequest &request);

      /**
       * @summary Retrieves the number of terminals.
       *
       * @param request GetTerminalCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTerminalCountResponse
       */
      Models::GetTerminalCountResponse getTerminalCountWithOptions(const Models::GetTerminalCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the number of terminals.
       *
       * @param request GetTerminalCountRequest
       * @return GetTerminalCountResponse
       */
      Models::GetTerminalCountResponse getTerminalCount(const Models::GetTerminalCountRequest &request);

      /**
       * @summary Queries the password-free logon information of users.
       *
       * @param request ListBindAccountLessLoginUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListBindAccountLessLoginUserResponse
       */
      Models::ListBindAccountLessLoginUserResponse listBindAccountLessLoginUserWithOptions(const Models::ListBindAccountLessLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the password-free logon information of users.
       *
       * @param request ListBindAccountLessLoginUserRequest
       * @return ListBindAccountLessLoginUserResponse
       */
      Models::ListBindAccountLessLoginUserResponse listBindAccountLessLoginUser(const Models::ListBindAccountLessLoginUserRequest &request);

      /**
       * @summary Queries the location of the public IP address of a terminal based on the terminal type.
       *
       * @param request ListIpGeolocationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListIpGeolocationResponse
       */
      Models::ListIpGeolocationResponse listIpGeolocationWithOptions(const Models::ListIpGeolocationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the location of the public IP address of a terminal based on the terminal type.
       *
       * @param request ListIpGeolocationRequest
       * @return ListIpGeolocationResponse
       */
      Models::ListIpGeolocationResponse listIpGeolocation(const Models::ListIpGeolocationRequest &request);

      /**
       * @summary 查询终端列表
       *
       * @param request ListTerminalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTerminalResponse
       */
      Models::ListTerminalResponse listTerminalWithOptions(const Models::ListTerminalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 查询终端列表
       *
       * @param request ListTerminalRequest
       * @return ListTerminalResponse
       */
      Models::ListTerminalResponse listTerminal(const Models::ListTerminalRequest &request);

      /**
       * @summary Queries the list and count of restricted logon clients for users.
       *
       * @param request ListUserBindInfosRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserBindInfosResponse
       */
      Models::ListUserBindInfosResponse listUserBindInfosWithOptions(const Models::ListUserBindInfosRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list and count of restricted logon clients for users.
       *
       * @param request ListUserBindInfosRequest
       * @return ListUserBindInfosResponse
       */
      Models::ListUserBindInfosResponse listUserBindInfos(const Models::ListUserBindInfosRequest &request);

      /**
       * @summary Performs a paging query for user-specific terminal management invitation codes under the current Alibaba Cloud account to check the usage status, validity period, and attached terminals of specified invitation codes.
       *
       * @description To verify a management application, pass the InvitationCode returned during creation. A single user can have multiple invitation codes. A Status of USED indicates that the code has been bound, and BindTime is the completion time. If Status is ACTIVE and Uuid has a value, the device has occupied the code, but the binding is still pending confirmation. Only when an exact match record simultaneously meets the conditions of Status being ACTIVE, Expired being true, and Uuid being empty, it indicates that the code has expired and is not occupied by any device. If no record is found or an error occurs during the call, the binding result of the code cannot be determined.
       *
       * @param request ListUserInvitationCodesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListUserInvitationCodesResponse
       */
      Models::ListUserInvitationCodesResponse listUserInvitationCodesWithOptions(const Models::ListUserInvitationCodesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query for user-specific terminal management invitation codes under the current Alibaba Cloud account to check the usage status, validity period, and attached terminals of specified invitation codes.
       *
       * @description To verify a management application, pass the InvitationCode returned during creation. A single user can have multiple invitation codes. A Status of USED indicates that the code has been bound, and BindTime is the completion time. If Status is ACTIVE and Uuid has a value, the device has occupied the code, but the binding is still pending confirmation. Only when an exact match record simultaneously meets the conditions of Status being ACTIVE, Expired being true, and Uuid being empty, it indicates that the code has expired and is not occupied by any device. If no record is found or an error occurs during the call, the binding result of the code cannot be determined.
       *
       * @param request ListUserInvitationCodesRequest
       * @return ListUserInvitationCodesResponse
       */
      Models::ListUserInvitationCodesResponse listUserInvitationCodes(const Models::ListUserInvitationCodesRequest &request);

      /**
       * @summary Queries the distribution of endpoint versions.
       *
       * @param request ListVersionDistributionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListVersionDistributionResponse
       */
      Models::ListVersionDistributionResponse listVersionDistributionWithOptions(const Models::ListVersionDistributionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the distribution of endpoint versions.
       *
       * @param request ListVersionDistributionRequest
       * @return ListVersionDistributionResponse
       */
      Models::ListVersionDistributionResponse listVersionDistribution(const Models::ListVersionDistributionRequest &request);

      /**
       * @summary Modifies the egress mode of a single P2P desktop.
       *
       * @param request ModifyP2pDesktopEgressModeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyP2pDesktopEgressModeResponse
       */
      Models::ModifyP2pDesktopEgressModeResponse modifyP2pDesktopEgressModeWithOptions(const Models::ModifyP2pDesktopEgressModeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the egress mode of a single P2P desktop.
       *
       * @param request ModifyP2pDesktopEgressModeRequest
       * @return ModifyP2pDesktopEgressModeResponse
       */
      Models::ModifyP2pDesktopEgressModeResponse modifyP2pDesktopEgressMode(const Models::ModifyP2pDesktopEgressModeRequest &request);

      /**
       * @summary Modifies the name of a virtual private line in a specified workspace.
       *
       * @param request ModifySdnNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySdnNameResponse
       */
      Models::ModifySdnNameResponse modifySdnNameWithOptions(const Models::ModifySdnNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name of a virtual private line in a specified workspace.
       *
       * @param request ModifySdnNameRequest
       * @return ModifySdnNameResponse
       */
      Models::ModifySdnNameResponse modifySdnName(const Models::ModifySdnNameRequest &request);

      /**
       * @summary 向终端发送运维命令
       *
       * @param request SendOpsMessageToTerminalsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SendOpsMessageToTerminalsResponse
       */
      Models::SendOpsMessageToTerminalsResponse sendOpsMessageToTerminalsWithOptions(const Models::SendOpsMessageToTerminalsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 向终端发送运维命令
       *
       * @param request SendOpsMessageToTerminalsRequest
       * @return SendOpsMessageToTerminalsResponse
       */
      Models::SendOpsMessageToTerminalsResponse sendOpsMessageToTerminals(const Models::SendOpsMessageToTerminalsRequest &request);

      /**
       * @summary Sets the location remark.
       *
       * @param request SetLocationInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetLocationInfoResponse
       */
      Models::SetLocationInfoResponse setLocationInfoWithOptions(const Models::SetLocationInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the location remark.
       *
       * @param request SetLocationInfoRequest
       * @return SetLocationInfoResponse
       */
      Models::SetLocationInfoResponse setLocationInfo(const Models::SetLocationInfoRequest &request);

      /**
       * @summary Sets the office network ID for passwordless logon for a terminal group.
       *
       * @param request SetLoginConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetLoginConfigResponse
       */
      Models::SetLoginConfigResponse setLoginConfigWithOptions(const Models::SetLoginConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Sets the office network ID for passwordless logon for a terminal group.
       *
       * @param request SetLoginConfigRequest
       * @return SetLoginConfigResponse
       */
      Models::SetLoginConfigResponse setLoginConfig(const Models::SetLoginConfigRequest &request);

      /**
       * @summary Dissociates an account-free logon user.
       *
       * @param request UnbindAccountLessLoginUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindAccountLessLoginUserResponse
       */
      Models::UnbindAccountLessLoginUserResponse unbindAccountLessLoginUserWithOptions(const Models::UnbindAccountLessLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates an account-free logon user.
       *
       * @param request UnbindAccountLessLoginUserRequest
       * @return UnbindAccountLessLoginUserResponse
       */
      Models::UnbindAccountLessLoginUserResponse unbindAccountLessLoginUser(const Models::UnbindAccountLessLoginUserRequest &request);

      /**
       * @summary Dissociates the specified custom access domain name.
       *
       * @param request UnbindCustomDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindCustomDomainResponse
       */
      Models::UnbindCustomDomainResponse unbindCustomDomainWithOptions(const Models::UnbindCustomDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates the specified custom access domain name.
       *
       * @param request UnbindCustomDomainRequest
       * @return UnbindCustomDomainResponse
       */
      Models::UnbindCustomDomainResponse unbindCustomDomain(const Models::UnbindCustomDomainRequest &request);

      /**
       * @summary 解绑免密登录用户
       *
       * @param request UnbindPasswordFreeLoginUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindPasswordFreeLoginUserResponse
       */
      Models::UnbindPasswordFreeLoginUserResponse unbindPasswordFreeLoginUserWithOptions(const Models::UnbindPasswordFreeLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 解绑免密登录用户
       *
       * @param request UnbindPasswordFreeLoginUserRequest
       * @return UnbindPasswordFreeLoginUserResponse
       */
      Models::UnbindPasswordFreeLoginUserResponse unbindPasswordFreeLoginUser(const Models::UnbindPasswordFreeLoginUserRequest &request);

      /**
       * @summary Disassociates a specified on-premises device.
       *
       * @param request UnbindSdnDeviceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindSdnDeviceResponse
       */
      Models::UnbindSdnDeviceResponse unbindSdnDeviceWithOptions(const Models::UnbindSdnDeviceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates a specified on-premises device.
       *
       * @param request UnbindSdnDeviceRequest
       * @return UnbindSdnDeviceResponse
       */
      Models::UnbindSdnDeviceResponse unbindSdnDevice(const Models::UnbindSdnDeviceRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
