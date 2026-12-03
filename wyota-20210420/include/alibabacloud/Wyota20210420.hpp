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
       * @summary 绑定免账号登录用户
       *
       * @param request BindAccountLessLoginUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BindAccountLessLoginUserResponse
       */
      Models::BindAccountLessLoginUserResponse bindAccountLessLoginUserWithOptions(const Models::BindAccountLessLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 绑定免账号登录用户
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
       * @summary 解绑免账号登录用户
       *
       * @param request UnbindAccountLessLoginUserRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnbindAccountLessLoginUserResponse
       */
      Models::UnbindAccountLessLoginUserResponse unbindAccountLessLoginUserWithOptions(const Models::UnbindAccountLessLoginUserRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary 解绑免账号登录用户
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
  };
} // namespace AlibabaCloud
} // namespace Wyota20210420
#endif
