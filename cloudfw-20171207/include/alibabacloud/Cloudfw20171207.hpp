// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_CLOUDFW20171207_HPP_
#define ALIBABACLOUD_CLOUDFW20171207_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Cloudfw20171207Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Cloudfw20171207.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cloudfw20171207
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates an access control backup.
       *
       * @param request AddAclBackupDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAclBackupDataResponse
       */
      Models::AddAclBackupDataResponse addAclBackupDataWithOptions(const Models::AddAclBackupDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an access control backup.
       *
       * @param request AddAclBackupDataRequest
       * @return AddAclBackupDataResponse
       */
      Models::AddAclBackupDataResponse addAclBackupData(const Models::AddAclBackupDataRequest &request);

      /**
       * @summary Creates an address book, including IPv4 address books, ECS tag-based address books, IPv6 address books, domain name address books, and ACK address books.
       *
       * @description This operation is typically used to create an address book, including IPv4 address books, ECS tag-based address books, IPv6 address books, domain name address books, and ACK address books.
       * ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable rate.
       *
       * @param tmpReq AddAddressBookRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddAddressBookResponse
       */
      Models::AddAddressBookResponse addAddressBookWithOptions(const Models::AddAddressBookRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an address book, including IPv4 address books, ECS tag-based address books, IPv6 address books, domain name address books, and ACK address books.
       *
       * @description This operation is typically used to create an address book, including IPv4 address books, ECS tag-based address books, IPv6 address books, domain name address books, and ACK address books.
       * ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable rate.
       *
       * @param request AddAddressBookRequest
       * @return AddAddressBookResponse
       */
      Models::AddAddressBookResponse addAddressBook(const Models::AddAddressBookRequest &request);

      /**
       * @summary Creates an access control policy.
       *
       * @description You can use this operation to create a policy that allows, denies, or monitors traffic passing through Cloud Firewall.
       * ## QPS limits
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request AddControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddControlPolicyResponse
       */
      Models::AddControlPolicyResponse addControlPolicyWithOptions(const Models::AddControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an access control policy.
       *
       * @description You can use this operation to create a policy that allows, denies, or monitors traffic passing through Cloud Firewall.
       * ## QPS limits
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request AddControlPolicyRequest
       * @return AddControlPolicyResponse
       */
      Models::AddControlPolicyResponse addControlPolicy(const Models::AddControlPolicyRequest &request);

      /**
       * @summary Creates a DNS firewall ACL.
       *
       * @description Creates a DNS firewall access control policy to allow, deny, or monitor traffic that passes through the DNS firewall.
       * ## Quotas
       * DNS firewall policies are counted independently in the DNS policy table (counted separately by IP version), but **share the same quota limit** with Internet access control policies (determined by the Cloud Firewall edition). If the number of address combinations expanded from a single policy exceeds the limit, or the total number of policies exceeds the limit, the system returns ErrorAclExtendedCountExceed (-200139).
       * > The DescribeAclCheckQuota operation returns the quota for the number of ACL policy checks, which is unrelated to firewall policy count quota. You cannot use it to predict whether the quota for this operation is sufficient. Check firewall policy count quota in the Cloud Firewall console.
       *
       * @param request AddDnsFirewallPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDnsFirewallPolicyResponse
       */
      Models::AddDnsFirewallPolicyResponse addDnsFirewallPolicyWithOptions(const Models::AddDnsFirewallPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a DNS firewall ACL.
       *
       * @description Creates a DNS firewall access control policy to allow, deny, or monitor traffic that passes through the DNS firewall.
       * ## Quotas
       * DNS firewall policies are counted independently in the DNS policy table (counted separately by IP version), but **share the same quota limit** with Internet access control policies (determined by the Cloud Firewall edition). If the number of address combinations expanded from a single policy exceeds the limit, or the total number of policies exceeds the limit, the system returns ErrorAclExtendedCountExceed (-200139).
       * > The DescribeAclCheckQuota operation returns the quota for the number of ACL policy checks, which is unrelated to firewall policy count quota. You cannot use it to predict whether the quota for this operation is sufficient. Check firewall policy count quota in the Cloud Firewall console.
       *
       * @param request AddDnsFirewallPolicyRequest
       * @return AddDnsFirewallPolicyResponse
       */
      Models::AddDnsFirewallPolicyResponse addDnsFirewallPolicy(const Models::AddDnsFirewallPolicyRequest &request);

      /**
       * @summary Creates a real-time domain name resolution task.
       *
       * @description Creates a real-time domain name resolution task for a specified domain name.
       * ## Before you begin
       * - Before calling this operation, you must activate Cloud Firewall. You can activate it on the Cloud Firewall buy page (Chinese site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn; International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl).
       * - You can call the DescribeUserBuyVersion operation to query the UserStatus parameter. If false is returned, the current account has not purchased or activated Cloud Firewall.
       *
       * @param request AddDomainResolveRealtimeTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddDomainResolveRealtimeTaskResponse
       */
      Models::AddDomainResolveRealtimeTaskResponse addDomainResolveRealtimeTaskWithOptions(const Models::AddDomainResolveRealtimeTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a real-time domain name resolution task.
       *
       * @description Creates a real-time domain name resolution task for a specified domain name.
       * ## Before you begin
       * - Before calling this operation, you must activate Cloud Firewall. You can activate it on the Cloud Firewall buy page (Chinese site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn; International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl).
       * - You can call the DescribeUserBuyVersion operation to query the UserStatus parameter. If false is returned, the current account has not purchased or activated Cloud Firewall.
       *
       * @param request AddDomainResolveRealtimeTaskRequest
       * @return AddDomainResolveRealtimeTaskResponse
       */
      Models::AddDomainResolveRealtimeTaskResponse addDomainResolveRealtimeTask(const Models::AddDomainResolveRealtimeTaskRequest &request);

      /**
       * @summary Adds member accounts to Cloud Firewall.
       *
       * @description Adds member accounts to Cloud Firewall.
       * ## Before you begin
       * - The caller\\"s Alibaba Cloud account must be a delegated administrator (DA) or management account (MA) of a resource directory. Otherwise, the ErrorInstanceAliuidNotDaMa (-103313) error is returned. You can call the DescribeInstanceRdAccounts operation to verify the identity of the current account.
       * - The UID of the member account to be added must belong to the same resource directory. Otherwise, the ErrorInstanceMemberNotBelongRd (-103308) error is returned.
       * ## Rate limit
       * You can call this operation up to 10 times per second per account. If the number of calls per second exceeds the limit, throttling is triggered, which may affect your business. Call this operation at a reasonable rate.
       *
       * @param request AddInstanceMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddInstanceMembersResponse
       */
      Models::AddInstanceMembersResponse addInstanceMembersWithOptions(const Models::AddInstanceMembersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds member accounts to Cloud Firewall.
       *
       * @description Adds member accounts to Cloud Firewall.
       * ## Before you begin
       * - The caller\\"s Alibaba Cloud account must be a delegated administrator (DA) or management account (MA) of a resource directory. Otherwise, the ErrorInstanceAliuidNotDaMa (-103313) error is returned. You can call the DescribeInstanceRdAccounts operation to verify the identity of the current account.
       * - The UID of the member account to be added must belong to the same resource directory. Otherwise, the ErrorInstanceMemberNotBelongRd (-103308) error is returned.
       * ## Rate limit
       * You can call this operation up to 10 times per second per account. If the number of calls per second exceeds the limit, throttling is triggered, which may affect your business. Call this operation at a reasonable rate.
       *
       * @param request AddInstanceMembersRequest
       * @return AddInstanceMembersResponse
       */
      Models::AddInstanceMembersResponse addInstanceMembers(const Models::AddInstanceMembersRequest &request);

      /**
       * @summary Adds a private DNS domain name.
       *
       * @description This operation is typically used to retrieve the DNS resolution results of a domain name. Currently, only Alibaba Cloud DNS is supported for retrieving resolution results. The domain name to be queried must use Alibaba Cloud DNS to retrieve its resolution results.
       * ## QPS limits
       * The QPS limit per user for this operation is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request AddPrivateDnsDomainNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddPrivateDnsDomainNameResponse
       */
      Models::AddPrivateDnsDomainNameResponse addPrivateDnsDomainNameWithOptions(const Models::AddPrivateDnsDomainNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a private DNS domain name.
       *
       * @description This operation is typically used to retrieve the DNS resolution results of a domain name. Currently, only Alibaba Cloud DNS is supported for retrieving resolution results. The domain name to be queried must use Alibaba Cloud DNS to retrieve its resolution results.
       * ## QPS limits
       * The QPS limit per user for this operation is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request AddPrivateDnsDomainNameRequest
       * @return AddPrivateDnsDomainNameResponse
       */
      Models::AddPrivateDnsDomainNameResponse addPrivateDnsDomainName(const Models::AddPrivateDnsDomainNameRequest &request);

      /**
       * @deprecated OpenAPI BatchCopyVpcFirewallControlPolicy is deprecated
       *
       * @summary Copies all firewall policies from the policy group of the source virtual private cloud (VPC) border firewalls to the policy group of the destination virtual private cloud (VPC) border firewalls.
       *
       * @description This API operation copies all firewall policies from a policy group of the source virtual private cloud (VPC) border firewalls to a policy group of the destination virtual private cloud (VPC) border firewalls.
       * Before performing this operation, back up your firewall policies. For more information about policy backup, see [Policy backup](https://help.aliyun.com/document_detail/170363.html).
       * After this operation is complete, the firewall policies in the policy group of the destination virtual private cloud (VPC) border firewalls are completely replaced by those in the policy group of the source virtual private cloud (VPC) border firewalls.
       * The policy groups of the source and destination virtual private cloud (VPC) border firewalls must belong to the same Alibaba Cloud account.
       * ## QPS limit
       * The queries per second (QPS) limit on this API operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable rate.
       *
       * @param request BatchCopyVpcFirewallControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchCopyVpcFirewallControlPolicyResponse
       */
      Models::BatchCopyVpcFirewallControlPolicyResponse batchCopyVpcFirewallControlPolicyWithOptions(const Models::BatchCopyVpcFirewallControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI BatchCopyVpcFirewallControlPolicy is deprecated
       *
       * @summary Copies all firewall policies from the policy group of the source virtual private cloud (VPC) border firewalls to the policy group of the destination virtual private cloud (VPC) border firewalls.
       *
       * @description This API operation copies all firewall policies from a policy group of the source virtual private cloud (VPC) border firewalls to a policy group of the destination virtual private cloud (VPC) border firewalls.
       * Before performing this operation, back up your firewall policies. For more information about policy backup, see [Policy backup](https://help.aliyun.com/document_detail/170363.html).
       * After this operation is complete, the firewall policies in the policy group of the destination virtual private cloud (VPC) border firewalls are completely replaced by those in the policy group of the source virtual private cloud (VPC) border firewalls.
       * The policy groups of the source and destination virtual private cloud (VPC) border firewalls must belong to the same Alibaba Cloud account.
       * ## QPS limit
       * The queries per second (QPS) limit on this API operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable rate.
       *
       * @param request BatchCopyVpcFirewallControlPolicyRequest
       * @return BatchCopyVpcFirewallControlPolicyResponse
       */
      Models::BatchCopyVpcFirewallControlPolicyResponse batchCopyVpcFirewallControlPolicy(const Models::BatchCopyVpcFirewallControlPolicyRequest &request);

      /**
       * @summary Deletes multiple access control policies for a virtual private cloud (VPC) firewall.
       *
       * @param request BatchDeleteVpcFirewallControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return BatchDeleteVpcFirewallControlPolicyResponse
       */
      Models::BatchDeleteVpcFirewallControlPolicyResponse batchDeleteVpcFirewallControlPolicyWithOptions(const Models::BatchDeleteVpcFirewallControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes multiple access control policies for a virtual private cloud (VPC) firewall.
       *
       * @param request BatchDeleteVpcFirewallControlPolicyRequest
       * @return BatchDeleteVpcFirewallControlPolicyResponse
       */
      Models::BatchDeleteVpcFirewallControlPolicyResponse batchDeleteVpcFirewallControlPolicy(const Models::BatchDeleteVpcFirewallControlPolicyRequest &request);

      /**
       * @summary Clears firewall logs.
       *
       * @param request ClearLogStoreStorageRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ClearLogStoreStorageResponse
       */
      Models::ClearLogStoreStorageResponse clearLogStoreStorageWithOptions(const Models::ClearLogStoreStorageRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clears firewall logs.
       *
       * @param request ClearLogStoreStorageRequest
       * @return ClearLogStoreStorageResponse
       */
      Models::ClearLogStoreStorageResponse clearLogStoreStorage(const Models::ClearLogStoreStorageRequest &request);

      /**
       * @summary Creates an ACK cluster connector.
       *
       * @description ## QPS limits
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
       *
       * @param request CreateAckClusterConnectorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAckClusterConnectorResponse
       */
      Models::CreateAckClusterConnectorResponse createAckClusterConnectorWithOptions(const Models::CreateAckClusterConnectorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an ACK cluster connector.
       *
       * @description ## QPS limits
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
       *
       * @param request CreateAckClusterConnectorRequest
       * @return CreateAckClusterConnectorResponse
       */
      Models::CreateAckClusterConnectorResponse createAckClusterConnector(const Models::CreateAckClusterConnectorRequest &request);

      /**
       * @summary Creates an ACL check.
       *
       * @param request CreateAclCheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAclCheckResponse
       */
      Models::CreateAclCheckResponse createAclCheckWithOptions(const Models::CreateAclCheckRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an ACL check.
       *
       * @param request CreateAclCheckRequest
       * @return CreateAclCheckResponse
       */
      Models::CreateAclCheckResponse createAclCheck(const Models::CreateAclCheckRequest &request);

      /**
       * @summary Creates custom rules in batches for a specified application template. You can create up to 100 rules at a time, and the total number of rules in the template cannot exceed 100.
       *
       * @param tmpReq CreateApplicationCustomRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApplicationCustomRulesResponse
       */
      Models::CreateApplicationCustomRulesResponse createApplicationCustomRulesWithOptions(const Models::CreateApplicationCustomRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates custom rules in batches for a specified application template. You can create up to 100 rules at a time, and the total number of rules in the template cannot exceed 100.
       *
       * @param request CreateApplicationCustomRulesRequest
       * @return CreateApplicationCustomRulesResponse
       */
      Models::CreateApplicationCustomRulesResponse createApplicationCustomRules(const Models::CreateApplicationCustomRulesRequest &request);

      /**
       * @summary Creates an application program template. The template is at the user granularity and can be referenced by the access control policy for the Internet border, NAT, and virtual private cloud (VPC) firewalls. Before creating a template, ensure that the application program control feature is enabled and the number of templates does not exceed the quota for the instance specifications.
       *
       * @param tmpReq CreateApplicationTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateApplicationTemplateResponse
       */
      Models::CreateApplicationTemplateResponse createApplicationTemplateWithOptions(const Models::CreateApplicationTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an application program template. The template is at the user granularity and can be referenced by the access control policy for the Internet border, NAT, and virtual private cloud (VPC) firewalls. Before creating a template, ensure that the application program control feature is enabled and the number of templates does not exceed the quota for the instance specifications.
       *
       * @param request CreateApplicationTemplateRequest
       * @return CreateApplicationTemplateResponse
       */
      Models::CreateApplicationTemplateResponse createApplicationTemplate(const Models::CreateApplicationTemplateRequest &request);

      /**
       * @summary Creates a file download task.
       *
       * @param request CreateDownloadTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDownloadTaskResponse
       */
      Models::CreateDownloadTaskResponse createDownloadTaskWithOptions(const Models::CreateDownloadTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a file download task.
       *
       * @param request CreateDownloadTaskRequest
       * @return CreateDownloadTaskResponse
       */
      Models::CreateDownloadTaskResponse createDownloadTask(const Models::CreateDownloadTaskRequest &request);

      /**
       * @summary Creates an Internet asset synchronization task.
       *
       * @param request CreateInstanceSyncTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInstanceSyncTaskResponse
       */
      Models::CreateInstanceSyncTaskResponse createInstanceSyncTaskWithOptions(const Models::CreateInstanceSyncTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an Internet asset synchronization task.
       *
       * @param request CreateInstanceSyncTaskRequest
       * @return CreateInstanceSyncTaskResponse
       */
      Models::CreateInstanceSyncTaskResponse createInstanceSyncTask(const Models::CreateInstanceSyncTaskRequest &request);

      /**
       * @summary Creates an IPS private IP tracing association.
       *
       * @description Creates an IPS private IP tracing association for an Internet NAT gateway that is protected by Cloud Firewall.
       * ## Before you begin
       * - The target NAT gateway must be managed by Cloud Firewall and asset synchronization must be completed. Asset synchronization is an asynchronous task. If you call this operation before the synchronization of a newly created NAT gateway is completed, the error code -103204 is returned.
       * - If SNAT is configured for the NAT gateway, you must enable session logs first. Otherwise, the error code -103583 is returned.
       *
       * @param request CreateIpsPrivateAssocRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateIpsPrivateAssocResponse
       */
      Models::CreateIpsPrivateAssocResponse createIpsPrivateAssocWithOptions(const Models::CreateIpsPrivateAssocRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an IPS private IP tracing association.
       *
       * @description Creates an IPS private IP tracing association for an Internet NAT gateway that is protected by Cloud Firewall.
       * ## Before you begin
       * - The target NAT gateway must be managed by Cloud Firewall and asset synchronization must be completed. Asset synchronization is an asynchronous task. If you call this operation before the synchronization of a newly created NAT gateway is completed, the error code -103204 is returned.
       * - If SNAT is configured for the NAT gateway, you must enable session logs first. Otherwise, the error code -103583 is returned.
       *
       * @param request CreateIpsPrivateAssocRequest
       * @return CreateIpsPrivateAssocResponse
       */
      Models::CreateIpsPrivateAssocResponse createIpsPrivateAssoc(const Models::CreateIpsPrivateAssocRequest &request);

      /**
       * @summary Creates an access control policy for a NAT firewall.
       *
       * @description Creates a policy to allow, deny, or monitor traffic that passes through a NAT firewall.
       *
       * @param request CreateNatFirewallControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNatFirewallControlPolicyResponse
       */
      Models::CreateNatFirewallControlPolicyResponse createNatFirewallControlPolicyWithOptions(const Models::CreateNatFirewallControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an access control policy for a NAT firewall.
       *
       * @description Creates a policy to allow, deny, or monitor traffic that passes through a NAT firewall.
       *
       * @param request CreateNatFirewallControlPolicyRequest
       * @return CreateNatFirewallControlPolicyResponse
       */
      Models::CreateNatFirewallControlPolicyResponse createNatFirewallControlPolicy(const Models::CreateNatFirewallControlPolicyRequest &request);

      /**
       * @summary Creates a precheck for a NAT firewall.
       *
       * @description Creates a policy that allows, denies, or monitors traffic passing through a NAT firewall.
       *
       * @param request CreateNatFirewallPreCheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNatFirewallPreCheckResponse
       */
      Models::CreateNatFirewallPreCheckResponse createNatFirewallPreCheckWithOptions(const Models::CreateNatFirewallPreCheckRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a precheck for a NAT firewall.
       *
       * @description Creates a policy that allows, denies, or monitors traffic passing through a NAT firewall.
       *
       * @param request CreateNatFirewallPreCheckRequest
       * @return CreateNatFirewallPreCheckResponse
       */
      Models::CreateNatFirewallPreCheckResponse createNatFirewallPreCheck(const Models::CreateNatFirewallPreCheckRequest &request);

      /**
       * @summary Creates a NAT firewall asset synchronization task.
       *
       * @description Creates a NAT firewall asset synchronization task.
       * ## Before you begin
       * - Before calling this operation, ensure that your account has purchased and activated a Cloud Firewall instance. Both subscription and pay-as-you-go billing methods are supported.
       * - You can activate Cloud Firewall on the buy page (China site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn; International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl). After activation, call the DescribeUserBuyVersion operation and check the UserStatus parameter to confirm the activation status.
       *
       * @param request CreateNatFirewallSyncTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateNatFirewallSyncTaskResponse
       */
      Models::CreateNatFirewallSyncTaskResponse createNatFirewallSyncTaskWithOptions(const Models::CreateNatFirewallSyncTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a NAT firewall asset synchronization task.
       *
       * @description Creates a NAT firewall asset synchronization task.
       * ## Before you begin
       * - Before calling this operation, ensure that your account has purchased and activated a Cloud Firewall instance. Both subscription and pay-as-you-go billing methods are supported.
       * - You can activate Cloud Firewall on the buy page (China site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn; International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl). After activation, call the DescribeUserBuyVersion operation and check the UserStatus parameter to confirm the activation status.
       *
       * @param request CreateNatFirewallSyncTaskRequest
       * @return CreateNatFirewallSyncTaskResponse
       */
      Models::CreateNatFirewallSyncTaskResponse createNatFirewallSyncTask(const Models::CreateNatFirewallSyncTaskRequest &request);

      /**
       * @summary Creates a private DNS endpoint.
       *
       * @description Creates a private DNS firewall endpoint. When you call this operation, you must specify PrimaryVSwitchId. The region and zone of the primary and secondary vSwitches must support private DNS firewalls.
       *
       * @param request CreatePrivateDnsEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreatePrivateDnsEndpointResponse
       */
      Models::CreatePrivateDnsEndpointResponse createPrivateDnsEndpointWithOptions(const Models::CreatePrivateDnsEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a private DNS endpoint.
       *
       * @description Creates a private DNS firewall endpoint. When you call this operation, you must specify PrimaryVSwitchId. The region and zone of the primary and secondary vSwitches must support private DNS firewalls.
       *
       * @param request CreatePrivateDnsEndpointRequest
       * @return CreatePrivateDnsEndpointResponse
       */
      Models::CreatePrivateDnsEndpointResponse createPrivateDnsEndpoint(const Models::CreatePrivateDnsEndpointRequest &request);

      /**
       * @summary Creates a NAT firewall.
       *
       * @param request CreateSecurityProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSecurityProxyResponse
       */
      Models::CreateSecurityProxyResponse createSecurityProxyWithOptions(const Models::CreateSecurityProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a NAT firewall.
       *
       * @param request CreateSecurityProxyRequest
       * @return CreateSecurityProxyResponse
       */
      Models::CreateSecurityProxyResponse createSecurityProxy(const Models::CreateSecurityProxyRequest &request);

      /**
       * @summary Creates an SLS log delivery task for Cloud Firewall.
       *
       * @param request CreateSlsLogDispatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSlsLogDispatchResponse
       */
      Models::CreateSlsLogDispatchResponse createSlsLogDispatchWithOptions(const Models::CreateSlsLogDispatchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an SLS log delivery task for Cloud Firewall.
       *
       * @param request CreateSlsLogDispatchRequest
       * @return CreateSlsLogDispatchResponse
       */
      Models::CreateSlsLogDispatchResponse createSlsLogDispatch(const Models::CreateSlsLogDispatchRequest &request);

      /**
       * @summary Creates a TLS inspection policy.
       *
       * @description For a TLS inspection policy to take effect, all the following conditions must be met:
       * 1. A TLS inspection scope is configured in the TLS inspection policy. You can call the CreateTlsInspectScope operation to create a TLS inspection scope.
       * 2. Firewall protection is enabled for the source IP addresses in the TLS inspection scope. You can call the PutEnableFwSwitch operation to enable firewall protection.
       * 3. The TLS policy is associated with a Cloud Firewall instance. You can call the CreateTlsInspectAssociation operation to create an association.
       * 4. The TLS inspection policy is enabled. You can call the UpdateTlsInspectRule operation to change the status of the TLS inspection policy.
       * Requirements for the PCA certificate used for TLS inspection:
       * - Supports the RSA encryption algorithm with a key length of 2048 or 4096 bits.
       * - Supports the ECC encryption algorithm with a key length of 256 bits.
       * - Does not support the SM2 encryption algorithm.
       * - Does not support expired certificates.
       *
       * @param request CreateTlsInspectRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTlsInspectRuleResponse
       */
      Models::CreateTlsInspectRuleResponse createTlsInspectRuleWithOptions(const Models::CreateTlsInspectRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a TLS inspection policy.
       *
       * @description For a TLS inspection policy to take effect, all the following conditions must be met:
       * 1. A TLS inspection scope is configured in the TLS inspection policy. You can call the CreateTlsInspectScope operation to create a TLS inspection scope.
       * 2. Firewall protection is enabled for the source IP addresses in the TLS inspection scope. You can call the PutEnableFwSwitch operation to enable firewall protection.
       * 3. The TLS policy is associated with a Cloud Firewall instance. You can call the CreateTlsInspectAssociation operation to create an association.
       * 4. The TLS inspection policy is enabled. You can call the UpdateTlsInspectRule operation to change the status of the TLS inspection policy.
       * Requirements for the PCA certificate used for TLS inspection:
       * - Supports the RSA encryption algorithm with a key length of 2048 or 4096 bits.
       * - Supports the ECC encryption algorithm with a key length of 256 bits.
       * - Does not support the SM2 encryption algorithm.
       * - Does not support expired certificates.
       *
       * @param request CreateTlsInspectRuleRequest
       * @return CreateTlsInspectRuleResponse
       */
      Models::CreateTlsInspectRuleResponse createTlsInspectRule(const Models::CreateTlsInspectRuleRequest &request);

      /**
       * @summary Creates a VPC firewall for a transit router. Before you begin: (1) Purchase Cloud Firewall. (2) A CEN instance is created and an Enterprise Edition forward routing transit router is enabled. (3) The synchronization of the TR to Cloud Firewall is complete.
       *
       * @description Creates a virtual private cloud (VPC) firewall for an Enterprise Edition transit router (TR). Before calling this operation, you must create a CEN instance and an Enterprise Edition transit router in the CEN console, and synchronize the transit router to Cloud Firewall. Then, call this operation by using the CenId, TransitRouterId, RegionNo, and RouteMode parameters.
       *
       * @param request CreateTrFirewallV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTrFirewallV2Response
       */
      Models::CreateTrFirewallV2Response createTrFirewallV2WithOptions(const Models::CreateTrFirewallV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a VPC firewall for a transit router. Before you begin: (1) Purchase Cloud Firewall. (2) A CEN instance is created and an Enterprise Edition forward routing transit router is enabled. (3) The synchronization of the TR to Cloud Firewall is complete.
       *
       * @description Creates a virtual private cloud (VPC) firewall for an Enterprise Edition transit router (TR). Before calling this operation, you must create a CEN instance and an Enterprise Edition transit router in the CEN console, and synchronize the transit router to Cloud Firewall. Then, call this operation by using the CenId, TransitRouterId, RegionNo, and RouteMode parameters.
       *
       * @param request CreateTrFirewallV2Request
       * @return CreateTrFirewallV2Response
       */
      Models::CreateTrFirewallV2Response createTrFirewallV2(const Models::CreateTrFirewallV2Request &request);

      /**
       * @summary Creates a routing rule for a VPC firewall for a transit router. Prerequisites: Activate Cloud Firewall > Create a CEN instance > Create an Enterprise Edition transit router > Add the VPC to the transit router route table > Call CreateTrFirewallV2 to create a VPC firewall for a transit router.
       *
       * @param tmpReq CreateTrFirewallV2RoutePolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateTrFirewallV2RoutePolicyResponse
       */
      Models::CreateTrFirewallV2RoutePolicyResponse createTrFirewallV2RoutePolicyWithOptions(const Models::CreateTrFirewallV2RoutePolicyRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a routing rule for a VPC firewall for a transit router. Prerequisites: Activate Cloud Firewall > Create a CEN instance > Create an Enterprise Edition transit router > Add the VPC to the transit router route table > Call CreateTrFirewallV2 to create a VPC firewall for a transit router.
       *
       * @param request CreateTrFirewallV2RoutePolicyRequest
       * @return CreateTrFirewallV2RoutePolicyResponse
       */
      Models::CreateTrFirewallV2RoutePolicyResponse createTrFirewallV2RoutePolicy(const Models::CreateTrFirewallV2RoutePolicyRequest &request);

      /**
       * @summary Creates virtual private cloud (VPC) firewalls at the border to protect mutual access traffic between network instances in a Cloud Enterprise Network (CEN) and a specified VPC. You do not need to create a VPC specifically for this.
       *
       * @description This operation is typically used to create virtual private cloud (VPC) firewalls at the border for VPC-connected instances in a CEN. The virtual private cloud (VPC) firewalls protect mutual access traffic between network instances (including VPCs, VBRs, and CCNs) in the CEN and a specified VPC. It does not protect mutual access traffic between VBRs, between CCNs, or between a VBR and a CCN. Prerequisites: (1) Invoke the CreateCen operation to create a CEN. (2) Create a VPC (at least two VPCs are required). (3) Invoke the AttachCenChildInstance operation to associate the VPCs with the CEN. (4) The CEN has no conflicting route maps or transit router (TR) routing. For more information, see [Limits on virtual private cloud (VPC) firewalls](https://help.aliyun.com/document_detail/172295.html).
       * ## QPS limits
       * The QPS limit per user is 10 calls per second. If you exceed the limit, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
       *
       * @param request CreateVpcFirewallCenConfigureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVpcFirewallCenConfigureResponse
       */
      Models::CreateVpcFirewallCenConfigureResponse createVpcFirewallCenConfigureWithOptions(const Models::CreateVpcFirewallCenConfigureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates virtual private cloud (VPC) firewalls at the border to protect mutual access traffic between network instances in a Cloud Enterprise Network (CEN) and a specified VPC. You do not need to create a VPC specifically for this.
       *
       * @description This operation is typically used to create virtual private cloud (VPC) firewalls at the border for VPC-connected instances in a CEN. The virtual private cloud (VPC) firewalls protect mutual access traffic between network instances (including VPCs, VBRs, and CCNs) in the CEN and a specified VPC. It does not protect mutual access traffic between VBRs, between CCNs, or between a VBR and a CCN. Prerequisites: (1) Invoke the CreateCen operation to create a CEN. (2) Create a VPC (at least two VPCs are required). (3) Invoke the AttachCenChildInstance operation to associate the VPCs with the CEN. (4) The CEN has no conflicting route maps or transit router (TR) routing. For more information, see [Limits on virtual private cloud (VPC) firewalls](https://help.aliyun.com/document_detail/172295.html).
       * ## QPS limits
       * The QPS limit per user is 10 calls per second. If you exceed the limit, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
       *
       * @param request CreateVpcFirewallCenConfigureRequest
       * @return CreateVpcFirewallCenConfigureResponse
       */
      Models::CreateVpcFirewallCenConfigureResponse createVpcFirewallCenConfigure(const Models::CreateVpcFirewallCenConfigureRequest &request);

      /**
       * @deprecated OpenAPI CreateVpcFirewallCenManualConfigure is deprecated
       *
       * @summary Creates a manual configuration to create a VPC firewall.
       *
       * @description This operation is typically used to create a VPC firewall for VPC-connected instances in a Cloud Enterprise Network (CEN). The VPC firewall protects the traffic between network instances in the CEN and the specified VPC. The network instances include VPCs, virtual border routers (VBRs), and Cloud Connect Networks (CCNs). The VPC firewall does not protect the traffic between VBRs, between CCNs, or between a VBR and a CCN. For more information, see [Limits on VPC firewalls](https://help.aliyun.com/document_detail/172295.html).
       * ## QPS limits
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke the API at a reasonable frequency.
       *
       * @param request CreateVpcFirewallCenManualConfigureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVpcFirewallCenManualConfigureResponse
       */
      Models::CreateVpcFirewallCenManualConfigureResponse createVpcFirewallCenManualConfigureWithOptions(const Models::CreateVpcFirewallCenManualConfigureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI CreateVpcFirewallCenManualConfigure is deprecated
       *
       * @summary Creates a manual configuration to create a VPC firewall.
       *
       * @description This operation is typically used to create a VPC firewall for VPC-connected instances in a Cloud Enterprise Network (CEN). The VPC firewall protects the traffic between network instances in the CEN and the specified VPC. The network instances include VPCs, virtual border routers (VBRs), and Cloud Connect Networks (CCNs). The VPC firewall does not protect the traffic between VBRs, between CCNs, or between a VBR and a CCN. For more information, see [Limits on VPC firewalls](https://help.aliyun.com/document_detail/172295.html).
       * ## QPS limits
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke the API at a reasonable frequency.
       *
       * @param request CreateVpcFirewallCenManualConfigureRequest
       * @return CreateVpcFirewallCenManualConfigureResponse
       */
      Models::CreateVpcFirewallCenManualConfigureResponse createVpcFirewallCenManualConfigure(const Models::CreateVpcFirewallCenManualConfigureRequest &request);

      /**
       * @summary Creates a virtual private cloud (VPC) firewall that protects traffic between two VPCs connected through Express Connect.
       *
       * @description This operation is used to create a VPC firewall. This virtual private cloud (VPC) firewall protects traffic between two VPCs connected through Express Connect. This VPC firewall does not support protection for cross-region traffic, cross-account traffic, or traffic between a VPC and a virtual border router (VBR). For more information, see [VPC firewall limits](https://help.aliyun.com/document_detail/172295.html).
       * ### Rate limit
       * The single-user QPS limit for this operation is 10 calls per second. If this limit is exceeded, the API invocations are throttled, which may affect your business. Manage your invocations appropriately.
       *
       * @param request CreateVpcFirewallConfigureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVpcFirewallConfigureResponse
       */
      Models::CreateVpcFirewallConfigureResponse createVpcFirewallConfigureWithOptions(const Models::CreateVpcFirewallConfigureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a virtual private cloud (VPC) firewall that protects traffic between two VPCs connected through Express Connect.
       *
       * @description This operation is used to create a VPC firewall. This virtual private cloud (VPC) firewall protects traffic between two VPCs connected through Express Connect. This VPC firewall does not support protection for cross-region traffic, cross-account traffic, or traffic between a VPC and a virtual border router (VBR). For more information, see [VPC firewall limits](https://help.aliyun.com/document_detail/172295.html).
       * ### Rate limit
       * The single-user QPS limit for this operation is 10 calls per second. If this limit is exceeded, the API invocations are throttled, which may affect your business. Manage your invocations appropriately.
       *
       * @param request CreateVpcFirewallConfigureRequest
       * @return CreateVpcFirewallConfigureResponse
       */
      Models::CreateVpcFirewallConfigureResponse createVpcFirewallConfigure(const Models::CreateVpcFirewallConfigureRequest &request);

      /**
       * @summary Adds an access control policy to a specified VPC firewall policy group.
       *
       * @description This operation is used to add an access control policy to a specified virtual private cloud (VPC) firewall policy group. Different access control policies are used when a VPC firewall protects traffic between two VPCs connected through a Cloud Enterprise Network (CEN) instance or traffic between two VPCs connected through an Express Connect circuit.
       * ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the number of calls exceeds the limit, throttling is triggered, which may affect your business. Invoke this operation as appropriate.
       *
       * @param request CreateVpcFirewallControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVpcFirewallControlPolicyResponse
       */
      Models::CreateVpcFirewallControlPolicyResponse createVpcFirewallControlPolicyWithOptions(const Models::CreateVpcFirewallControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an access control policy to a specified VPC firewall policy group.
       *
       * @description This operation is used to add an access control policy to a specified virtual private cloud (VPC) firewall policy group. Different access control policies are used when a VPC firewall protects traffic between two VPCs connected through a Cloud Enterprise Network (CEN) instance or traffic between two VPCs connected through an Express Connect circuit.
       * ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the number of calls exceeds the limit, throttling is triggered, which may affect your business. Invoke this operation as appropriate.
       *
       * @param request CreateVpcFirewallControlPolicyRequest
       * @return CreateVpcFirewallControlPolicyResponse
       */
      Models::CreateVpcFirewallControlPolicyResponse createVpcFirewallControlPolicy(const Models::CreateVpcFirewallControlPolicyRequest &request);

      /**
       * @summary Creates a prerequisite task for enabling a VPC firewall.
       *
       * @description Creates a policy to allow, deny, or monitor traffic passing through a NAT firewall.
       *
       * @param request CreateVpcFirewallPrecheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVpcFirewallPrecheckResponse
       */
      Models::CreateVpcFirewallPrecheckResponse createVpcFirewallPrecheckWithOptions(const Models::CreateVpcFirewallPrecheckRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a prerequisite task for enabling a VPC firewall.
       *
       * @description Creates a policy to allow, deny, or monitor traffic passing through a NAT firewall.
       *
       * @param request CreateVpcFirewallPrecheckRequest
       * @return CreateVpcFirewallPrecheckResponse
       */
      Models::CreateVpcFirewallPrecheckResponse createVpcFirewallPrecheck(const Models::CreateVpcFirewallPrecheckRequest &request);

      /**
       * @summary Creates a VPC firewall asset synchronization task.
       *
       * @description This operation is typically used to create a VPC firewall. The VPC firewall protects traffic between two VPCs that are connected by using Express Connect. The VPC firewall does not support protecting cross-region or cross-account traffic between VPCs, or traffic between a VPC and a virtual border router (VBR). For more information, see [Limits on VPC firewalls](https://help.aliyun.com/document_detail/172295.html).
       * ### QPS limit
       * The QPS limit on this operation is 10 queries per second per account. API calls that exceed this limit are throttled, which may affect your business. Call this operation at a reasonable rate.
       *
       * @param request CreateVpcFirewallTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateVpcFirewallTaskResponse
       */
      Models::CreateVpcFirewallTaskResponse createVpcFirewallTaskWithOptions(const Models::CreateVpcFirewallTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a VPC firewall asset synchronization task.
       *
       * @description This operation is typically used to create a VPC firewall. The VPC firewall protects traffic between two VPCs that are connected by using Express Connect. The VPC firewall does not support protecting cross-region or cross-account traffic between VPCs, or traffic between a VPC and a virtual border router (VBR). For more information, see [Limits on VPC firewalls](https://help.aliyun.com/document_detail/172295.html).
       * ### QPS limit
       * The QPS limit on this operation is 10 queries per second per account. API calls that exceed this limit are throttled, which may affect your business. Call this operation at a reasonable rate.
       *
       * @param request CreateVpcFirewallTaskRequest
       * @return CreateVpcFirewallTaskResponse
       */
      Models::CreateVpcFirewallTaskResponse createVpcFirewallTask(const Models::CreateVpcFirewallTaskRequest &request);

      /**
       * @summary Creates web filtering rules in batches under a specified web filtering template. A maximum of 100 rules can be created at a time, and the total number of rules in the template after creation must not exceed 100.
       *
       * @param tmpReq CreateWebFilterRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWebFilterRulesResponse
       */
      Models::CreateWebFilterRulesResponse createWebFilterRulesWithOptions(const Models::CreateWebFilterRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates web filtering rules in batches under a specified web filtering template. A maximum of 100 rules can be created at a time, and the total number of rules in the template after creation must not exceed 100.
       *
       * @param request CreateWebFilterRulesRequest
       * @return CreateWebFilterRulesResponse
       */
      Models::CreateWebFilterRulesResponse createWebFilterRules(const Models::CreateWebFilterRulesRequest &request);

      /**
       * @summary Creates a web filtering template. The template is at the user granularity and can be referenced by access control policies of Internet, NAT, and virtual private cloud (VPC) firewalls. Web filtering rules can be added to the template. Before creating a template, ensure that the web filtering feature is enabled and the number of templates does not exceed the instance quota.
       *
       * @param request CreateWebFilterTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateWebFilterTemplateResponse
       */
      Models::CreateWebFilterTemplateResponse createWebFilterTemplateWithOptions(const Models::CreateWebFilterTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a web filtering template. The template is at the user granularity and can be referenced by access control policies of Internet, NAT, and virtual private cloud (VPC) firewalls. Web filtering rules can be added to the template. Before creating a template, ensure that the web filtering feature is enabled and the number of templates does not exceed the instance quota.
       *
       * @param request CreateWebFilterTemplateRequest
       * @return CreateWebFilterTemplateResponse
       */
      Models::CreateWebFilterTemplateResponse createWebFilterTemplate(const Models::CreateWebFilterTemplateRequest &request);

      /**
       * @summary Deletes an ACK cluster connector.
       *
       * @description ## Rate limit
       * The rate limit for this API operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate.
       *
       * @param request DeleteAckClusterConnectorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAckClusterConnectorResponse
       */
      Models::DeleteAckClusterConnectorResponse deleteAckClusterConnectorWithOptions(const Models::DeleteAckClusterConnectorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an ACK cluster connector.
       *
       * @description ## Rate limit
       * The rate limit for this API operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate.
       *
       * @param request DeleteAckClusterConnectorRequest
       * @return DeleteAckClusterConnectorResponse
       */
      Models::DeleteAckClusterConnectorResponse deleteAckClusterConnector(const Models::DeleteAckClusterConnectorRequest &request);

      /**
       * @summary Deletes an ACL backup.
       *
       * @description This operation is typically used to delete address books in access control.
       * ## Rate limits
       * The rate limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DeleteAclBackupDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAclBackupDataResponse
       */
      Models::DeleteAclBackupDataResponse deleteAclBackupDataWithOptions(const Models::DeleteAclBackupDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an ACL backup.
       *
       * @description This operation is typically used to delete address books in access control.
       * ## Rate limits
       * The rate limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DeleteAclBackupDataRequest
       * @return DeleteAclBackupDataResponse
       */
      Models::DeleteAclBackupDataResponse deleteAclBackupData(const Models::DeleteAclBackupDataRequest &request);

      /**
       * @summary Deletes an address book.
       *
       * @description This operation is used to delete an address book from access control.
       * ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request DeleteAddressBookRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAddressBookResponse
       */
      Models::DeleteAddressBookResponse deleteAddressBookWithOptions(const Models::DeleteAddressBookRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an address book.
       *
       * @description This operation is used to delete an address book from access control.
       * ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request DeleteAddressBookRequest
       * @return DeleteAddressBookResponse
       */
      Models::DeleteAddressBookResponse deleteAddressBook(const Models::DeleteAddressBookRequest &request);

      /**
       * @summary Deletes custom application rules in batches. You can delete up to 100 rules in a single request. This operation is idempotent. If none of the specified rule IDs exist, the operation still returns a success response.
       *
       * @param tmpReq DeleteApplicationCustomRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteApplicationCustomRulesResponse
       */
      Models::DeleteApplicationCustomRulesResponse deleteApplicationCustomRulesWithOptions(const Models::DeleteApplicationCustomRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes custom application rules in batches. You can delete up to 100 rules in a single request. This operation is idempotent. If none of the specified rule IDs exist, the operation still returns a success response.
       *
       * @param request DeleteApplicationCustomRulesRequest
       * @return DeleteApplicationCustomRulesResponse
       */
      Models::DeleteApplicationCustomRulesResponse deleteApplicationCustomRules(const Models::DeleteApplicationCustomRulesRequest &request);

      /**
       * @summary Deletes an application program template. You cannot delete a template if it contains custom application program rules or is referenced by an access control policy.
       *
       * @param request DeleteApplicationTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteApplicationTemplateResponse
       */
      Models::DeleteApplicationTemplateResponse deleteApplicationTemplateWithOptions(const Models::DeleteApplicationTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an application program template. You cannot delete a template if it contains custom application program rules or is referenced by an access control policy.
       *
       * @param request DeleteApplicationTemplateRequest
       * @return DeleteApplicationTemplateResponse
       */
      Models::DeleteApplicationTemplateResponse deleteApplicationTemplate(const Models::DeleteApplicationTemplateRequest &request);

      /**
       * @summary Deletes an access control policy.
       *
       * @description This operation is typically used to delete an access control policy whose traffic direction is inbound or outbound.
       * ## QPS limit
       * The QPS limit for a single user is 10 requests per second. If the limit is exceeded, API requests are throttled, which may affect your business. Invoke this operation at a reasonable rate.
       *
       * @param request DeleteControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteControlPolicyResponse
       */
      Models::DeleteControlPolicyResponse deleteControlPolicyWithOptions(const Models::DeleteControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an access control policy.
       *
       * @description This operation is typically used to delete an access control policy whose traffic direction is inbound or outbound.
       * ## QPS limit
       * The QPS limit for a single user is 10 requests per second. If the limit is exceeded, API requests are throttled, which may affect your business. Invoke this operation at a reasonable rate.
       *
       * @param request DeleteControlPolicyRequest
       * @return DeleteControlPolicyResponse
       */
      Models::DeleteControlPolicyResponse deleteControlPolicy(const Models::DeleteControlPolicyRequest &request);

      /**
       * @summary Deletes an access control policy template.
       *
       * @param request DeleteControlPolicyTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteControlPolicyTemplateResponse
       */
      Models::DeleteControlPolicyTemplateResponse deleteControlPolicyTemplateWithOptions(const Models::DeleteControlPolicyTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an access control policy template.
       *
       * @param request DeleteControlPolicyTemplateRequest
       * @return DeleteControlPolicyTemplateResponse
       */
      Models::DeleteControlPolicyTemplateResponse deleteControlPolicyTemplate(const Models::DeleteControlPolicyTemplateRequest &request);

      /**
       * @summary Deletes a DNS firewall rule.
       *
       * @description Creates a policy to allow, deny, or monitor traffic that passes through a NAT firewall.
       *
       * @param request DeleteDnsFirewallPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDnsFirewallPolicyResponse
       */
      Models::DeleteDnsFirewallPolicyResponse deleteDnsFirewallPolicyWithOptions(const Models::DeleteDnsFirewallPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a DNS firewall rule.
       *
       * @description Creates a policy to allow, deny, or monitor traffic that passes through a NAT firewall.
       *
       * @param request DeleteDnsFirewallPolicyRequest
       * @return DeleteDnsFirewallPolicyResponse
       */
      Models::DeleteDnsFirewallPolicyResponse deleteDnsFirewallPolicy(const Models::DeleteDnsFirewallPolicyRequest &request);

      /**
       * @summary Deletes a file download task.
       *
       * @description Calling this operation immediately deletes the file download task and the downloaded file.
       * >Danger: The delete operation deletes the corresponding task and file. **The file can no longer be downloaded by using the existing download link. This operation is irreversible. Proceed with caution.**.
       *
       * @param request DeleteDownloadTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDownloadTaskResponse
       */
      Models::DeleteDownloadTaskResponse deleteDownloadTaskWithOptions(const Models::DeleteDownloadTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a file download task.
       *
       * @description Calling this operation immediately deletes the file download task and the downloaded file.
       * >Danger: The delete operation deletes the corresponding task and file. **The file can no longer be downloaded by using the existing download link. This operation is irreversible. Proceed with caution.**.
       *
       * @param request DeleteDownloadTaskRequest
       * @return DeleteDownloadTaskResponse
       */
      Models::DeleteDownloadTaskResponse deleteDownloadTask(const Models::DeleteDownloadTaskRequest &request);

      /**
       * @summary Deletes a routing policy for a VPC firewall for a transit router.
       *
       * @param request DeleteFirewallV2RoutePoliciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteFirewallV2RoutePoliciesResponse
       */
      Models::DeleteFirewallV2RoutePoliciesResponse deleteFirewallV2RoutePoliciesWithOptions(const Models::DeleteFirewallV2RoutePoliciesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a routing policy for a VPC firewall for a transit router.
       *
       * @param request DeleteFirewallV2RoutePoliciesRequest
       * @return DeleteFirewallV2RoutePoliciesResponse
       */
      Models::DeleteFirewallV2RoutePoliciesResponse deleteFirewallV2RoutePolicies(const Models::DeleteFirewallV2RoutePoliciesRequest &request);

      /**
       * @summary Deletes Cloud Firewall member accounts.
       *
       * @description You can call the DeleteInstanceMembers operation to delete up to 20 Cloud Firewall member accounts at a time. Separate multiple member account UIDs with commas (,). After a member account is deleted, Cloud Firewall cannot access the cloud resources of the deleted member account. Proceed with caution. Before deleting member accounts, call the [DescribeInstanceMembers](https://help.aliyun.com/document_detail/271704.html) operation to obtain the information about Cloud Firewall member accounts.
       * ## QPS limits
       * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
       *
       * @param request DeleteInstanceMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstanceMembersResponse
       */
      Models::DeleteInstanceMembersResponse deleteInstanceMembersWithOptions(const Models::DeleteInstanceMembersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes Cloud Firewall member accounts.
       *
       * @description You can call the DeleteInstanceMembers operation to delete up to 20 Cloud Firewall member accounts at a time. Separate multiple member account UIDs with commas (,). After a member account is deleted, Cloud Firewall cannot access the cloud resources of the deleted member account. Proceed with caution. Before deleting member accounts, call the [DescribeInstanceMembers](https://help.aliyun.com/document_detail/271704.html) operation to obtain the information about Cloud Firewall member accounts.
       * ## QPS limits
       * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
       *
       * @param request DeleteInstanceMembersRequest
       * @return DeleteInstanceMembersResponse
       */
      Models::DeleteInstanceMembersResponse deleteInstanceMembers(const Models::DeleteInstanceMembersRequest &request);

      /**
       * @summary Creates IPS private network association information.
       *
       * @param request DeleteIpsPrivateAssocRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteIpsPrivateAssocResponse
       */
      Models::DeleteIpsPrivateAssocResponse deleteIpsPrivateAssocWithOptions(const Models::DeleteIpsPrivateAssocRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates IPS private network association information.
       *
       * @param request DeleteIpsPrivateAssocRequest
       * @return DeleteIpsPrivateAssocResponse
       */
      Models::DeleteIpsPrivateAssocResponse deleteIpsPrivateAssoc(const Models::DeleteIpsPrivateAssocRequest &request);

      /**
       * @summary Deletes a NAT firewall access control policy.
       *
       * @description This operation is used to delete an access control policy for outbound traffic of a NAT firewall.
       *
       * @param request DeleteNatFirewallControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNatFirewallControlPolicyResponse
       */
      Models::DeleteNatFirewallControlPolicyResponse deleteNatFirewallControlPolicyWithOptions(const Models::DeleteNatFirewallControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a NAT firewall access control policy.
       *
       * @description This operation is used to delete an access control policy for outbound traffic of a NAT firewall.
       *
       * @param request DeleteNatFirewallControlPolicyRequest
       * @return DeleteNatFirewallControlPolicyResponse
       */
      Models::DeleteNatFirewallControlPolicyResponse deleteNatFirewallControlPolicy(const Models::DeleteNatFirewallControlPolicyRequest &request);

      /**
       * @summary Deletes a batch of NAT firewall policies.
       *
       * @param request DeleteNatFirewallControlPolicyBatchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteNatFirewallControlPolicyBatchResponse
       */
      Models::DeleteNatFirewallControlPolicyBatchResponse deleteNatFirewallControlPolicyBatchWithOptions(const Models::DeleteNatFirewallControlPolicyBatchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a batch of NAT firewall policies.
       *
       * @param request DeleteNatFirewallControlPolicyBatchRequest
       * @return DeleteNatFirewallControlPolicyBatchResponse
       */
      Models::DeleteNatFirewallControlPolicyBatchResponse deleteNatFirewallControlPolicyBatch(const Models::DeleteNatFirewallControlPolicyBatchRequest &request);

      /**
       * @summary Clears private DNS domain names.
       *
       * @description This API operation is typically used to retrieve the DNS resolution results of a domain name. Currently, resolution results can only be retrieved from Alibaba Cloud DNS. To retrieve the resolution results, the domain name to be queried must use Alibaba Cloud DNS.
       * ## QPS limits
       * The QPS limit per user for this API operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate.
       *
       * @param request DeletePrivateDnsAllDomainNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePrivateDnsAllDomainNameResponse
       */
      Models::DeletePrivateDnsAllDomainNameResponse deletePrivateDnsAllDomainNameWithOptions(const Models::DeletePrivateDnsAllDomainNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Clears private DNS domain names.
       *
       * @description This API operation is typically used to retrieve the DNS resolution results of a domain name. Currently, resolution results can only be retrieved from Alibaba Cloud DNS. To retrieve the resolution results, the domain name to be queried must use Alibaba Cloud DNS.
       * ## QPS limits
       * The QPS limit per user for this API operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate.
       *
       * @param request DeletePrivateDnsAllDomainNameRequest
       * @return DeletePrivateDnsAllDomainNameResponse
       */
      Models::DeletePrivateDnsAllDomainNameResponse deletePrivateDnsAllDomainName(const Models::DeletePrivateDnsAllDomainNameRequest &request);

      /**
       * @summary Deletes a private DNS domain name.
       *
       * @description Deletes a domain name that requires private DNS resolution.
       *
       * @param request DeletePrivateDnsDomainNameRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePrivateDnsDomainNameResponse
       */
      Models::DeletePrivateDnsDomainNameResponse deletePrivateDnsDomainNameWithOptions(const Models::DeletePrivateDnsDomainNameRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a private DNS domain name.
       *
       * @description Deletes a domain name that requires private DNS resolution.
       *
       * @param request DeletePrivateDnsDomainNameRequest
       * @return DeletePrivateDnsDomainNameResponse
       */
      Models::DeletePrivateDnsDomainNameResponse deletePrivateDnsDomainName(const Models::DeletePrivateDnsDomainNameRequest &request);

      /**
       * @summary Deletes a private DNS endpoint.
       *
       * @description Deletes a specified private DNS endpoint.
       * Specify the private DNS endpoint to delete by using AccessInstanceId and the region where the endpoint resides by using RegionNo.
       *
       * @param request DeletePrivateDnsEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeletePrivateDnsEndpointResponse
       */
      Models::DeletePrivateDnsEndpointResponse deletePrivateDnsEndpointWithOptions(const Models::DeletePrivateDnsEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a private DNS endpoint.
       *
       * @description Deletes a specified private DNS endpoint.
       * Specify the private DNS endpoint to delete by using AccessInstanceId and the region where the endpoint resides by using RegionNo.
       *
       * @param request DeletePrivateDnsEndpointRequest
       * @return DeletePrivateDnsEndpointResponse
       */
      Models::DeletePrivateDnsEndpointResponse deletePrivateDnsEndpoint(const Models::DeletePrivateDnsEndpointRequest &request);

      /**
       * @summary Deletes a NAT firewall.
       *
       * @description ## Before you begin
       * - Before you call this API, make sure that your account has purchased Cloud Firewall. If you call this API without purchasing Cloud Firewall, error code `202` and error message `not buy user` are returned.
       * - You can call [DescribeUserBuyVersion](~~DescribeUserBuyVersion~~) to query the purchase status. The `UserStatus` field in the response indicates whether the Cloud Firewall service is valid. A value of `false` indicates that the service is not activated or has expired.
       * - Activate Cloud Firewall:
       *   - China site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn
       *   - International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl
       *
       * @param request DeleteSecurityProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityProxyResponse
       */
      Models::DeleteSecurityProxyResponse deleteSecurityProxyWithOptions(const Models::DeleteSecurityProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a NAT firewall.
       *
       * @description ## Before you begin
       * - Before you call this API, make sure that your account has purchased Cloud Firewall. If you call this API without purchasing Cloud Firewall, error code `202` and error message `not buy user` are returned.
       * - You can call [DescribeUserBuyVersion](~~DescribeUserBuyVersion~~) to query the purchase status. The `UserStatus` field in the response indicates whether the Cloud Firewall service is valid. A value of `false` indicates that the service is not activated or has expired.
       * - Activate Cloud Firewall:
       *   - China site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn
       *   - International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl
       *
       * @param request DeleteSecurityProxyRequest
       * @return DeleteSecurityProxyResponse
       */
      Models::DeleteSecurityProxyResponse deleteSecurityProxy(const Models::DeleteSecurityProxyRequest &request);

      /**
       * @summary Deletes a TLS inspection policy.
       *
       * @description - If the TLS inspection policy is associated with a firewall instance, you must dissociate it from the instance before you can delete the policy. You can call the DeleteTlsInspectAssociation operation to dissociate the policy.
       * - Deleting a TLS inspection policy also deletes the TLS inspection scopes under the policy.
       *
       * @param request DeleteTlsInspectRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTlsInspectRuleResponse
       */
      Models::DeleteTlsInspectRuleResponse deleteTlsInspectRuleWithOptions(const Models::DeleteTlsInspectRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a TLS inspection policy.
       *
       * @description - If the TLS inspection policy is associated with a firewall instance, you must dissociate it from the instance before you can delete the policy. You can call the DeleteTlsInspectAssociation operation to dissociate the policy.
       * - Deleting a TLS inspection policy also deletes the TLS inspection scopes under the policy.
       *
       * @param request DeleteTlsInspectRuleRequest
       * @return DeleteTlsInspectRuleResponse
       */
      Models::DeleteTlsInspectRuleResponse deleteTlsInspectRule(const Models::DeleteTlsInspectRuleRequest &request);

      /**
       * @summary Deletes a VPC firewall for a transit router.
       *
       * @param request DeleteTrFirewallV2Request
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteTrFirewallV2Response
       */
      Models::DeleteTrFirewallV2Response deleteTrFirewallV2WithOptions(const Models::DeleteTrFirewallV2Request &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a VPC firewall for a transit router.
       *
       * @param request DeleteTrFirewallV2Request
       * @return DeleteTrFirewallV2Response
       */
      Models::DeleteTrFirewallV2Response deleteTrFirewallV2(const Models::DeleteTrFirewallV2Request &request);

      /**
       * @summary Deletes VPC border firewalls that protect mutual access traffic between network instances in a Cloud Enterprise Network (CEN) and a specified VPC.
       *
       * @description This operation deletes VPC border firewalls. The VPC border firewalls protect mutual access traffic between network instances in a CEN and a specified VPC. Network instances include VPCs, virtual border routers (VBRs), and Cloud Connect Networks (CCNs).
       * Before you invoke this operation, make sure that you have invoked the [CreateVpcFirewallCenConfigure](https://help.aliyun.com/document_detail/345772.html) operation to create VPC border firewalls.
       * ## Rate limit
       * You can invoke this operation up to 10 times per second per account. If the number of invocations per second exceeds the limit, throttling is triggered, which may affect your business. Invoke this operation at a reasonable frequency.
       *
       * @param request DeleteVpcFirewallCenConfigureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVpcFirewallCenConfigureResponse
       */
      Models::DeleteVpcFirewallCenConfigureResponse deleteVpcFirewallCenConfigureWithOptions(const Models::DeleteVpcFirewallCenConfigureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes VPC border firewalls that protect mutual access traffic between network instances in a Cloud Enterprise Network (CEN) and a specified VPC.
       *
       * @description This operation deletes VPC border firewalls. The VPC border firewalls protect mutual access traffic between network instances in a CEN and a specified VPC. Network instances include VPCs, virtual border routers (VBRs), and Cloud Connect Networks (CCNs).
       * Before you invoke this operation, make sure that you have invoked the [CreateVpcFirewallCenConfigure](https://help.aliyun.com/document_detail/345772.html) operation to create VPC border firewalls.
       * ## Rate limit
       * You can invoke this operation up to 10 times per second per account. If the number of invocations per second exceeds the limit, throttling is triggered, which may affect your business. Invoke this operation at a reasonable frequency.
       *
       * @param request DeleteVpcFirewallCenConfigureRequest
       * @return DeleteVpcFirewallCenConfigureResponse
       */
      Models::DeleteVpcFirewallCenConfigureResponse deleteVpcFirewallCenConfigure(const Models::DeleteVpcFirewallCenConfigureRequest &request);

      /**
       * @summary Deletes virtual private cloud (VPC) firewalls at the border that protect traffic between two VPCs connected over Express Connect.
       *
       * @description This operation is generally used to delete virtual private cloud (VPC) firewalls at the border. The virtual private cloud (VPC) firewalls protect traffic between two VPCs connected over Express Connect.
       * Before you invoke this operation, you must invoke the [CreateVpcFirewallConfigure](https://help.aliyun.com/document_detail/342893.html) operation to create virtual private cloud (VPC) firewalls.
       * This operation is asynchronous. After you successfully invoke this operation, the status changes to deleting. You must perform polling on the DescribeVpcFirewallList operation until the target VpcFirewallId disappears. The virtual private cloud (VPC) firewalls to be deleted must be in the opened or closed state. Firewalls in states such as notconfigured or deleting cannot be deleted, and an ErrorFirewallStatus fault is returned.
       * ## Rate limit
       * The rate limit for this operation is 10 queries per second (QPS) per account. Exceeding this limit triggers throttling, which may affect your business. Plan your API invocations accordingly.
       *
       * @param request DeleteVpcFirewallConfigureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVpcFirewallConfigureResponse
       */
      Models::DeleteVpcFirewallConfigureResponse deleteVpcFirewallConfigureWithOptions(const Models::DeleteVpcFirewallConfigureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes virtual private cloud (VPC) firewalls at the border that protect traffic between two VPCs connected over Express Connect.
       *
       * @description This operation is generally used to delete virtual private cloud (VPC) firewalls at the border. The virtual private cloud (VPC) firewalls protect traffic between two VPCs connected over Express Connect.
       * Before you invoke this operation, you must invoke the [CreateVpcFirewallConfigure](https://help.aliyun.com/document_detail/342893.html) operation to create virtual private cloud (VPC) firewalls.
       * This operation is asynchronous. After you successfully invoke this operation, the status changes to deleting. You must perform polling on the DescribeVpcFirewallList operation until the target VpcFirewallId disappears. The virtual private cloud (VPC) firewalls to be deleted must be in the opened or closed state. Firewalls in states such as notconfigured or deleting cannot be deleted, and an ErrorFirewallStatus fault is returned.
       * ## Rate limit
       * The rate limit for this operation is 10 queries per second (QPS) per account. Exceeding this limit triggers throttling, which may affect your business. Plan your API invocations accordingly.
       *
       * @param request DeleteVpcFirewallConfigureRequest
       * @return DeleteVpcFirewallConfigureResponse
       */
      Models::DeleteVpcFirewallConfigureResponse deleteVpcFirewallConfigure(const Models::DeleteVpcFirewallConfigureRequest &request);

      /**
       * @summary Deletes the access control policy of a specified VPC firewall policy group.
       *
       * @description This operation is typically used to delete the access control policy of a specified VPC firewall policy group. VPC firewall instances that protect Cloud Enterprise Network (CEN) instances and VPC firewall instances that protect Express Connect circuits use a different access control policy.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke the API at a reasonable frequency.
       *
       * @param request DeleteVpcFirewallControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteVpcFirewallControlPolicyResponse
       */
      Models::DeleteVpcFirewallControlPolicyResponse deleteVpcFirewallControlPolicyWithOptions(const Models::DeleteVpcFirewallControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the access control policy of a specified VPC firewall policy group.
       *
       * @description This operation is typically used to delete the access control policy of a specified VPC firewall policy group. VPC firewall instances that protect Cloud Enterprise Network (CEN) instances and VPC firewall instances that protect Express Connect circuits use a different access control policy.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke the API at a reasonable frequency.
       *
       * @param request DeleteVpcFirewallControlPolicyRequest
       * @return DeleteVpcFirewallControlPolicyResponse
       */
      Models::DeleteVpcFirewallControlPolicyResponse deleteVpcFirewallControlPolicy(const Models::DeleteVpcFirewallControlPolicyRequest &request);

      /**
       * @summary Deletes web filtering rules in batches. A maximum of 100 rules can be deleted in a single request. This operation is idempotent and returns a success response even if none of the specified rule IDs exist.
       *
       * @param tmpReq DeleteWebFilterRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWebFilterRulesResponse
       */
      Models::DeleteWebFilterRulesResponse deleteWebFilterRulesWithOptions(const Models::DeleteWebFilterRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes web filtering rules in batches. A maximum of 100 rules can be deleted in a single request. This operation is idempotent and returns a success response even if none of the specified rule IDs exist.
       *
       * @param request DeleteWebFilterRulesRequest
       * @return DeleteWebFilterRulesResponse
       */
      Models::DeleteWebFilterRulesResponse deleteWebFilterRules(const Models::DeleteWebFilterRulesRequest &request);

      /**
       * @summary Deletes a web filtering template. Deleting a template also deletes all web filtering rules within the template. A template cannot be deleted if it is referenced by an access control policy.
       *
       * @param request DeleteWebFilterTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteWebFilterTemplateResponse
       */
      Models::DeleteWebFilterTemplateResponse deleteWebFilterTemplateWithOptions(const Models::DeleteWebFilterTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a web filtering template. Deleting a template also deletes all web filtering rules within the template. A template cannot be deleted if it is referenced by an access control policy.
       *
       * @param request DeleteWebFilterTemplateRequest
       * @return DeleteWebFilterTemplateResponse
       */
      Models::DeleteWebFilterTemplateResponse deleteWebFilterTemplate(const Models::DeleteWebFilterTemplateRequest &request);

      /**
       * @summary Queries the trend chart for Internet access control blocks.
       *
       * @param request DescribeACLProtectTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeACLProtectTrendResponse
       */
      Models::DescribeACLProtectTrendResponse describeACLProtectTrendWithOptions(const Models::DescribeACLProtectTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the trend chart for Internet access control blocks.
       *
       * @param request DescribeACLProtectTrendRequest
       * @return DescribeACLProtectTrendResponse
       */
      Models::DescribeACLProtectTrendResponse describeACLProtectTrend(const Models::DescribeACLProtectTrendRequest &request);

      /**
       * @summary Queries the enabling status of AI-based network traffic analysis.
       *
       * @description The statistical scope covers the current Cloud Firewall instance of the user, including all data since the purchase date.
       * ## Before you begin
       * - Before you call this operation, the account must have purchased Purchase Cloud Firewall instance. If no instance is purchased, the operation returns the error code `202`.
       * - You can call [DescribeUserBuyVersion](~~DescribeUserBuyVersion~~) to query the purchase status. The `UserStatus` field in the response indicates whether the Cloud Firewall instance is valid. A value of `false` indicates that the instance is invalid or not activated.
       * - Purchase Purchase Cloud Firewall instance:
       *   - China site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn
       *   - International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAITrafficAnalysisStatusResponse
       */
      Models::DescribeAITrafficAnalysisStatusResponse describeAITrafficAnalysisStatusWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the enabling status of AI-based network traffic analysis.
       *
       * @description The statistical scope covers the current Cloud Firewall instance of the user, including all data since the purchase date.
       * ## Before you begin
       * - Before you call this operation, the account must have purchased Purchase Cloud Firewall instance. If no instance is purchased, the operation returns the error code `202`.
       * - You can call [DescribeUserBuyVersion](~~DescribeUserBuyVersion~~) to query the purchase status. The `UserStatus` field in the response indicates whether the Cloud Firewall instance is valid. A value of `false` indicates that the instance is invalid or not activated.
       * - Purchase Purchase Cloud Firewall instance:
       *   - China site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn
       *   - International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl
       *
       * @return DescribeAITrafficAnalysisStatusResponse
       */
      Models::DescribeAITrafficAnalysisStatusResponse describeAITrafficAnalysisStatus();

      /**
       * @summary Queries the regions for synchronization nodes.
       *
       * @param request DescribeAccessInstanceRegionListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccessInstanceRegionListResponse
       */
      Models::DescribeAccessInstanceRegionListResponse describeAccessInstanceRegionListWithOptions(const Models::DescribeAccessInstanceRegionListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions for synchronization nodes.
       *
       * @param request DescribeAccessInstanceRegionListRequest
       * @return DescribeAccessInstanceRegionListResponse
       */
      Models::DescribeAccessInstanceRegionListResponse describeAccessInstanceRegionList(const Models::DescribeAccessInstanceRegionListRequest &request);

      /**
       * @summary Queries the progress of a synchronization node task.
       *
       * @param request DescribeAccessInstanceTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccessInstanceTaskResponse
       */
      Models::DescribeAccessInstanceTaskResponse describeAccessInstanceTaskWithOptions(const Models::DescribeAccessInstanceTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the progress of a synchronization node task.
       *
       * @param request DescribeAccessInstanceTaskRequest
       * @return DescribeAccessInstanceTaskResponse
       */
      Models::DescribeAccessInstanceTaskResponse describeAccessInstanceTask(const Models::DescribeAccessInstanceTaskRequest &request);

      /**
       * @summary Queries the vSwitches for synchronization nodes.
       *
       * @param request DescribeAccessInstanceVSwitchListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccessInstanceVSwitchListResponse
       */
      Models::DescribeAccessInstanceVSwitchListResponse describeAccessInstanceVSwitchListWithOptions(const Models::DescribeAccessInstanceVSwitchListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the vSwitches for synchronization nodes.
       *
       * @param request DescribeAccessInstanceVSwitchListRequest
       * @return DescribeAccessInstanceVSwitchListResponse
       */
      Models::DescribeAccessInstanceVSwitchListResponse describeAccessInstanceVSwitchList(const Models::DescribeAccessInstanceVSwitchListRequest &request);

      /**
       * @summary Queries the list of VPCs for synchronization nodes.
       *
       * @param request DescribeAccessInstanceVpcListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccessInstanceVpcListResponse
       */
      Models::DescribeAccessInstanceVpcListResponse describeAccessInstanceVpcListWithOptions(const Models::DescribeAccessInstanceVpcListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of VPCs for synchronization nodes.
       *
       * @param request DescribeAccessInstanceVpcListRequest
       * @return DescribeAccessInstanceVpcListResponse
       */
      Models::DescribeAccessInstanceVpcListResponse describeAccessInstanceVpcList(const Models::DescribeAccessInstanceVpcListRequest &request);

      /**
       * @summary Queries the list of zones available for synchronization nodes.
       *
       * @param request DescribeAccessInstanceZoneListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAccessInstanceZoneListResponse
       */
      Models::DescribeAccessInstanceZoneListResponse describeAccessInstanceZoneListWithOptions(const Models::DescribeAccessInstanceZoneListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of zones available for synchronization nodes.
       *
       * @param request DescribeAccessInstanceZoneListRequest
       * @return DescribeAccessInstanceZoneListResponse
       */
      Models::DescribeAccessInstanceZoneListResponse describeAccessInstanceZoneList(const Models::DescribeAccessInstanceZoneListRequest &request);

      /**
       * @summary Queries the details of a specified ACK cluster connector.
       *
       * @param request DescribeAckClusterConnectorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAckClusterConnectorResponse
       */
      Models::DescribeAckClusterConnectorResponse describeAckClusterConnectorWithOptions(const Models::DescribeAckClusterConnectorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified ACK cluster connector.
       *
       * @param request DescribeAckClusterConnectorRequest
       * @return DescribeAckClusterConnectorResponse
       */
      Models::DescribeAckClusterConnectorResponse describeAckClusterConnector(const Models::DescribeAckClusterConnectorRequest &request);

      /**
       * @summary Lists the ACK cluster connectors.
       *
       * @description ## QPS limit
       * The rate limit for this API operation is 10 queries per second (QPS) per user. If you exceed the limit, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request DescribeAckClusterConnectorsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAckClusterConnectorsResponse
       */
      Models::DescribeAckClusterConnectorsResponse describeAckClusterConnectorsWithOptions(const Models::DescribeAckClusterConnectorsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists the ACK cluster connectors.
       *
       * @description ## QPS limit
       * The rate limit for this API operation is 10 queries per second (QPS) per user. If you exceed the limit, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request DescribeAckClusterConnectorsRequest
       * @return DescribeAckClusterConnectorsResponse
       */
      Models::DescribeAckClusterConnectorsResponse describeAckClusterConnectors(const Models::DescribeAckClusterConnectorsRequest &request);

      /**
       * @summary Queries the namespaces of an Alibaba Cloud Container Service for Kubernetes (ACK) cluster.
       *
       * @param request DescribeAckClusterNamespacesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAckClusterNamespacesResponse
       */
      Models::DescribeAckClusterNamespacesResponse describeAckClusterNamespacesWithOptions(const Models::DescribeAckClusterNamespacesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the namespaces of an Alibaba Cloud Container Service for Kubernetes (ACK) cluster.
       *
       * @param request DescribeAckClusterNamespacesRequest
       * @return DescribeAckClusterNamespacesResponse
       */
      Models::DescribeAckClusterNamespacesResponse describeAckClusterNamespaces(const Models::DescribeAckClusterNamespacesRequest &request);

      /**
       * @summary Queries the tags of an Alibaba Cloud Container Service for Kubernetes (ACK) cluster.
       *
       * @param request DescribeAckClusterPodLabelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAckClusterPodLabelsResponse
       */
      Models::DescribeAckClusterPodLabelsResponse describeAckClusterPodLabelsWithOptions(const Models::DescribeAckClusterPodLabelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tags of an Alibaba Cloud Container Service for Kubernetes (ACK) cluster.
       *
       * @param request DescribeAckClusterPodLabelsRequest
       * @return DescribeAckClusterPodLabelsResponse
       */
      Models::DescribeAckClusterPodLabelsResponse describeAckClusterPodLabels(const Models::DescribeAckClusterPodLabelsRequest &request);

      /**
       * @summary Queries a list of Alibaba Cloud Container Service for Kubernetes (ACK) clusters that meet specified conditions, such as cluster type and specifications.
       *
       * @param request DescribeAckClustersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAckClustersResponse
       */
      Models::DescribeAckClustersResponse describeAckClustersWithOptions(const Models::DescribeAckClustersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of Alibaba Cloud Container Service for Kubernetes (ACK) clusters that meet specified conditions, such as cluster type and specifications.
       *
       * @param request DescribeAckClustersRequest
       * @return DescribeAckClustersResponse
       */
      Models::DescribeAckClustersResponse describeAckClusters(const Models::DescribeAckClustersRequest &request);

      /**
       * @summary Lists access control applications.
       *
       * @description ## QPS limits
       * The QPS limit per user for this API operation is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request DescribeAclAppsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAclAppsResponse
       */
      Models::DescribeAclAppsResponse describeAclAppsWithOptions(const Models::DescribeAclAppsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists access control applications.
       *
       * @description ## QPS limits
       * The QPS limit per user for this API operation is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request DescribeAclAppsRequest
       * @return DescribeAclAppsResponse
       */
      Models::DescribeAclAppsResponse describeAclApps(const Models::DescribeAclAppsRequest &request);

      /**
       * @summary Queries the access control backup list.
       *
       * @param request DescribeAclBackupListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAclBackupListResponse
       */
      Models::DescribeAclBackupListResponse describeAclBackupListWithOptions(const Models::DescribeAclBackupListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the access control backup list.
       *
       * @param request DescribeAclBackupListRequest
       * @return DescribeAclBackupListResponse
       */
      Models::DescribeAclBackupListResponse describeAclBackupList(const Models::DescribeAclBackupListRequest &request);

      /**
       * @summary Queries the details of an ACL check.
       *
       * @description ## QPS limit
       * The QPS limit per user for this API operation is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
       *
       * @param request DescribeAclCheckRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAclCheckResponse
       */
      Models::DescribeAclCheckResponse describeAclCheckWithOptions(const Models::DescribeAclCheckRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an ACL check.
       *
       * @description ## QPS limit
       * The QPS limit per user for this API operation is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
       *
       * @param request DescribeAclCheckRequest
       * @return DescribeAclCheckResponse
       */
      Models::DescribeAclCheckResponse describeAclCheck(const Models::DescribeAclCheckRequest &request);

      /**
       * @summary Queries the ACL check quota.
       *
       * @description ## QPS limit
       * The QPS limit per user for this API operation is 10 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Plan your API calls accordingly.
       *
       * @param request DescribeAclCheckQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAclCheckQuotaResponse
       */
      Models::DescribeAclCheckQuotaResponse describeAclCheckQuotaWithOptions(const Models::DescribeAclCheckQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the ACL check quota.
       *
       * @description ## QPS limit
       * The QPS limit per user for this API operation is 10 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Plan your API calls accordingly.
       *
       * @param request DescribeAclCheckQuotaRequest
       * @return DescribeAclCheckQuotaResponse
       */
      Models::DescribeAclCheckQuotaResponse describeAclCheckQuota(const Models::DescribeAclCheckQuotaRequest &request);

      /**
       * @summary Queries ACL check lists in batches.
       *
       * @description ## QPS limit
       * The QPS limit per user for this API operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request DescribeAclChecksRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAclChecksResponse
       */
      Models::DescribeAclChecksResponse describeAclChecksWithOptions(const Models::DescribeAclChecksRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries ACL check lists in batches.
       *
       * @description ## QPS limit
       * The QPS limit per user for this API operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request DescribeAclChecksRequest
       * @return DescribeAclChecksResponse
       */
      Models::DescribeAclChecksResponse describeAclChecks(const Models::DescribeAclChecksRequest &request);

      /**
       * @summary Retrieves the total number of ACL configurations.
       *
       * @description ## Rate limit
       * The rate limit for this API operation is 10 queries per second (QPS) per user. Exceeding this limit triggers throttling, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request DescribeAclRuleCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAclRuleCountResponse
       */
      Models::DescribeAclRuleCountResponse describeAclRuleCountWithOptions(const Models::DescribeAclRuleCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the total number of ACL configurations.
       *
       * @description ## Rate limit
       * The rate limit for this API operation is 10 queries per second (QPS) per user. Exceeding this limit triggers throttling, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request DescribeAclRuleCountRequest
       * @return DescribeAclRuleCountResponse
       */
      Models::DescribeAclRuleCountResponse describeAclRuleCount(const Models::DescribeAclRuleCountRequest &request);

      /**
       * @summary Retrieves the ACL whitelist.
       *
       * @description ## Rate limit
       * The rate limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeAclWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAclWhitelistResponse
       */
      Models::DescribeAclWhitelistResponse describeAclWhitelistWithOptions(const Models::DescribeAclWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the ACL whitelist.
       *
       * @description ## Rate limit
       * The rate limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeAclWhitelistRequest
       * @return DescribeAclWhitelistResponse
       */
      Models::DescribeAclWhitelistResponse describeAclWhitelist(const Models::DescribeAclWhitelistRequest &request);

      /**
       * @summary Queries address books in batches.
       *
       * @description This operation is used to query the details of access control policy address books.
       * ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param tmpReq DescribeAddressBookRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAddressBookResponse
       */
      Models::DescribeAddressBookResponse describeAddressBookWithOptions(const Models::DescribeAddressBookRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries address books in batches.
       *
       * @description This operation is used to query the details of access control policy address books.
       * ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DescribeAddressBookRequest
       * @return DescribeAddressBookResponse
       */
      Models::DescribeAddressBookResponse describeAddressBook(const Models::DescribeAddressBookRequest &request);

      /**
       * @summary Queries the number of applications in the built-in application signature library, grouped by application category, risk level, and technology type. The statistics apply to the global built-in application library and are not limited by Alibaba Cloud accounts or time ranges.
       *
       * @param request DescribeApplicationStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeApplicationStatisticsResponse
       */
      Models::DescribeApplicationStatisticsResponse describeApplicationStatisticsWithOptions(const Models::DescribeApplicationStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of applications in the built-in application signature library, grouped by application category, risk level, and technology type. The statistics apply to the global built-in application library and are not limited by Alibaba Cloud accounts or time ranges.
       *
       * @param request DescribeApplicationStatisticsRequest
       * @return DescribeApplicationStatisticsResponse
       */
      Models::DescribeApplicationStatisticsResponse describeApplicationStatistics(const Models::DescribeApplicationStatisticsRequest &request);

      /**
       * @summary Queries information about assets protected by Cloud Firewall.
       *
       * @description This API is generally used to query information about assets protected by Cloud Firewall with pagination.
       * ## QPS limit
       * The single-user QPS limit for this API is 10 calls per second. If the limit is exceeded, API calls will be throttled, which may affect your business. Please make calls appropriately.
       *
       * @param request DescribeAssetListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetListResponse
       */
      Models::DescribeAssetListResponse describeAssetListWithOptions(const Models::DescribeAssetListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries information about assets protected by Cloud Firewall.
       *
       * @description This API is generally used to query information about assets protected by Cloud Firewall with pagination.
       * ## QPS limit
       * The single-user QPS limit for this API is 10 calls per second. If the limit is exceeded, API calls will be throttled, which may affect your business. Please make calls appropriately.
       *
       * @param request DescribeAssetListRequest
       * @return DescribeAssetListResponse
       */
      Models::DescribeAssetListResponse describeAssetList(const Models::DescribeAssetListRequest &request);

      /**
       * @summary Retrieves the list of asset risk levels.
       *
       * @param request DescribeAssetRiskListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetRiskListResponse
       */
      Models::DescribeAssetRiskListResponse describeAssetRiskListWithOptions(const Models::DescribeAssetRiskListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of asset risk levels.
       *
       * @param request DescribeAssetRiskListRequest
       * @return DescribeAssetRiskListResponse
       */
      Models::DescribeAssetRiskListResponse describeAssetRiskList(const Models::DescribeAssetRiskListRequest &request);

      /**
       * @summary Queries the statistics information of assets protected by Cloud Firewall.
       *
       * @param request DescribeAssetStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAssetStatisticResponse
       */
      Models::DescribeAssetStatisticResponse describeAssetStatisticWithOptions(const Models::DescribeAssetStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the statistics information of assets protected by Cloud Firewall.
       *
       * @param request DescribeAssetStatisticRequest
       * @return DescribeAssetStatisticResponse
       */
      Models::DescribeAssetStatisticResponse describeAssetStatistic(const Models::DescribeAssetStatisticRequest &request);

      /**
       * @summary Queries the attack categories.
       *
       * @description This operation is typically used to perform paging queries on the information about assets protected by Cloud Firewall.
       * ## QPS limit
       * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke the API at a reasonable rate.
       *
       * @param request DescribeAttackAppCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAttackAppCategoryResponse
       */
      Models::DescribeAttackAppCategoryResponse describeAttackAppCategoryWithOptions(const Models::DescribeAttackAppCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the attack categories.
       *
       * @description This operation is typically used to perform paging queries on the information about assets protected by Cloud Firewall.
       * ## QPS limit
       * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke the API at a reasonable rate.
       *
       * @param request DescribeAttackAppCategoryRequest
       * @return DescribeAttackAppCategoryResponse
       */
      Models::DescribeAttackAppCategoryResponse describeAttackAppCategory(const Models::DescribeAttackAppCategoryRequest &request);

      /**
       * @summary Queries the log delivery status.
       *
       * @param request DescribeBatchSlsDispatchStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBatchSlsDispatchStatusResponse
       */
      Models::DescribeBatchSlsDispatchStatusResponse describeBatchSlsDispatchStatusWithOptions(const Models::DescribeBatchSlsDispatchStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the log delivery status.
       *
       * @param request DescribeBatchSlsDispatchStatusRequest
       * @return DescribeBatchSlsDispatchStatusResponse
       */
      Models::DescribeBatchSlsDispatchStatusResponse describeBatchSlsDispatchStatus(const Models::DescribeBatchSlsDispatchStatusRequest &request);

      /**
       * @deprecated OpenAPI DescribeCfwRiskLevelSummary is deprecated
       *
       * @summary Queries the firewall risk levels.
       *
       * @param request DescribeCfwRiskLevelSummaryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCfwRiskLevelSummaryResponse
       */
      Models::DescribeCfwRiskLevelSummaryResponse describeCfwRiskLevelSummaryWithOptions(const Models::DescribeCfwRiskLevelSummaryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeCfwRiskLevelSummary is deprecated
       *
       * @summary Queries the firewall risk levels.
       *
       * @param request DescribeCfwRiskLevelSummaryRequest
       * @return DescribeCfwRiskLevelSummaryResponse
       */
      Models::DescribeCfwRiskLevelSummaryResponse describeCfwRiskLevelSummary(const Models::DescribeCfwRiskLevelSummaryRequest &request);

      /**
       * @summary Retrieves the authorization information for clearing.
       *
       * @description ### QPS limits
       * The QPS limit per user for this API operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeClearAuthInfoResponse
       */
      Models::DescribeClearAuthInfoResponse describeClearAuthInfoWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the authorization information for clearing.
       *
       * @description ### QPS limits
       * The QPS limit per user for this API operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable rate.
       *
       * @return DescribeClearAuthInfoResponse
       */
      Models::DescribeClearAuthInfoResponse describeClearAuthInfo();

      /**
       * @summary Queries the list of outbound IP addresses for outbound connections.
       *
       * @param request DescribeConfiguredDestinationIPRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeConfiguredDestinationIPResponse
       */
      Models::DescribeConfiguredDestinationIPResponse describeConfiguredDestinationIPWithOptions(const Models::DescribeConfiguredDestinationIPRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of outbound IP addresses for outbound connections.
       *
       * @param request DescribeConfiguredDestinationIPRequest
       * @return DescribeConfiguredDestinationIPResponse
       */
      Models::DescribeConfiguredDestinationIPResponse describeConfiguredDestinationIP(const Models::DescribeConfiguredDestinationIPRequest &request);

      /**
       * @summary Queries the list of outbound domains.
       *
       * @param request DescribeConfiguredDomainNamesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeConfiguredDomainNamesResponse
       */
      Models::DescribeConfiguredDomainNamesResponse describeConfiguredDomainNamesWithOptions(const Models::DescribeConfiguredDomainNamesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of outbound domains.
       *
       * @param request DescribeConfiguredDomainNamesRequest
       * @return DescribeConfiguredDomainNamesResponse
       */
      Models::DescribeConfiguredDomainNamesResponse describeConfiguredDomainNames(const Models::DescribeConfiguredDomainNamesRequest &request);

      /**
       * @summary Queries all access control policy information.
       *
       * @description This operation is generally used for paging and paged query of access control policy information.
       * ## QPS limits
       * The QPS limit per user is 10 calls per second. If you invoke the API and exceed the limit, API calls are throttled, which may affect your business. Invoke the operation at a reasonable frequency.
       *
       * @param request DescribeControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeControlPolicyResponse
       */
      Models::DescribeControlPolicyResponse describeControlPolicyWithOptions(const Models::DescribeControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all access control policy information.
       *
       * @description This operation is generally used for paging and paged query of access control policy information.
       * ## QPS limits
       * The QPS limit per user is 10 calls per second. If you invoke the API and exceed the limit, API calls are throttled, which may affect your business. Invoke the operation at a reasonable frequency.
       *
       * @param request DescribeControlPolicyRequest
       * @return DescribeControlPolicyResponse
       */
      Models::DescribeControlPolicyResponse describeControlPolicy(const Models::DescribeControlPolicyRequest &request);

      /**
       * @summary Queries the domain name parse results of the access control policy.
       *
       * @param request DescribeControlPolicyDomainResolveRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeControlPolicyDomainResolveResponse
       */
      Models::DescribeControlPolicyDomainResolveResponse describeControlPolicyDomainResolveWithOptions(const Models::DescribeControlPolicyDomainResolveRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the domain name parse results of the access control policy.
       *
       * @param request DescribeControlPolicyDomainResolveRequest
       * @return DescribeControlPolicyDomainResolveResponse
       */
      Models::DescribeControlPolicyDomainResolveResponse describeControlPolicyDomainResolve(const Models::DescribeControlPolicyDomainResolveRequest &request);

      /**
       * @summary Retrieves the created NAT firewalls.
       *
       * @param request DescribeCreatedNatFirewallRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCreatedNatFirewallResponse
       */
      Models::DescribeCreatedNatFirewallResponse describeCreatedNatFirewallWithOptions(const Models::DescribeCreatedNatFirewallRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the created NAT firewalls.
       *
       * @param request DescribeCreatedNatFirewallRequest
       * @return DescribeCreatedNatFirewallResponse
       */
      Models::DescribeCreatedNatFirewallResponse describeCreatedNatFirewall(const Models::DescribeCreatedNatFirewallRequest &request);

      /**
       * @summary Retrieves a list of member accounts.
       *
       * @description This operation is generally used to query information about Cloud Firewall member accounts.
       * ## Rate limit
       * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke this operation at a reasonable rate.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCtrlInstanceMemberAccountsResponse
       */
      Models::DescribeCtrlInstanceMemberAccountsResponse describeCtrlInstanceMemberAccountsWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of member accounts.
       *
       * @description This operation is generally used to query information about Cloud Firewall member accounts.
       * ## Rate limit
       * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke this operation at a reasonable rate.
       *
       * @return DescribeCtrlInstanceMemberAccountsResponse
       */
      Models::DescribeCtrlInstanceMemberAccountsResponse describeCtrlInstanceMemberAccounts();

      /**
       * @summary Queries the Internet IPS protection feature.
       *
       * @param request DescribeDefaultIPSConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDefaultIPSConfigResponse
       */
      Models::DescribeDefaultIPSConfigResponse describeDefaultIPSConfigWithOptions(const Models::DescribeDefaultIPSConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Internet IPS protection feature.
       *
       * @param request DescribeDefaultIPSConfigRequest
       * @return DescribeDefaultIPSConfigResponse
       */
      Models::DescribeDefaultIPSConfigResponse describeDefaultIPSConfig(const Models::DescribeDefaultIPSConfigRequest &request);

      /**
       * @summary Queries the DNS firewall ACL list.
       *
       * @param request DescribeDnsFirewallPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDnsFirewallPolicyResponse
       */
      Models::DescribeDnsFirewallPolicyResponse describeDnsFirewallPolicyWithOptions(const Models::DescribeDnsFirewallPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the DNS firewall ACL list.
       *
       * @param request DescribeDnsFirewallPolicyRequest
       * @return DescribeDnsFirewallPolicyResponse
       */
      Models::DescribeDnsFirewallPolicyResponse describeDnsFirewallPolicy(const Models::DescribeDnsFirewallPolicyRequest &request);

      /**
       * @deprecated OpenAPI DescribeDomainResolve is deprecated
       *
       * @summary Retrieves the DNS resolution results for a domain name.
       *
       * @description This operation is generally used to retrieve the DNS resolution results for a domain name. Currently, only resolution results from Alibaba Cloud DNS are supported. The domain name to be queried must use Alibaba Cloud DNS to retrieve its resolution results.
       * ## QPS limits
       * The QPS limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DescribeDomainResolveRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainResolveResponse
       */
      Models::DescribeDomainResolveResponse describeDomainResolveWithOptions(const Models::DescribeDomainResolveRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeDomainResolve is deprecated
       *
       * @summary Retrieves the DNS resolution results for a domain name.
       *
       * @description This operation is generally used to retrieve the DNS resolution results for a domain name. Currently, only resolution results from Alibaba Cloud DNS are supported. The domain name to be queried must use Alibaba Cloud DNS to retrieve its resolution results.
       * ## QPS limits
       * The QPS limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DescribeDomainResolveRequest
       * @return DescribeDomainResolveResponse
       */
      Models::DescribeDomainResolveResponse describeDomainResolve(const Models::DescribeDomainResolveRequest &request);

      /**
       * @summary Queries file download tasks, including task information and download URLs.
       *
       * @param request DescribeDownloadTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDownloadTaskResponse
       */
      Models::DescribeDownloadTaskResponse describeDownloadTaskWithOptions(const Models::DescribeDownloadTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries file download tasks, including task information and download URLs.
       *
       * @param request DescribeDownloadTaskRequest
       * @return DescribeDownloadTaskResponse
       */
      Models::DescribeDownloadTaskResponse describeDownloadTask(const Models::DescribeDownloadTaskRequest &request);

      /**
       * @summary Queries download task types. This corresponds to the TaskType field in download task-related API operations.
       *
       * @param request DescribeDownloadTaskTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDownloadTaskTypeResponse
       */
      Models::DescribeDownloadTaskTypeResponse describeDownloadTaskTypeWithOptions(const Models::DescribeDownloadTaskTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries download task types. This corresponds to the TaskType field in download task-related API operations.
       *
       * @param request DescribeDownloadTaskTypeRequest
       * @return DescribeDownloadTaskTypeResponse
       */
      Models::DescribeDownloadTaskTypeResponse describeDownloadTaskType(const Models::DescribeDownloadTaskTypeRequest &request);

      /**
       * @summary Queries the event logs of Cloud Firewall.
       *
       * @description Queries the event logs of Cloud Firewall. This operation supports five types of logs: application access control (app_ctl), web filtering (web_filter), TLS inspection (tls), intrusion prevention (ips), and threat intelligence (threat_intelligence). You can filter logs by conditions such as time range, source IP address, destination IP address, URL, action, rule result, and attack type. Log details are returned by paging. StartTime and EndTime are UNIX timestamps in seconds. The time span for a single query cannot exceed 8 days. If FirewallType is not specified, the Internet border firewall (InternetFirewall) is queried by default. To query the VPC border firewall, set this parameter to VpcFirewall.
       * ## QPS limits
       * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Invoke the API at a reasonable rate.
       *
       * @param request DescribeEventLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEventLogResponse
       */
      Models::DescribeEventLogResponse describeEventLogWithOptions(const Models::DescribeEventLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the event logs of Cloud Firewall.
       *
       * @description Queries the event logs of Cloud Firewall. This operation supports five types of logs: application access control (app_ctl), web filtering (web_filter), TLS inspection (tls), intrusion prevention (ips), and threat intelligence (threat_intelligence). You can filter logs by conditions such as time range, source IP address, destination IP address, URL, action, rule result, and attack type. Log details are returned by paging. StartTime and EndTime are UNIX timestamps in seconds. The time span for a single query cannot exceed 8 days. If FirewallType is not specified, the Internet border firewall (InternetFirewall) is queried by default. To query the VPC border firewall, set this parameter to VpcFirewall.
       * ## QPS limits
       * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Invoke the API at a reasonable rate.
       *
       * @param request DescribeEventLogRequest
       * @return DescribeEventLogResponse
       */
      Models::DescribeEventLogResponse describeEventLog(const Models::DescribeEventLogRequest &request);

      /**
       * @deprecated OpenAPI DescribeFirewallDropStatistics is deprecated
       *
       * @summary Retrieves firewall DROP statistics.
       *
       * @description ### Rate limit
       * The rate limit for this API operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFirewallDropStatisticsResponse
       */
      Models::DescribeFirewallDropStatisticsResponse describeFirewallDropStatisticsWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeFirewallDropStatistics is deprecated
       *
       * @summary Retrieves firewall DROP statistics.
       *
       * @description ### Rate limit
       * The rate limit for this API operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @return DescribeFirewallDropStatisticsResponse
       */
      Models::DescribeFirewallDropStatisticsResponse describeFirewallDropStatistics();

      /**
       * @summary Retrieves the overall firewall blocking trends, including Internet, VPC, and NAT traffic.
       *
       * @param request DescribeFirewallDropTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFirewallDropTrendResponse
       */
      Models::DescribeFirewallDropTrendResponse describeFirewallDropTrendWithOptions(const Models::DescribeFirewallDropTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the overall firewall blocking trends, including Internet, VPC, and NAT traffic.
       *
       * @param request DescribeFirewallDropTrendRequest
       * @return DescribeFirewallDropTrendResponse
       */
      Models::DescribeFirewallDropTrendResponse describeFirewallDropTrend(const Models::DescribeFirewallDropTrendRequest &request);

      /**
       * @summary Retrieves a firewall task.
       *
       * @description ### QPS limit
       * The rate limit for this API operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate.
       *
       * @param request DescribeFirewallTaskRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFirewallTaskResponse
       */
      Models::DescribeFirewallTaskResponse describeFirewallTaskWithOptions(const Models::DescribeFirewallTaskRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a firewall task.
       *
       * @description ### QPS limit
       * The rate limit for this API operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate.
       *
       * @param request DescribeFirewallTaskRequest
       * @return DescribeFirewallTaskResponse
       */
      Models::DescribeFirewallTaskResponse describeFirewallTask(const Models::DescribeFirewallTaskRequest &request);

      /**
       * @summary Queries the traffic trends of the firewall.
       *
       * @param request DescribeFirewallTrafficTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFirewallTrafficTrendResponse
       */
      Models::DescribeFirewallTrafficTrendResponse describeFirewallTrafficTrendWithOptions(const Models::DescribeFirewallTrafficTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the traffic trends of the firewall.
       *
       * @param request DescribeFirewallTrafficTrendRequest
       * @return DescribeFirewallTrafficTrendResponse
       */
      Models::DescribeFirewallTrafficTrendResponse describeFirewallTrafficTrend(const Models::DescribeFirewallTrafficTrendRequest &request);

      /**
       * @summary Retrieves the vSwitches created by the firewall.
       *
       * @description ### Rate limit
       * The rate limit for this operation is 10 calls per second per user. If you exceed this limit, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
       *
       * @param request DescribeFirewallVSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFirewallVSwitchResponse
       */
      Models::DescribeFirewallVSwitchResponse describeFirewallVSwitchWithOptions(const Models::DescribeFirewallVSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the vSwitches created by the firewall.
       *
       * @description ### Rate limit
       * The rate limit for this operation is 10 calls per second per user. If you exceed this limit, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
       *
       * @param request DescribeFirewallVSwitchRequest
       * @return DescribeFirewallVSwitchResponse
       */
      Models::DescribeFirewallVSwitchResponse describeFirewallVSwitch(const Models::DescribeFirewallVSwitchRequest &request);

      /**
       * @summary Queries firewall vSwitch resources.
       *
       * @param request DescribeFirewallVswitchResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeFirewallVswitchResourcesResponse
       */
      Models::DescribeFirewallVswitchResourcesResponse describeFirewallVswitchResourcesWithOptions(const Models::DescribeFirewallVswitchResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries firewall vSwitch resources.
       *
       * @param request DescribeFirewallVswitchResourcesRequest
       * @return DescribeFirewallVswitchResourcesResponse
       */
      Models::DescribeFirewallVswitchResourcesResponse describeFirewallVswitchResources(const Models::DescribeFirewallVswitchResourcesRequest &request);

      /**
       * @summary Queries IPS rules.
       *
       * @param request DescribeIPSRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeIPSRulesResponse
       */
      Models::DescribeIPSRulesResponse describeIPSRulesWithOptions(const Models::DescribeIPSRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries IPS rules.
       *
       * @param request DescribeIPSRulesRequest
       * @return DescribeIPSRulesResponse
       */
      Models::DescribeIPSRulesResponse describeIPSRules(const Models::DescribeIPSRulesRequest &request);

      /**
       * @summary Retrieves information about the member accounts of Cloud Firewall.
       *
       * @description You can call this operation to query information about the member accounts of Cloud Firewall.
       * ## QPS limit
       * The queries per second (QPS) limit for this operation is 10 calls per second per user. If you exceed the limit, API calls are throttled. This may affect your business. Call this operation at a reasonable rate.
       *
       * @param request DescribeInstanceMembersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceMembersResponse
       */
      Models::DescribeInstanceMembersResponse describeInstanceMembersWithOptions(const Models::DescribeInstanceMembersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves information about the member accounts of Cloud Firewall.
       *
       * @description You can call this operation to query information about the member accounts of Cloud Firewall.
       * ## QPS limit
       * The queries per second (QPS) limit for this operation is 10 calls per second per user. If you exceed the limit, API calls are throttled. This may affect your business. Call this operation at a reasonable rate.
       *
       * @param request DescribeInstanceMembersRequest
       * @return DescribeInstanceMembersResponse
       */
      Models::DescribeInstanceMembersResponse describeInstanceMembers(const Models::DescribeInstanceMembersRequest &request);

      /**
       * @summary Retrieves the account in a resource directory for the instance.
       *
       * @param request DescribeInstanceRdAccountsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceRdAccountsResponse
       */
      Models::DescribeInstanceRdAccountsResponse describeInstanceRdAccountsWithOptions(const Models::DescribeInstanceRdAccountsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the account in a resource directory for the instance.
       *
       * @param request DescribeInstanceRdAccountsRequest
       * @return DescribeInstanceRdAccountsResponse
       */
      Models::DescribeInstanceRdAccountsResponse describeInstanceRdAccounts(const Models::DescribeInstanceRdAccountsRequest &request);

      /**
       * @summary Queries the risk levels of instances.
       *
       * @param request DescribeInstanceRiskLevelsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceRiskLevelsResponse
       */
      Models::DescribeInstanceRiskLevelsResponse describeInstanceRiskLevelsWithOptions(const Models::DescribeInstanceRiskLevelsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the risk levels of instances.
       *
       * @param request DescribeInstanceRiskLevelsRequest
       * @return DescribeInstanceRiskLevelsResponse
       */
      Models::DescribeInstanceRiskLevelsResponse describeInstanceRiskLevels(const Models::DescribeInstanceRiskLevelsRequest &request);

      /**
       * @summary Queries the Internet defense trends.
       *
       * @description ## QPS limits
       * The QPS limit per user for this API operation is 10. If you exceed the limit, API calls are throttled, which may affect your business. Call the API operation at a reasonable frequency.
       *
       * @param request DescribeInternetDropTrafficTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetDropTrafficTrendResponse
       */
      Models::DescribeInternetDropTrafficTrendResponse describeInternetDropTrafficTrendWithOptions(const Models::DescribeInternetDropTrafficTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the Internet defense trends.
       *
       * @description ## QPS limits
       * The QPS limit per user for this API operation is 10. If you exceed the limit, API calls are throttled, which may affect your business. Call the API operation at a reasonable frequency.
       *
       * @param request DescribeInternetDropTrafficTrendRequest
       * @return DescribeInternetDropTrafficTrendResponse
       */
      Models::DescribeInternetDropTrafficTrendResponse describeInternetDropTrafficTrend(const Models::DescribeInternetDropTrafficTrendRequest &request);

      /**
       * @summary Retrieves the details of Internet exposure.
       *
       * @param request DescribeInternetOpenDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetOpenDetailResponse
       */
      Models::DescribeInternetOpenDetailResponse describeInternetOpenDetailWithOptions(const Models::DescribeInternetOpenDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of Internet exposure.
       *
       * @param request DescribeInternetOpenDetailRequest
       * @return DescribeInternetOpenDetailResponse
       */
      Models::DescribeInternetOpenDetailResponse describeInternetOpenDetail(const Models::DescribeInternetOpenDetailRequest &request);

      /**
       * @summary Queries the details of Cloud Firewall access control policy groups.
       *
       * @param request DescribeInternetOpenIpRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetOpenIpResponse
       */
      Models::DescribeInternetOpenIpResponse describeInternetOpenIpWithOptions(const Models::DescribeInternetOpenIpRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of Cloud Firewall access control policy groups.
       *
       * @param request DescribeInternetOpenIpRequest
       * @return DescribeInternetOpenIpResponse
       */
      Models::DescribeInternetOpenIpResponse describeInternetOpenIp(const Models::DescribeInternetOpenIpRequest &request);

      /**
       * @summary Queries open ports on the Internet.
       *
       * @description ## Rate limit
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable rate.
       *
       * @param request DescribeInternetOpenPortRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetOpenPortResponse
       */
      Models::DescribeInternetOpenPortResponse describeInternetOpenPortWithOptions(const Models::DescribeInternetOpenPortRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries open ports on the Internet.
       *
       * @description ## Rate limit
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable rate.
       *
       * @param request DescribeInternetOpenPortRequest
       * @return DescribeInternetOpenPortResponse
       */
      Models::DescribeInternetOpenPortResponse describeInternetOpenPort(const Models::DescribeInternetOpenPortRequest &request);

      /**
       * @summary Queries Internet-facing open services.
       *
       * @description ## QPS limits
       * The QPS limit for a single user is 10 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeInternetOpenServiceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetOpenServiceResponse
       */
      Models::DescribeInternetOpenServiceResponse describeInternetOpenServiceWithOptions(const Models::DescribeInternetOpenServiceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Internet-facing open services.
       *
       * @description ## QPS limits
       * The QPS limit for a single user is 10 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeInternetOpenServiceRequest
       * @return DescribeInternetOpenServiceResponse
       */
      Models::DescribeInternetOpenServiceResponse describeInternetOpenService(const Models::DescribeInternetOpenServiceRequest &request);

      /**
       * @summary Retrieves Internet exposure statistics.
       *
       * @param request DescribeInternetOpenStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetOpenStatisticResponse
       */
      Models::DescribeInternetOpenStatisticResponse describeInternetOpenStatisticWithOptions(const Models::DescribeInternetOpenStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves Internet exposure statistics.
       *
       * @param request DescribeInternetOpenStatisticRequest
       * @return DescribeInternetOpenStatisticResponse
       */
      Models::DescribeInternetOpenStatisticResponse describeInternetOpenStatistic(const Models::DescribeInternetOpenStatisticRequest &request);

      /**
       * @summary Retrieves the list of Internet service names.
       *
       * @param request DescribeInternetServiceNameListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetServiceNameListResponse
       */
      Models::DescribeInternetServiceNameListResponse describeInternetServiceNameListWithOptions(const Models::DescribeInternetServiceNameListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of Internet service names.
       *
       * @param request DescribeInternetServiceNameListRequest
       * @return DescribeInternetServiceNameListResponse
       */
      Models::DescribeInternetServiceNameListResponse describeInternetServiceNameList(const Models::DescribeInternetServiceNameListRequest &request);

      /**
       * @summary Retrieves Internet-facing SLB instances.
       *
       * @param request DescribeInternetSlbRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetSlbResponse
       */
      Models::DescribeInternetSlbResponse describeInternetSlbWithOptions(const Models::DescribeInternetSlbRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves Internet-facing SLB instances.
       *
       * @param request DescribeInternetSlbRequest
       * @return DescribeInternetSlbResponse
       */
      Models::DescribeInternetSlbResponse describeInternetSlb(const Models::DescribeInternetSlbRequest &request);

      /**
       * @summary Queries the top Internet traffic by time.
       *
       * @param request DescribeInternetTimeTopRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetTimeTopResponse
       */
      Models::DescribeInternetTimeTopResponse describeInternetTimeTopWithOptions(const Models::DescribeInternetTimeTopRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the top Internet traffic by time.
       *
       * @param request DescribeInternetTimeTopRequest
       * @return DescribeInternetTimeTopResponse
       */
      Models::DescribeInternetTimeTopResponse describeInternetTimeTop(const Models::DescribeInternetTimeTopRequest &request);

      /**
       * @summary Queries the top trend chart for Internet traffic.
       *
       * @description Queries the top trend data for Internet traffic.
       * **Before you begin**: Ensure that Cloud Firewall is activated for your account before you call this operation. You can call DescribeUserBuyVersion to query the activation status. If the returned UserStatus is true (valid), Cloud Firewall is activated. If UserStatus is false (invalid) or InstanceStatus is free (no valid instance), Cloud Firewall is not activated for the account or the instance has expired. Activate Cloud Firewall before you call this operation.
       *
       * @param request DescribeInternetTrafficTopRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetTrafficTopResponse
       */
      Models::DescribeInternetTrafficTopResponse describeInternetTrafficTopWithOptions(const Models::DescribeInternetTrafficTopRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the top trend chart for Internet traffic.
       *
       * @description Queries the top trend data for Internet traffic.
       * **Before you begin**: Ensure that Cloud Firewall is activated for your account before you call this operation. You can call DescribeUserBuyVersion to query the activation status. If the returned UserStatus is true (valid), Cloud Firewall is activated. If UserStatus is false (invalid) or InstanceStatus is free (no valid instance), Cloud Firewall is not activated for the account or the instance has expired. Activate Cloud Firewall before you call this operation.
       *
       * @param request DescribeInternetTrafficTopRequest
       * @return DescribeInternetTrafficTopResponse
       */
      Models::DescribeInternetTrafficTopResponse describeInternetTrafficTop(const Models::DescribeInternetTrafficTopRequest &request);

      /**
       * @summary Retrieves Internet traffic trends.
       *
       * @param request DescribeInternetTrafficTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInternetTrafficTrendResponse
       */
      Models::DescribeInternetTrafficTrendResponse describeInternetTrafficTrendWithOptions(const Models::DescribeInternetTrafficTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves Internet traffic trends.
       *
       * @param request DescribeInternetTrafficTrendRequest
       * @return DescribeInternetTrafficTrendResponse
       */
      Models::DescribeInternetTrafficTrendResponse describeInternetTrafficTrend(const Models::DescribeInternetTrafficTrendRequest &request);

      /**
       * @summary Queries ECS vulnerability trends.
       *
       * @param request DescribeInvadeEcsTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInvadeEcsTrendResponse
       */
      Models::DescribeInvadeEcsTrendResponse describeInvadeEcsTrendWithOptions(const Models::DescribeInvadeEcsTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries ECS vulnerability trends.
       *
       * @param request DescribeInvadeEcsTrendRequest
       * @return DescribeInvadeEcsTrendResponse
       */
      Models::DescribeInvadeEcsTrendResponse describeInvadeEcsTrend(const Models::DescribeInvadeEcsTrendRequest &request);

      /**
       * @summary Retrieves the details of a compromise awareness event.
       *
       * @param request DescribeInvadeEventDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInvadeEventDetailResponse
       */
      Models::DescribeInvadeEventDetailResponse describeInvadeEventDetailWithOptions(const Models::DescribeInvadeEventDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a compromise awareness event.
       *
       * @param request DescribeInvadeEventDetailRequest
       * @return DescribeInvadeEventDetailResponse
       */
      Models::DescribeInvadeEventDetailResponse describeInvadeEventDetail(const Models::DescribeInvadeEventDetailRequest &request);

      /**
       * @summary Queries the information about breach awareness events in Cloud Firewall.
       *
       * @param request DescribeInvadeEventListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInvadeEventListResponse
       */
      Models::DescribeInvadeEventListResponse describeInvadeEventListWithOptions(const Models::DescribeInvadeEventListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about breach awareness events in Cloud Firewall.
       *
       * @param request DescribeInvadeEventListRequest
       * @return DescribeInvadeEventListResponse
       */
      Models::DescribeInvadeEventListResponse describeInvadeEventList(const Models::DescribeInvadeEventListRequest &request);

      /**
       * @summary Retrieves a list of vulnerability names.
       *
       * @param request DescribeInvadeEventNameListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInvadeEventNameListResponse
       */
      Models::DescribeInvadeEventNameListResponse describeInvadeEventNameListWithOptions(const Models::DescribeInvadeEventNameListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of vulnerability names.
       *
       * @param request DescribeInvadeEventNameListRequest
       * @return DescribeInvadeEventNameListResponse
       */
      Models::DescribeInvadeEventNameListResponse describeInvadeEventNameList(const Models::DescribeInvadeEventNameListRequest &request);

      /**
       * @summary Retrieves the original payload of a vulnerability event.
       *
       * @description Queries the original packet payload of a specified intrusion event. You can locate a single event by using the event UUID (EventUuid) or filter events by public IP address, private IP address, asset instance ID, and time range. StartTime and EndTime are required and must be UNIX timestamps in seconds. The response includes the original payload, the payload length (PayloadLen), and the start and end positions of the matched content in the highlight interval (HighlightStart and HighlightEnd) to help restore alert details.
       * ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeInvadeEventPayloadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInvadeEventPayloadResponse
       */
      Models::DescribeInvadeEventPayloadResponse describeInvadeEventPayloadWithOptions(const Models::DescribeInvadeEventPayloadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the original payload of a vulnerability event.
       *
       * @description Queries the original packet payload of a specified intrusion event. You can locate a single event by using the event UUID (EventUuid) or filter events by public IP address, private IP address, asset instance ID, and time range. StartTime and EndTime are required and must be UNIX timestamps in seconds. The response includes the original payload, the payload length (PayloadLen), and the start and end positions of the matched content in the highlight interval (HighlightStart and HighlightEnd) to help restore alert details.
       * ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeInvadeEventPayloadRequest
       * @return DescribeInvadeEventPayloadResponse
       */
      Models::DescribeInvadeEventPayloadResponse describeInvadeEventPayload(const Models::DescribeInvadeEventPayloadRequest &request);

      /**
       * @summary Retrieves vulnerability event statistics.
       *
       * @param request DescribeInvadeEventStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInvadeEventStatisticResponse
       */
      Models::DescribeInvadeEventStatisticResponse describeInvadeEventStatisticWithOptions(const Models::DescribeInvadeEventStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves vulnerability event statistics.
       *
       * @param request DescribeInvadeEventStatisticRequest
       * @return DescribeInvadeEventStatisticResponse
       */
      Models::DescribeInvadeEventStatisticResponse describeInvadeEventStatistic(const Models::DescribeInvadeEventStatisticRequest &request);

      /**
       * @summary Queries the IPS private IP tracing list.
       *
       * @description This operation is generally used to perform paged queries on the information about assets protected by Cloud Firewall.
       * ## QPS limits
       * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
       *
       * @param request DescribeIpsPrivateAssocRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeIpsPrivateAssocResponse
       */
      Models::DescribeIpsPrivateAssocResponse describeIpsPrivateAssocWithOptions(const Models::DescribeIpsPrivateAssocRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the IPS private IP tracing list.
       *
       * @description This operation is generally used to perform paged queries on the information about assets protected by Cloud Firewall.
       * ## QPS limits
       * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
       *
       * @param request DescribeIpsPrivateAssocRequest
       * @return DescribeIpsPrivateAssocResponse
       */
      Models::DescribeIpsPrivateAssocResponse describeIpsPrivateAssoc(const Models::DescribeIpsPrivateAssocRequest &request);

      /**
       * @summary Queries the ISP information.
       *
       * @param request DescribeIspInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeIspInfoResponse
       */
      Models::DescribeIspInfoResponse describeIspInfoWithOptions(const Models::DescribeIspInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the ISP information.
       *
       * @param request DescribeIspInfoRequest
       * @return DescribeIspInfoResponse
       */
      Models::DescribeIspInfoResponse describeIspInfo(const Models::DescribeIspInfoRequest &request);

      /**
       * @summary Queries geolocation information.
       *
       * @param request DescribeLocationInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLocationInfoResponse
       */
      Models::DescribeLocationInfoResponse describeLocationInfoWithOptions(const Models::DescribeLocationInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries geolocation information.
       *
       * @param request DescribeLocationInfoRequest
       * @return DescribeLocationInfoResponse
       */
      Models::DescribeLocationInfoResponse describeLocationInfo(const Models::DescribeLocationInfoRequest &request);

      /**
       * @summary Retrieves Simple Log Service information.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLogStoreInfoResponse
       */
      Models::DescribeLogStoreInfoResponse describeLogStoreInfoWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves Simple Log Service information.
       *
       * @return DescribeLogStoreInfoResponse
       */
      Models::DescribeLogStoreInfoResponse describeLogStoreInfo();

      /**
       * @summary Queries member information.
       *
       * @param request DescribeMemberInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeMemberInfoResponse
       */
      Models::DescribeMemberInfoResponse describeMemberInfoWithOptions(const Models::DescribeMemberInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries member information.
       *
       * @param request DescribeMemberInfoRequest
       * @return DescribeMemberInfoResponse
       */
      Models::DescribeMemberInfoResponse describeMemberInfo(const Models::DescribeMemberInfoRequest &request);

      /**
       * @summary Queries the pagination status of NAT firewalls.
       *
       * @param request DescribeNatAclPageStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatAclPageStatusResponse
       */
      Models::DescribeNatAclPageStatusResponse describeNatAclPageStatusWithOptions(const Models::DescribeNatAclPageStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the pagination status of NAT firewalls.
       *
       * @param request DescribeNatAclPageStatusRequest
       * @return DescribeNatAclPageStatusResponse
       */
      Models::DescribeNatAclPageStatusResponse describeNatAclPageStatus(const Models::DescribeNatAclPageStatusRequest &request);

      /**
       * @summary Queries the access control policy groups for NAT firewalls.
       *
       * @param request DescribeNatFirewallAclGroupListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatFirewallAclGroupListResponse
       */
      Models::DescribeNatFirewallAclGroupListResponse describeNatFirewallAclGroupListWithOptions(const Models::DescribeNatFirewallAclGroupListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the access control policy groups for NAT firewalls.
       *
       * @param request DescribeNatFirewallAclGroupListRequest
       * @return DescribeNatFirewallAclGroupListResponse
       */
      Models::DescribeNatFirewallAclGroupListResponse describeNatFirewallAclGroupList(const Models::DescribeNatFirewallAclGroupListRequest &request);

      /**
       * @summary Queries the access control policies for NAT firewalls.
       *
       * @description This operation queries access control policies for NAT firewalls and returns the results in a paginated list.
       *
       * @param request DescribeNatFirewallControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatFirewallControlPolicyResponse
       */
      Models::DescribeNatFirewallControlPolicyResponse describeNatFirewallControlPolicyWithOptions(const Models::DescribeNatFirewallControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the access control policies for NAT firewalls.
       *
       * @description This operation queries access control policies for NAT firewalls and returns the results in a paginated list.
       *
       * @param request DescribeNatFirewallControlPolicyRequest
       * @return DescribeNatFirewallControlPolicyResponse
       */
      Models::DescribeNatFirewallControlPolicyResponse describeNatFirewallControlPolicy(const Models::DescribeNatFirewallControlPolicyRequest &request);

      /**
       * @summary Queries the NAT firewall interception trend on the overview page.
       *
       * @param request DescribeNatFirewallDropTrafficTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatFirewallDropTrafficTrendResponse
       */
      Models::DescribeNatFirewallDropTrafficTrendResponse describeNatFirewallDropTrafficTrendWithOptions(const Models::DescribeNatFirewallDropTrafficTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the NAT firewall interception trend on the overview page.
       *
       * @param request DescribeNatFirewallDropTrafficTrendRequest
       * @return DescribeNatFirewallDropTrafficTrendResponse
       */
      Models::DescribeNatFirewallDropTrafficTrendResponse describeNatFirewallDropTrafficTrend(const Models::DescribeNatFirewallDropTrafficTrendRequest &request);

      /**
       * @summary Queries the details of NAT firewalls.
       *
       * @param request DescribeNatFirewallListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatFirewallListResponse
       */
      Models::DescribeNatFirewallListResponse describeNatFirewallListWithOptions(const Models::DescribeNatFirewallListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of NAT firewalls.
       *
       * @param request DescribeNatFirewallListRequest
       * @return DescribeNatFirewallListResponse
       */
      Models::DescribeNatFirewallListResponse describeNatFirewallList(const Models::DescribeNatFirewallListRequest &request);

      /**
       * @summary Queries the effective policy priority range for an access control policy of a NAT firewall.
       *
       * @description This operation is typically used to query the effective policy priority range for an access control policy that manages outbound traffic of a NAT firewall.
       *
       * @param request DescribeNatFirewallPolicyPriorUsedRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatFirewallPolicyPriorUsedResponse
       */
      Models::DescribeNatFirewallPolicyPriorUsedResponse describeNatFirewallPolicyPriorUsedWithOptions(const Models::DescribeNatFirewallPolicyPriorUsedRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the effective policy priority range for an access control policy of a NAT firewall.
       *
       * @description This operation is typically used to query the effective policy priority range for an access control policy that manages outbound traffic of a NAT firewall.
       *
       * @param request DescribeNatFirewallPolicyPriorUsedRequest
       * @return DescribeNatFirewallPolicyPriorUsedResponse
       */
      Models::DescribeNatFirewallPolicyPriorUsedResponse describeNatFirewallPolicyPriorUsed(const Models::DescribeNatFirewallPolicyPriorUsedRequest &request);

      /**
       * @summary Queries the precheck results of a NAT firewall.
       *
       * @param request DescribeNatFirewallPrecheckDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatFirewallPrecheckDetailResponse
       */
      Models::DescribeNatFirewallPrecheckDetailResponse describeNatFirewallPrecheckDetailWithOptions(const Models::DescribeNatFirewallPrecheckDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the precheck results of a NAT firewall.
       *
       * @param request DescribeNatFirewallPrecheckDetailRequest
       * @return DescribeNatFirewallPrecheckDetailResponse
       */
      Models::DescribeNatFirewallPrecheckDetailResponse describeNatFirewallPrecheckDetail(const Models::DescribeNatFirewallPrecheckDetailRequest &request);

      /**
       * @summary Retrieves the NAT firewall quota.
       *
       * @param request DescribeNatFirewallQuotaRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatFirewallQuotaResponse
       */
      Models::DescribeNatFirewallQuotaResponse describeNatFirewallQuotaWithOptions(const Models::DescribeNatFirewallQuotaRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the NAT firewall quota.
       *
       * @param request DescribeNatFirewallQuotaRequest
       * @return DescribeNatFirewallQuotaResponse
       */
      Models::DescribeNatFirewallQuotaResponse describeNatFirewallQuota(const Models::DescribeNatFirewallQuotaRequest &request);

      /**
       * @summary Queries the top traffic of a NAT firewall at a specific point in time.
       *
       * @param request DescribeNatFirewallTimeTopRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatFirewallTimeTopResponse
       */
      Models::DescribeNatFirewallTimeTopResponse describeNatFirewallTimeTopWithOptions(const Models::DescribeNatFirewallTimeTopRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the top traffic of a NAT firewall at a specific point in time.
       *
       * @param request DescribeNatFirewallTimeTopRequest
       * @return DescribeNatFirewallTimeTopResponse
       */
      Models::DescribeNatFirewallTimeTopResponse describeNatFirewallTimeTop(const Models::DescribeNatFirewallTimeTopRequest &request);

      /**
       * @summary Queries the NAT traffic trends on the overview page.
       *
       * @param request DescribeNatFirewallTrafficTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNatFirewallTrafficTrendResponse
       */
      Models::DescribeNatFirewallTrafficTrendResponse describeNatFirewallTrafficTrendWithOptions(const Models::DescribeNatFirewallTrafficTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the NAT traffic trends on the overview page.
       *
       * @param request DescribeNatFirewallTrafficTrendRequest
       * @return DescribeNatFirewallTrafficTrendResponse
       */
      Models::DescribeNatFirewallTrafficTrendResponse describeNatFirewallTrafficTrend(const Models::DescribeNatFirewallTrafficTrendRequest &request);

      /**
       * @summary Queries a list of network instances.
       *
       * @param request DescribeNetworkInstanceListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNetworkInstanceListResponse
       */
      Models::DescribeNetworkInstanceListResponse describeNetworkInstanceListWithOptions(const Models::DescribeNetworkInstanceListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of network instances.
       *
       * @param request DescribeNetworkInstanceListRequest
       * @return DescribeNetworkInstanceListResponse
       */
      Models::DescribeNetworkInstanceListResponse describeNetworkInstanceList(const Models::DescribeNetworkInstanceListRequest &request);

      /**
       * @summary Queries the relationships between network instances.
       *
       * @param request DescribeNetworkInstanceRelationListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNetworkInstanceRelationListResponse
       */
      Models::DescribeNetworkInstanceRelationListResponse describeNetworkInstanceRelationListWithOptions(const Models::DescribeNetworkInstanceRelationListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the relationships between network instances.
       *
       * @param request DescribeNetworkInstanceRelationListRequest
       * @return DescribeNetworkInstanceRelationListResponse
       */
      Models::DescribeNetworkInstanceRelationListResponse describeNetworkInstanceRelationList(const Models::DescribeNetworkInstanceRelationListRequest &request);

      /**
       * @summary Queries the ratio of the top network traffic.
       *
       * @param request DescribeNetworkTrafficTopRatioRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNetworkTrafficTopRatioResponse
       */
      Models::DescribeNetworkTrafficTopRatioResponse describeNetworkTrafficTopRatioWithOptions(const Models::DescribeNetworkTrafficTopRatioRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the ratio of the top network traffic.
       *
       * @param request DescribeNetworkTrafficTopRatioRequest
       * @return DescribeNetworkTrafficTopRatioResponse
       */
      Models::DescribeNetworkTrafficTopRatioResponse describeNetworkTrafficTopRatio(const Models::DescribeNetworkTrafficTopRatioRequest &request);

      /**
       * @summary Retrieves the statistics of access sources for open IP addresses. Before calling this operation, you must purchase and activate Cloud Firewall. You can check the activation status by using the UserStatus parameter returned by DescribeUserBuyVersion. A value of false indicates that Cloud Firewall is not activated.
       *
       * @param request DescribeOpenIpAccessSrcStatRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOpenIpAccessSrcStatResponse
       */
      Models::DescribeOpenIpAccessSrcStatResponse describeOpenIpAccessSrcStatWithOptions(const Models::DescribeOpenIpAccessSrcStatRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the statistics of access sources for open IP addresses. Before calling this operation, you must purchase and activate Cloud Firewall. You can check the activation status by using the UserStatus parameter returned by DescribeUserBuyVersion. A value of false indicates that Cloud Firewall is not activated.
       *
       * @param request DescribeOpenIpAccessSrcStatRequest
       * @return DescribeOpenIpAccessSrcStatResponse
       */
      Models::DescribeOpenIpAccessSrcStatResponse describeOpenIpAccessSrcStat(const Models::DescribeOpenIpAccessSrcStatRequest &request);

      /**
       * @summary Retrieves the list of outbound assets.
       *
       * @param request DescribeOutgoingAssetListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingAssetListResponse
       */
      Models::DescribeOutgoingAssetListResponse describeOutgoingAssetListWithOptions(const Models::DescribeOutgoingAssetListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of outbound assets.
       *
       * @param request DescribeOutgoingAssetListRequest
       * @return DescribeOutgoingAssetListResponse
       */
      Models::DescribeOutgoingAssetListResponse describeOutgoingAssetList(const Models::DescribeOutgoingAssetListRequest &request);

      /**
       * @summary Queries outbound destinations.
       *
       * @param request DescribeOutgoingDestinationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingDestinationResponse
       */
      Models::DescribeOutgoingDestinationResponse describeOutgoingDestinationWithOptions(const Models::DescribeOutgoingDestinationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries outbound destinations.
       *
       * @param request DescribeOutgoingDestinationRequest
       * @return DescribeOutgoingDestinationResponse
       */
      Models::DescribeOutgoingDestinationResponse describeOutgoingDestination(const Models::DescribeOutgoingDestinationRequest &request);

      /**
       * @summary Queries the destination categories of outbound connections.
       *
       * @param request DescribeOutgoingDestinationCategoryRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingDestinationCategoryResponse
       */
      Models::DescribeOutgoingDestinationCategoryResponse describeOutgoingDestinationCategoryWithOptions(const Models::DescribeOutgoingDestinationCategoryRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the destination categories of outbound connections.
       *
       * @param request DescribeOutgoingDestinationCategoryRequest
       * @return DescribeOutgoingDestinationCategoryResponse
       */
      Models::DescribeOutgoingDestinationCategoryResponse describeOutgoingDestinationCategory(const Models::DescribeOutgoingDestinationCategoryRequest &request);

      /**
       * @summary Queries the destination IP addresses of outbound connections.
       *
       * @description This operation queries the destination IP addresses of outbound connections.
       * ## Before you begin
       * - Make sure that Cloud Firewall is activated for your account. Both subscription and pay-as-you-go editions are supported.
       * - You can call the DescribeUserBuyVersion operation to query the UserStatus parameter. A value of false indicates that Cloud Firewall is not activated.
       *
       * @param request DescribeOutgoingDestinationIPRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingDestinationIPResponse
       */
      Models::DescribeOutgoingDestinationIPResponse describeOutgoingDestinationIPWithOptions(const Models::DescribeOutgoingDestinationIPRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the destination IP addresses of outbound connections.
       *
       * @description This operation queries the destination IP addresses of outbound connections.
       * ## Before you begin
       * - Make sure that Cloud Firewall is activated for your account. Both subscription and pay-as-you-go editions are supported.
       * - You can call the DescribeUserBuyVersion operation to query the UserStatus parameter. A value of false indicates that Cloud Firewall is not activated.
       *
       * @param request DescribeOutgoingDestinationIPRequest
       * @return DescribeOutgoingDestinationIPResponse
       */
      Models::DescribeOutgoingDestinationIPResponse describeOutgoingDestinationIP(const Models::DescribeOutgoingDestinationIPRequest &request);

      /**
       * @summary Retrieves the details of outbound destination IP addresses.
       *
       * @param request DescribeOutgoingDestinationIPDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingDestinationIPDetailResponse
       */
      Models::DescribeOutgoingDestinationIPDetailResponse describeOutgoingDestinationIPDetailWithOptions(const Models::DescribeOutgoingDestinationIPDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of outbound destination IP addresses.
       *
       * @param request DescribeOutgoingDestinationIPDetailRequest
       * @return DescribeOutgoingDestinationIPDetailResponse
       */
      Models::DescribeOutgoingDestinationIPDetailResponse describeOutgoingDestinationIPDetail(const Models::DescribeOutgoingDestinationIPDetailRequest &request);

      /**
       * @summary Queries the domain name information for outbound connections.
       *
       * @param request DescribeOutgoingDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingDomainResponse
       */
      Models::DescribeOutgoingDomainResponse describeOutgoingDomainWithOptions(const Models::DescribeOutgoingDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the domain name information for outbound connections.
       *
       * @param request DescribeOutgoingDomainRequest
       * @return DescribeOutgoingDomainResponse
       */
      Models::DescribeOutgoingDomainResponse describeOutgoingDomain(const Models::DescribeOutgoingDomainRequest &request);

      /**
       * @summary Retrieves the details of an outbound domain.
       *
       * @param request DescribeOutgoingDomainDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingDomainDetailResponse
       */
      Models::DescribeOutgoingDomainDetailResponse describeOutgoingDomainDetailWithOptions(const Models::DescribeOutgoingDomainDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an outbound domain.
       *
       * @param request DescribeOutgoingDomainDetailRequest
       * @return DescribeOutgoingDomainDetailResponse
       */
      Models::DescribeOutgoingDomainDetailResponse describeOutgoingDomainDetail(const Models::DescribeOutgoingDomainDetailRequest &request);

      /**
       * @summary Retrieves the number of intrusion prevention risks. Before you call this operation, activate Cloud Firewall. You can check the activation status by using the UserStatus parameter returned by DescribeUserBuyVersion. A value of false indicates that Cloud Firewall is not activated.
       *
       * @param request DescribeOutgoingRiskDomainAndIpCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingRiskDomainAndIpCountResponse
       */
      Models::DescribeOutgoingRiskDomainAndIpCountResponse describeOutgoingRiskDomainAndIpCountWithOptions(const Models::DescribeOutgoingRiskDomainAndIpCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the number of intrusion prevention risks. Before you call this operation, activate Cloud Firewall. You can check the activation status by using the UserStatus parameter returned by DescribeUserBuyVersion. A value of false indicates that Cloud Firewall is not activated.
       *
       * @param request DescribeOutgoingRiskDomainAndIpCountRequest
       * @return DescribeOutgoingRiskDomainAndIpCountResponse
       */
      Models::DescribeOutgoingRiskDomainAndIpCountResponse describeOutgoingRiskDomainAndIpCount(const Models::DescribeOutgoingRiskDomainAndIpCountRequest &request);

      /**
       * @summary Queries the trend of outbound connection risks.
       *
       * @description This operation queries the trend of outbound connection risks.
       * ## Before you begin
       * - Ensure that Cloud Firewall is activated before you call this operation.
       * - You can call the DescribeUserBuyVersion operation to query the UserStatus parameter. If false is returned, the service is not activated.
       *
       * @param request DescribeOutgoingRiskTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingRiskTrendResponse
       */
      Models::DescribeOutgoingRiskTrendResponse describeOutgoingRiskTrendWithOptions(const Models::DescribeOutgoingRiskTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the trend of outbound connection risks.
       *
       * @description This operation queries the trend of outbound connection risks.
       * ## Before you begin
       * - Ensure that Cloud Firewall is activated before you call this operation.
       * - You can call the DescribeUserBuyVersion operation to query the UserStatus parameter. If false is returned, the service is not activated.
       *
       * @param request DescribeOutgoingRiskTrendRequest
       * @return DescribeOutgoingRiskTrendResponse
       */
      Models::DescribeOutgoingRiskTrendResponse describeOutgoingRiskTrend(const Models::DescribeOutgoingRiskTrendRequest &request);

      /**
       * @summary Retrieves outbound connection statistics.
       *
       * @param request DescribeOutgoingStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingStatisticResponse
       */
      Models::DescribeOutgoingStatisticResponse describeOutgoingStatisticWithOptions(const Models::DescribeOutgoingStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves outbound connection statistics.
       *
       * @param request DescribeOutgoingStatisticRequest
       * @return DescribeOutgoingStatisticResponse
       */
      Models::DescribeOutgoingStatisticResponse describeOutgoingStatistic(const Models::DescribeOutgoingStatisticRequest &request);

      /**
       * @summary Queries outbound connection tags.
       *
       * @description ## QPS limit
       * The queries per second (QPS) limit for this operation is 10 per user. If you exceed the limit, API calls are throttled, which may affect your business. We recommend that you call this operation at a reasonable rate.
       *
       * @param request DescribeOutgoingTagRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeOutgoingTagResponse
       */
      Models::DescribeOutgoingTagResponse describeOutgoingTagWithOptions(const Models::DescribeOutgoingTagRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries outbound connection tags.
       *
       * @description ## QPS limit
       * The queries per second (QPS) limit for this operation is 10 per user. If you exceed the limit, API calls are throttled, which may affect your business. We recommend that you call this operation at a reasonable rate.
       *
       * @param request DescribeOutgoingTagRequest
       * @return DescribeOutgoingTagResponse
       */
      Models::DescribeOutgoingTagResponse describeOutgoingTag(const Models::DescribeOutgoingTagRequest &request);

      /**
       * @deprecated OpenAPI DescribePageDocuments is deprecated
       *
       * @summary Queries the FAQ for a page.
       *
       * @description ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DescribePageDocumentsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePageDocumentsResponse
       */
      Models::DescribePageDocumentsResponse describePageDocumentsWithOptions(const Models::DescribePageDocumentsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribePageDocuments is deprecated
       *
       * @summary Queries the FAQ for a page.
       *
       * @description ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DescribePageDocumentsRequest
       * @return DescribePageDocumentsResponse
       */
      Models::DescribePageDocumentsResponse describePageDocuments(const Models::DescribePageDocumentsRequest &request);

      /**
       * @summary Queries the enabling status of the strict mode for access control policies.
       *
       * @description This operation is generally used to query the enabling status of the strict mode for access control policies.
       * ## Before you begin
       * - Before you call this operation, you must purchase and activate Cloud Firewall. You can activate it on the Cloud Firewall buy page (China site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn; International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl).
       * ## Rate limit
       * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
       *
       * @param request DescribePolicyAdvancedConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolicyAdvancedConfigResponse
       */
      Models::DescribePolicyAdvancedConfigResponse describePolicyAdvancedConfigWithOptions(const Models::DescribePolicyAdvancedConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the enabling status of the strict mode for access control policies.
       *
       * @description This operation is generally used to query the enabling status of the strict mode for access control policies.
       * ## Before you begin
       * - Before you call this operation, you must purchase and activate Cloud Firewall. You can activate it on the Cloud Firewall buy page (China site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn; International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl).
       * ## Rate limit
       * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
       *
       * @param request DescribePolicyAdvancedConfigRequest
       * @return DescribePolicyAdvancedConfigResponse
       */
      Models::DescribePolicyAdvancedConfigResponse describePolicyAdvancedConfig(const Models::DescribePolicyAdvancedConfigRequest &request);

      /**
       * @summary Queries the effective priority range of access control policies.
       *
       * @description This operation queries the effective priority range of access control policies for inbound and outbound traffic.
       * ## QPS limit
       * The QPS limit for this operation is 10 requests per second per user. Calls that exceed this limit are throttled, which may affect your business. Plan your calls accordingly.
       *
       * @param request DescribePolicyPriorUsedRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePolicyPriorUsedResponse
       */
      Models::DescribePolicyPriorUsedResponse describePolicyPriorUsedWithOptions(const Models::DescribePolicyPriorUsedRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the effective priority range of access control policies.
       *
       * @description This operation queries the effective priority range of access control policies for inbound and outbound traffic.
       * ## QPS limit
       * The QPS limit for this operation is 10 requests per second per user. Calls that exceed this limit are throttled, which may affect your business. Plan your calls accordingly.
       *
       * @param request DescribePolicyPriorUsedRequest
       * @return DescribePolicyPriorUsedResponse
       */
      Models::DescribePolicyPriorUsedResponse describePolicyPriorUsed(const Models::DescribePolicyPriorUsedRequest &request);

      /**
       * @summary Queries pay-as-you-go 2.0 bills.
       *
       * @description For pay-as-you-go users, the billing details are accurate to the specific resource instance level. For subscription users, only overall queries are supported.
       *
       * @param request DescribePostpayBillRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePostpayBillResponse
       */
      Models::DescribePostpayBillResponse describePostpayBillWithOptions(const Models::DescribePostpayBillRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries pay-as-you-go 2.0 bills.
       *
       * @description For pay-as-you-go users, the billing details are accurate to the specific resource instance level. For subscription users, only overall queries are supported.
       *
       * @param request DescribePostpayBillRequest
       * @return DescribePostpayBillResponse
       */
      Models::DescribePostpayBillResponse describePostpayBill(const Models::DescribePostpayBillRequest &request);

      /**
       * @summary Queries the protection status of the pay-as-you-go edition.
       *
       * @param request DescribePostpayEnabledProtectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePostpayEnabledProtectionResponse
       */
      Models::DescribePostpayEnabledProtectionResponse describePostpayEnabledProtectionWithOptions(const Models::DescribePostpayEnabledProtectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the protection status of the pay-as-you-go edition.
       *
       * @param request DescribePostpayEnabledProtectionRequest
       * @return DescribePostpayEnabledProtectionResponse
       */
      Models::DescribePostpayEnabledProtectionResponse describePostpayEnabledProtection(const Models::DescribePostpayEnabledProtectionRequest &request);

      /**
       * @summary Queries the details of pay-as-you-go billing traffic.
       *
       * @description For pay-as-you-go users, the details are accurate to the specific resource instance level. For subscription users, only overall queries are supported.
       *
       * @param request DescribePostpayTrafficDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePostpayTrafficDetailResponse
       */
      Models::DescribePostpayTrafficDetailResponse describePostpayTrafficDetailWithOptions(const Models::DescribePostpayTrafficDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of pay-as-you-go billing traffic.
       *
       * @description For pay-as-you-go users, the details are accurate to the specific resource instance level. For subscription users, only overall queries are supported.
       *
       * @param request DescribePostpayTrafficDetailRequest
       * @return DescribePostpayTrafficDetailResponse
       */
      Models::DescribePostpayTrafficDetailResponse describePostpayTrafficDetail(const Models::DescribePostpayTrafficDetailRequest &request);

      /**
       * @summary Queries the total pay-as-you-go traffic for all border firewalls.
       *
       * @description The statistics are for the current Cloud Firewall instance and include all data from the date of purchase.
       *
       * @param request DescribePostpayTrafficTotalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePostpayTrafficTotalResponse
       */
      Models::DescribePostpayTrafficTotalResponse describePostpayTrafficTotalWithOptions(const Models::DescribePostpayTrafficTotalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the total pay-as-you-go traffic for all border firewalls.
       *
       * @description The statistics are for the current Cloud Firewall instance and include all data from the date of purchase.
       *
       * @param request DescribePostpayTrafficTotalRequest
       * @return DescribePostpayTrafficTotalResponse
       */
      Models::DescribePostpayTrafficTotalResponse describePostpayTrafficTotal(const Models::DescribePostpayTrafficTotalRequest &request);

      /**
       * @summary Queries the status of the Internet Border switch module for pay-as-you-go users.
       *
       * @param request DescribePostpayUserInternetStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePostpayUserInternetStatusResponse
       */
      Models::DescribePostpayUserInternetStatusResponse describePostpayUserInternetStatusWithOptions(const Models::DescribePostpayUserInternetStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of the Internet Border switch module for pay-as-you-go users.
       *
       * @param request DescribePostpayUserInternetStatusRequest
       * @return DescribePostpayUserInternetStatusResponse
       */
      Models::DescribePostpayUserInternetStatusResponse describePostpayUserInternetStatus(const Models::DescribePostpayUserInternetStatusRequest &request);

      /**
       * @summary Queries the NAT border firewall status for a pay-as-you-go Cloud Firewall.
       *
       * @param request DescribePostpayUserNatStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePostpayUserNatStatusResponse
       */
      Models::DescribePostpayUserNatStatusResponse describePostpayUserNatStatusWithOptions(const Models::DescribePostpayUserNatStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the NAT border firewall status for a pay-as-you-go Cloud Firewall.
       *
       * @param request DescribePostpayUserNatStatusRequest
       * @return DescribePostpayUserNatStatusResponse
       */
      Models::DescribePostpayUserNatStatusResponse describePostpayUserNatStatus(const Models::DescribePostpayUserNatStatusRequest &request);

      /**
       * @summary Queries the status of the VPC firewall switch module for pay-as-you-go users.
       *
       * @param request DescribePostpayUserVpcStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePostpayUserVpcStatusResponse
       */
      Models::DescribePostpayUserVpcStatusResponse describePostpayUserVpcStatusWithOptions(const Models::DescribePostpayUserVpcStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of the VPC firewall switch module for pay-as-you-go users.
       *
       * @param request DescribePostpayUserVpcStatusRequest
       * @return DescribePostpayUserVpcStatusResponse
       */
      Models::DescribePostpayUserVpcStatusResponse describePostpayUserVpcStatus(const Models::DescribePostpayUserVpcStatusRequest &request);

      /**
       * @summary Queries prefix lists.
       *
       * @param request DescribePrefixListsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePrefixListsResponse
       */
      Models::DescribePrefixListsResponse describePrefixListsWithOptions(const Models::DescribePrefixListsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries prefix lists.
       *
       * @param request DescribePrefixListsRequest
       * @return DescribePrefixListsResponse
       */
      Models::DescribePrefixListsResponse describePrefixLists(const Models::DescribePrefixListsRequest &request);

      /**
       * @summary Queries the overview of subscription 2.0 bills.
       *
       * @description The statistical scope covers the current Cloud Firewall instances of the user and includes all data since the purchase date.
       *
       * @param request DescribePrepayBillTotalRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePrepayBillTotalResponse
       */
      Models::DescribePrepayBillTotalResponse describePrepayBillTotalWithOptions(const Models::DescribePrepayBillTotalRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the overview of subscription 2.0 bills.
       *
       * @description The statistical scope covers the current Cloud Firewall instances of the user and includes all data since the purchase date.
       *
       * @param request DescribePrepayBillTotalRequest
       * @return DescribePrepayBillTotalResponse
       */
      Models::DescribePrepayBillTotalResponse describePrepayBillTotal(const Models::DescribePrepayBillTotalRequest &request);

      /**
       * @summary Queries the list of private DNS domain names.
       *
       * @description Queries the list of domain names that require resolution by using private DNS endpoints.
       *
       * @param request DescribePrivateDnsDomainNameListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePrivateDnsDomainNameListResponse
       */
      Models::DescribePrivateDnsDomainNameListResponse describePrivateDnsDomainNameListWithOptions(const Models::DescribePrivateDnsDomainNameListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of private DNS domain names.
       *
       * @description Queries the list of domain names that require resolution by using private DNS endpoints.
       *
       * @param request DescribePrivateDnsDomainNameListRequest
       * @return DescribePrivateDnsDomainNameListResponse
       */
      Models::DescribePrivateDnsDomainNameListResponse describePrivateDnsDomainNameList(const Models::DescribePrivateDnsDomainNameListRequest &request);

      /**
       * @summary Retrieves the details of a private DNS endpoint.
       *
       * @description This operation queries the details of a private DNS endpoint.
       *
       * @param request DescribePrivateDnsEndpointDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePrivateDnsEndpointDetailResponse
       */
      Models::DescribePrivateDnsEndpointDetailResponse describePrivateDnsEndpointDetailWithOptions(const Models::DescribePrivateDnsEndpointDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a private DNS endpoint.
       *
       * @description This operation queries the details of a private DNS endpoint.
       *
       * @param request DescribePrivateDnsEndpointDetailRequest
       * @return DescribePrivateDnsEndpointDetailResponse
       */
      Models::DescribePrivateDnsEndpointDetailResponse describePrivateDnsEndpointDetail(const Models::DescribePrivateDnsEndpointDetailRequest &request);

      /**
       * @summary Queries a list of private DNS endpoints.
       *
       * @param request DescribePrivateDnsEndpointListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePrivateDnsEndpointListResponse
       */
      Models::DescribePrivateDnsEndpointListResponse describePrivateDnsEndpointListWithOptions(const Models::DescribePrivateDnsEndpointListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of private DNS endpoints.
       *
       * @param request DescribePrivateDnsEndpointListRequest
       * @return DescribePrivateDnsEndpointListResponse
       */
      Models::DescribePrivateDnsEndpointListResponse describePrivateDnsEndpointList(const Models::DescribePrivateDnsEndpointListRequest &request);

      /**
       * @summary Returns statistics about private DNS.
       *
       * @param request DescribePrivateDnsStatisticsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribePrivateDnsStatisticsResponse
       */
      Models::DescribePrivateDnsStatisticsResponse describePrivateDnsStatisticsWithOptions(const Models::DescribePrivateDnsStatisticsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Returns statistics about private DNS.
       *
       * @param request DescribePrivateDnsStatisticsRequest
       * @return DescribePrivateDnsStatisticsResponse
       */
      Models::DescribePrivateDnsStatisticsResponse describePrivateDnsStatistics(const Models::DescribePrivateDnsStatisticsRequest &request);

      /**
       * @summary Retrieves region information.
       *
       * @description ## QPS limits
       * The QPS limit per user for this API operation is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate.
       *
       * @param request DescribeRegionInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionInfoResponse
       */
      Models::DescribeRegionInfoResponse describeRegionInfoWithOptions(const Models::DescribeRegionInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves region information.
       *
       * @description ## QPS limits
       * The QPS limit per user for this API operation is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate.
       *
       * @param request DescribeRegionInfoRequest
       * @return DescribeRegionInfoResponse
       */
      Models::DescribeRegionInfoResponse describeRegionInfo(const Models::DescribeRegionInfoRequest &request);

      /**
       * @summary Queries the traffic redirection settings for regions and asset types.
       *
       * @description This operation is typically used to retrieve the DNS resolution results of a domain name. Currently, only Alibaba Cloud DNS is supported for retrieving resolution results. The domain name to be queried must use Alibaba Cloud DNS to obtain its resolution results.
       * ## QPS limits
       * The queries per second (QPS) limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
       *
       * @param request DescribeRegionResourceTypeAutoEnableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionResourceTypeAutoEnableResponse
       */
      Models::DescribeRegionResourceTypeAutoEnableResponse describeRegionResourceTypeAutoEnableWithOptions(const Models::DescribeRegionResourceTypeAutoEnableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the traffic redirection settings for regions and asset types.
       *
       * @description This operation is typically used to retrieve the DNS resolution results of a domain name. Currently, only Alibaba Cloud DNS is supported for retrieving resolution results. The domain name to be queried must use Alibaba Cloud DNS to obtain its resolution results.
       * ## QPS limits
       * The queries per second (QPS) limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
       *
       * @param request DescribeRegionResourceTypeAutoEnableRequest
       * @return DescribeRegionResourceTypeAutoEnableResponse
       */
      Models::DescribeRegionResourceTypeAutoEnableResponse describeRegionResourceTypeAutoEnable(const Models::DescribeRegionResourceTypeAutoEnableRequest &request);

      /**
       * @summary Queries the default traffic redirection for asset types.
       *
       * @description This operation is generally used to obtain the DNS resolution results of a domain name. Currently, only Alibaba Cloud DNS is supported for obtaining resolution results. The domain name to be queried must use Alibaba Cloud DNS to retrieve its resolution results.
       * ## QPS limit
       * The queries per second (QPS) limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DescribeResourceTypeAutoEnableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResourceTypeAutoEnableResponse
       */
      Models::DescribeResourceTypeAutoEnableResponse describeResourceTypeAutoEnableWithOptions(const Models::DescribeResourceTypeAutoEnableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the default traffic redirection for asset types.
       *
       * @description This operation is generally used to obtain the DNS resolution results of a domain name. Currently, only Alibaba Cloud DNS is supported for obtaining resolution results. The domain name to be queried must use Alibaba Cloud DNS to retrieve its resolution results.
       * ## QPS limit
       * The queries per second (QPS) limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DescribeResourceTypeAutoEnableRequest
       * @return DescribeResourceTypeAutoEnableResponse
       */
      Models::DescribeResourceTypeAutoEnableResponse describeResourceTypeAutoEnable(const Models::DescribeResourceTypeAutoEnableRequest &request);

      /**
       * @summary Queries the detailed data of intrusion prevention events.
       *
       * @description This operation queries and downloads detailed data of intrusion prevention events. Query 5 to 10 entries at a time. To prevent query timeouts, set the NoLocation parameter to true if you do not need to return IP geolocation information.
       * ## QPS limit
       * The QPS limit for a single user is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API at a reasonable frequency.
       *
       * @param request DescribeRiskEventGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskEventGroupResponse
       */
      Models::DescribeRiskEventGroupResponse describeRiskEventGroupWithOptions(const Models::DescribeRiskEventGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the detailed data of intrusion prevention events.
       *
       * @description This operation queries and downloads detailed data of intrusion prevention events. Query 5 to 10 entries at a time. To prevent query timeouts, set the NoLocation parameter to true if you do not need to return IP geolocation information.
       * ## QPS limit
       * The QPS limit for a single user is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API at a reasonable frequency.
       *
       * @param request DescribeRiskEventGroupRequest
       * @return DescribeRiskEventGroupResponse
       */
      Models::DescribeRiskEventGroupResponse describeRiskEventGroup(const Models::DescribeRiskEventGroupRequest &request);

      /**
       * @summary Retrieves the attack payload of an intrusion prevention event.
       *
       * @param request DescribeRiskEventPayloadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskEventPayloadResponse
       */
      Models::DescribeRiskEventPayloadResponse describeRiskEventPayloadWithOptions(const Models::DescribeRiskEventPayloadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the attack payload of an intrusion prevention event.
       *
       * @param request DescribeRiskEventPayloadRequest
       * @return DescribeRiskEventPayloadResponse
       */
      Models::DescribeRiskEventPayloadResponse describeRiskEventPayload(const Models::DescribeRiskEventPayloadRequest &request);

      /**
       * @summary Provides statistics for intrusion prevention events.
       *
       * @param request DescribeRiskEventStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskEventStatisticResponse
       */
      Models::DescribeRiskEventStatisticResponse describeRiskEventStatisticWithOptions(const Models::DescribeRiskEventStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Provides statistics for intrusion prevention events.
       *
       * @param request DescribeRiskEventStatisticRequest
       * @return DescribeRiskEventStatisticResponse
       */
      Models::DescribeRiskEventStatisticResponse describeRiskEventStatistic(const Models::DescribeRiskEventStatisticRequest &request);

      /**
       * @summary Retrieves the ranking of applications that are targeted by intrusion prevention attacks.
       *
       * @param request DescribeRiskEventTopAttackAppRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskEventTopAttackAppResponse
       */
      Models::DescribeRiskEventTopAttackAppResponse describeRiskEventTopAttackAppWithOptions(const Models::DescribeRiskEventTopAttackAppRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the ranking of applications that are targeted by intrusion prevention attacks.
       *
       * @param request DescribeRiskEventTopAttackAppRequest
       * @return DescribeRiskEventTopAttackAppResponse
       */
      Models::DescribeRiskEventTopAttackAppResponse describeRiskEventTopAttackApp(const Models::DescribeRiskEventTopAttackAppRequest &request);

      /**
       * @summary Queries the top assets targeted by attacks.
       *
       * @description ## QPS limits
       * You can make up to 10 queries per second (QPS) to this API. If you exceed this limit, your API calls are throttled. This may affect your business. Plan your calls accordingly.
       *
       * @param request DescribeRiskEventTopAttackAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskEventTopAttackAssetResponse
       */
      Models::DescribeRiskEventTopAttackAssetResponse describeRiskEventTopAttackAssetWithOptions(const Models::DescribeRiskEventTopAttackAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the top assets targeted by attacks.
       *
       * @description ## QPS limits
       * You can make up to 10 queries per second (QPS) to this API. If you exceed this limit, your API calls are throttled. This may affect your business. Plan your calls accordingly.
       *
       * @param request DescribeRiskEventTopAttackAssetRequest
       * @return DescribeRiskEventTopAttackAssetResponse
       */
      Models::DescribeRiskEventTopAttackAssetResponse describeRiskEventTopAttackAsset(const Models::DescribeRiskEventTopAttackAssetRequest &request);

      /**
       * @summary Retrieves a ranked list of attack types from intrusion prevention events.
       *
       * @param request DescribeRiskEventTopAttackTypeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskEventTopAttackTypeResponse
       */
      Models::DescribeRiskEventTopAttackTypeResponse describeRiskEventTopAttackTypeWithOptions(const Models::DescribeRiskEventTopAttackTypeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a ranked list of attack types from intrusion prevention events.
       *
       * @param request DescribeRiskEventTopAttackTypeRequest
       * @return DescribeRiskEventTopAttackTypeResponse
       */
      Models::DescribeRiskEventTopAttackTypeResponse describeRiskEventTopAttackType(const Models::DescribeRiskEventTopAttackTypeRequest &request);

      /**
       * @deprecated OpenAPI DescribeRiskSecurityGroupDetail is deprecated
       *
       * @summary Retrieves the details of a risk security group.
       *
       * @param request DescribeRiskSecurityGroupDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRiskSecurityGroupDetailResponse
       */
      Models::DescribeRiskSecurityGroupDetailResponse describeRiskSecurityGroupDetailWithOptions(const Models::DescribeRiskSecurityGroupDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeRiskSecurityGroupDetail is deprecated
       *
       * @summary Retrieves the details of a risk security group.
       *
       * @param request DescribeRiskSecurityGroupDetailRequest
       * @return DescribeRiskSecurityGroupDetailResponse
       */
      Models::DescribeRiskSecurityGroupDetailResponse describeRiskSecurityGroupDetail(const Models::DescribeRiskSecurityGroupDetailRequest &request);

      /**
       * @summary Retrieves the details of a data leak event.
       *
       * @param request DescribeSdlEventDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSdlEventDetailResponse
       */
      Models::DescribeSdlEventDetailResponse describeSdlEventDetailWithOptions(const Models::DescribeSdlEventDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a data leak event.
       *
       * @param request DescribeSdlEventDetailRequest
       * @return DescribeSdlEventDetailResponse
       */
      Models::DescribeSdlEventDetailResponse describeSdlEventDetail(const Models::DescribeSdlEventDetailRequest &request);

      /**
       * @summary Queries the list of data leak events.
       *
       * @param request DescribeSdlEventListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSdlEventListResponse
       */
      Models::DescribeSdlEventListResponse describeSdlEventListWithOptions(const Models::DescribeSdlEventListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of data leak events.
       *
       * @param request DescribeSdlEventListRequest
       * @return DescribeSdlEventListResponse
       */
      Models::DescribeSdlEventListResponse describeSdlEventList(const Models::DescribeSdlEventListRequest &request);

      /**
       * @summary Retrieves the list of sensitive data involved in data leaks.
       *
       * @param request DescribeSdlEventSdListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSdlEventSdListResponse
       */
      Models::DescribeSdlEventSdListResponse describeSdlEventSdListWithOptions(const Models::DescribeSdlEventSdListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of sensitive data involved in data leaks.
       *
       * @param request DescribeSdlEventSdListRequest
       * @return DescribeSdlEventSdListResponse
       */
      Models::DescribeSdlEventSdListResponse describeSdlEventSdList(const Models::DescribeSdlEventSdListRequest &request);

      /**
       * @summary Queries statistics about data leaks.
       *
       * @param request DescribeSdlEventStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSdlEventStatisticResponse
       */
      Models::DescribeSdlEventStatisticResponse describeSdlEventStatisticWithOptions(const Models::DescribeSdlEventStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries statistics about data leaks.
       *
       * @param request DescribeSdlEventStatisticRequest
       * @return DescribeSdlEventStatisticResponse
       */
      Models::DescribeSdlEventStatisticResponse describeSdlEventStatistic(const Models::DescribeSdlEventStatisticRequest &request);

      /**
       * @summary Retrieves the packet payload of a sensitive data leak event.
       *
       * @description ## QPS limit
       * The single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DescribeSdlLastPayloadRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSdlLastPayloadResponse
       */
      Models::DescribeSdlLastPayloadResponse describeSdlLastPayloadWithOptions(const Models::DescribeSdlLastPayloadRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the packet payload of a sensitive data leak event.
       *
       * @description ## QPS limit
       * The single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DescribeSdlLastPayloadRequest
       * @return DescribeSdlLastPayloadResponse
       */
      Models::DescribeSdlLastPayloadResponse describeSdlLastPayload(const Models::DescribeSdlLastPayloadRequest &request);

      /**
       * @summary Retrieves the details of sensitive data.
       *
       * @param request DescribeSdlStatisticRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSdlStatisticResponse
       */
      Models::DescribeSdlStatisticResponse describeSdlStatisticWithOptions(const Models::DescribeSdlStatisticRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of sensitive data.
       *
       * @param request DescribeSdlStatisticRequest
       * @return DescribeSdlStatisticResponse
       */
      Models::DescribeSdlStatisticResponse describeSdlStatistic(const Models::DescribeSdlStatisticRequest &request);

      /**
       * @summary Retrieves the safe mode pattern.
       *
       * @description This operation is typically used to perform a paged query for information about assets protected by Cloud Firewall. You can use paging to retrieve the data.
       * ## QPS limit
       * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke this operation at a reasonable frequency.
       *
       * @param request DescribeSecurityModeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityModeResponse
       */
      Models::DescribeSecurityModeResponse describeSecurityModeWithOptions(const Models::DescribeSecurityModeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the safe mode pattern.
       *
       * @description This operation is typically used to perform a paged query for information about assets protected by Cloud Firewall. You can use paging to retrieve the data.
       * ## QPS limit
       * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke this operation at a reasonable frequency.
       *
       * @param request DescribeSecurityModeRequest
       * @return DescribeSecurityModeResponse
       */
      Models::DescribeSecurityModeResponse describeSecurityMode(const Models::DescribeSecurityModeRequest &request);

      /**
       * @deprecated OpenAPI DescribeSecurityProxy is deprecated, please use Cloudfw::2017-12-07::DescribeNatFirewallList instead.
       *
       * @summary Retrieves NAT firewall information.
       *
       * @param request DescribeSecurityProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityProxyResponse
       */
      Models::DescribeSecurityProxyResponse describeSecurityProxyWithOptions(const Models::DescribeSecurityProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeSecurityProxy is deprecated, please use Cloudfw::2017-12-07::DescribeNatFirewallList instead.
       *
       * @summary Retrieves NAT firewall information.
       *
       * @param request DescribeSecurityProxyRequest
       * @return DescribeSecurityProxyResponse
       */
      Models::DescribeSecurityProxyResponse describeSecurityProxy(const Models::DescribeSecurityProxyRequest &request);

      /**
       * @summary Queries NAT firewall resources.
       *
       * @param request DescribeSecurityProxyResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSecurityProxyResourcesResponse
       */
      Models::DescribeSecurityProxyResourcesResponse describeSecurityProxyResourcesWithOptions(const Models::DescribeSecurityProxyResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries NAT firewall resources.
       *
       * @param request DescribeSecurityProxyResourcesRequest
       * @return DescribeSecurityProxyResourcesResponse
       */
      Models::DescribeSecurityProxyResourcesResponse describeSecurityProxyResources(const Models::DescribeSecurityProxyResourcesRequest &request);

      /**
       * @summary Queries the status of the sensitive data detection switch.
       *
       * @param request DescribeSensitiveSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSensitiveSwitchResponse
       */
      Models::DescribeSensitiveSwitchResponse describeSensitiveSwitchWithOptions(const Models::DescribeSensitiveSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of the sensitive data detection switch.
       *
       * @param request DescribeSensitiveSwitchRequest
       * @return DescribeSensitiveSwitchResponse
       */
      Models::DescribeSensitiveSwitchResponse describeSensitiveSwitch(const Models::DescribeSensitiveSwitchRequest &request);

      /**
       * @summary Queries the version information of the signature library.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSignatureLibVersionResponse
       */
      Models::DescribeSignatureLibVersionResponse describeSignatureLibVersionWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the version information of the signature library.
       *
       * @return DescribeSignatureLibVersionResponse
       */
      Models::DescribeSignatureLibVersionResponse describeSignatureLibVersion();

      /**
       * @summary Retrieves the SLR authorization information for a user.
       *
       * @param request DescribeSlrGrantRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSlrGrantResponse
       */
      Models::DescribeSlrGrantResponse describeSlrGrantWithOptions(const Models::DescribeSlrGrantRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the SLR authorization information for a user.
       *
       * @param request DescribeSlrGrantRequest
       * @return DescribeSlrGrantResponse
       */
      Models::DescribeSlrGrantResponse describeSlrGrant(const Models::DescribeSlrGrantRequest &request);

      /**
       * @summary Retrieves the enabling status of SLS.
       *
       * @param request DescribeSlsAnalyzeOpenStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSlsAnalyzeOpenStatusResponse
       */
      Models::DescribeSlsAnalyzeOpenStatusResponse describeSlsAnalyzeOpenStatusWithOptions(const Models::DescribeSlsAnalyzeOpenStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the enabling status of SLS.
       *
       * @param request DescribeSlsAnalyzeOpenStatusRequest
       * @return DescribeSlsAnalyzeOpenStatusResponse
       */
      Models::DescribeSlsAnalyzeOpenStatusResponse describeSlsAnalyzeOpenStatus(const Models::DescribeSlsAnalyzeOpenStatusRequest &request);

      /**
       * @summary Queries the execution status of a log configuration modification task.
       *
       * @description Before calling this operation, call ModifySlsDispatchConfig to obtain the TaskId.
       *
       * @param request DescribeTaskDispatchStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTaskDispatchStatusResponse
       */
      Models::DescribeTaskDispatchStatusResponse describeTaskDispatchStatusWithOptions(const Models::DescribeTaskDispatchStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the execution status of a log configuration modification task.
       *
       * @description Before calling this operation, call ModifySlsDispatchConfig to obtain the TaskId.
       *
       * @param request DescribeTaskDispatchStatusRequest
       * @return DescribeTaskDispatchStatusResponse
       */
      Models::DescribeTaskDispatchStatusResponse describeTaskDispatchStatus(const Models::DescribeTaskDispatchStatusRequest &request);

      /**
       * @summary Queries the information about threat intelligence configurations.
       *
       * @description This operation is typically used to perform paging queries on the information about NAT firewall access control policies.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeThreatIntelligenceSwitchResponse
       */
      Models::DescribeThreatIntelligenceSwitchResponse describeThreatIntelligenceSwitchWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about threat intelligence configurations.
       *
       * @description This operation is typically used to perform paging queries on the information about NAT firewall access control policies.
       *
       * @return DescribeThreatIntelligenceSwitchResponse
       */
      Models::DescribeThreatIntelligenceSwitchResponse describeThreatIntelligenceSwitch();

      /**
       * @summary You can obtain an ACL backup for a VPC firewall for a transit router.
       *
       * @param tmpReq DescribeTrFirewallPolicyBackUpAssociationListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTrFirewallPolicyBackUpAssociationListResponse
       */
      Models::DescribeTrFirewallPolicyBackUpAssociationListResponse describeTrFirewallPolicyBackUpAssociationListWithOptions(const Models::DescribeTrFirewallPolicyBackUpAssociationListRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can obtain an ACL backup for a VPC firewall for a transit router.
       *
       * @param request DescribeTrFirewallPolicyBackUpAssociationListRequest
       * @return DescribeTrFirewallPolicyBackUpAssociationListResponse
       */
      Models::DescribeTrFirewallPolicyBackUpAssociationListResponse describeTrFirewallPolicyBackUpAssociationList(const Models::DescribeTrFirewallPolicyBackUpAssociationListRequest &request);

      /**
       * @summary Retrieves the list of route policies for a VPC firewall for a transit router.
       *
       * @param request DescribeTrFirewallV2RoutePolicyListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTrFirewallV2RoutePolicyListResponse
       */
      Models::DescribeTrFirewallV2RoutePolicyListResponse describeTrFirewallV2RoutePolicyListWithOptions(const Models::DescribeTrFirewallV2RoutePolicyListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of route policies for a VPC firewall for a transit router.
       *
       * @param request DescribeTrFirewallV2RoutePolicyListRequest
       * @return DescribeTrFirewallV2RoutePolicyListResponse
       */
      Models::DescribeTrFirewallV2RoutePolicyListResponse describeTrFirewallV2RoutePolicyList(const Models::DescribeTrFirewallV2RoutePolicyListRequest &request);

      /**
       * @summary Retrieves the details of a VPC firewall for a transit router.
       *
       * @description Queries the details of a virtual private cloud (VPC) firewall for an Enterprise Edition transit router. You can obtain the FirewallId by calling DescribeTrFirewallsV2List. If the firewall is not created, you must first create an Enterprise Edition transit router in Cloud Enterprise Network (CEN) and then call CreateTrFirewallV2 to create the firewall and obtain the FirewallId.
       *
       * @param request DescribeTrFirewallsV2DetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTrFirewallsV2DetailResponse
       */
      Models::DescribeTrFirewallsV2DetailResponse describeTrFirewallsV2DetailWithOptions(const Models::DescribeTrFirewallsV2DetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a VPC firewall for a transit router.
       *
       * @description Queries the details of a virtual private cloud (VPC) firewall for an Enterprise Edition transit router. You can obtain the FirewallId by calling DescribeTrFirewallsV2List. If the firewall is not created, you must first create an Enterprise Edition transit router in Cloud Enterprise Network (CEN) and then call CreateTrFirewallV2 to create the firewall and obtain the FirewallId.
       *
       * @param request DescribeTrFirewallsV2DetailRequest
       * @return DescribeTrFirewallsV2DetailResponse
       */
      Models::DescribeTrFirewallsV2DetailResponse describeTrFirewallsV2Detail(const Models::DescribeTrFirewallsV2DetailRequest &request);

      /**
       * @summary Queries the list of VPC firewalls for a transit router.
       *
       * @param request DescribeTrFirewallsV2ListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTrFirewallsV2ListResponse
       */
      Models::DescribeTrFirewallsV2ListResponse describeTrFirewallsV2ListWithOptions(const Models::DescribeTrFirewallsV2ListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of VPC firewalls for a transit router.
       *
       * @param request DescribeTrFirewallsV2ListRequest
       * @return DescribeTrFirewallsV2ListResponse
       */
      Models::DescribeTrFirewallsV2ListResponse describeTrFirewallsV2List(const Models::DescribeTrFirewallsV2ListRequest &request);

      /**
       * @summary Retrieves the route table list of a VPC firewall for a transit router. Prerequisites: CEN → Enterprise Edition transit router → VPC connection → CreateTrFirewallV2 → routing policy.
       *
       * @param request DescribeTrFirewallsV2RouteListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTrFirewallsV2RouteListResponse
       */
      Models::DescribeTrFirewallsV2RouteListResponse describeTrFirewallsV2RouteListWithOptions(const Models::DescribeTrFirewallsV2RouteListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the route table list of a VPC firewall for a transit router. Prerequisites: CEN → Enterprise Edition transit router → VPC connection → CreateTrFirewallV2 → routing policy.
       *
       * @param request DescribeTrFirewallsV2RouteListRequest
       * @return DescribeTrFirewallsV2RouteListResponse
       */
      Models::DescribeTrFirewallsV2RouteListResponse describeTrFirewallsV2RouteList(const Models::DescribeTrFirewallsV2RouteListRequest &request);

      /**
       * @summary Queries log traffic information.
       *
       * @param request DescribeTrafficLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTrafficLogResponse
       */
      Models::DescribeTrafficLogResponse describeTrafficLogWithOptions(const Models::DescribeTrafficLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries log traffic information.
       *
       * @param request DescribeTrafficLogRequest
       * @return DescribeTrafficLogResponse
       */
      Models::DescribeTrafficLogResponse describeTrafficLog(const Models::DescribeTrafficLogRequest &request);

      /**
       * @summary Queries a list of Transit Router resources.
       *
       * @param request DescribeTransitRouterResourcesListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTransitRouterResourcesListResponse
       */
      Models::DescribeTransitRouterResourcesListResponse describeTransitRouterResourcesListWithOptions(const Models::DescribeTransitRouterResourcesListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of Transit Router resources.
       *
       * @param request DescribeTransitRouterResourcesListRequest
       * @return DescribeTransitRouterResourcesListResponse
       */
      Models::DescribeTransitRouterResourcesListResponse describeTransitRouterResourcesList(const Models::DescribeTransitRouterResourcesListRequest &request);

      /**
       * @summary Queries the trend of unprotected ports.
       *
       * @param request DescribeUnprotectedPortTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUnprotectedPortTrendResponse
       */
      Models::DescribeUnprotectedPortTrendResponse describeUnprotectedPortTrendWithOptions(const Models::DescribeUnprotectedPortTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the trend of unprotected ports.
       *
       * @param request DescribeUnprotectedPortTrendRequest
       * @return DescribeUnprotectedPortTrendResponse
       */
      Models::DescribeUnprotectedPortTrendResponse describeUnprotectedPortTrend(const Models::DescribeUnprotectedPortTrendRequest &request);

      /**
       * @summary Queries the trend of unprotected vulnerabilities.
       *
       * @description ## QPS limit
       * The queries per second (QPS) limit for a single user is 10. If you exceed this limit, API calls are throttled, which may impact your business. We recommend that you call this operation at a reasonable rate.
       *
       * @param request DescribeUnprotectedVulnTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUnprotectedVulnTrendResponse
       */
      Models::DescribeUnprotectedVulnTrendResponse describeUnprotectedVulnTrendWithOptions(const Models::DescribeUnprotectedVulnTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the trend of unprotected vulnerabilities.
       *
       * @description ## QPS limit
       * The queries per second (QPS) limit for a single user is 10. If you exceed this limit, API calls are throttled, which may impact your business. We recommend that you call this operation at a reasonable rate.
       *
       * @param request DescribeUnprotectedVulnTrendRequest
       * @return DescribeUnprotectedVulnTrendResponse
       */
      Models::DescribeUnprotectedVulnTrendResponse describeUnprotectedVulnTrend(const Models::DescribeUnprotectedVulnTrendRequest &request);

      /**
       * @summary Retrieves the user\\"s alert configuration.
       *
       * @description ## QPS limit
       * The QPS limit for this interface is 10 calls per second per user. Exceeding this limit throttles API calls and may affect your service. Plan your calls accordingly.
       *
       * @param request DescribeUserAlarmConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserAlarmConfigResponse
       */
      Models::DescribeUserAlarmConfigResponse describeUserAlarmConfigWithOptions(const Models::DescribeUserAlarmConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the user\\"s alert configuration.
       *
       * @description ## QPS limit
       * The QPS limit for this interface is 10 calls per second per user. Exceeding this limit throttles API calls and may affect your service. Plan your calls accordingly.
       *
       * @param request DescribeUserAlarmConfigRequest
       * @return DescribeUserAlarmConfigResponse
       */
      Models::DescribeUserAlarmConfigResponse describeUserAlarmConfig(const Models::DescribeUserAlarmConfigRequest &request);

      /**
       * @deprecated OpenAPI DescribeUserAssetIPTrafficInfo is deprecated
       *
       * @summary Queries the traffic information for a specified asset.
       *
       * @param request DescribeUserAssetIPTrafficInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserAssetIPTrafficInfoResponse
       */
      Models::DescribeUserAssetIPTrafficInfoResponse describeUserAssetIPTrafficInfoWithOptions(const Models::DescribeUserAssetIPTrafficInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI DescribeUserAssetIPTrafficInfo is deprecated
       *
       * @summary Queries the traffic information for a specified asset.
       *
       * @param request DescribeUserAssetIPTrafficInfoRequest
       * @return DescribeUserAssetIPTrafficInfoResponse
       */
      Models::DescribeUserAssetIPTrafficInfoResponse describeUserAssetIPTrafficInfo(const Models::DescribeUserAssetIPTrafficInfoRequest &request);

      /**
       * @summary Retrieves the version information of a user.
       *
       * @description This operation is typically used to query and retrieve Cloud Firewall instance information for a user.
       * ## QPS limits
       * The QPS limit per user is 10 calls per second. If you exceed this limit, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeUserBuyVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserBuyVersionResponse
       */
      Models::DescribeUserBuyVersionResponse describeUserBuyVersionWithOptions(const Models::DescribeUserBuyVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the version information of a user.
       *
       * @description This operation is typically used to query and retrieve Cloud Firewall instance information for a user.
       * ## QPS limits
       * The QPS limit per user is 10 calls per second. If you exceed this limit, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeUserBuyVersionRequest
       * @return DescribeUserBuyVersionResponse
       */
      Models::DescribeUserBuyVersionResponse describeUserBuyVersion(const Models::DescribeUserBuyVersionRequest &request);

      /**
       * @summary Queries the intrusion prevention system (IPS) whitelist for the Internet Border.
       *
       * @description ## QPS limits
       * The queries per second (QPS) limit for this API is 10 calls per second for each user. If you exceed this limit, API calls are throttled, which can impact your business. We recommend that you call this API at a reasonable rate.
       *
       * @param request DescribeUserIPSWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeUserIPSWhitelistResponse
       */
      Models::DescribeUserIPSWhitelistResponse describeUserIPSWhitelistWithOptions(const Models::DescribeUserIPSWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the intrusion prevention system (IPS) whitelist for the Internet Border.
       *
       * @description ## QPS limits
       * The queries per second (QPS) limit for this API is 10 calls per second for each user. If you exceed this limit, API calls are throttled, which can impact your business. We recommend that you call this API at a reasonable rate.
       *
       * @param request DescribeUserIPSWhitelistRequest
       * @return DescribeUserIPSWhitelistResponse
       */
      Models::DescribeUserIPSWhitelistResponse describeUserIPSWhitelist(const Models::DescribeUserIPSWhitelistRequest &request);

      /**
       * @summary Queries the IPS configuration list of a virtual private cloud (VPC) firewall.
       *
       * @param request DescribeVfwIPSConfigListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVfwIPSConfigListResponse
       */
      Models::DescribeVfwIPSConfigListResponse describeVfwIPSConfigListWithOptions(const Models::DescribeVfwIPSConfigListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the IPS configuration list of a virtual private cloud (VPC) firewall.
       *
       * @param request DescribeVfwIPSConfigListRequest
       * @return DescribeVfwIPSConfigListResponse
       */
      Models::DescribeVfwIPSConfigListResponse describeVfwIPSConfigList(const Models::DescribeVfwIPSConfigListRequest &request);

      /**
       * @summary Retrieves the access details of a VPC firewall.
       *
       * @description ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at an appropriate frequency.
       *
       * @param request DescribeVpcFirewallAccessDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallAccessDetailResponse
       */
      Models::DescribeVpcFirewallAccessDetailResponse describeVpcFirewallAccessDetailWithOptions(const Models::DescribeVpcFirewallAccessDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the access details of a VPC firewall.
       *
       * @description ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at an appropriate frequency.
       *
       * @param request DescribeVpcFirewallAccessDetailRequest
       * @return DescribeVpcFirewallAccessDetailResponse
       */
      Models::DescribeVpcFirewallAccessDetailResponse describeVpcFirewallAccessDetail(const Models::DescribeVpcFirewallAccessDetailRequest &request);

      /**
       * @summary Queries all access control policy groups of a VPC firewall.
       *
       * @description This operation is used to query all access control policy groups of a VPC firewall.
       * ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DescribeVpcFirewallAclGroupListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallAclGroupListResponse
       */
      Models::DescribeVpcFirewallAclGroupListResponse describeVpcFirewallAclGroupListWithOptions(const Models::DescribeVpcFirewallAclGroupListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all access control policy groups of a VPC firewall.
       *
       * @description This operation is used to query all access control policy groups of a VPC firewall.
       * ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DescribeVpcFirewallAclGroupListRequest
       * @return DescribeVpcFirewallAclGroupListResponse
       */
      Models::DescribeVpcFirewallAclGroupListResponse describeVpcFirewallAclGroupList(const Models::DescribeVpcFirewallAclGroupListRequest &request);

      /**
       * @summary Queries the asset list of a VPC firewall.
       *
       * @param request DescribeVpcFirewallAssetListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallAssetListResponse
       */
      Models::DescribeVpcFirewallAssetListResponse describeVpcFirewallAssetListWithOptions(const Models::DescribeVpcFirewallAssetListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the asset list of a VPC firewall.
       *
       * @param request DescribeVpcFirewallAssetListRequest
       * @return DescribeVpcFirewallAssetListResponse
       */
      Models::DescribeVpcFirewallAssetListResponse describeVpcFirewallAssetList(const Models::DescribeVpcFirewallAssetListRequest &request);

      /**
       * @summary Queries the regions where VPC firewall assets are enabled.
       *
       * @param request DescribeVpcFirewallAssetRegionListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallAssetRegionListResponse
       */
      Models::DescribeVpcFirewallAssetRegionListResponse describeVpcFirewallAssetRegionListWithOptions(const Models::DescribeVpcFirewallAssetRegionListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the regions where VPC firewall assets are enabled.
       *
       * @param request DescribeVpcFirewallAssetRegionListRequest
       * @return DescribeVpcFirewallAssetRegionListResponse
       */
      Models::DescribeVpcFirewallAssetRegionListResponse describeVpcFirewallAssetRegionList(const Models::DescribeVpcFirewallAssetRegionListRequest &request);

      /**
       * @summary Queries the details of a virtual private cloud (VPC) firewall that controls mutual access traffic between a network instance in a Cloud Enterprise Network (CEN) instance and a specified VPC.
       *
       * @description This operation is used to query the details of a virtual private cloud (VPC) firewall. The VPC firewall controls mutual access traffic between network instances (including VPCs, virtual border routers (VBRs), and Cloud Connect Network (CCN) instances) in a CEN instance and a specified VPC.
       * ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the number of calls per second exceeds the limit, throttling is triggered. Throttling may affect your business. Invoke this operation within the limit.
       *
       * @param request DescribeVpcFirewallCenDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallCenDetailResponse
       */
      Models::DescribeVpcFirewallCenDetailResponse describeVpcFirewallCenDetailWithOptions(const Models::DescribeVpcFirewallCenDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a virtual private cloud (VPC) firewall that controls mutual access traffic between a network instance in a Cloud Enterprise Network (CEN) instance and a specified VPC.
       *
       * @description This operation is used to query the details of a virtual private cloud (VPC) firewall. The VPC firewall controls mutual access traffic between network instances (including VPCs, virtual border routers (VBRs), and Cloud Connect Network (CCN) instances) in a CEN instance and a specified VPC.
       * ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the number of calls per second exceeds the limit, throttling is triggered. Throttling may affect your business. Invoke this operation within the limit.
       *
       * @param request DescribeVpcFirewallCenDetailRequest
       * @return DescribeVpcFirewallCenDetailResponse
       */
      Models::DescribeVpcFirewallCenDetailResponse describeVpcFirewallCenDetail(const Models::DescribeVpcFirewallCenDetailRequest &request);

      /**
       * @summary Retrieves the details of VPC firewalls that protect traffic between a specified VPC and network instances in a Cloud Enterprise Network (CEN) instance.
       *
       * @description This operation queries the details of a VPC firewall. The firewall protects traffic between a specified VPC and a network instance that is attached to a Cloud Enterprise Network (CEN) instance. The network instance can be a VPC, a Virtual Border Router (VBR), or a Cloud Connect Network (CCN) instance.
       * ## Limits
       * You can call this operation up to 10 times per second per account. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. We recommend that you plan your calls accordingly.
       *
       * @param request DescribeVpcFirewallCenListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallCenListResponse
       */
      Models::DescribeVpcFirewallCenListResponse describeVpcFirewallCenListWithOptions(const Models::DescribeVpcFirewallCenListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of VPC firewalls that protect traffic between a specified VPC and network instances in a Cloud Enterprise Network (CEN) instance.
       *
       * @description This operation queries the details of a VPC firewall. The firewall protects traffic between a specified VPC and a network instance that is attached to a Cloud Enterprise Network (CEN) instance. The network instance can be a VPC, a Virtual Border Router (VBR), or a Cloud Connect Network (CCN) instance.
       * ## Limits
       * You can call this operation up to 10 times per second per account. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. We recommend that you plan your calls accordingly.
       *
       * @param request DescribeVpcFirewallCenListRequest
       * @return DescribeVpcFirewallCenListResponse
       */
      Models::DescribeVpcFirewallCenListResponse describeVpcFirewallCenList(const Models::DescribeVpcFirewallCenListRequest &request);

      /**
       * @summary Retrieves the list of Cloud Enterprise Network (CEN) instances for a VPC.
       *
       * @description ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeVpcFirewallCenSummaryListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallCenSummaryListResponse
       */
      Models::DescribeVpcFirewallCenSummaryListResponse describeVpcFirewallCenSummaryListWithOptions(const Models::DescribeVpcFirewallCenSummaryListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the list of Cloud Enterprise Network (CEN) instances for a VPC.
       *
       * @description ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeVpcFirewallCenSummaryListRequest
       * @return DescribeVpcFirewallCenSummaryListResponse
       */
      Models::DescribeVpcFirewallCenSummaryListResponse describeVpcFirewallCenSummaryList(const Models::DescribeVpcFirewallCenSummaryListRequest &request);

      /**
       * @summary Queries all access control policies of the specified virtual private cloud (VPC) firewalls.
       *
       * @description This operation is typically used to query the access control policies of virtual private cloud (VPC) firewalls. Virtual private cloud (VPC) firewalls use different access control policies when protecting traffic between two VPCs connected by Cloud Enterprise Network (CEN) and traffic between two VPCs connected by Express Connect.
       * ## QPS limits
       * The queries per second (QPS) limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeVpcFirewallControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallControlPolicyResponse
       */
      Models::DescribeVpcFirewallControlPolicyResponse describeVpcFirewallControlPolicyWithOptions(const Models::DescribeVpcFirewallControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries all access control policies of the specified virtual private cloud (VPC) firewalls.
       *
       * @description This operation is typically used to query the access control policies of virtual private cloud (VPC) firewalls. Virtual private cloud (VPC) firewalls use different access control policies when protecting traffic between two VPCs connected by Cloud Enterprise Network (CEN) and traffic between two VPCs connected by Express Connect.
       * ## QPS limits
       * The queries per second (QPS) limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request DescribeVpcFirewallControlPolicyRequest
       * @return DescribeVpcFirewallControlPolicyResponse
       */
      Models::DescribeVpcFirewallControlPolicyResponse describeVpcFirewallControlPolicy(const Models::DescribeVpcFirewallControlPolicyRequest &request);

      /**
       * @summary Queries the intrusion prevention configuration of a specified VPC firewall.
       *
       * @description This operation queries the intrusion prevention configuration of a specified VPC firewall. Before you call this operation, you must create a VPC firewall instance.
       * ## QPS limit
       * This API operation has a limit of 10 queries per second (QPS) per user. If you exceed this limit, your calls are throttled. This may affect your business. Plan your calls accordingly.
       *
       * @param request DescribeVpcFirewallDefaultIPSConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallDefaultIPSConfigResponse
       */
      Models::DescribeVpcFirewallDefaultIPSConfigResponse describeVpcFirewallDefaultIPSConfigWithOptions(const Models::DescribeVpcFirewallDefaultIPSConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the intrusion prevention configuration of a specified VPC firewall.
       *
       * @description This operation queries the intrusion prevention configuration of a specified VPC firewall. Before you call this operation, you must create a VPC firewall instance.
       * ## QPS limit
       * This API operation has a limit of 10 queries per second (QPS) per user. If you exceed this limit, your calls are throttled. This may affect your business. Plan your calls accordingly.
       *
       * @param request DescribeVpcFirewallDefaultIPSConfigRequest
       * @return DescribeVpcFirewallDefaultIPSConfigResponse
       */
      Models::DescribeVpcFirewallDefaultIPSConfigResponse describeVpcFirewallDefaultIPSConfig(const Models::DescribeVpcFirewallDefaultIPSConfigRequest &request);

      /**
       * @summary Retrieves the details of a VPC firewall that protects traffic between two VPCs connected by an Express Connect circuit.
       *
       * @description This operation queries the details of a VPC firewall. The VPC firewall protects traffic between two VPCs that are connected by an Express Connect circuit. Before you call this operation, you must create a VPC firewall by calling the [CreateVpcFirewallConfigure](https://help.aliyun.com/document_detail/342893.html) operation.
       * ## QPS limit
       * This operation has a queries per second (QPS) limit of 10 calls per second for each user. If you exceed this limit, your API calls are throttled. This can affect your business. Plan your calls accordingly.
       *
       * @param request DescribeVpcFirewallDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallDetailResponse
       */
      Models::DescribeVpcFirewallDetailResponse describeVpcFirewallDetailWithOptions(const Models::DescribeVpcFirewallDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a VPC firewall that protects traffic between two VPCs connected by an Express Connect circuit.
       *
       * @description This operation queries the details of a VPC firewall. The VPC firewall protects traffic between two VPCs that are connected by an Express Connect circuit. Before you call this operation, you must create a VPC firewall by calling the [CreateVpcFirewallConfigure](https://help.aliyun.com/document_detail/342893.html) operation.
       * ## QPS limit
       * This operation has a queries per second (QPS) limit of 10 calls per second for each user. If you exceed this limit, your API calls are throttled. This can affect your business. Plan your calls accordingly.
       *
       * @param request DescribeVpcFirewallDetailRequest
       * @return DescribeVpcFirewallDetailResponse
       */
      Models::DescribeVpcFirewallDetailResponse describeVpcFirewallDetail(const Models::DescribeVpcFirewallDetailRequest &request);

      /**
       * @summary Queries a list of domain names accessed through a VPC firewall.
       *
       * @description ###
       * The queries per second (QPS) limit for this operation is 10 calls per second for each user. If you exceed this limit, API calls are throttled. Throttling can affect your business. Call this operation at a reasonable rate.
       *
       * @param request DescribeVpcFirewallDomainListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallDomainListResponse
       */
      Models::DescribeVpcFirewallDomainListResponse describeVpcFirewallDomainListWithOptions(const Models::DescribeVpcFirewallDomainListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of domain names accessed through a VPC firewall.
       *
       * @description ###
       * The queries per second (QPS) limit for this operation is 10 calls per second for each user. If you exceed this limit, API calls are throttled. Throttling can affect your business. Call this operation at a reasonable rate.
       *
       * @param request DescribeVpcFirewallDomainListRequest
       * @return DescribeVpcFirewallDomainListResponse
       */
      Models::DescribeVpcFirewallDomainListResponse describeVpcFirewallDomainList(const Models::DescribeVpcFirewallDomainListRequest &request);

      /**
       * @summary Queries connections to a specified domain name through VPC Firewall.
       *
       * @param request DescribeVpcFirewallDomainRelationListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallDomainRelationListResponse
       */
      Models::DescribeVpcFirewallDomainRelationListResponse describeVpcFirewallDomainRelationListWithOptions(const Models::DescribeVpcFirewallDomainRelationListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries connections to a specified domain name through VPC Firewall.
       *
       * @param request DescribeVpcFirewallDomainRelationListRequest
       * @return DescribeVpcFirewallDomainRelationListResponse
       */
      Models::DescribeVpcFirewallDomainRelationListResponse describeVpcFirewallDomainRelationList(const Models::DescribeVpcFirewallDomainRelationListRequest &request);

      /**
       * @summary Queries the blocking trends of the VPC firewall.
       *
       * @param request DescribeVpcFirewallDropTrafficTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallDropTrafficTrendResponse
       */
      Models::DescribeVpcFirewallDropTrafficTrendResponse describeVpcFirewallDropTrafficTrendWithOptions(const Models::DescribeVpcFirewallDropTrafficTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the blocking trends of the VPC firewall.
       *
       * @param request DescribeVpcFirewallDropTrafficTrendRequest
       * @return DescribeVpcFirewallDropTrafficTrendResponse
       */
      Models::DescribeVpcFirewallDropTrafficTrendResponse describeVpcFirewallDropTrafficTrend(const Models::DescribeVpcFirewallDropTrafficTrendRequest &request);

      /**
       * @summary Retrieves the IPS whitelist of a VPC firewall.
       *
       * @param request DescribeVpcFirewallIPSWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallIPSWhitelistResponse
       */
      Models::DescribeVpcFirewallIPSWhitelistResponse describeVpcFirewallIPSWhitelistWithOptions(const Models::DescribeVpcFirewallIPSWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the IPS whitelist of a VPC firewall.
       *
       * @param request DescribeVpcFirewallIPSWhitelistRequest
       * @return DescribeVpcFirewallIPSWhitelistResponse
       */
      Models::DescribeVpcFirewallIPSWhitelistResponse describeVpcFirewallIPSWhitelist(const Models::DescribeVpcFirewallIPSWhitelistRequest &request);

      /**
       * @summary Queries the information about virtual private cloud (VPC) border firewalls that protect traffic between two VPCs connected by Express Connect.
       *
       * @description This operation is generally used to perform a paging query on the information about virtual private cloud (VPC) border firewalls. The virtual private cloud (VPC) border firewalls protect traffic between two VPCs connected by Express Connect.
       * ### QPS limits
       * The QPS limit for a single user is 10 queries per second. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke the API operation at a reasonable frequency.
       *
       * @param request DescribeVpcFirewallListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallListResponse
       */
      Models::DescribeVpcFirewallListResponse describeVpcFirewallListWithOptions(const Models::DescribeVpcFirewallListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the information about virtual private cloud (VPC) border firewalls that protect traffic between two VPCs connected by Express Connect.
       *
       * @description This operation is generally used to perform a paging query on the information about virtual private cloud (VPC) border firewalls. The virtual private cloud (VPC) border firewalls protect traffic between two VPCs connected by Express Connect.
       * ### QPS limits
       * The QPS limit for a single user is 10 queries per second. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke the API operation at a reasonable frequency.
       *
       * @param request DescribeVpcFirewallListRequest
       * @return DescribeVpcFirewallListResponse
       */
      Models::DescribeVpcFirewallListResponse describeVpcFirewallList(const Models::DescribeVpcFirewallListRequest &request);

      /**
       * @summary Queries the vSwitch list in manual mode for a VPC firewall.
       *
       * @description Queries the vSwitch list in manual mode for a firewall. **Required parameters**: If OwnerId (owner user ID, Long type) is empty, ErrorOwnerId is returned. If regionNo (region) is empty, ErrorRegionNoError is returned. If vpcId is empty, ErrorVpcIdError is returned. **Before you begin**: Call [DescribeVpcFirewallList](~~DescribeVpcFirewallList~~) to obtain VpcFirewallId, OwnerId (from LocalVpc.OwnerId or PeerVpc.OwnerId in the response), and VpcId (from LocalVpc.VpcId or PeerVpc.VpcId in the response).
       *
       * @param request DescribeVpcFirewallManualVSwitchListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallManualVSwitchListResponse
       */
      Models::DescribeVpcFirewallManualVSwitchListResponse describeVpcFirewallManualVSwitchListWithOptions(const Models::DescribeVpcFirewallManualVSwitchListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the vSwitch list in manual mode for a VPC firewall.
       *
       * @description Queries the vSwitch list in manual mode for a firewall. **Required parameters**: If OwnerId (owner user ID, Long type) is empty, ErrorOwnerId is returned. If regionNo (region) is empty, ErrorRegionNoError is returned. If vpcId is empty, ErrorVpcIdError is returned. **Before you begin**: Call [DescribeVpcFirewallList](~~DescribeVpcFirewallList~~) to obtain VpcFirewallId, OwnerId (from LocalVpc.OwnerId or PeerVpc.OwnerId in the response), and VpcId (from LocalVpc.VpcId or PeerVpc.VpcId in the response).
       *
       * @param request DescribeVpcFirewallManualVSwitchListRequest
       * @return DescribeVpcFirewallManualVSwitchListResponse
       */
      Models::DescribeVpcFirewallManualVSwitchListResponse describeVpcFirewallManualVSwitchList(const Models::DescribeVpcFirewallManualVSwitchListRequest &request);

      /**
       * @summary Queries the effective policy priority range of the access control policy in a specified VPC firewall policy group.
       *
       * @description This operation is typically used to query the effective policy priority range of the access control policy in a specified VPC firewall policy group.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DescribeVpcFirewallPolicyPriorUsedRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallPolicyPriorUsedResponse
       */
      Models::DescribeVpcFirewallPolicyPriorUsedResponse describeVpcFirewallPolicyPriorUsedWithOptions(const Models::DescribeVpcFirewallPolicyPriorUsedRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the effective policy priority range of the access control policy in a specified VPC firewall policy group.
       *
       * @description This operation is typically used to query the effective policy priority range of the access control policy in a specified VPC firewall policy group.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DescribeVpcFirewallPolicyPriorUsedRequest
       * @return DescribeVpcFirewallPolicyPriorUsedResponse
       */
      Models::DescribeVpcFirewallPolicyPriorUsedResponse describeVpcFirewallPolicyPriorUsed(const Models::DescribeVpcFirewallPolicyPriorUsedRequest &request);

      /**
       * @summary Retrieves the details of a VPC firewall precheck.
       *
       * @description ## Rate limits
       * The rate limit for this API operation is 10 queries per second (QPS) per user. If you exceed the limit, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request DescribeVpcFirewallPrecheckDetailRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallPrecheckDetailResponse
       */
      Models::DescribeVpcFirewallPrecheckDetailResponse describeVpcFirewallPrecheckDetailWithOptions(const Models::DescribeVpcFirewallPrecheckDetailRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a VPC firewall precheck.
       *
       * @description ## Rate limits
       * The rate limit for this API operation is 10 queries per second (QPS) per user. If you exceed the limit, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
       *
       * @param request DescribeVpcFirewallPrecheckDetailRequest
       * @return DescribeVpcFirewallPrecheckDetailResponse
       */
      Models::DescribeVpcFirewallPrecheckDetailResponse describeVpcFirewallPrecheckDetail(const Models::DescribeVpcFirewallPrecheckDetailRequest &request);

      /**
       * @summary Retrieves the summary information of VPC firewalls.
       *
       * @description ### QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at an appropriate frequency.
       *
       * @param request DescribeVpcFirewallSummaryInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallSummaryInfoResponse
       */
      Models::DescribeVpcFirewallSummaryInfoResponse describeVpcFirewallSummaryInfoWithOptions(const Models::DescribeVpcFirewallSummaryInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the summary information of VPC firewalls.
       *
       * @description ### QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at an appropriate frequency.
       *
       * @param request DescribeVpcFirewallSummaryInfoRequest
       * @return DescribeVpcFirewallSummaryInfoResponse
       */
      Models::DescribeVpcFirewallSummaryInfoResponse describeVpcFirewallSummaryInfo(const Models::DescribeVpcFirewallSummaryInfoRequest &request);

      /**
       * @summary Queries the list of assets that access domain names through VPC firewalls.
       *
       * @description Queries the information about assets involved in VPC mutual access. When you call this operation, you must set IsAITraffic to "true". Otherwise, the -340103 error is returned.
       *
       * @param request DescribeVpcFirewallTrafficAssetListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallTrafficAssetListResponse
       */
      Models::DescribeVpcFirewallTrafficAssetListResponse describeVpcFirewallTrafficAssetListWithOptions(const Models::DescribeVpcFirewallTrafficAssetListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of assets that access domain names through VPC firewalls.
       *
       * @description Queries the information about assets involved in VPC mutual access. When you call this operation, you must set IsAITraffic to "true". Otherwise, the -340103 error is returned.
       *
       * @param request DescribeVpcFirewallTrafficAssetListRequest
       * @return DescribeVpcFirewallTrafficAssetListResponse
       */
      Models::DescribeVpcFirewallTrafficAssetListResponse describeVpcFirewallTrafficAssetList(const Models::DescribeVpcFirewallTrafficAssetListRequest &request);

      /**
       * @summary Retrieves the traffic trends of a VPC firewall.
       *
       * @param request DescribeVpcFirewallTrafficTrendRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallTrafficTrendResponse
       */
      Models::DescribeVpcFirewallTrafficTrendResponse describeVpcFirewallTrafficTrendWithOptions(const Models::DescribeVpcFirewallTrafficTrendRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the traffic trends of a VPC firewall.
       *
       * @param request DescribeVpcFirewallTrafficTrendRequest
       * @return DescribeVpcFirewallTrafficTrendResponse
       */
      Models::DescribeVpcFirewallTrafficTrendResponse describeVpcFirewallTrafficTrend(const Models::DescribeVpcFirewallTrafficTrendRequest &request);

      /**
       * @summary Queries the list of zones available for VPC firewalls.
       *
       * @param request DescribeVpcFirewallZoneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcFirewallZoneResponse
       */
      Models::DescribeVpcFirewallZoneResponse describeVpcFirewallZoneWithOptions(const Models::DescribeVpcFirewallZoneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of zones available for VPC firewalls.
       *
       * @param request DescribeVpcFirewallZoneRequest
       * @return DescribeVpcFirewallZoneResponse
       */
      Models::DescribeVpcFirewallZoneResponse describeVpcFirewallZone(const Models::DescribeVpcFirewallZoneRequest &request);

      /**
       * @summary Retrieves a list of VPCs.
       *
       * @param request DescribeVpcListLiteRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcListLiteResponse
       */
      Models::DescribeVpcListLiteResponse describeVpcListLiteWithOptions(const Models::DescribeVpcListLiteRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves a list of VPCs.
       *
       * @param request DescribeVpcListLiteRequest
       * @return DescribeVpcListLiteResponse
       */
      Models::DescribeVpcListLiteResponse describeVpcListLite(const Models::DescribeVpcListLiteRequest &request);

      /**
       * @summary Queries the zones that are available for VPCs.
       *
       * @param request DescribeVpcZoneRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVpcZoneResponse
       */
      Models::DescribeVpcZoneResponse describeVpcZoneWithOptions(const Models::DescribeVpcZoneRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the zones that are available for VPCs.
       *
       * @param request DescribeVpcZoneRequest
       * @return DescribeVpcZoneResponse
       */
      Models::DescribeVpcZoneResponse describeVpcZone(const Models::DescribeVpcZoneRequest &request);

      /**
       * @summary Queries a list of vulnerabilities that Cloud Firewall can protect against.
       *
       * @param request DescribeVulnerabilityProtectedListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeVulnerabilityProtectedListResponse
       */
      Models::DescribeVulnerabilityProtectedListResponse describeVulnerabilityProtectedListWithOptions(const Models::DescribeVulnerabilityProtectedListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries a list of vulnerabilities that Cloud Firewall can protect against.
       *
       * @param request DescribeVulnerabilityProtectedListRequest
       * @return DescribeVulnerabilityProtectedListResponse
       */
      Models::DescribeVulnerabilityProtectedListResponse describeVulnerabilityProtectedList(const Models::DescribeVulnerabilityProtectedListRequest &request);

      /**
       * @summary Disables sensitive data discovery protection for assets.
       *
       * @param request DisableSdlProtectedAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableSdlProtectedAssetResponse
       */
      Models::DisableSdlProtectedAssetResponse disableSdlProtectedAssetWithOptions(const Models::DisableSdlProtectedAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables sensitive data discovery protection for assets.
       *
       * @param request DisableSdlProtectedAssetRequest
       * @return DisableSdlProtectedAssetResponse
       */
      Models::DisableSdlProtectedAssetResponse disableSdlProtectedAsset(const Models::DisableSdlProtectedAssetRequest &request);

      /**
       * @summary Enables Sensitive Data Leak (SDL) protection for assets. Before calling this operation, ensure that the SDL feature is activated. You can query DescribeUserBuyVersion.Sdl to check the status. A value of 1 indicates that the feature is activated.
       *
       * @description Enables data leak detection (SDL) protection for the specified assets.
       *
       * @param request EnableSdlProtectedAssetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableSdlProtectedAssetResponse
       */
      Models::EnableSdlProtectedAssetResponse enableSdlProtectedAssetWithOptions(const Models::EnableSdlProtectedAssetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables Sensitive Data Leak (SDL) protection for assets. Before calling this operation, ensure that the SDL feature is activated. You can query DescribeUserBuyVersion.Sdl to check the status. A value of 1 indicates that the feature is activated.
       *
       * @description Enables data leak detection (SDL) protection for the specified assets.
       *
       * @param request EnableSdlProtectedAssetRequest
       * @return EnableSdlProtectedAssetResponse
       */
      Models::EnableSdlProtectedAssetResponse enableSdlProtectedAsset(const Models::EnableSdlProtectedAssetRequest &request);

      /**
       * @summary Queries the details of a specified application template, including the status of each switch, the action for unidentified applications, and the list of built-in application actions.
       *
       * @param request GetApplicationTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetApplicationTemplateResponse
       */
      Models::GetApplicationTemplateResponse getApplicationTemplateWithOptions(const Models::GetApplicationTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a specified application template, including the status of each switch, the action for unidentified applications, and the list of built-in application actions.
       *
       * @param request GetApplicationTemplateRequest
       * @return GetApplicationTemplateResponse
       */
      Models::GetApplicationTemplateResponse getApplicationTemplate(const Models::GetApplicationTemplateRequest &request);

      /**
       * @summary Queries the activation status of the application control and web filtering features for the current Alibaba Cloud account. This operation does not require request parameters and always returns the status of these two features.
       *
       * @param request GetFirewallFeatureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetFirewallFeatureResponse
       */
      Models::GetFirewallFeatureResponse getFirewallFeatureWithOptions(const Models::GetFirewallFeatureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the activation status of the application control and web filtering features for the current Alibaba Cloud account. This operation does not require request parameters and always returns the status of these two features.
       *
       * @param request GetFirewallFeatureRequest
       * @return GetFirewallFeatureResponse
       */
      Models::GetFirewallFeatureResponse getFirewallFeature(const Models::GetFirewallFeatureRequest &request);

      /**
       * @summary Retrieves the download path for the certificate of a Transport Layer Security (TLS) inspection policy.
       *
       * @description This operation returns a temporary download link for the Certificate Authority (CA) certificate. The link is valid for one minute. After the link expires, call this operation again to obtain a new download link.
       *
       * @param request GetTlsInspectCertificateDownloadUrlRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetTlsInspectCertificateDownloadUrlResponse
       */
      Models::GetTlsInspectCertificateDownloadUrlResponse getTlsInspectCertificateDownloadUrlWithOptions(const Models::GetTlsInspectCertificateDownloadUrlRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the download path for the certificate of a Transport Layer Security (TLS) inspection policy.
       *
       * @description This operation returns a temporary download link for the Certificate Authority (CA) certificate. The link is valid for one minute. After the link expires, call this operation again to obtain a new download link.
       *
       * @param request GetTlsInspectCertificateDownloadUrlRequest
       * @return GetTlsInspectCertificateDownloadUrlResponse
       */
      Models::GetTlsInspectCertificateDownloadUrlResponse getTlsInspectCertificateDownloadUrl(const Models::GetTlsInspectCertificateDownloadUrlRequest &request);

      /**
       * @summary Performs a paged query to retrieve the list of custom rules under a specified application program template, sorted by priority in ascending order. Supports paging, fuzzy search by rule name, and filtering by rule ID, priority, action, and application ID.
       *
       * @param request ListApplicationCustomRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApplicationCustomRulesResponse
       */
      Models::ListApplicationCustomRulesResponse listApplicationCustomRulesWithOptions(const Models::ListApplicationCustomRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve the list of custom rules under a specified application program template, sorted by priority in ascending order. Supports paging, fuzzy search by rule name, and filtering by rule ID, priority, action, and application ID.
       *
       * @param request ListApplicationCustomRulesRequest
       * @return ListApplicationCustomRulesResponse
       */
      Models::ListApplicationCustomRulesResponse listApplicationCustomRules(const Models::ListApplicationCustomRulesRequest &request);

      /**
       * @summary Performs a paged query to retrieve the list of application program templates under the current Alibaba Cloud account. Supports paging, fuzzy search by template name and description, batch exact filtering by template ID, and exact filtering by switch statuses and actions for unrecognized applications.
       *
       * @param request ListApplicationTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApplicationTemplateResponse
       */
      Models::ListApplicationTemplateResponse listApplicationTemplateWithOptions(const Models::ListApplicationTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query to retrieve the list of application program templates under the current Alibaba Cloud account. Supports paging, fuzzy search by template name and description, batch exact filtering by template ID, and exact filtering by switch statuses and actions for unrecognized applications.
       *
       * @param request ListApplicationTemplateRequest
       * @return ListApplicationTemplateResponse
       */
      Models::ListApplicationTemplateResponse listApplicationTemplate(const Models::ListApplicationTemplateRequest &request);

      /**
       * @summary Performs a paged query on the version update records of the built-in application signature library and returns the paging results in descending sequence of update time. Each record corresponds to an incremental update of the signature library and includes the list of application programs added or updated in this update.
       *
       * @param request ListApplicationUpdateDynamicsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApplicationUpdateDynamicsResponse
       */
      Models::ListApplicationUpdateDynamicsResponse listApplicationUpdateDynamicsWithOptions(const Models::ListApplicationUpdateDynamicsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on the version update records of the built-in application signature library and returns the paging results in descending sequence of update time. Each record corresponds to an incremental update of the signature library and includes the list of application programs added or updated in this update.
       *
       * @param request ListApplicationUpdateDynamicsRequest
       * @return ListApplicationUpdateDynamicsResponse
       */
      Models::ListApplicationUpdateDynamicsResponse listApplicationUpdateDynamics(const Models::ListApplicationUpdateDynamicsRequest &request);

      /**
       * @summary Queries the applications in the built-in application signature library by using paging. Supports fuzzy match by application name, description, technology type, category name, and group name, exact filtering by application ID and category ID, and filtering by risk level. The query targets the global built-in application library regardless of the Alibaba Cloud account.
       *
       * @param request ListApplicationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListApplicationsResponse
       */
      Models::ListApplicationsResponse listApplicationsWithOptions(const Models::ListApplicationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the applications in the built-in application signature library by using paging. Supports fuzzy match by application name, description, technology type, category name, and group name, exact filtering by application ID and category ID, and filtering by risk level. The query targets the global built-in application library regardless of the Alibaba Cloud account.
       *
       * @param request ListApplicationsRequest
       * @return ListApplicationsResponse
       */
      Models::ListApplicationsResponse listApplications(const Models::ListApplicationsRequest &request);

      /**
       * @summary Queries the CA certificates for TLS inspection.
       *
       * @param request ListTlsInspectCACertificatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTlsInspectCACertificatesResponse
       */
      Models::ListTlsInspectCACertificatesResponse listTlsInspectCACertificatesWithOptions(const Models::ListTlsInspectCACertificatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the CA certificates for TLS inspection.
       *
       * @param request ListTlsInspectCACertificatesRequest
       * @return ListTlsInspectCACertificatesResponse
       */
      Models::ListTlsInspectCACertificatesResponse listTlsInspectCACertificates(const Models::ListTlsInspectCACertificatesRequest &request);

      /**
       * @summary Queries TLS inspection policies.
       *
       * @param request ListTlsInspectRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTlsInspectRulesResponse
       */
      Models::ListTlsInspectRulesResponse listTlsInspectRulesWithOptions(const Models::ListTlsInspectRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries TLS inspection policies.
       *
       * @param request ListTlsInspectRulesRequest
       * @return ListTlsInspectRulesResponse
       */
      Models::ListTlsInspectRulesResponse listTlsInspectRules(const Models::ListTlsInspectRulesRequest &request);

      /**
       * @summary Performs a paged query on the web filtering rules. Supports paging and exact filtering by web filtering template ID, rule ID, and rule action.
       *
       * @param request ListWebFilterRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWebFilterRulesResponse
       */
      Models::ListWebFilterRulesResponse listWebFilterRulesWithOptions(const Models::ListWebFilterRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paged query on the web filtering rules. Supports paging and exact filtering by web filtering template ID, rule ID, and rule action.
       *
       * @param request ListWebFilterRulesRequest
       * @return ListWebFilterRulesResponse
       */
      Models::ListWebFilterRulesResponse listWebFilterRules(const Models::ListWebFilterRulesRequest &request);

      /**
       * @summary Queries the web filtering templates under the current Alibaba Cloud account by using paging. Supports fuzzy search by name and description, exact filtering by status, and batch exact filtering by template IDs.
       *
       * @param request ListWebFilterTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListWebFilterTemplatesResponse
       */
      Models::ListWebFilterTemplatesResponse listWebFilterTemplatesWithOptions(const Models::ListWebFilterTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the web filtering templates under the current Alibaba Cloud account by using paging. Supports fuzzy search by name and description, exact filtering by status, and batch exact filtering by template IDs.
       *
       * @param request ListWebFilterTemplatesRequest
       * @return ListWebFilterTemplatesResponse
       */
      Models::ListWebFilterTemplatesResponse listWebFilterTemplates(const Models::ListWebFilterTemplatesRequest &request);

      /**
       * @summary Modifies an address book.
       *
       * @description This operation is typically used to modify an address book.
       * ## Rate limits
       * The QPS limit for a single user is 10 requests per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param tmpReq ModifyAddressBookRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyAddressBookResponse
       */
      Models::ModifyAddressBookResponse modifyAddressBookWithOptions(const Models::ModifyAddressBookRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an address book.
       *
       * @description This operation is typically used to modify an address book.
       * ## Rate limits
       * The QPS limit for a single user is 10 requests per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request ModifyAddressBookRequest
       * @return ModifyAddressBookResponse
       */
      Models::ModifyAddressBookResponse modifyAddressBook(const Models::ModifyAddressBookRequest &request);

      /**
       * @summary Updates instance information for pay-as-you-go 2.0 users.
       *
       * @description Before calling this operation, ensure that you understand the billing methods and [pricing](https://help.aliyun.com/zh/cloud-firewall/cloudfirewall/product-overview/pay-as-you-go) for the pay-as-you-go edition of Cloud Firewall.
       *
       * @param request ModifyCfwInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCfwInstanceResponse
       */
      Models::ModifyCfwInstanceResponse modifyCfwInstanceWithOptions(const Models::ModifyCfwInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates instance information for pay-as-you-go 2.0 users.
       *
       * @description Before calling this operation, ensure that you understand the billing methods and [pricing](https://help.aliyun.com/zh/cloud-firewall/cloudfirewall/product-overview/pay-as-you-go) for the pay-as-you-go edition of Cloud Firewall.
       *
       * @param request ModifyCfwInstanceRequest
       * @return ModifyCfwInstanceResponse
       */
      Models::ModifyCfwInstanceResponse modifyCfwInstance(const Models::ModifyCfwInstanceRequest &request);

      /**
       * @summary Modifies the configurations of an access control policy.
       *
       * @description This operation is generally used to modify the configurations of an access control policy that allows, denies, or monitors traffic passing through Cloud Firewall.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request ModifyControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyControlPolicyResponse
       */
      Models::ModifyControlPolicyResponse modifyControlPolicyWithOptions(const Models::ModifyControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configurations of an access control policy.
       *
       * @description This operation is generally used to modify the configurations of an access control policy that allows, denies, or monitors traffic passing through Cloud Firewall.
       * ## QPS limit
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request ModifyControlPolicyRequest
       * @return ModifyControlPolicyResponse
       */
      Models::ModifyControlPolicyResponse modifyControlPolicy(const Models::ModifyControlPolicyRequest &request);

      /**
       * @deprecated OpenAPI ModifyControlPolicyPosition is deprecated, please use Cloudfw::2017-12-07::ModifyControlPolicyPriority instead.
       *
       * @summary Modifies the priority of an IPv4 access control policy for the Internet Border firewall. IPv4 indicates that the source and destination IP addresses in the policy use the IPv4 format.
       *
       * @description This operation is typically used to modify the priority of an IPv4 access control policy for the Internet Border firewall. Modifying the priority of an IPv6 access control policy for the Internet Border firewall by invoking this operation is not supported.
       * ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Invoke this operation at a reasonable frequency.
       *
       * @param request ModifyControlPolicyPositionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyControlPolicyPositionResponse
       */
      Models::ModifyControlPolicyPositionResponse modifyControlPolicyPositionWithOptions(const Models::ModifyControlPolicyPositionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @deprecated OpenAPI ModifyControlPolicyPosition is deprecated, please use Cloudfw::2017-12-07::ModifyControlPolicyPriority instead.
       *
       * @summary Modifies the priority of an IPv4 access control policy for the Internet Border firewall. IPv4 indicates that the source and destination IP addresses in the policy use the IPv4 format.
       *
       * @description This operation is typically used to modify the priority of an IPv4 access control policy for the Internet Border firewall. Modifying the priority of an IPv6 access control policy for the Internet Border firewall by invoking this operation is not supported.
       * ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Invoke this operation at a reasonable frequency.
       *
       * @param request ModifyControlPolicyPositionRequest
       * @return ModifyControlPolicyPositionResponse
       */
      Models::ModifyControlPolicyPositionResponse modifyControlPolicyPosition(const Models::ModifyControlPolicyPositionRequest &request);

      /**
       * @summary Modifies the priority of an access control policy.
       *
       * @description This operation is typically used to modify the configuration of an access control policy that allows, denies, or monitors traffic passing through Cloud Firewall.
       * ## Before you begin
       * Before calling this operation, call DescribeControlPolicy and pass the same Direction parameter to obtain the current policy list and the number of policies. This helps you determine the valid value range of the Order parameter, which is from 1 to the number of policies.
       * ## Rate limit
       * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
       *
       * @param request ModifyControlPolicyPriorityRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyControlPolicyPriorityResponse
       */
      Models::ModifyControlPolicyPriorityResponse modifyControlPolicyPriorityWithOptions(const Models::ModifyControlPolicyPriorityRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the priority of an access control policy.
       *
       * @description This operation is typically used to modify the configuration of an access control policy that allows, denies, or monitors traffic passing through Cloud Firewall.
       * ## Before you begin
       * Before calling this operation, call DescribeControlPolicy and pass the same Direction parameter to obtain the current policy list and the number of policies. This helps you determine the valid value range of the Order parameter, which is from 1 to the number of policies.
       * ## Rate limit
       * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
       *
       * @param request ModifyControlPolicyPriorityRequest
       * @return ModifyControlPolicyPriorityResponse
       */
      Models::ModifyControlPolicyPriorityResponse modifyControlPolicyPriority(const Models::ModifyControlPolicyPriorityRequest &request);

      /**
       * @summary Modifies the default IPS configuration.
       *
       * @param request ModifyDefaultIPSConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDefaultIPSConfigResponse
       */
      Models::ModifyDefaultIPSConfigResponse modifyDefaultIPSConfigWithOptions(const Models::ModifyDefaultIPSConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the default IPS configuration.
       *
       * @param request ModifyDefaultIPSConfigRequest
       * @return ModifyDefaultIPSConfigResponse
       */
      Models::ModifyDefaultIPSConfigResponse modifyDefaultIPSConfig(const Models::ModifyDefaultIPSConfigRequest &request);

      /**
       * @summary Modifies a DNS firewall rule.
       *
       * @description Modifies a DNS firewall access control policy to allow, deny, or monitor DNS firewall traffic.
       *
       * @param request ModifyDnsFirewallPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDnsFirewallPolicyResponse
       */
      Models::ModifyDnsFirewallPolicyResponse modifyDnsFirewallPolicyWithOptions(const Models::ModifyDnsFirewallPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a DNS firewall rule.
       *
       * @description Modifies a DNS firewall access control policy to allow, deny, or monitor DNS firewall traffic.
       *
       * @param request ModifyDnsFirewallPolicyRequest
       * @return ModifyDnsFirewallPolicyResponse
       */
      Models::ModifyDnsFirewallPolicyResponse modifyDnsFirewallPolicy(const Models::ModifyDnsFirewallPolicyRequest &request);

      /**
       * @summary Modifies the route policy switch.
       *
       * @description This operation modifies the route policy switch of the virtual private cloud (VPC) firewalls for a transit router (TR).
       * ## Before you begin
       * - You have created virtual private cloud (VPC) firewalls for a transit router (TR) and obtained the FirewallId by calling CreateTrFirewallV2.
       * - You have created a route policy and obtained the TrFirewallRoutePolicyId by calling CreateTrFirewallV2RoutePolicy.
       * - You can call DescribeTrFirewallsV2List and DescribeTrFirewallV2RoutePolicyList to query and confirm the preceding resources.
       *
       * @param request ModifyFirewallV2RoutePolicySwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyFirewallV2RoutePolicySwitchResponse
       */
      Models::ModifyFirewallV2RoutePolicySwitchResponse modifyFirewallV2RoutePolicySwitchWithOptions(const Models::ModifyFirewallV2RoutePolicySwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the route policy switch.
       *
       * @description This operation modifies the route policy switch of the virtual private cloud (VPC) firewalls for a transit router (TR).
       * ## Before you begin
       * - You have created virtual private cloud (VPC) firewalls for a transit router (TR) and obtained the FirewallId by calling CreateTrFirewallV2.
       * - You have created a route policy and obtained the TrFirewallRoutePolicyId by calling CreateTrFirewallV2RoutePolicy.
       * - You can call DescribeTrFirewallsV2List and DescribeTrFirewallV2RoutePolicyList to query and confirm the preceding resources.
       *
       * @param request ModifyFirewallV2RoutePolicySwitchRequest
       * @return ModifyFirewallV2RoutePolicySwitchResponse
       */
      Models::ModifyFirewallV2RoutePolicySwitchResponse modifyFirewallV2RoutePolicySwitch(const Models::ModifyFirewallV2RoutePolicySwitchRequest &request);

      /**
       * @summary Updates the attributes of member accounts in Cloud Firewall.
       *
       * @description This operation updates the attributes of member accounts in Cloud Firewall.
       * ## QPS limit
       * This operation has a queries per second (QPS) limit of 10 for each user. If you exceed this limit, API calls are rate-limited. This may affect your business operations. Plan your calls accordingly.
       *
       * @param request ModifyInstanceMemberAttributesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceMemberAttributesResponse
       */
      Models::ModifyInstanceMemberAttributesResponse modifyInstanceMemberAttributesWithOptions(const Models::ModifyInstanceMemberAttributesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of member accounts in Cloud Firewall.
       *
       * @description This operation updates the attributes of member accounts in Cloud Firewall.
       * ## QPS limit
       * This operation has a queries per second (QPS) limit of 10 for each user. If you exceed this limit, API calls are rate-limited. This may affect your business operations. Plan your calls accordingly.
       *
       * @param request ModifyInstanceMemberAttributesRequest
       * @return ModifyInstanceMemberAttributesResponse
       */
      Models::ModifyInstanceMemberAttributesResponse modifyInstanceMemberAttributes(const Models::ModifyInstanceMemberAttributesRequest &request);

      /**
       * @summary Modifies Intrusion Prevention System (IPS) rules.
       *
       * @param request ModifyIpsRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyIpsRulesResponse
       */
      Models::ModifyIpsRulesResponse modifyIpsRulesWithOptions(const Models::ModifyIpsRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies Intrusion Prevention System (IPS) rules.
       *
       * @param request ModifyIpsRulesRequest
       * @return ModifyIpsRulesResponse
       */
      Models::ModifyIpsRulesResponse modifyIpsRules(const Models::ModifyIpsRulesRequest &request);

      /**
       * @summary Restores IPS rules to default.
       *
       * @description Restores user-defined intrusion prevention system (IPS) rules to the system defaults by deleting user override records. After restoration, the rules follow the default values of the rule library. This operation uses the FirewallType parameter to determine the scope and input constraints:\\n- **InternetFirewall / VpcFirewall**: The scope is the entire account. RuleType is required. You must specify at least one of Rules or AttackApp.\\n- **NatFirewall**: The scope is a single NAT firewall instance specified by ProxyId. RuleType is optional. Both Rules and AttackApp are optional.\\nThe two branches handle an empty array for Rules differently. For the Internet or VPC firewall, passing [] is equivalent to restoring all rules of the specified RuleType. For the NAT firewall, passing [] returns a 400 ErrorParameters error. To restore all rules for a NAT firewall, do not pass the Rules parameter.
       *
       * @param request ModifyIpsRulesToDefaultRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyIpsRulesToDefaultResponse
       */
      Models::ModifyIpsRulesToDefaultResponse modifyIpsRulesToDefaultWithOptions(const Models::ModifyIpsRulesToDefaultRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restores IPS rules to default.
       *
       * @description Restores user-defined intrusion prevention system (IPS) rules to the system defaults by deleting user override records. After restoration, the rules follow the default values of the rule library. This operation uses the FirewallType parameter to determine the scope and input constraints:\\n- **InternetFirewall / VpcFirewall**: The scope is the entire account. RuleType is required. You must specify at least one of Rules or AttackApp.\\n- **NatFirewall**: The scope is a single NAT firewall instance specified by ProxyId. RuleType is optional. Both Rules and AttackApp are optional.\\nThe two branches handle an empty array for Rules differently. For the Internet or VPC firewall, passing [] is equivalent to restoring all rules of the specified RuleType. For the NAT firewall, passing [] returns a 400 ErrorParameters error. To restore all rules for a NAT firewall, do not pass the Rules parameter.
       *
       * @param request ModifyIpsRulesToDefaultRequest
       * @return ModifyIpsRulesToDefaultResponse
       */
      Models::ModifyIpsRulesToDefaultResponse modifyIpsRulesToDefault(const Models::ModifyIpsRulesToDefaultRequest &request);

      /**
       * @summary Modifies the configuration of an access control policy for a NAT firewall.
       *
       * @description This operation is typically used to modify the configuration of an access control policy that allows, denies, or monitors traffic passing through a NAT firewall.
       *
       * @param request ModifyNatFirewallControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyNatFirewallControlPolicyResponse
       */
      Models::ModifyNatFirewallControlPolicyResponse modifyNatFirewallControlPolicyWithOptions(const Models::ModifyNatFirewallControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of an access control policy for a NAT firewall.
       *
       * @description This operation is typically used to modify the configuration of an access control policy that allows, denies, or monitors traffic passing through a NAT firewall.
       *
       * @param request ModifyNatFirewallControlPolicyRequest
       * @return ModifyNatFirewallControlPolicyResponse
       */
      Models::ModifyNatFirewallControlPolicyResponse modifyNatFirewallControlPolicy(const Models::ModifyNatFirewallControlPolicyRequest &request);

      /**
       * @summary Modifies the priority of an access control policy for a NAT firewall.
       *
       * @param request ModifyNatFirewallControlPolicyPositionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyNatFirewallControlPolicyPositionResponse
       */
      Models::ModifyNatFirewallControlPolicyPositionResponse modifyNatFirewallControlPolicyPositionWithOptions(const Models::ModifyNatFirewallControlPolicyPositionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the priority of an access control policy for a NAT firewall.
       *
       * @param request ModifyNatFirewallControlPolicyPositionRequest
       * @return ModifyNatFirewallControlPolicyPositionResponse
       */
      Models::ModifyNatFirewallControlPolicyPositionResponse modifyNatFirewallControlPolicyPosition(const Models::ModifyNatFirewallControlPolicyPositionRequest &request);

      /**
       * @summary Modifies object group operations.
       *
       * @description ## Before you begin
       * - Before you call this operation, you must activate Cloud Firewall.
       * - You can call [DescribeUserBuyVersion](~~DescribeUserBuyVersion~~) to query the activation status. The UserStatus field in the response indicates whether the Cloud Firewall instance is valid. A value of false indicates that the instance is invalid or not activated.
       * - Activate Cloud Firewall:
       *   - China site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn
       *   - International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl
       *
       * @param request ModifyObjectGroupOperationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyObjectGroupOperationResponse
       */
      Models::ModifyObjectGroupOperationResponse modifyObjectGroupOperationWithOptions(const Models::ModifyObjectGroupOperationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies object group operations.
       *
       * @description ## Before you begin
       * - Before you call this operation, you must activate Cloud Firewall.
       * - You can call [DescribeUserBuyVersion](~~DescribeUserBuyVersion~~) to query the activation status. The UserStatus field in the response indicates whether the Cloud Firewall instance is valid. A value of false indicates that the instance is invalid or not activated.
       * - Activate Cloud Firewall:
       *   - China site: https://common-buy.aliyun.com/?commodityCode=cfw_sub_public_cn
       *   - International site: https://common-buy-intl.alibabacloud.com/?commodityCode=cfw_sub_public_intl
       *
       * @param request ModifyObjectGroupOperationRequest
       * @return ModifyObjectGroupOperationResponse
       */
      Models::ModifyObjectGroupOperationResponse modifyObjectGroupOperation(const Models::ModifyObjectGroupOperationRequest &request);

      /**
       * @summary Enables or disables the strict mode for access control policies.
       *
       * @description This operation enables or disables the strict mode for access control policies.
       * ## QPS limits
       * The queries per second (QPS) limit for this operation is 10 calls per second per user. If you exceed the limit, API calls are throttled, which can affect your business. We recommend that you call this operation at a reasonable rate.
       *
       * @param request ModifyPolicyAdvancedConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPolicyAdvancedConfigResponse
       */
      Models::ModifyPolicyAdvancedConfigResponse modifyPolicyAdvancedConfigWithOptions(const Models::ModifyPolicyAdvancedConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the strict mode for access control policies.
       *
       * @description This operation enables or disables the strict mode for access control policies.
       * ## QPS limits
       * The queries per second (QPS) limit for this operation is 10 calls per second per user. If you exceed the limit, API calls are throttled, which can affect your business. We recommend that you call this operation at a reasonable rate.
       *
       * @param request ModifyPolicyAdvancedConfigRequest
       * @return ModifyPolicyAdvancedConfigResponse
       */
      Models::ModifyPolicyAdvancedConfigResponse modifyPolicyAdvancedConfig(const Models::ModifyPolicyAdvancedConfigRequest &request);

      /**
       * @summary Modifies a private DNS endpoint.
       *
       * @param request ModifyPrivateDnsEndpointRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyPrivateDnsEndpointResponse
       */
      Models::ModifyPrivateDnsEndpointResponse modifyPrivateDnsEndpointWithOptions(const Models::ModifyPrivateDnsEndpointRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a private DNS endpoint.
       *
       * @param request ModifyPrivateDnsEndpointRequest
       * @return ModifyPrivateDnsEndpointResponse
       */
      Models::ModifyPrivateDnsEndpointResponse modifyPrivateDnsEndpoint(const Models::ModifyPrivateDnsEndpointRequest &request);

      /**
       * @summary Modifies the automatic protection settings for new assets.
       *
       * @param request ModifyResourceTypeAutoEnableRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyResourceTypeAutoEnableResponse
       */
      Models::ModifyResourceTypeAutoEnableResponse modifyResourceTypeAutoEnableWithOptions(const Models::ModifyResourceTypeAutoEnableRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the automatic protection settings for new assets.
       *
       * @param request ModifyResourceTypeAutoEnableRequest
       * @return ModifyResourceTypeAutoEnableResponse
       */
      Models::ModifyResourceTypeAutoEnableResponse modifyResourceTypeAutoEnable(const Models::ModifyResourceTypeAutoEnableRequest &request);

      /**
       * @summary Modifies the sensitive data switch.
       *
       * @param request ModifySensitiveSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySensitiveSwitchResponse
       */
      Models::ModifySensitiveSwitchResponse modifySensitiveSwitchWithOptions(const Models::ModifySensitiveSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the sensitive data switch.
       *
       * @param request ModifySensitiveSwitchRequest
       * @return ModifySensitiveSwitchResponse
       */
      Models::ModifySensitiveSwitchResponse modifySensitiveSwitch(const Models::ModifySensitiveSwitchRequest &request);

      /**
       * @summary Modifies the configurations for log delivery to Simple Log Service (SLS).
       *
       * @description Before calling this operation, call DescribeUserBuyVersion to obtain the LogVersion of the user.
       *
       * @param request ModifySlsDispatchConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySlsDispatchConfigResponse
       */
      Models::ModifySlsDispatchConfigResponse modifySlsDispatchConfigWithOptions(const Models::ModifySlsDispatchConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configurations for log delivery to Simple Log Service (SLS).
       *
       * @description Before calling this operation, call DescribeUserBuyVersion to obtain the LogVersion of the user.
       *
       * @param request ModifySlsDispatchConfigRequest
       * @return ModifySlsDispatchConfigResponse
       */
      Models::ModifySlsDispatchConfigResponse modifySlsDispatchConfig(const Models::ModifySlsDispatchConfigRequest &request);

      /**
       * @summary Modifies the log delivery settings for Simple Log Service (SLS).
       *
       * @description ## QPS limit
       * You can call this API up to 10 times per second per user. If you exceed this limit, API calls are throttled, which may affect your business. Plan your calls accordingly.
       *
       * @param request ModifySlsDispatchStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySlsDispatchStatusResponse
       */
      Models::ModifySlsDispatchStatusResponse modifySlsDispatchStatusWithOptions(const Models::ModifySlsDispatchStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the log delivery settings for Simple Log Service (SLS).
       *
       * @description ## QPS limit
       * You can call this API up to 10 times per second per user. If you exceed this limit, API calls are throttled, which may affect your business. Plan your calls accordingly.
       *
       * @param request ModifySlsDispatchStatusRequest
       * @return ModifySlsDispatchStatusResponse
       */
      Models::ModifySlsDispatchStatusResponse modifySlsDispatchStatus(const Models::ModifySlsDispatchStatusRequest &request);

      /**
       * @summary Modifies the threat intelligence configuration.
       *
       * @param request ModifyThreatIntelligenceSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyThreatIntelligenceSwitchResponse
       */
      Models::ModifyThreatIntelligenceSwitchResponse modifyThreatIntelligenceSwitchWithOptions(const Models::ModifyThreatIntelligenceSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the threat intelligence configuration.
       *
       * @param request ModifyThreatIntelligenceSwitchRequest
       * @return ModifyThreatIntelligenceSwitchResponse
       */
      Models::ModifyThreatIntelligenceSwitchResponse modifyThreatIntelligenceSwitch(const Models::ModifyThreatIntelligenceSwitchRequest &request);

      /**
       * @summary Modifies the configuration of a TR firewall. Prerequisites: Cloud Enterprise Network (CEN) Enterprise Edition transit router -> Call CreateTrFirewallV2 to create a TR firewall -> Obtain the FirewallId and then call this API operation.
       *
       * @description Modifies the configuration of a virtual private cloud (VPC) firewall. Although the API operation is named ModifyTrFirewallV2Configuration, it supports all types of VPC firewalls and is not limited to CEN Enterprise Edition TR firewalls. The FirewallId format is not limited to the vfw-tr-* prefix. Before you call this API operation, you must create a VPC firewall instance. You can create a TR firewall by calling CreateTrFirewallV2 and query its FirewallId by calling DescribeTrFirewallsV2List.
       *
       * @param request ModifyTrFirewallV2ConfigurationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyTrFirewallV2ConfigurationResponse
       */
      Models::ModifyTrFirewallV2ConfigurationResponse modifyTrFirewallV2ConfigurationWithOptions(const Models::ModifyTrFirewallV2ConfigurationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a TR firewall. Prerequisites: Cloud Enterprise Network (CEN) Enterprise Edition transit router -> Call CreateTrFirewallV2 to create a TR firewall -> Obtain the FirewallId and then call this API operation.
       *
       * @description Modifies the configuration of a virtual private cloud (VPC) firewall. Although the API operation is named ModifyTrFirewallV2Configuration, it supports all types of VPC firewalls and is not limited to CEN Enterprise Edition TR firewalls. The FirewallId format is not limited to the vfw-tr-* prefix. Before you call this API operation, you must create a VPC firewall instance. You can create a TR firewall by calling CreateTrFirewallV2 and query its FirewallId by calling DescribeTrFirewallsV2List.
       *
       * @param request ModifyTrFirewallV2ConfigurationRequest
       * @return ModifyTrFirewallV2ConfigurationResponse
       */
      Models::ModifyTrFirewallV2ConfigurationResponse modifyTrFirewallV2Configuration(const Models::ModifyTrFirewallV2ConfigurationRequest &request);

      /**
       * @summary Modifies the scope of a routing policy for a VPC firewall for a transit router.
       *
       * @description Supports modifications for *point-to-multipoint* and *multipoint interconnection* scenarios. Does not support modifications for *point-to-point* scenarios.
       *
       * @param tmpReq ModifyTrFirewallV2RoutePolicyScopeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyTrFirewallV2RoutePolicyScopeResponse
       */
      Models::ModifyTrFirewallV2RoutePolicyScopeResponse modifyTrFirewallV2RoutePolicyScopeWithOptions(const Models::ModifyTrFirewallV2RoutePolicyScopeRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the scope of a routing policy for a VPC firewall for a transit router.
       *
       * @description Supports modifications for *point-to-multipoint* and *multipoint interconnection* scenarios. Does not support modifications for *point-to-point* scenarios.
       *
       * @param request ModifyTrFirewallV2RoutePolicyScopeRequest
       * @return ModifyTrFirewallV2RoutePolicyScopeResponse
       */
      Models::ModifyTrFirewallV2RoutePolicyScopeResponse modifyTrFirewallV2RoutePolicyScope(const Models::ModifyTrFirewallV2RoutePolicyScopeRequest &request);

      /**
       * @summary Modifies user alert configuration.
       *
       * @param tmpReq ModifyUserAlarmConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyUserAlarmConfigResponse
       */
      Models::ModifyUserAlarmConfigResponse modifyUserAlarmConfigWithOptions(const Models::ModifyUserAlarmConfigRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies user alert configuration.
       *
       * @param request ModifyUserAlarmConfigRequest
       * @return ModifyUserAlarmConfigResponse
       */
      Models::ModifyUserAlarmConfigResponse modifyUserAlarmConfig(const Models::ModifyUserAlarmConfigRequest &request);

      /**
       * @summary Modifies the intrusion prevention system (IPS) whitelist for the Internet Border.
       *
       * @description ## QPS limit
       * This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled. This can affect your business. We recommend that you call the API at a reasonable rate.
       *
       * @param request ModifyUserIPSWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyUserIPSWhitelistResponse
       */
      Models::ModifyUserIPSWhitelistResponse modifyUserIPSWhitelistWithOptions(const Models::ModifyUserIPSWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the intrusion prevention system (IPS) whitelist for the Internet Border.
       *
       * @description ## QPS limit
       * This API is limited to 10 queries per second (QPS) for each user. If you exceed this limit, API calls are throttled. This can affect your business. We recommend that you call the API at a reasonable rate.
       *
       * @param request ModifyUserIPSWhitelistRequest
       * @return ModifyUserIPSWhitelistResponse
       */
      Models::ModifyUserIPSWhitelistResponse modifyUserIPSWhitelist(const Models::ModifyUserIPSWhitelistRequest &request);

      /**
       * @summary Modifies the retention period of user logs.
       *
       * @description ## QPS limit
       * The queries per second (QPS) limit for this operation is 10 per user. Calls that exceed this limit are rate-limited, which may affect your business. Plan your calls accordingly.
       *
       * @param request ModifyUserSlsLogStorageTimeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyUserSlsLogStorageTimeResponse
       */
      Models::ModifyUserSlsLogStorageTimeResponse modifyUserSlsLogStorageTimeWithOptions(const Models::ModifyUserSlsLogStorageTimeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the retention period of user logs.
       *
       * @description ## QPS limit
       * The queries per second (QPS) limit for this operation is 10 per user. Calls that exceed this limit are rate-limited, which may affect your business. Plan your calls accordingly.
       *
       * @param request ModifyUserSlsLogStorageTimeRequest
       * @return ModifyUserSlsLogStorageTimeResponse
       */
      Models::ModifyUserSlsLogStorageTimeResponse modifyUserSlsLogStorageTime(const Models::ModifyUserSlsLogStorageTimeRequest &request);

      /**
       * @summary Modifies the access control engine mode of a virtual private cloud (VPC) firewall.
       *
       * @description ## Rate limit
       * The rate limit for this API operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable frequency.
       *
       * @param request ModifyVpcFirewallAclEngineModeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcFirewallAclEngineModeResponse
       */
      Models::ModifyVpcFirewallAclEngineModeResponse modifyVpcFirewallAclEngineModeWithOptions(const Models::ModifyVpcFirewallAclEngineModeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the access control engine mode of a virtual private cloud (VPC) firewall.
       *
       * @description ## Rate limit
       * The rate limit for this API operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API operation at a reasonable frequency.
       *
       * @param request ModifyVpcFirewallAclEngineModeRequest
       * @return ModifyVpcFirewallAclEngineModeResponse
       */
      Models::ModifyVpcFirewallAclEngineModeResponse modifyVpcFirewallAclEngineMode(const Models::ModifyVpcFirewallAclEngineModeRequest &request);

      /**
       * @summary Modifies the configuration of a VPC firewall that protects traffic between network instances in a Cloud Enterprise Network (CEN) and a specified VPC.
       *
       * @description This operation modifies the configuration of a VPC firewall. The VPC firewall protects traffic between network instances in a Cloud Enterprise Network (CEN) and a specified VPC. The network instances include VPCs, virtual border routers (VBRs), and Cloud Connect Network (CCN) instances. Before you call this operation, you must call the [CreateVpcFirewallCenConfigure](https://help.aliyun.com/document_detail/345772.html) operation to create a VPC firewall.
       * ## QPS limit
       * The queries per second (QPS) limit for this operation is 10 for a single user. If the limit is exceeded, API calls are throttled. This may affect your business. Please plan your API calls accordingly.
       *
       * @param request ModifyVpcFirewallCenConfigureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcFirewallCenConfigureResponse
       */
      Models::ModifyVpcFirewallCenConfigureResponse modifyVpcFirewallCenConfigureWithOptions(const Models::ModifyVpcFirewallCenConfigureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a VPC firewall that protects traffic between network instances in a Cloud Enterprise Network (CEN) and a specified VPC.
       *
       * @description This operation modifies the configuration of a VPC firewall. The VPC firewall protects traffic between network instances in a Cloud Enterprise Network (CEN) and a specified VPC. The network instances include VPCs, virtual border routers (VBRs), and Cloud Connect Network (CCN) instances. Before you call this operation, you must call the [CreateVpcFirewallCenConfigure](https://help.aliyun.com/document_detail/345772.html) operation to create a VPC firewall.
       * ## QPS limit
       * The queries per second (QPS) limit for this operation is 10 for a single user. If the limit is exceeded, API calls are throttled. This may affect your business. Please plan your API calls accordingly.
       *
       * @param request ModifyVpcFirewallCenConfigureRequest
       * @return ModifyVpcFirewallCenConfigureResponse
       */
      Models::ModifyVpcFirewallCenConfigureResponse modifyVpcFirewallCenConfigure(const Models::ModifyVpcFirewallCenConfigureRequest &request);

      /**
       * @summary Modifies the status of a VPC firewall that protects traffic between network instances in a Cloud Enterprise Network (CEN) and a specified VPC.
       *
       * @description This operation modifies the status of a VPC firewall. The firewall protects traffic between network instances in a Cloud Enterprise Network (CEN) and a specified Virtual Private Cloud (VPC). The network instances include VPCs, Virtual Border Routers (VBRs), and Cloud Connect Network (CCN) instances. If the firewall is enabled, it protects traffic between the network instances in the CEN and the specified VPC. If the firewall is disabled, it no longer protects this traffic.
       * Before you call this operation, you must create a VPC firewall by calling the [CreateVpcFirewallCenConfigure](https://help.aliyun.com/document_detail/345772.html) operation.
       * ## Limits
       * This operation is limited to 10 queries per second (QPS) per user. If you exceed this limit, API calls are throttled. Throttling may affect your business. Plan your calls accordingly.
       *
       * @param request ModifyVpcFirewallCenSwitchStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcFirewallCenSwitchStatusResponse
       */
      Models::ModifyVpcFirewallCenSwitchStatusResponse modifyVpcFirewallCenSwitchStatusWithOptions(const Models::ModifyVpcFirewallCenSwitchStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of a VPC firewall that protects traffic between network instances in a Cloud Enterprise Network (CEN) and a specified VPC.
       *
       * @description This operation modifies the status of a VPC firewall. The firewall protects traffic between network instances in a Cloud Enterprise Network (CEN) and a specified Virtual Private Cloud (VPC). The network instances include VPCs, Virtual Border Routers (VBRs), and Cloud Connect Network (CCN) instances. If the firewall is enabled, it protects traffic between the network instances in the CEN and the specified VPC. If the firewall is disabled, it no longer protects this traffic.
       * Before you call this operation, you must create a VPC firewall by calling the [CreateVpcFirewallCenConfigure](https://help.aliyun.com/document_detail/345772.html) operation.
       * ## Limits
       * This operation is limited to 10 queries per second (QPS) per user. If you exceed this limit, API calls are throttled. Throttling may affect your business. Plan your calls accordingly.
       *
       * @param request ModifyVpcFirewallCenSwitchStatusRequest
       * @return ModifyVpcFirewallCenSwitchStatusResponse
       */
      Models::ModifyVpcFirewallCenSwitchStatusResponse modifyVpcFirewallCenSwitchStatus(const Models::ModifyVpcFirewallCenSwitchStatusRequest &request);

      /**
       * @summary Modifies the configuration of a virtual private cloud (VPC) border firewall that protects traffic between two VPCs connected over Express Connect.
       *
       * @description This operation is generally used to modify the configuration of a VPC border firewall. The VPC border firewall protects traffic between two VPCs connected over Express Connect.
       * Before you call this operation, make sure that you have called the [CreateVpcFirewallConfigure](https://help.aliyun.com/document_detail/342893.html) operation to create a VPC border firewall.
       * ## Rate limit
       * You can call this operation up to 10 times per second. Requests that exceed this limit are throttled, which may affect your business. Plan your calls accordingly.
       *
       * @param request ModifyVpcFirewallConfigureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcFirewallConfigureResponse
       */
      Models::ModifyVpcFirewallConfigureResponse modifyVpcFirewallConfigureWithOptions(const Models::ModifyVpcFirewallConfigureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of a virtual private cloud (VPC) border firewall that protects traffic between two VPCs connected over Express Connect.
       *
       * @description This operation is generally used to modify the configuration of a VPC border firewall. The VPC border firewall protects traffic between two VPCs connected over Express Connect.
       * Before you call this operation, make sure that you have called the [CreateVpcFirewallConfigure](https://help.aliyun.com/document_detail/342893.html) operation to create a VPC border firewall.
       * ## Rate limit
       * You can call this operation up to 10 times per second. Requests that exceed this limit are throttled, which may affect your business. Plan your calls accordingly.
       *
       * @param request ModifyVpcFirewallConfigureRequest
       * @return ModifyVpcFirewallConfigureResponse
       */
      Models::ModifyVpcFirewallConfigureResponse modifyVpcFirewallConfigure(const Models::ModifyVpcFirewallConfigureRequest &request);

      /**
       * @summary Modifies the configuration of an access control policy for a specified VPC firewall policy group.
       *
       * @description This operation is typically used to modify the configuration of an access control policy for a specified VPC firewall policy group. VPC firewall instances that protect Cloud Enterprise Network (CEN) instances and VPC firewall instances that protect Express Connect circuits use different access control policies.
       * ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request ModifyVpcFirewallControlPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcFirewallControlPolicyResponse
       */
      Models::ModifyVpcFirewallControlPolicyResponse modifyVpcFirewallControlPolicyWithOptions(const Models::ModifyVpcFirewallControlPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of an access control policy for a specified VPC firewall policy group.
       *
       * @description This operation is typically used to modify the configuration of an access control policy for a specified VPC firewall policy group. VPC firewall instances that protect Cloud Enterprise Network (CEN) instances and VPC firewall instances that protect Express Connect circuits use different access control policies.
       * ## QPS limit
       * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request ModifyVpcFirewallControlPolicyRequest
       * @return ModifyVpcFirewallControlPolicyResponse
       */
      Models::ModifyVpcFirewallControlPolicyResponse modifyVpcFirewallControlPolicy(const Models::ModifyVpcFirewallControlPolicyRequest &request);

      /**
       * @summary Modifies the priority of an access control policy in a policy group for a VPC firewall.
       *
       * @description You can call this operation to modify the priority of an access control policy in a policy group for a VPC firewall.
       * ## QPS limit
       * The limit on the number of queries per second (QPS) for a single user is 10. If you exceed this limit, API calls are throttled. This may affect your business. Plan your calls accordingly.
       *
       * @param request ModifyVpcFirewallControlPolicyPositionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcFirewallControlPolicyPositionResponse
       */
      Models::ModifyVpcFirewallControlPolicyPositionResponse modifyVpcFirewallControlPolicyPositionWithOptions(const Models::ModifyVpcFirewallControlPolicyPositionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the priority of an access control policy in a policy group for a VPC firewall.
       *
       * @description You can call this operation to modify the priority of an access control policy in a policy group for a VPC firewall.
       * ## QPS limit
       * The limit on the number of queries per second (QPS) for a single user is 10. If you exceed this limit, API calls are throttled. This may affect your business. Plan your calls accordingly.
       *
       * @param request ModifyVpcFirewallControlPolicyPositionRequest
       * @return ModifyVpcFirewallControlPolicyPositionResponse
       */
      Models::ModifyVpcFirewallControlPolicyPositionResponse modifyVpcFirewallControlPolicyPosition(const Models::ModifyVpcFirewallControlPolicyPositionRequest &request);

      /**
       * @summary Modifies the intrusion prevention configuration of a VPC firewall.
       *
       * @description You can call this operation to modify the intrusion prevention configuration of a VPC firewall.
       * ## QPS limit
       * The queries per second (QPS) limit for this operation is 10 per user. If the QPS limit is exceeded, API calls are throttled. This may affect your business. We recommend that you take this limit into consideration when you call this operation.
       *
       * @param request ModifyVpcFirewallDefaultIPSConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcFirewallDefaultIPSConfigResponse
       */
      Models::ModifyVpcFirewallDefaultIPSConfigResponse modifyVpcFirewallDefaultIPSConfigWithOptions(const Models::ModifyVpcFirewallDefaultIPSConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the intrusion prevention configuration of a VPC firewall.
       *
       * @description You can call this operation to modify the intrusion prevention configuration of a VPC firewall.
       * ## QPS limit
       * The queries per second (QPS) limit for this operation is 10 per user. If the QPS limit is exceeded, API calls are throttled. This may affect your business. We recommend that you take this limit into consideration when you call this operation.
       *
       * @param request ModifyVpcFirewallDefaultIPSConfigRequest
       * @return ModifyVpcFirewallDefaultIPSConfigResponse
       */
      Models::ModifyVpcFirewallDefaultIPSConfigResponse modifyVpcFirewallDefaultIPSConfig(const Models::ModifyVpcFirewallDefaultIPSConfigRequest &request);

      /**
       * @summary Modifies the IPS whitelist for a VPC firewall. Before calling this operation, ensure that Cloud Firewall is activated. You can check the activation status by using the UserStatus parameter returned by the DescribeUserBuyVersion operation. A value of false indicates that Cloud Firewall is not activated.
       *
       * @param request ModifyVpcFirewallIPSWhitelistRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcFirewallIPSWhitelistResponse
       */
      Models::ModifyVpcFirewallIPSWhitelistResponse modifyVpcFirewallIPSWhitelistWithOptions(const Models::ModifyVpcFirewallIPSWhitelistRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the IPS whitelist for a VPC firewall. Before calling this operation, ensure that Cloud Firewall is activated. You can check the activation status by using the UserStatus parameter returned by the DescribeUserBuyVersion operation. A value of false indicates that Cloud Firewall is not activated.
       *
       * @param request ModifyVpcFirewallIPSWhitelistRequest
       * @return ModifyVpcFirewallIPSWhitelistResponse
       */
      Models::ModifyVpcFirewallIPSWhitelistResponse modifyVpcFirewallIPSWhitelist(const Models::ModifyVpcFirewallIPSWhitelistRequest &request);

      /**
       * @summary Modifies the switch status of virtual private cloud (VPC) firewalls at the border that protect traffic between two VPCs connected over Express Connect.
       *
       * @description This operation modifies the switch status of virtual private cloud (VPC) firewalls at the border. The virtual private cloud (VPC) firewalls at the border protect traffic between two VPCs connected over Express Connect. After you enable the virtual private cloud (VPC) firewalls at the border, the mutual access traffic between the two VPCs connected over Express Connect is protected by the virtual private cloud (VPC) firewalls at the border. After the shutdown of the virtual private cloud (VPC) firewalls at the border, the virtual private cloud (VPC) firewalls at the border no longer protect the mutual access traffic between the two VPCs connected over Express Connect.
       * Before you invoke this operation, you must have invoked the [CreateVpcFirewallConfigure](https://help.aliyun.com/document_detail/342893.html) operation to create virtual private cloud (VPC) firewalls at the border.
       * ## QPS limit
       * The QPS limit per user for this operation is 10. If the number of invocations per second exceeds the limit, throttling is triggered, which may affect your services. Make invocations at a reasonable rate.
       *
       * @param request ModifyVpcFirewallSwitchStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyVpcFirewallSwitchStatusResponse
       */
      Models::ModifyVpcFirewallSwitchStatusResponse modifyVpcFirewallSwitchStatusWithOptions(const Models::ModifyVpcFirewallSwitchStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the switch status of virtual private cloud (VPC) firewalls at the border that protect traffic between two VPCs connected over Express Connect.
       *
       * @description This operation modifies the switch status of virtual private cloud (VPC) firewalls at the border. The virtual private cloud (VPC) firewalls at the border protect traffic between two VPCs connected over Express Connect. After you enable the virtual private cloud (VPC) firewalls at the border, the mutual access traffic between the two VPCs connected over Express Connect is protected by the virtual private cloud (VPC) firewalls at the border. After the shutdown of the virtual private cloud (VPC) firewalls at the border, the virtual private cloud (VPC) firewalls at the border no longer protect the mutual access traffic between the two VPCs connected over Express Connect.
       * Before you invoke this operation, you must have invoked the [CreateVpcFirewallConfigure](https://help.aliyun.com/document_detail/342893.html) operation to create virtual private cloud (VPC) firewalls at the border.
       * ## QPS limit
       * The QPS limit per user for this operation is 10. If the number of invocations per second exceeds the limit, throttling is triggered, which may affect your services. Make invocations at a reasonable rate.
       *
       * @param request ModifyVpcFirewallSwitchStatusRequest
       * @return ModifyVpcFirewallSwitchStatusResponse
       */
      Models::ModifyVpcFirewallSwitchStatusResponse modifyVpcFirewallSwitchStatus(const Models::ModifyVpcFirewallSwitchStatusRequest &request);

      /**
       * @summary Disables all firewall switches.
       *
       * @description This operation disables all firewall switches.
       * ## Rate limit
       * The rate limit for a single user is 10 queries per second (QPS). If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
       *
       * @param request PutDisableAllFwSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PutDisableAllFwSwitchResponse
       */
      Models::PutDisableAllFwSwitchResponse putDisableAllFwSwitchWithOptions(const Models::PutDisableAllFwSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables all firewall switches.
       *
       * @description This operation disables all firewall switches.
       * ## Rate limit
       * The rate limit for a single user is 10 queries per second (QPS). If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
       *
       * @param request PutDisableAllFwSwitchRequest
       * @return PutDisableAllFwSwitchResponse
       */
      Models::PutDisableAllFwSwitchResponse putDisableAllFwSwitch(const Models::PutDisableAllFwSwitchRequest &request);

      /**
       * @summary Disables the firewall switch.
       *
       * @description Disables the firewall switch. After the firewall switch is disabled, traffic does not pass through Cloud Firewall.
       * ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, the API call is throttled, which may affect your business. Call this operation as needed.
       *
       * @param request PutDisableFwSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PutDisableFwSwitchResponse
       */
      Models::PutDisableFwSwitchResponse putDisableFwSwitchWithOptions(const Models::PutDisableFwSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables the firewall switch.
       *
       * @description Disables the firewall switch. After the firewall switch is disabled, traffic does not pass through Cloud Firewall.
       * ## QPS limit
       * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, the API call is throttled, which may affect your business. Call this operation as needed.
       *
       * @param request PutDisableFwSwitchRequest
       * @return PutDisableFwSwitchResponse
       */
      Models::PutDisableFwSwitchResponse putDisableFwSwitch(const Models::PutDisableFwSwitchRequest &request);

      /**
       * @summary Enables all firewall switches.
       *
       * @description This API operation protects all public IP addresses of your Alibaba Cloud account.
       * ## QPS limits
       * This API operation is limited to 10 queries per second (QPS) per user. If you exceed this limit, API calls are throttled, which may affect your business. We recommend that you call this API operation at a reasonable rate.
       *
       * @param request PutEnableAllFwSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PutEnableAllFwSwitchResponse
       */
      Models::PutEnableAllFwSwitchResponse putEnableAllFwSwitchWithOptions(const Models::PutEnableAllFwSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables all firewall switches.
       *
       * @description This API operation protects all public IP addresses of your Alibaba Cloud account.
       * ## QPS limits
       * This API operation is limited to 10 queries per second (QPS) per user. If you exceed this limit, API calls are throttled, which may affect your business. We recommend that you call this API operation at a reasonable rate.
       *
       * @param request PutEnableAllFwSwitchRequest
       * @return PutEnableAllFwSwitchResponse
       */
      Models::PutEnableAllFwSwitchResponse putEnableAllFwSwitch(const Models::PutEnableAllFwSwitchRequest &request);

      /**
       * @summary Enables the firewall switch.
       *
       * @description This operation enables the firewall switch. Traffic passes through Cloud Firewall only after the firewall switch is enabled.
       * ## QPS limit
       * The QPS limit for a single user is 5 requests per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API at a reasonable frequency.
       *
       * @param request PutEnableFwSwitchRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return PutEnableFwSwitchResponse
       */
      Models::PutEnableFwSwitchResponse putEnableFwSwitchWithOptions(const Models::PutEnableFwSwitchRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the firewall switch.
       *
       * @description This operation enables the firewall switch. Traffic passes through Cloud Firewall only after the firewall switch is enabled.
       * ## QPS limit
       * The QPS limit for a single user is 5 requests per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call this API at a reasonable frequency.
       *
       * @param request PutEnableFwSwitchRequest
       * @return PutEnableFwSwitchResponse
       */
      Models::PutEnableFwSwitchResponse putEnableFwSwitch(const Models::PutEnableFwSwitchRequest &request);

      /**
       * @summary Releases an expired instance.
       *
       * @param request ReleaseExpiredInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReleaseExpiredInstanceResponse
       */
      Models::ReleaseExpiredInstanceResponse releaseExpiredInstanceWithOptions(const Models::ReleaseExpiredInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases an expired instance.
       *
       * @param request ReleaseExpiredInstanceRequest
       * @return ReleaseExpiredInstanceResponse
       */
      Models::ReleaseExpiredInstanceResponse releaseExpiredInstance(const Models::ReleaseExpiredInstanceRequest &request);

      /**
       * @summary Releases a pay-as-you-go firewall.
       *
       * @param request ReleasePostInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReleasePostInstanceResponse
       */
      Models::ReleasePostInstanceResponse releasePostInstanceWithOptions(const Models::ReleasePostInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a pay-as-you-go firewall.
       *
       * @param request ReleasePostInstanceRequest
       * @return ReleasePostInstanceResponse
       */
      Models::ReleasePostInstanceResponse releasePostInstance(const Models::ReleasePostInstanceRequest &request);

      /**
       * @summary Resets the hit count of a NAT firewall rule.
       *
       * @param request ResetNatFirewallRuleHitCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetNatFirewallRuleHitCountResponse
       */
      Models::ResetNatFirewallRuleHitCountResponse resetNatFirewallRuleHitCountWithOptions(const Models::ResetNatFirewallRuleHitCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the hit count of a NAT firewall rule.
       *
       * @param request ResetNatFirewallRuleHitCountRequest
       * @return ResetNatFirewallRuleHitCountResponse
       */
      Models::ResetNatFirewallRuleHitCountResponse resetNatFirewallRuleHitCount(const Models::ResetNatFirewallRuleHitCountRequest &request);

      /**
       * @summary Resets the hit count of a rule.
       *
       * @description This operation resets the hit count of an access control policy in a VPC firewall policy group.
       * ## QPS limit
       * This operation is limited to 10 queries per second (QPS) per user. If you exceed this limit, API calls are throttled, which may impact your business. Plan your calls accordingly.
       *
       * @param request ResetRuleHitCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetRuleHitCountResponse
       */
      Models::ResetRuleHitCountResponse resetRuleHitCountWithOptions(const Models::ResetRuleHitCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the hit count of a rule.
       *
       * @description This operation resets the hit count of an access control policy in a VPC firewall policy group.
       * ## QPS limit
       * This operation is limited to 10 queries per second (QPS) per user. If you exceed this limit, API calls are throttled, which may impact your business. Plan your calls accordingly.
       *
       * @param request ResetRuleHitCountRequest
       * @return ResetRuleHitCountResponse
       */
      Models::ResetRuleHitCountResponse resetRuleHitCount(const Models::ResetRuleHitCountRequest &request);

      /**
       * @summary Resets the hit count of an access control policy in a specified VPC firewall policy group to zero.
       *
       * @description This operation resets the hit count of a specific access control policy in a VPC firewall policy group to zero.
       * ## QPS limit
       * This operation has a queries per second (QPS) limit of 10 per user. Calls that exceed this limit are throttled, which may affect your business. Call this operation at a reasonable rate.
       *
       * @param request ResetVpcFirewallRuleHitCountRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResetVpcFirewallRuleHitCountResponse
       */
      Models::ResetVpcFirewallRuleHitCountResponse resetVpcFirewallRuleHitCountWithOptions(const Models::ResetVpcFirewallRuleHitCountRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resets the hit count of an access control policy in a specified VPC firewall policy group to zero.
       *
       * @description This operation resets the hit count of a specific access control policy in a VPC firewall policy group to zero.
       * ## QPS limit
       * This operation has a queries per second (QPS) limit of 10 per user. Calls that exceed this limit are throttled, which may affect your business. Call this operation at a reasonable rate.
       *
       * @param request ResetVpcFirewallRuleHitCountRequest
       * @return ResetVpcFirewallRuleHitCountResponse
       */
      Models::ResetVpcFirewallRuleHitCountResponse resetVpcFirewallRuleHitCount(const Models::ResetVpcFirewallRuleHitCountRequest &request);

      /**
       * @summary Enables automatic protection for newly added assets.
       *
       * @description Each Cloud Firewall instance supports up to 100 associations for TLS inspection policies.
       *
       * @param request SetAutoProtectNewAssetsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SetAutoProtectNewAssetsResponse
       */
      Models::SetAutoProtectNewAssetsResponse setAutoProtectNewAssetsWithOptions(const Models::SetAutoProtectNewAssetsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables automatic protection for newly added assets.
       *
       * @description Each Cloud Firewall instance supports up to 100 associations for TLS inspection policies.
       *
       * @param request SetAutoProtectNewAssetsRequest
       * @return SetAutoProtectNewAssetsResponse
       */
      Models::SetAutoProtectNewAssetsResponse setAutoProtectNewAssets(const Models::SetAutoProtectNewAssetsRequest &request);

      /**
       * @summary Enables or disables a NAT firewall.
       *
       * @param request SwitchSecurityProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return SwitchSecurityProxyResponse
       */
      Models::SwitchSecurityProxyResponse switchSecurityProxyWithOptions(const Models::SwitchSecurityProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables a NAT firewall.
       *
       * @param request SwitchSecurityProxyRequest
       * @return SwitchSecurityProxyResponse
       */
      Models::SwitchSecurityProxyResponse switchSecurityProxy(const Models::SwitchSecurityProxyRequest &request);

      /**
       * @summary Changes the enabling status of AI-powered traffic analysis.
       *
       * @description The analysis covers all data for your Cloud Firewall instance from the date of purchase.
       *
       * @param request UpdateAITrafficAnalysisStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAITrafficAnalysisStatusResponse
       */
      Models::UpdateAITrafficAnalysisStatusResponse updateAITrafficAnalysisStatusWithOptions(const Models::UpdateAITrafficAnalysisStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the enabling status of AI-powered traffic analysis.
       *
       * @description The analysis covers all data for your Cloud Firewall instance from the date of purchase.
       *
       * @param request UpdateAITrafficAnalysisStatusRequest
       * @return UpdateAITrafficAnalysisStatusResponse
       */
      Models::UpdateAITrafficAnalysisStatusResponse updateAITrafficAnalysisStatus(const Models::UpdateAITrafficAnalysisStatusRequest &request);

      /**
       * @summary Updates an ACK cluster connector.
       *
       * @param request UpdateAckClusterConnectorRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAckClusterConnectorResponse
       */
      Models::UpdateAckClusterConnectorResponse updateAckClusterConnectorWithOptions(const Models::UpdateAckClusterConnectorRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates an ACK cluster connector.
       *
       * @param request UpdateAckClusterConnectorRequest
       * @return UpdateAckClusterConnectorResponse
       */
      Models::UpdateAckClusterConnectorResponse updateAckClusterConnector(const Models::UpdateAckClusterConnectorRequest &request);

      /**
       * @summary Modifies the status of an ACL check detail.
       *
       * @description ## QPS limits
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate.
       *
       * @param request UpdateAclCheckDetailStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAclCheckDetailStatusResponse
       */
      Models::UpdateAclCheckDetailStatusResponse updateAclCheckDetailStatusWithOptions(const Models::UpdateAclCheckDetailStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the status of an ACL check detail.
       *
       * @description ## QPS limits
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable rate.
       *
       * @param request UpdateAclCheckDetailStatusRequest
       * @return UpdateAclCheckDetailStatusResponse
       */
      Models::UpdateAclCheckDetailStatusResponse updateAclCheckDetailStatus(const Models::UpdateAclCheckDetailStatusRequest &request);

      /**
       * @summary Modifies custom application rules in batches. You can modify up to 20 rules at a time. The template to which a rule belongs is queried based on the rule ID, so you do not need to specify the template ID.
       *
       * @param tmpReq UpdateApplicationCustomRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateApplicationCustomRulesResponse
       */
      Models::UpdateApplicationCustomRulesResponse updateApplicationCustomRulesWithOptions(const Models::UpdateApplicationCustomRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies custom application rules in batches. You can modify up to 20 rules at a time. The template to which a rule belongs is queried based on the rule ID, so you do not need to specify the template ID.
       *
       * @param request UpdateApplicationCustomRulesRequest
       * @return UpdateApplicationCustomRulesResponse
       */
      Models::UpdateApplicationCustomRulesResponse updateApplicationCustomRules(const Models::UpdateApplicationCustomRulesRequest &request);

      /**
       * @summary Modifies the name, switch status, action for unidentified applications, or custom actions for built-in applications of an application template. The template ID must belong to the current Alibaba Cloud account.
       *
       * @description ## QPS limit
       * The queries per second (QPS) limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param tmpReq UpdateApplicationTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateApplicationTemplateResponse
       */
      Models::UpdateApplicationTemplateResponse updateApplicationTemplateWithOptions(const Models::UpdateApplicationTemplateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name, switch status, action for unidentified applications, or custom actions for built-in applications of an application template. The template ID must belong to the current Alibaba Cloud account.
       *
       * @description ## QPS limit
       * The queries per second (QPS) limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @param request UpdateApplicationTemplateRequest
       * @return UpdateApplicationTemplateResponse
       */
      Models::UpdateApplicationTemplateResponse updateApplicationTemplate(const Models::UpdateApplicationTemplateRequest &request);

      /**
       * @summary Enables the application control or web filtering feature for the current Alibaba Cloud account. Only enabling is supported. This feature cannot be enabled for Finance Cloud Free Edition or pay-as-you-go 1.0 instances.
       *
       * @param request UpdateFirewallFeatureRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateFirewallFeatureResponse
       */
      Models::UpdateFirewallFeatureResponse updateFirewallFeatureWithOptions(const Models::UpdateFirewallFeatureRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the application control or web filtering feature for the current Alibaba Cloud account. Only enabling is supported. This feature cannot be enabled for Finance Cloud Free Edition or pay-as-you-go 1.0 instances.
       *
       * @param request UpdateFirewallFeatureRequest
       * @return UpdateFirewallFeatureResponse
       */
      Models::UpdateFirewallFeatureResponse updateFirewallFeature(const Models::UpdateFirewallFeatureRequest &request);

      /**
       * @summary Updates the status of the Internet Border switch module for pay-as-you-go users.
       *
       * @param request UpdatePostpayUserInternetStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePostpayUserInternetStatusResponse
       */
      Models::UpdatePostpayUserInternetStatusResponse updatePostpayUserInternetStatusWithOptions(const Models::UpdatePostpayUserInternetStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of the Internet Border switch module for pay-as-you-go users.
       *
       * @param request UpdatePostpayUserInternetStatusRequest
       * @return UpdatePostpayUserInternetStatusResponse
       */
      Models::UpdatePostpayUserInternetStatusResponse updatePostpayUserInternetStatus(const Models::UpdatePostpayUserInternetStatusRequest &request);

      /**
       * @summary Updates the status of a NAT border firewall for a pay-as-you-go instance.
       *
       * @param request UpdatePostpayUserNatStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePostpayUserNatStatusResponse
       */
      Models::UpdatePostpayUserNatStatusResponse updatePostpayUserNatStatusWithOptions(const Models::UpdatePostpayUserNatStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of a NAT border firewall for a pay-as-you-go instance.
       *
       * @param request UpdatePostpayUserNatStatusRequest
       * @return UpdatePostpayUserNatStatusResponse
       */
      Models::UpdatePostpayUserNatStatusResponse updatePostpayUserNatStatus(const Models::UpdatePostpayUserNatStatusRequest &request);

      /**
       * @summary Updates the status of the VPC firewall switch module for pay-as-you-go users.
       *
       * @param request UpdatePostpayUserVpcStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePostpayUserVpcStatusResponse
       */
      Models::UpdatePostpayUserVpcStatusResponse updatePostpayUserVpcStatusWithOptions(const Models::UpdatePostpayUserVpcStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the status of the VPC firewall switch module for pay-as-you-go users.
       *
       * @param request UpdatePostpayUserVpcStatusRequest
       * @return UpdatePostpayUserVpcStatusResponse
       */
      Models::UpdatePostpayUserVpcStatusResponse updatePostpayUserVpcStatus(const Models::UpdatePostpayUserVpcStatusRequest &request);

      /**
       * @summary Updates a NAT border firewall.
       *
       * @param request UpdateSecurityProxyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSecurityProxyResponse
       */
      Models::UpdateSecurityProxyResponse updateSecurityProxyWithOptions(const Models::UpdateSecurityProxyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a NAT border firewall.
       *
       * @param request UpdateSecurityProxyRequest
       * @return UpdateSecurityProxyResponse
       */
      Models::UpdateSecurityProxyResponse updateSecurityProxy(const Models::UpdateSecurityProxyRequest &request);

      /**
       * @summary Modifies a TLS inspection policy.
       *
       * @param request UpdateTlsInspectRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateTlsInspectRuleResponse
       */
      Models::UpdateTlsInspectRuleResponse updateTlsInspectRuleWithOptions(const Models::UpdateTlsInspectRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies a TLS inspection policy.
       *
       * @param request UpdateTlsInspectRuleRequest
       * @return UpdateTlsInspectRuleResponse
       */
      Models::UpdateTlsInspectRuleResponse updateTlsInspectRule(const Models::UpdateTlsInspectRuleRequest &request);

      /**
       * @summary Updates the actions and match conditions of web filtering rules in batches. You can update up to 20 rules at a time. The rule IDs in the list must be unique.
       *
       * @param tmpReq UpdateWebFilterRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWebFilterRulesResponse
       */
      Models::UpdateWebFilterRulesResponse updateWebFilterRulesWithOptions(const Models::UpdateWebFilterRulesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the actions and match conditions of web filtering rules in batches. You can update up to 20 rules at a time. The rule IDs in the list must be unique.
       *
       * @param request UpdateWebFilterRulesRequest
       * @return UpdateWebFilterRulesResponse
       */
      Models::UpdateWebFilterRulesResponse updateWebFilterRules(const Models::UpdateWebFilterRulesRequest &request);

      /**
       * @summary Modifies the name, status, or description of a web filtering template. The template ID must belong to the current Alibaba Cloud account.
       *
       * @param request UpdateWebFilterTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateWebFilterTemplateResponse
       */
      Models::UpdateWebFilterTemplateResponse updateWebFilterTemplateWithOptions(const Models::UpdateWebFilterTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name, status, or description of a web filtering template. The template ID must belong to the current Alibaba Cloud account.
       *
       * @param request UpdateWebFilterTemplateRequest
       * @return UpdateWebFilterTemplateResponse
       */
      Models::UpdateWebFilterTemplateResponse updateWebFilterTemplate(const Models::UpdateWebFilterTemplateRequest &request);

      /**
       * @summary Restores an access control backup.
       *
       * @param request UseAclBackupDataRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UseAclBackupDataResponse
       */
      Models::UseAclBackupDataResponse useAclBackupDataWithOptions(const Models::UseAclBackupDataRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restores an access control backup.
       *
       * @param request UseAclBackupDataRequest
       * @return UseAclBackupDataResponse
       */
      Models::UseAclBackupDataResponse useAclBackupData(const Models::UseAclBackupDataRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Cloudfw20171207
#endif
