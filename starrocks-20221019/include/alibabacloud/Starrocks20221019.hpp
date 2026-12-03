// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_STARROCKS20221019_HPP_
#define ALIBABACLOUD_STARROCKS20221019_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Starrocks20221019Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Starrocks20221019.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Starrocks20221019
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Creates a backup policy.
       *
       * @param request AddBackupPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddBackupPolicyResponse
       */
      Models::AddBackupPolicyResponse addBackupPolicyWithOptions(const Models::AddBackupPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a backup policy.
       *
       * @param request AddBackupPolicyRequest
       * @return AddBackupPolicyResponse
       */
      Models::AddBackupPolicyResponse addBackupPolicy(const Models::AddBackupPolicyRequest &request);

      /**
       * @summary Creates a gateway.
       *
       * @description Creating a gateway requires a software stack version of 1.7.6 or later and at least three FE nodes.
       *
       * @param request AddGatewayRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddGatewayResponse
       */
      Models::AddGatewayResponse addGatewayWithOptions(const Models::AddGatewayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a gateway.
       *
       * @description Creating a gateway requires a software stack version of 1.7.6 or later and at least three FE nodes.
       *
       * @param request AddGatewayRequest
       * @return AddGatewayResponse
       */
      Models::AddGatewayResponse addGateway(const Models::AddGatewayRequest &request);

      /**
       * @summary Modifies the resource group of a Serverless StarRocks instance.
       *
       * @param request ChangeResourceGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroupWithOptions(const Models::ChangeResourceGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource group of a Serverless StarRocks instance.
       *
       * @param request ChangeResourceGroupRequest
       * @return ChangeResourceGroupResponse
       */
      Models::ChangeResourceGroupResponse changeResourceGroup(const Models::ChangeResourceGroupRequest &request);

      /**
       * @summary Validates the resource inventory.
       *
       * @param request CheckInventoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CheckInventoryResponse
       */
      Models::CheckInventoryResponse checkInventoryWithOptions(const Models::CheckInventoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Validates the resource inventory.
       *
       * @param request CheckInventoryRequest
       * @return CheckInventoryResponse
       */
      Models::CheckInventoryResponse checkInventory(const Models::CheckInventoryRequest &request);

      /**
       * @summary Creates an agent compute group.
       *
       * @param request CreateAgentResourceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAgentResourceResponse
       */
      Models::CreateAgentResourceResponse createAgentResourceWithOptions(const Models::CreateAgentResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an agent compute group.
       *
       * @param request CreateAgentResourceRequest
       * @return CreateAgentResourceResponse
       */
      Models::CreateAgentResourceResponse createAgentResource(const Models::CreateAgentResourceRequest &request);

      /**
       * @summary Creates a Serverless StarRocks instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       *
       * @param request CreateInstanceV1Request
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateInstanceV1Response
       */
      Models::CreateInstanceV1Response createInstanceV1WithOptions(const Models::CreateInstanceV1Request &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a Serverless StarRocks instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       *
       * @param request CreateInstanceV1Request
       * @return CreateInstanceV1Response
       */
      Models::CreateInstanceV1Response createInstanceV1(const Models::CreateInstanceV1Request &request);

      /**
       * @summary Creates an elastic scaling rule.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks.
       * When you call this operation, take note of the following items:
       * - Only Standard Standard instances support modifying the number of compute units (CUs) in a compute group. Starter Standard instances do not support this feature.
       * - Only instances with the standard compute group specification type support increasing the number of disks.
       * - The instance must be in the Running state.
       * After you modify the number of CUs, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the number of remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request CreateScalingRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateScalingRuleResponse
       */
      Models::CreateScalingRuleResponse createScalingRuleWithOptions(const Models::CreateScalingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an elastic scaling rule.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks.
       * When you call this operation, take note of the following items:
       * - Only Standard Standard instances support modifying the number of compute units (CUs) in a compute group. Starter Standard instances do not support this feature.
       * - Only instances with the standard compute group specification type support increasing the number of disks.
       * - The instance must be in the Running state.
       * After you modify the number of CUs, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the number of remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request CreateScalingRuleRequest
       * @return CreateScalingRuleResponse
       */
      Models::CreateScalingRuleResponse createScalingRule(const Models::CreateScalingRuleRequest &request);

      /**
       * @summary Creates the AliyunServiceRoleForEMRStarRocks role.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServiceLinkedRoleResponse
       */
      Models::CreateServiceLinkedRoleResponse createServiceLinkedRoleWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates the AliyunServiceRoleForEMRStarRocks role.
       *
       * @return CreateServiceLinkedRoleResponse
       */
      Models::CreateServiceLinkedRoleResponse createServiceLinkedRole();

      /**
       * @summary Deletes a data backup.
       *
       * @description Deletes a data backup.
       *
       * @param request DeleteBackupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBackupResponse
       */
      Models::DeleteBackupResponse deleteBackupWithOptions(const Models::DeleteBackupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a data backup.
       *
       * @description Deletes a data backup.
       *
       * @param request DeleteBackupRequest
       * @return DeleteBackupResponse
       */
      Models::DeleteBackupResponse deleteBackup(const Models::DeleteBackupRequest &request);

      /**
       * @summary Deletes a backup policy.
       *
       * @description Deletes a backup policy.
       *
       * @param request DeleteBackupPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteBackupPolicyResponse
       */
      Models::DeleteBackupPolicyResponse deleteBackupPolicyWithOptions(const Models::DeleteBackupPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a backup policy.
       *
       * @description Deletes a backup policy.
       *
       * @param request DeleteBackupPolicyRequest
       * @return DeleteBackupPolicyResponse
       */
      Models::DeleteBackupPolicyResponse deleteBackupPolicy(const Models::DeleteBackupPolicyRequest &request);

      /**
       * @summary Deletes a gateway.
       *
       * @description Deletes a gateway group. After the gateway group is deleted, the FE nodes under the gateway are automatically assigned to the default gateway group.
       *
       * @param request DeleteGatewayRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteGatewayResponse
       */
      Models::DeleteGatewayResponse deleteGatewayWithOptions(const Models::DeleteGatewayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a gateway.
       *
       * @description Deletes a gateway group. After the gateway group is deleted, the FE nodes under the gateway are automatically assigned to the default gateway group.
       *
       * @param request DeleteGatewayRequest
       * @return DeleteGatewayResponse
       */
      Models::DeleteGatewayResponse deleteGateway(const Models::DeleteGatewayRequest &request);

      /**
       * @summary Deletes an internal network whitelist group.
       *
       * @param request DeleteInnerIpWhitelistGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInnerIpWhitelistGroupResponse
       */
      Models::DeleteInnerIpWhitelistGroupResponse deleteInnerIpWhitelistGroupWithOptions(const Models::DeleteInnerIpWhitelistGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an internal network whitelist group.
       *
       * @param request DeleteInnerIpWhitelistGroupRequest
       * @return DeleteInnerIpWhitelistGroupResponse
       */
      Models::DeleteInnerIpWhitelistGroupResponse deleteInnerIpWhitelistGroup(const Models::DeleteInnerIpWhitelistGroupRequest &request);

      /**
       * @summary Deletes an elastic scaling rule.
       *
       * @description Make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks before you call this operation.
       * Take note of the following items when you call this operation:
       * - Only Standard Standard instances support modifying the number of CUs in a compute group. Starter Standard instances do not support this feature.
       * - Only instances with a Standard (standard) compute group specification type support increasing the number of disks.
       * - The instance must be in the Running state.
       * After you modify the number of CUs, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: Within the billing cycle, the additional fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request DeleteScalingRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteScalingRuleResponse
       */
      Models::DeleteScalingRuleResponse deleteScalingRuleWithOptions(const Models::DeleteScalingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an elastic scaling rule.
       *
       * @description Make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks before you call this operation.
       * Take note of the following items when you call this operation:
       * - Only Standard Standard instances support modifying the number of CUs in a compute group. Starter Standard instances do not support this feature.
       * - Only instances with a Standard (standard) compute group specification type support increasing the number of disks.
       * - The instance must be in the Running state.
       * After you modify the number of CUs, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: Within the billing cycle, the additional fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request DeleteScalingRuleRequest
       * @return DeleteScalingRuleResponse
       */
      Models::DeleteScalingRuleResponse deleteScalingRule(const Models::DeleteScalingRuleRequest &request);

      /**
       * @summary Queries the list of regions and zones.
       *
       * @param request DescribeAvailableZonesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeAvailableZonesResponse
       */
      Models::DescribeAvailableZonesResponse describeAvailableZonesWithOptions(const Models::DescribeAvailableZonesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of regions and zones.
       *
       * @param request DescribeAvailableZonesRequest
       * @return DescribeAvailableZonesResponse
       */
      Models::DescribeAvailableZonesResponse describeAvailableZones(const Models::DescribeAvailableZonesRequest &request);

      /**
       * @summary Retrieves the details of a backup policy.
       *
       * @description Retrieves the details of a backup policy.
       *
       * @param request DescribeBackupPoliciesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupPoliciesResponse
       */
      Models::DescribeBackupPoliciesResponse describeBackupPoliciesWithOptions(const Models::DescribeBackupPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of a backup policy.
       *
       * @description Retrieves the details of a backup policy.
       *
       * @param request DescribeBackupPoliciesRequest
       * @return DescribeBackupPoliciesResponse
       */
      Models::DescribeBackupPoliciesResponse describeBackupPolicies(const Models::DescribeBackupPoliciesRequest &request);

      /**
       * @summary Retrieves backup details.
       *
       * @description This operation is asynchronous. The restart of the instance is not completed immediately. After a successful call, the instance enters the restarting state. When the returned state is running, the restart is successful.
       *
       * @param request DescribeBackupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeBackupsResponse
       */
      Models::DescribeBackupsResponse describeBackupsWithOptions(const Models::DescribeBackupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves backup details.
       *
       * @description This operation is asynchronous. The restart of the instance is not completed immediately. After a successful call, the instance enters the restarting state. When the returned state is running, the restart is successful.
       *
       * @param request DescribeBackupsRequest
       * @return DescribeBackupsResponse
       */
      Models::DescribeBackupsResponse describeBackups(const Models::DescribeBackupsRequest &request);

      /**
       * @summary Queries the configuration history of an instance.
       *
       * @description This operation is asynchronous and the instance restart is not completed immediately. After a successful call, the instance enters the restarting state. The restart is successful when the returned state is running.
       *
       * @param request DescribeConfigHistoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeConfigHistoryResponse
       */
      Models::DescribeConfigHistoryResponse describeConfigHistoryWithOptions(const Models::DescribeConfigHistoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration history of an instance.
       *
       * @description This operation is asynchronous and the instance restart is not completed immediately. After a successful call, the instance enters the restarting state. The restart is successful when the returned state is running.
       *
       * @param request DescribeConfigHistoryRequest
       * @return DescribeConfigHistoryResponse
       */
      Models::DescribeConfigHistoryResponse describeConfigHistory(const Models::DescribeConfigHistoryRequest &request);

      /**
       * @summary Retrieves the names of cluster events.
       *
       * @param request DescribeEventNamesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeEventNamesResponse
       */
      Models::DescribeEventNamesResponse describeEventNamesWithOptions(const Models::DescribeEventNamesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the names of cluster events.
       *
       * @param request DescribeEventNamesRequest
       * @return DescribeEventNamesResponse
       */
      Models::DescribeEventNamesResponse describeEventNames(const Models::DescribeEventNamesRequest &request);

      /**
       * @summary Queries the internal network whitelist groups.
       *
       * @param request DescribeInnerIpWhitelistGroupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInnerIpWhitelistGroupsResponse
       */
      Models::DescribeInnerIpWhitelistGroupsResponse describeInnerIpWhitelistGroupsWithOptions(const Models::DescribeInnerIpWhitelistGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the internal network whitelist groups.
       *
       * @param request DescribeInnerIpWhitelistGroupsRequest
       * @return DescribeInnerIpWhitelistGroupsResponse
       */
      Models::DescribeInnerIpWhitelistGroupsResponse describeInnerIpWhitelistGroups(const Models::DescribeInnerIpWhitelistGroupsRequest &request);

      /**
       * @summary Queries instance configurations.
       *
       * @param request DescribeInstanceConfigsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceConfigsResponse
       */
      Models::DescribeInstanceConfigsResponse describeInstanceConfigsWithOptions(const Models::DescribeInstanceConfigsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries instance configurations.
       *
       * @param request DescribeInstanceConfigsRequest
       * @return DescribeInstanceConfigsResponse
       */
      Models::DescribeInstanceConfigsResponse describeInstanceConfigs(const Models::DescribeInstanceConfigsRequest &request);

      /**
       * @summary Retrieves the health diagnosis results of an instance.
       *
       * @param request DescribeInstanceDiagnosisResultRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceDiagnosisResultResponse
       */
      Models::DescribeInstanceDiagnosisResultResponse describeInstanceDiagnosisResultWithOptions(const Models::DescribeInstanceDiagnosisResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the health diagnosis results of an instance.
       *
       * @param request DescribeInstanceDiagnosisResultRequest
       * @return DescribeInstanceDiagnosisResultResponse
       */
      Models::DescribeInstanceDiagnosisResultResponse describeInstanceDiagnosisResult(const Models::DescribeInstanceDiagnosisResultRequest &request);

      /**
       * @summary Retrieves the meta token of a StarRocks instance.
       *
       * @param request DescribeInstanceMetaTokenRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceMetaTokenResponse
       */
      Models::DescribeInstanceMetaTokenResponse describeInstanceMetaTokenWithOptions(const Models::DescribeInstanceMetaTokenRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the meta token of a StarRocks instance.
       *
       * @param request DescribeInstanceMetaTokenRequest
       * @return DescribeInstanceMetaTokenResponse
       */
      Models::DescribeInstanceMetaTokenResponse describeInstanceMetaToken(const Models::DescribeInstanceMetaTokenRequest &request);

      /**
       * @summary Queries Serverless StarRocks instances. You can filter the results by instance name or tags.
       *
       * @description >Danger: After an instance is released, all physical resources used by the instance are reclaimed. All related data is lost and cannot be recovered.
       *
       * @param tmpReq DescribeInstancesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstancesResponse
       */
      Models::DescribeInstancesResponse describeInstancesWithOptions(const Models::DescribeInstancesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries Serverless StarRocks instances. You can filter the results by instance name or tags.
       *
       * @description >Danger: After an instance is released, all physical resources used by the instance are reclaimed. All related data is lost and cannot be recovered.
       *
       * @param request DescribeInstancesRequest
       * @return DescribeInstancesResponse
       */
      Models::DescribeInstancesResponse describeInstances(const Models::DescribeInstancesRequest &request);

      /**
       * @summary Retrieves node group information.
       *
       * @param request DescribeNodeGroupsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeNodeGroupsResponse
       */
      Models::DescribeNodeGroupsResponse describeNodeGroupsWithOptions(const Models::DescribeNodeGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves node group information.
       *
       * @param request DescribeNodeGroupsRequest
       * @return DescribeNodeGroupsResponse
       */
      Models::DescribeNodeGroupsResponse describeNodeGroups(const Models::DescribeNodeGroupsRequest &request);

      /**
       * @summary You can view the list of available regions.
       *
       * @description This operation is asynchronous. After you call this operation, the instance enters a restarting state but does not restart immediately. The restart is complete when the instance status changes to running.
       *
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary You can view the list of available regions.
       *
       * @description This operation is asynchronous. After you call this operation, the instance enters a restarting state but does not restart immediately. The restart is complete when the instance status changes to running.
       *
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions();

      /**
       * @summary Retrieves the resource constraint configuration.
       *
       * @param request DescribeResourceConstraintsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeResourceConstraintsResponse
       */
      Models::DescribeResourceConstraintsResponse describeResourceConstraintsWithOptions(const Models::DescribeResourceConstraintsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the resource constraint configuration.
       *
       * @param request DescribeResourceConstraintsRequest
       * @return DescribeResourceConstraintsResponse
       */
      Models::DescribeResourceConstraintsResponse describeResourceConstraints(const Models::DescribeResourceConstraintsRequest &request);

      /**
       * @summary Retrieves the system time zone of a StarRocks instance.
       *
       * @param request DescribeSystemTimezoneRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeSystemTimezoneResponse
       */
      Models::DescribeSystemTimezoneResponse describeSystemTimezoneWithOptions(const Models::DescribeSystemTimezoneRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the system time zone of a StarRocks instance.
       *
       * @param request DescribeSystemTimezoneRequest
       * @return DescribeSystemTimezoneResponse
       */
      Models::DescribeSystemTimezoneResponse describeSystemTimezone(const Models::DescribeSystemTimezoneRequest &request);

      /**
       * @summary Retrieves the details of time-triggered scaling rules.
       *
       * @param request DescribeTimeTriggerScalingRulesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeTimeTriggerScalingRulesResponse
       */
      Models::DescribeTimeTriggerScalingRulesResponse describeTimeTriggerScalingRulesWithOptions(const Models::DescribeTimeTriggerScalingRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of time-triggered scaling rules.
       *
       * @param request DescribeTimeTriggerScalingRulesRequest
       * @return DescribeTimeTriggerScalingRulesResponse
       */
      Models::DescribeTimeTriggerScalingRulesResponse describeTimeTriggerScalingRules(const Models::DescribeTimeTriggerScalingRulesRequest &request);

      /**
       * @summary Disables SSL for StarRocks connections.
       *
       * @param request DisableSSLConnectionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableSSLConnectionResponse
       */
      Models::DisableSSLConnectionResponse disableSSLConnectionWithOptions(const Models::DisableSSLConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disables SSL for StarRocks connections.
       *
       * @param request DisableSSLConnectionRequest
       * @return DisableSSLConnectionResponse
       */
      Models::DisableSSLConnectionResponse disableSSLConnection(const Models::DisableSSLConnectionRequest &request);

      /**
       * @summary Enables internal SLB for the default gateway.
       *
       * @description The instance must be in the Running state when you call this operation.
       *
       * @param request EnableInternalSlbRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableInternalSlbResponse
       */
      Models::EnableInternalSlbResponse enableInternalSlbWithOptions(const Models::EnableInternalSlbRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables internal SLB for the default gateway.
       *
       * @description The instance must be in the Running state when you call this operation.
       *
       * @param request EnableInternalSlbRequest
       * @return EnableInternalSlbResponse
       */
      Models::EnableInternalSlbResponse enableInternalSlb(const Models::EnableInternalSlbRequest &request);

      /**
       * @summary Enables multi-zone deployment.
       *
       * @param request EnableMultiAzRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableMultiAzResponse
       */
      Models::EnableMultiAzResponse enableMultiAzWithOptions(const Models::EnableMultiAzRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables multi-zone deployment.
       *
       * @param request EnableMultiAzRequest
       * @return EnableMultiAzResponse
       */
      Models::EnableMultiAzResponse enableMultiAz(const Models::EnableMultiAzRequest &request);

      /**
       * @summary Enables SSL for a StarRocks connection.
       *
       * @description You can call this operation only when the instance is in the Running state.
       *
       * @param request EnableSSLConnectionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableSSLConnectionResponse
       */
      Models::EnableSSLConnectionResponse enableSSLConnectionWithOptions(const Models::EnableSSLConnectionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables SSL for a StarRocks connection.
       *
       * @description You can call this operation only when the instance is in the Running state.
       *
       * @param request EnableSSLConnectionRequest
       * @return EnableSSLConnectionResponse
       */
      Models::EnableSSLConnectionResponse enableSSLConnection(const Models::EnableSSLConnectionRequest &request);

      /**
       * @summary Retrieves the feature toggles of a StarRocks cluster instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       *
       * @param request GetInstanceFeatureGateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetInstanceFeatureGateResponse
       */
      Models::GetInstanceFeatureGateResponse getInstanceFeatureGateWithOptions(const Models::GetInstanceFeatureGateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the feature toggles of a StarRocks cluster instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       *
       * @param request GetInstanceFeatureGateRequest
       * @return GetInstanceFeatureGateResponse
       */
      Models::GetInstanceFeatureGateResponse getInstanceFeatureGate(const Models::GetInstanceFeatureGateRequest &request);

      /**
       * @summary Retrieves the feature switches of a StarRocks compute group instance.
       *
       * @param request GetNodeGroupFeatureGateRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetNodeGroupFeatureGateResponse
       */
      Models::GetNodeGroupFeatureGateResponse getNodeGroupFeatureGateWithOptions(const Models::GetNodeGroupFeatureGateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the feature switches of a StarRocks compute group instance.
       *
       * @param request GetNodeGroupFeatureGateRequest
       * @return GetNodeGroupFeatureGateResponse
       */
      Models::GetNodeGroupFeatureGateResponse getNodeGroupFeatureGate(const Models::GetNodeGroupFeatureGateRequest &request);

      /**
       * @summary Enables or disables read/write splitting, where the Leader FE node processes write requests and other nodes process read requests.
       *
       * @description The instance must be in the Running state when you call this operation.
       *
       * @param request IsolateLeaderRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return IsolateLeaderResponse
       */
      Models::IsolateLeaderResponse isolateLeaderWithOptions(const Models::IsolateLeaderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables read/write splitting, where the Leader FE node processes write requests and other nodes process read requests.
       *
       * @description The instance must be in the Running state when you call this operation.
       *
       * @param request IsolateLeaderRequest
       * @return IsolateLeaderResponse
       */
      Models::IsolateLeaderResponse isolateLeader(const Models::IsolateLeaderRequest &request);

      /**
       * @summary Lists gateways.
       *
       * @description Lists the gateways of a cluster.
       *
       * @param request ListGatewayRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListGatewayResponse
       */
      Models::ListGatewayResponse listGatewayWithOptions(const Models::ListGatewayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Lists gateways.
       *
       * @description Lists the gateways of a cluster.
       *
       * @param request ListGatewayRequest
       * @return ListGatewayResponse
       */
      Models::ListGatewayResponse listGateway(const Models::ListGatewayRequest &request);

      /**
       * @summary Retrieves the details of an operation.
       *
       * @param request ListOperationActivityRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOperationActivityResponse
       */
      Models::ListOperationActivityResponse listOperationActivityWithOptions(const Models::ListOperationActivityRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the details of an operation.
       *
       * @param request ListOperationActivityRequest
       * @return ListOperationActivityResponse
       */
      Models::ListOperationActivityResponse listOperationActivity(const Models::ListOperationActivityRequest &request);

      /**
       * @summary Retrieves the operation history of a cluster.
       *
       * @param request ListOperationHistoryRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListOperationHistoryResponse
       */
      Models::ListOperationHistoryResponse listOperationHistoryWithOptions(const Models::ListOperationHistoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the operation history of a cluster.
       *
       * @param request ListOperationHistoryRequest
       * @return ListOperationHistoryResponse
       */
      Models::ListOperationHistoryResponse listOperationHistory(const Models::ListOperationHistoryRequest &request);

      /**
       * @summary Retrieves the ssl certificate details for a cluster.
       *
       * @description Retrieves the ssl certificate details for a cluster.
       *
       * @param request ListSSLDetailsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSSLDetailsResponse
       */
      Models::ListSSLDetailsResponse listSSLDetailsWithOptions(const Models::ListSSLDetailsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the ssl certificate details for a cluster.
       *
       * @description Retrieves the ssl certificate details for a cluster.
       *
       * @param request ListSSLDetailsRequest
       * @return ListSSLDetailsResponse
       */
      Models::ListSSLDetailsResponse listSSLDetails(const Models::ListSSLDetailsRequest &request);

      /**
       * @summary Change the billing method for an instance
       *
       * @description Before you call this operation, review the billing methods for Serverless StarRocks and the <props="china">[billable items](https://help.aliyun.com/zh/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c4g.11186623.help-menu-28066.d_0_1_1.4db82b05p3Gg0G)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P).
       * When you call this operation, note the following:
       * - Only standard instances support changing the number of compute group Compute Units (CUs). Entry-level instances do not support this change.
       * - Only instances of the standard compute group specification type support increasing the number of disks.
       * - The instance must be in the Running state.
       * After you change the CU count, billing changes as follows:
       * - Pay-as-you-go: You are billed based on the new CU count.
       * - Subscription: During the current billing cycle, you pay the difference between the old and new configurations. This amount is calculated based on the number of days remaining in the subscription period, starting from 00:00 of the following day.
       *
       * @param request ModifyChargeTypeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyChargeTypeResponse
       */
      Models::ModifyChargeTypeResponse modifyChargeTypeWithOptions(const Models::ModifyChargeTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Change the billing method for an instance
       *
       * @description Before you call this operation, review the billing methods for Serverless StarRocks and the <props="china">[billable items](https://help.aliyun.com/zh/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c4g.11186623.help-menu-28066.d_0_1_1.4db82b05p3Gg0G)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P).
       * When you call this operation, note the following:
       * - Only standard instances support changing the number of compute group Compute Units (CUs). Entry-level instances do not support this change.
       * - Only instances of the standard compute group specification type support increasing the number of disks.
       * - The instance must be in the Running state.
       * After you change the CU count, billing changes as follows:
       * - Pay-as-you-go: You are billed based on the new CU count.
       * - Subscription: During the current billing cycle, you pay the difference between the old and new configurations. This amount is calculated based on the number of days remaining in the subscription period, starting from 00:00 of the following day.
       *
       * @param request ModifyChargeTypeRequest
       * @return ModifyChargeTypeResponse
       */
      Models::ModifyChargeTypeResponse modifyChargeType(const Models::ModifyChargeTypeRequest &request);

      /**
       * @summary Modifies the number of compute units (CUs) for compute group nodes in a Serverless StarRocks instance.
       *
       * @description Before calling this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       * Note the following when calling this operation:
       * - Only Standard Standard instances support modifying the number of CUs in a compute group. Starter Standard instances do not support this feature.
       * - Only instances with a Standard (standard) compute group specification type support increasing the number of disks.
       * - The instance must be in the Running state.
       * After you modify the number of CUs, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyCuRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCuResponse
       */
      Models::ModifyCuResponse modifyCuWithOptions(const Models::ModifyCuRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the number of compute units (CUs) for compute group nodes in a Serverless StarRocks instance.
       *
       * @description Before calling this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       * Note the following when calling this operation:
       * - Only Standard Standard instances support modifying the number of CUs in a compute group. Starter Standard instances do not support this feature.
       * - Only instances with a Standard (standard) compute group specification type support increasing the number of disks.
       * - The instance must be in the Running state.
       * After you modify the number of CUs, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyCuRequest
       * @return ModifyCuResponse
       */
      Models::ModifyCuResponse modifyCu(const Models::ModifyCuRequest &request);

      /**
       * @summary Performs a pre-check for modifying the number of compute units (CUs) of nodes in the FE, BE, or CN compute group of a Serverless StarRocks instance to determine whether the CU scale-up or scale-down operation can be performed.
       *
       * @param request ModifyCuPreCheckRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCuPreCheckResponse
       */
      Models::ModifyCuPreCheckResponse modifyCuPreCheckWithOptions(const Models::ModifyCuPreCheckRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a pre-check for modifying the number of compute units (CUs) of nodes in the FE, BE, or CN compute group of a Serverless StarRocks instance to determine whether the CU scale-up or scale-down operation can be performed.
       *
       * @param request ModifyCuPreCheckRequest
       * @return ModifyCuPreCheckResponse
       */
      Models::ModifyCuPreCheckResponse modifyCuPreCheck(const Models::ModifyCuPreCheckRequest &request);

      /**
       * @summary Increases the number of node disk blocks in a compute group of a Serverless StarRocks instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks. Take note of the following when you call this operation:
       * - Only Standard Standard instances support increasing the number of disks. Starter Standard instances do not support this feature.
       * - Only instances whose compute group specification type is Standard (standard) support increasing the number of disks.
       * - The instance must be in the Running state.
       * After the number of disks is increased, the billing changes are as follows:
       * - Pay-as-you-go: Billed based on the new disk type.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyDiskNumberRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskNumberResponse
       */
      Models::ModifyDiskNumberResponse modifyDiskNumberWithOptions(const Models::ModifyDiskNumberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Increases the number of node disk blocks in a compute group of a Serverless StarRocks instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks. Take note of the following when you call this operation:
       * - Only Standard Standard instances support increasing the number of disks. Starter Standard instances do not support this feature.
       * - Only instances whose compute group specification type is Standard (standard) support increasing the number of disks.
       * - The instance must be in the Running state.
       * After the number of disks is increased, the billing changes are as follows:
       * - Pay-as-you-go: Billed based on the new disk type.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyDiskNumberRequest
       * @return ModifyDiskNumberResponse
       */
      Models::ModifyDiskNumberResponse modifyDiskNumber(const Models::ModifyDiskNumberRequest &request);

      /**
       * @summary Modifies the cloud disk performance level of nodes in a compute group of a Serverless StarRocks instance.
       *
       * @description Before calling this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/product?spm=openapi-amp.newDocPublishment.0.0.1837281f3hbi2d#/ecs/detail/vm)<props="intl">[pricing](https://www.alibabacloud.com/zh/product/ecs?_p_lc=1#pricing) of Serverless StarRocks. Note the following when calling this operation:
       * - Only Standard Standard instances support disk specification changes, whereas Starter Standard instances do not.
       * - Only instances with a compute group specification type of Standard (standard) support disk specification changes.
       * - The instance must be in the Running state.
       * - Downgrading the disk performance level to PL0 is not supported.
       * - The performance level of an ESSD cloud disk is limited by its capacity. If you cannot upgrade the performance level, expand the capacity and try again. For more information, see <props="china">[ESSD cloud disks](https://www.alibabacloud.com/help/en/ecs/user-guide/essds)<props="intl">[ESSD cloud disks](https://www.alibabacloud.com/help/en/ecs/user-guide/essds).
       * After the disk specification is changed, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk type.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old specifications and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyDiskPerformanceLevelRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskPerformanceLevelResponse
       */
      Models::ModifyDiskPerformanceLevelResponse modifyDiskPerformanceLevelWithOptions(const Models::ModifyDiskPerformanceLevelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the cloud disk performance level of nodes in a compute group of a Serverless StarRocks instance.
       *
       * @description Before calling this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/product?spm=openapi-amp.newDocPublishment.0.0.1837281f3hbi2d#/ecs/detail/vm)<props="intl">[pricing](https://www.alibabacloud.com/zh/product/ecs?_p_lc=1#pricing) of Serverless StarRocks. Note the following when calling this operation:
       * - Only Standard Standard instances support disk specification changes, whereas Starter Standard instances do not.
       * - Only instances with a compute group specification type of Standard (standard) support disk specification changes.
       * - The instance must be in the Running state.
       * - Downgrading the disk performance level to PL0 is not supported.
       * - The performance level of an ESSD cloud disk is limited by its capacity. If you cannot upgrade the performance level, expand the capacity and try again. For more information, see <props="china">[ESSD cloud disks](https://www.alibabacloud.com/help/en/ecs/user-guide/essds)<props="intl">[ESSD cloud disks](https://www.alibabacloud.com/help/en/ecs/user-guide/essds).
       * After the disk specification is changed, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk type.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old specifications and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyDiskPerformanceLevelRequest
       * @return ModifyDiskPerformanceLevelResponse
       */
      Models::ModifyDiskPerformanceLevelResponse modifyDiskPerformanceLevel(const Models::ModifyDiskPerformanceLevelRequest &request);

      /**
       * @summary Expands the disk capacity of compute group nodes in a Serverless StarRocks instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks. Take note of the following items when you call this operation:
       * - Disk expansion is supported only for Standard Standard instances, not for Starter Standard instances.
       * - Disk expansion is supported only for instances with the standard compute group specification type.
       * - The instance must be in the Running state.
       * After the disk is expanded, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk size.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyDiskSizeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskSizeResponse
       */
      Models::ModifyDiskSizeResponse modifyDiskSizeWithOptions(const Models::ModifyDiskSizeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Expands the disk capacity of compute group nodes in a Serverless StarRocks instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks. Take note of the following items when you call this operation:
       * - Disk expansion is supported only for Standard Standard instances, not for Starter Standard instances.
       * - Disk expansion is supported only for instances with the standard compute group specification type.
       * - The instance must be in the Running state.
       * After the disk is expanded, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk size.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyDiskSizeRequest
       * @return ModifyDiskSizeResponse
       */
      Models::ModifyDiskSizeResponse modifyDiskSize(const Models::ModifyDiskSizeRequest &request);

      /**
       * @summary Modifies the node disk type of a compute group.
       *
       * @description Make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks before you call this operation. Take note of the following items when you call this operation:
       * - Only Standard Standard instances support disk expansion. Starter Standard instances do not support disk expansion.
       * - Only instances whose compute group specification type is Standard (standard) support disk expansion.
       * - The instance must be in the Running state.
       * After the disk is expanded, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk size.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyDiskTypeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDiskTypeResponse
       */
      Models::ModifyDiskTypeResponse modifyDiskTypeWithOptions(const Models::ModifyDiskTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the node disk type of a compute group.
       *
       * @description Make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks before you call this operation. Take note of the following items when you call this operation:
       * - Only Standard Standard instances support disk expansion. Starter Standard instances do not support disk expansion.
       * - Only instances whose compute group specification type is Standard (standard) support disk expansion.
       * - The instance must be in the Running state.
       * After the disk is expanded, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk size.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyDiskTypeRequest
       * @return ModifyDiskTypeResponse
       */
      Models::ModifyDiskTypeResponse modifyDiskType(const Models::ModifyDiskTypeRequest &request);

      /**
       * @summary Modifies the /etc/hosts file.
       *
       * @param request ModifyHostAliasRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyHostAliasResponse
       */
      Models::ModifyHostAliasResponse modifyHostAliasWithOptions(const Models::ModifyHostAliasRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the /etc/hosts file.
       *
       * @param request ModifyHostAliasRequest
       * @return ModifyHostAliasResponse
       */
      Models::ModifyHostAliasResponse modifyHostAlias(const Models::ModifyHostAliasRequest &request);

      /**
       * @summary Modifies the configurations of a Serverless StarRocks instance.
       *
       * @param request ModifyInstanceConfigRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceConfigResponse
       */
      Models::ModifyInstanceConfigResponse modifyInstanceConfigWithOptions(const Models::ModifyInstanceConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configurations of a Serverless StarRocks instance.
       *
       * @param request ModifyInstanceConfigRequest
       * @return ModifyInstanceConfigResponse
       */
      Models::ModifyInstanceConfigResponse modifyInstanceConfig(const Models::ModifyInstanceConfigRequest &request);

      /**
       * @summary Performs a dry run for modifying the configuration of a Serverless StarRocks instance.
       *
       * @param request ModifyInstanceConfigPreCheckRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyInstanceConfigPreCheckResponse
       */
      Models::ModifyInstanceConfigPreCheckResponse modifyInstanceConfigPreCheckWithOptions(const Models::ModifyInstanceConfigPreCheckRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a dry run for modifying the configuration of a Serverless StarRocks instance.
       *
       * @param request ModifyInstanceConfigPreCheckRequest
       * @return ModifyInstanceConfigPreCheckResponse
       */
      Models::ModifyInstanceConfigPreCheckResponse modifyInstanceConfigPreCheck(const Models::ModifyInstanceConfigPreCheckRequest &request);

      /**
       * @summary Modifies the maintenance window of a StarRocks instance.
       *
       * @param request ModifyMaintainableTimeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyMaintainableTimeResponse
       */
      Models::ModifyMaintainableTimeResponse modifyMaintainableTimeWithOptions(const Models::ModifyMaintainableTimeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the maintenance window of a StarRocks instance.
       *
       * @param request ModifyMaintainableTimeRequest
       * @return ModifyMaintainableTimeResponse
       */
      Models::ModifyMaintainableTimeResponse modifyMaintainableTime(const Models::ModifyMaintainableTimeRequest &request);

      /**
       * @summary Modifies the number of nodes in a compute group of a Serverless StarRocks instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks. Take note of the following items when you call this operation:
       * - Only Standard Standard instances support modifying the number of nodes in a compute group. Starter Standard instances do not support this operation.
       * - The instance must be in the Running state.
       * - The number of FE nodes cannot be an even number, and you cannot scale in FE nodes.
       * After you modify the number of nodes, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of nodes.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyNodeNumberRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyNodeNumberResponse
       */
      Models::ModifyNodeNumberResponse modifyNodeNumberWithOptions(const Models::ModifyNodeNumberRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the number of nodes in a compute group of a Serverless StarRocks instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks. Take note of the following items when you call this operation:
       * - Only Standard Standard instances support modifying the number of nodes in a compute group. Starter Standard instances do not support this operation.
       * - The instance must be in the Running state.
       * - The number of FE nodes cannot be an even number, and you cannot scale in FE nodes.
       * After you modify the number of nodes, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of nodes.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyNodeNumberRequest
       * @return ModifyNodeNumberResponse
       */
      Models::ModifyNodeNumberResponse modifyNodeNumber(const Models::ModifyNodeNumberRequest &request);

      /**
       * @summary Performs a precheck for modifying the number of nodes in a compute group of a Serverless StarRocks instance.
       *
       * @param request ModifyNodeNumberPreCheckRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyNodeNumberPreCheckResponse
       */
      Models::ModifyNodeNumberPreCheckResponse modifyNodeNumberPreCheckWithOptions(const Models::ModifyNodeNumberPreCheckRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a precheck for modifying the number of nodes in a compute group of a Serverless StarRocks instance.
       *
       * @param request ModifyNodeNumberPreCheckRequest
       * @return ModifyNodeNumberPreCheckResponse
       */
      Models::ModifyNodeNumberPreCheckResponse modifyNodeNumberPreCheck(const Models::ModifyNodeNumberPreCheckRequest &request);

      /**
       * @summary Modifies an elastic scaling rule.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       * When you call this operation, take note of the following items:
       * - Only Standard Standard instances support modifying the number of CUs in a compute group. Starter Standard instances do not support this feature.
       * - Only instances with a compute group specification type of Standard (standard) support increasing the number of disks.
       * - The instance must be in the Running state.
       * After you modify the number of CUs, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyScalingRuleRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyScalingRuleResponse
       */
      Models::ModifyScalingRuleResponse modifyScalingRuleWithOptions(const Models::ModifyScalingRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies an elastic scaling rule.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       * When you call this operation, take note of the following items:
       * - Only Standard Standard instances support modifying the number of CUs in a compute group. Starter Standard instances do not support this feature.
       * - Only instances with a compute group specification type of Standard (standard) support increasing the number of disks.
       * - The instance must be in the Running state.
       * After you modify the number of CUs, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request ModifyScalingRuleRequest
       * @return ModifyScalingRuleResponse
       */
      Models::ModifyScalingRuleResponse modifyScalingRule(const Models::ModifyScalingRuleRequest &request);

      /**
       * @summary Modifies the node specification type of a compute group.
       *
       * @param request ModifySpecTypeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySpecTypeResponse
       */
      Models::ModifySpecTypeResponse modifySpecTypeWithOptions(const Models::ModifySpecTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the node specification type of a compute group.
       *
       * @param request ModifySpecTypeRequest
       * @return ModifySpecTypeResponse
       */
      Models::ModifySpecTypeResponse modifySpecType(const Models::ModifySpecTypeRequest &request);

      /**
       * @summary Performs a dry run for modifying the node specifications type in a compute group.
       *
       * @param request ModifySpecTypePreCheckRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifySpecTypePreCheckResponse
       */
      Models::ModifySpecTypePreCheckResponse modifySpecTypePreCheckWithOptions(const Models::ModifySpecTypePreCheckRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a dry run for modifying the node specifications type in a compute group.
       *
       * @param request ModifySpecTypePreCheckRequest
       * @return ModifySpecTypePreCheckResponse
       */
      Models::ModifySpecTypePreCheckResponse modifySpecTypePreCheck(const Models::ModifySpecTypePreCheckRequest &request);

      /**
       * @summary Modifies the password of a StarRocks user.
       *
       * @param request ModifyUserPasswordRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyUserPasswordResponse
       */
      Models::ModifyUserPasswordResponse modifyUserPasswordWithOptions(const Models::ModifyUserPasswordRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the password of a StarRocks user.
       *
       * @param request ModifyUserPasswordRequest
       * @return ModifyUserPasswordResponse
       */
      Models::ModifyUserPasswordResponse modifyUserPassword(const Models::ModifyUserPasswordRequest &request);

      /**
       * @summary Queries the price for enabling multi-zone deployment.
       *
       * @param request QueryEnableMultiAzPriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryEnableMultiAzPriceResponse
       */
      Models::QueryEnableMultiAzPriceResponse queryEnableMultiAzPriceWithOptions(const Models::QueryEnableMultiAzPriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the price for enabling multi-zone deployment.
       *
       * @param request QueryEnableMultiAzPriceRequest
       * @return QueryEnableMultiAzPriceResponse
       */
      Models::QueryEnableMultiAzPriceResponse queryEnableMultiAzPrice(const Models::QueryEnableMultiAzPriceRequest &request);

      /**
       * @summary Queries the latest minor version number corresponding to the current major version.
       *
       * @param request QueryMinorVersionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryMinorVersionResponse
       */
      Models::QueryMinorVersionResponse queryMinorVersionWithOptions(const Models::QueryMinorVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the latest minor version number corresponding to the current major version.
       *
       * @param request QueryMinorVersionRequest
       * @return QueryMinorVersionResponse
       */
      Models::QueryMinorVersionResponse queryMinorVersion(const Models::QueryMinorVersionRequest &request);

      /**
       * @summary Queries the price for changing the billing method of a StarRocks instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://help.aliyun.com/zh/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c4g.11186623.help-menu-28066.d_0_1_1.4db82b05p3Gg0G)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       * Note the following when you call this operation:
       * - You can change the number of compute units (CUs) in a compute group only for Standard Edition instances. This feature is not supported for Starter Edition instances.
       * - You can increase the disk size only for instances that have a standard compute group specification.
       * - The instance must be in the Running state.
       * After you change the number of CUs, the billing changes as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: The system calculates the supplementary fee based on the price difference between the old and new configurations and the remaining days in the billing cycle. The calculation starts from 00:00 on the following day.
       *
       * @param request QueryModifyChargeTypePriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryModifyChargeTypePriceResponse
       */
      Models::QueryModifyChargeTypePriceResponse queryModifyChargeTypePriceWithOptions(const Models::QueryModifyChargeTypePriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the price for changing the billing method of a StarRocks instance.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://help.aliyun.com/zh/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c4g.11186623.help-menu-28066.d_0_1_1.4db82b05p3Gg0G)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       * Note the following when you call this operation:
       * - You can change the number of compute units (CUs) in a compute group only for Standard Edition instances. This feature is not supported for Starter Edition instances.
       * - You can increase the disk size only for instances that have a standard compute group specification.
       * - The instance must be in the Running state.
       * After you change the number of CUs, the billing changes as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: The system calculates the supplementary fee based on the price difference between the old and new configurations and the remaining days in the billing cycle. The calculation starts from 00:00 on the following day.
       *
       * @param request QueryModifyChargeTypePriceRequest
       * @return QueryModifyChargeTypePriceResponse
       */
      Models::QueryModifyChargeTypePriceResponse queryModifyChargeTypePrice(const Models::QueryModifyChargeTypePriceRequest &request);

      /**
       * @summary Queries the price for modifying the compute units (CUs) of nodes in a compute group.
       *
       * @description Before calling this operation, ensure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks.
       * Note the following when you call this operation:
       * - Only Standard Standard instances support modifying the number of CUs in a compute group. Starter Standard instances do not support this operation.
       * - Only instances with the standard compute group specification type support adding disks.
       * - The instance must be in the Running state.
       * After you modify the number of CUs, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyCuPriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryModifyCuPriceResponse
       */
      Models::QueryModifyCuPriceResponse queryModifyCuPriceWithOptions(const Models::QueryModifyCuPriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the price for modifying the compute units (CUs) of nodes in a compute group.
       *
       * @description Before calling this operation, ensure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks.
       * Note the following when you call this operation:
       * - Only Standard Standard instances support modifying the number of CUs in a compute group. Starter Standard instances do not support this operation.
       * - Only instances with the standard compute group specification type support adding disks.
       * - The instance must be in the Running state.
       * After you modify the number of CUs, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of CUs.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyCuPriceRequest
       * @return QueryModifyCuPriceResponse
       */
      Models::QueryModifyCuPriceResponse queryModifyCuPrice(const Models::QueryModifyCuPriceRequest &request);

      /**
       * @summary Queries the price for modifying the disk count of compute group nodes.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks. When you call this operation, take note of the following items:
       * - Only Standard Standard instances support increasing the disk count. Starter Standard instances do not support this feature.
       * - Only instances whose compute group specification type is Standard (standard) support increasing the disk count.
       * - The instance must be in the Running state.
       * After you increase the disk count, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk type.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyDiskNumberPriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryModifyDiskNumberPriceResponse
       */
      Models::QueryModifyDiskNumberPriceResponse queryModifyDiskNumberPriceWithOptions(const Models::QueryModifyDiskNumberPriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the price for modifying the disk count of compute group nodes.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks. When you call this operation, take note of the following items:
       * - Only Standard Standard instances support increasing the disk count. Starter Standard instances do not support this feature.
       * - Only instances whose compute group specification type is Standard (standard) support increasing the disk count.
       * - The instance must be in the Running state.
       * After you increase the disk count, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk type.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyDiskNumberPriceRequest
       * @return QueryModifyDiskNumberPriceResponse
       */
      Models::QueryModifyDiskNumberPriceResponse queryModifyDiskNumberPrice(const Models::QueryModifyDiskNumberPriceRequest &request);

      /**
       * @summary Queries the price for modifying the disk performance level of a compute group node.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/product?spm=openapi-amp.newDocPublishment.0.0.1837281f3hbi2d#/ecs/detail/vm)<props="intl">[pricing](https://www.alibabacloud.com/zh/product/ecs?_p_lc=1#pricing) of Serverless StarRocks. Take note of the following items when you call this operation:
       * - Only Standard Standard instances support disk specification changes. Starter Standard instances do not.
       * - Only instances with the standard compute group specification type support disk specification changes.
       * - The instance must be in the Running state.
       * - Downgrading a disk to PL0 is not supported.
       * - The performance level (PL) of an ESSD cloud disk is limited by its capacity. If you cannot upgrade the performance level, expand the capacity and try again. For more information, see <props="china">[ESSD cloud disks](https://www.alibabacloud.com/help/en/ecs/user-guide/essds)<props="intl">[ESSD cloud disks](https://www.alibabacloud.com/help/en/ecs/user-guide/essds).
       * After you change the disk specifications, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk type.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyDiskPerformanceLevelPriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryModifyDiskPerformanceLevelPriceResponse
       */
      Models::QueryModifyDiskPerformanceLevelPriceResponse queryModifyDiskPerformanceLevelPriceWithOptions(const Models::QueryModifyDiskPerformanceLevelPriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the price for modifying the disk performance level of a compute group node.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[pricing](https://www.aliyun.com/price/product?spm=openapi-amp.newDocPublishment.0.0.1837281f3hbi2d#/ecs/detail/vm)<props="intl">[pricing](https://www.alibabacloud.com/zh/product/ecs?_p_lc=1#pricing) of Serverless StarRocks. Take note of the following items when you call this operation:
       * - Only Standard Standard instances support disk specification changes. Starter Standard instances do not.
       * - Only instances with the standard compute group specification type support disk specification changes.
       * - The instance must be in the Running state.
       * - Downgrading a disk to PL0 is not supported.
       * - The performance level (PL) of an ESSD cloud disk is limited by its capacity. If you cannot upgrade the performance level, expand the capacity and try again. For more information, see <props="china">[ESSD cloud disks](https://www.alibabacloud.com/help/en/ecs/user-guide/essds)<props="intl">[ESSD cloud disks](https://www.alibabacloud.com/help/en/ecs/user-guide/essds).
       * After you change the disk specifications, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk type.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyDiskPerformanceLevelPriceRequest
       * @return QueryModifyDiskPerformanceLevelPriceResponse
       */
      Models::QueryModifyDiskPerformanceLevelPriceResponse queryModifyDiskPerformanceLevelPrice(const Models::QueryModifyDiskPerformanceLevelPriceRequest &request);

      /**
       * @summary Queries the price for modifying the single-disk storage size of a compute group node.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks. When you call this operation, take note of the following items:
       * - Only Standard Standard instances support disk expansion. Starter Standard instances do not support this feature.
       * - Only instances whose compute group specification type is Standard (standard) support disk expansion.
       * - The instance must be in the Running state.
       * After disk expansion, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk size.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyDiskSizePriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryModifyDiskSizePriceResponse
       */
      Models::QueryModifyDiskSizePriceResponse queryModifyDiskSizePriceWithOptions(const Models::QueryModifyDiskSizePriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the price for modifying the single-disk storage size of a compute group node.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks. When you call this operation, take note of the following items:
       * - Only Standard Standard instances support disk expansion. Starter Standard instances do not support this feature.
       * - Only instances whose compute group specification type is Standard (standard) support disk expansion.
       * - The instance must be in the Running state.
       * After disk expansion, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk size.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyDiskSizePriceRequest
       * @return QueryModifyDiskSizePriceResponse
       */
      Models::QueryModifyDiskSizePriceResponse queryModifyDiskSizePrice(const Models::QueryModifyDiskSizePriceRequest &request);

      /**
       * @summary Queries the price for modifying the disk type of a compute group node.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks. Take note of the following items when you call this operation:
       * - Only Standard Standard instances support disk expansion. Starter Standard instances do not support disk expansion.
       * - Only instances whose compute group specification type is Standard (standard) support disk expansion.
       * - The instance must be in the Running state.
       * After disk expansion, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk size.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyDiskTypePriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryModifyDiskTypePriceResponse
       */
      Models::QueryModifyDiskTypePriceResponse queryModifyDiskTypePriceWithOptions(const Models::QueryModifyDiskTypePriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the price for modifying the disk type of a compute group node.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of EMR Serverless StarRocks. Take note of the following items when you call this operation:
       * - Only Standard Standard instances support disk expansion. Starter Standard instances do not support disk expansion.
       * - Only instances whose compute group specification type is Standard (standard) support disk expansion.
       * - The instance must be in the Running state.
       * After disk expansion, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk size.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyDiskTypePriceRequest
       * @return QueryModifyDiskTypePriceResponse
       */
      Models::QueryModifyDiskTypePriceResponse queryModifyDiskTypePrice(const Models::QueryModifyDiskTypePriceRequest &request);

      /**
       * @summary Queries the price for modifying the number of nodes in a compute group.
       *
       * @description Make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks before calling this operation. Note the following when calling this operation:
       * - Only Standard Standard instances support modifying the number of nodes in a compute group. Starter Standard instances do not support this feature.
       * - The instance must be in the Running state.
       * - The number of frontend (FE) nodes cannot be an even number, and FE nodes cannot be scaled in.
       * After the number of nodes is modified, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of nodes.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyNodeNumberPriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryModifyNodeNumberPriceResponse
       */
      Models::QueryModifyNodeNumberPriceResponse queryModifyNodeNumberPriceWithOptions(const Models::QueryModifyNodeNumberPriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the price for modifying the number of nodes in a compute group.
       *
       * @description Make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks before calling this operation. Note the following when calling this operation:
       * - Only Standard Standard instances support modifying the number of nodes in a compute group. Starter Standard instances do not support this feature.
       * - The instance must be in the Running state.
       * - The number of frontend (FE) nodes cannot be an even number, and FE nodes cannot be scaled in.
       * After the number of nodes is modified, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new number of nodes.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifyNodeNumberPriceRequest
       * @return QueryModifyNodeNumberPriceResponse
       */
      Models::QueryModifyNodeNumberPriceResponse queryModifyNodeNumberPrice(const Models::QueryModifyNodeNumberPriceRequest &request);

      /**
       * @summary Queries the price for modifying the specification type of a compute group.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks. Take note of the following items when you call this operation:
       * - Only Standard Standard instances support disk expansion. Starter Standard instances do not support disk expansion.
       * - Only instances whose compute group specification type is standard support disk expansion.
       * - The instance must be in the Running state.
       * After disk expansion, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk size.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifySpecTypePriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryModifySpecTypePriceResponse
       */
      Models::QueryModifySpecTypePriceResponse queryModifySpecTypePriceWithOptions(const Models::QueryModifySpecTypePriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the price for modifying the specification type of a compute group.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks. Take note of the following items when you call this operation:
       * - Only Standard Standard instances support disk expansion. Starter Standard instances do not support disk expansion.
       * - Only instances whose compute group specification type is standard support disk expansion.
       * - The instance must be in the Running state.
       * After disk expansion, the billing changes are as follows:
       * - Pay-as-you-go: You are billed based on the new disk size.
       * - Subscription: Within the billing cycle, the supplementary fee is calculated based on the price difference between the new and old configurations and the remaining days (from 00:00 the next day to the end of the validity period).
       *
       * @param request QueryModifySpecTypePriceRequest
       * @return QueryModifySpecTypePriceResponse
       */
      Models::QueryModifySpecTypePriceResponse queryModifySpecTypePrice(const Models::QueryModifySpecTypePriceRequest &request);

      /**
       * @summary Queries the pricing for a new Serverless StarRocks purchase.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       *
       * @param request QueryPriceV1Request
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryPriceV1Response
       */
      Models::QueryPriceV1Response queryPriceV1WithOptions(const Models::QueryPriceV1Request &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the pricing for a new Serverless StarRocks purchase.
       *
       * @description Before you call this operation, make sure that you fully understand the billing methods and <props="china">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items)<props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       *
       * @param request QueryPriceV1Request
       * @return QueryPriceV1Response
       */
      Models::QueryPriceV1Response queryPriceV1(const Models::QueryPriceV1Request &request);

      /**
       * @summary Queries the refund price for unsubscribing from subscription StarRocks instances.
       *
       * @description >Danger: After an instance is released, the physical resources used by the instance are reclaimed, and all related data is lost and unrecoverable.
       *
       * @param request QueryRefundPriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryRefundPriceResponse
       */
      Models::QueryRefundPriceResponse queryRefundPriceWithOptions(const Models::QueryRefundPriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the refund price for unsubscribing from subscription StarRocks instances.
       *
       * @description >Danger: After an instance is released, the physical resources used by the instance are reclaimed, and all related data is lost and unrecoverable.
       *
       * @param request QueryRefundPriceRequest
       * @return QueryRefundPriceResponse
       */
      Models::QueryRefundPriceResponse queryRefundPrice(const Models::QueryRefundPriceRequest &request);

      /**
       * @summary Queries the renewal prices of StarRocks billing instances.
       *
       * @param request QueryRenewPriceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryRenewPriceResponse
       */
      Models::QueryRenewPriceResponse queryRenewPriceWithOptions(const Models::QueryRenewPriceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the renewal prices of StarRocks billing instances.
       *
       * @param request QueryRenewPriceRequest
       * @return QueryRenewPriceResponse
       */
      Models::QueryRenewPriceResponse queryRenewPrice(const Models::QueryRenewPriceRequest &request);

      /**
       * @summary Queries the unpaid orders of a compute group or cluster.
       *
       * @description Queries the unpaid orders of a compute group or cluster.
       *
       * @param request QueryUnpaidOrderRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUnpaidOrderResponse
       */
      Models::QueryUnpaidOrderResponse queryUnpaidOrderWithOptions(const Models::QueryUnpaidOrderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the unpaid orders of a compute group or cluster.
       *
       * @description Queries the unpaid orders of a compute group or cluster.
       *
       * @param request QueryUnpaidOrderRequest
       * @return QueryUnpaidOrderResponse
       */
      Models::QueryUnpaidOrderResponse queryUnpaidOrder(const Models::QueryUnpaidOrderRequest &request);

      /**
       * @summary Queries the list of upgradable versions for a Serverless StarRocks instance. Serverless StarRocks defines versions at two levels: the major version displayed as Version on the cluster details page, and the minor version displayed as Minor Version on the cluster details page. This operation queries both upgradable minor versions and upgradable major versions.
       *
       * @param request QueryUpgradableVersionsRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return QueryUpgradableVersionsResponse
       */
      Models::QueryUpgradableVersionsResponse queryUpgradableVersionsWithOptions(const Models::QueryUpgradableVersionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of upgradable versions for a Serverless StarRocks instance. Serverless StarRocks defines versions at two levels: the major version displayed as Version on the cluster details page, and the minor version displayed as Minor Version on the cluster details page. This operation queries both upgradable minor versions and upgradable major versions.
       *
       * @param request QueryUpgradableVersionsRequest
       * @return QueryUpgradableVersionsResponse
       */
      Models::QueryUpgradableVersionsResponse queryUpgradableVersions(const Models::QueryUpgradableVersionsRequest &request);

      /**
       * @summary Restarts an ECS instance in a cluster.
       *
       * @description This operation is asynchronous. The instance restart is not completed immediately. After a successful call, the instance enters the restarting state. The restart is successful when the returned state is running.
       *
       * @param request RebootECSRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RebootECSResponse
       */
      Models::RebootECSResponse rebootECSWithOptions(const Models::RebootECSRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts an ECS instance in a cluster.
       *
       * @description This operation is asynchronous. The instance restart is not completed immediately. After a successful call, the instance enters the restarting state. The restart is successful when the returned state is running.
       *
       * @param request RebootECSRequest
       * @return RebootECSResponse
       */
      Models::RebootECSResponse rebootECS(const Models::RebootECSRequest &request);

      /**
       * @summary Releases a pay-as-you-go Serverless StarRocks instance. To unsubscribe from a subscription instance, go to the Unsubscription Management page in the User Center.
       *
       * @description >Danger: After the instance is released, the physical resources used by the instance are reclaimed. All related data is lost and cannot be recovered.
       *
       * @param request ReleaseInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReleaseInstanceResponse
       */
      Models::ReleaseInstanceResponse releaseInstanceWithOptions(const Models::ReleaseInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a pay-as-you-go Serverless StarRocks instance. To unsubscribe from a subscription instance, go to the Unsubscription Management page in the User Center.
       *
       * @description >Danger: After the instance is released, the physical resources used by the instance are reclaimed. All related data is lost and cannot be recovered.
       *
       * @param request ReleaseInstanceRequest
       * @return ReleaseInstanceResponse
       */
      Models::ReleaseInstanceResponse releaseInstance(const Models::ReleaseInstanceRequest &request);

      /**
       * @summary Renews an instance.
       *
       * @description Before you call this API, make sure that you fully understand the billing model and <props="china">[billable items](https://help.aliyun.com/zh/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c4g.11186623.help-menu-28066.d_0_1_1.4db82b05p3Gg0G) <props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       * When you call this API, note that only subscription instances can be renewed.
       *
       * @param request RenewInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RenewInstanceResponse
       */
      Models::RenewInstanceResponse renewInstanceWithOptions(const Models::RenewInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Renews an instance.
       *
       * @description Before you call this API, make sure that you fully understand the billing model and <props="china">[billable items](https://help.aliyun.com/zh/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c4g.11186623.help-menu-28066.d_0_1_1.4db82b05p3Gg0G) <props="intl">[billable items](https://www.alibabacloud.com/help/en/emr/emr-serverless-starrocks/product-overview/billable-items?spm=a2c63.p38356.help-menu-28066.d_0_1_0.3aaf4b0b69jN1P) of Serverless StarRocks.
       * When you call this API, note that only subscription instances can be renewed.
       *
       * @param request RenewInstanceRequest
       * @return RenewInstanceResponse
       */
      Models::RenewInstanceResponse renewInstance(const Models::RenewInstanceRequest &request);

      /**
       * @summary Restarts an E-MapReduce (EMR) Serverless StarRocks instance.
       *
       * @description This operation is an asynchronous operation. After you call this operation to restart a StarRocks instance, the operation sets the status of the instance to Restarting and begins the restart process. When the status of the instance changes to Running, the instance is restarted.
       *
       * @param request RestartInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartInstanceResponse
       */
      Models::RestartInstanceResponse restartInstanceWithOptions(const Models::RestartInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts an E-MapReduce (EMR) Serverless StarRocks instance.
       *
       * @description This operation is an asynchronous operation. After you call this operation to restart a StarRocks instance, the operation sets the status of the instance to Restarting and begins the restart process. When the status of the instance changes to Running, the instance is restarted.
       *
       * @param request RestartInstanceRequest
       * @return RestartInstanceResponse
       */
      Models::RestartInstanceResponse restartInstance(const Models::RestartInstanceRequest &request);

      /**
       * @summary Restarts a specified node group.
       *
       * @description This operation is asynchronous and the instance restart is not completed immediately. After a successful call, the instance enters the restarting state. The restart is successful when the instance state changes to running.
       *
       * @param request RestartNodeGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartNodeGroupResponse
       */
      Models::RestartNodeGroupResponse restartNodeGroupWithOptions(const Models::RestartNodeGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts a specified node group.
       *
       * @description This operation is asynchronous and the instance restart is not completed immediately. After a successful call, the instance enters the restarting state. The restart is successful when the instance state changes to running.
       *
       * @param request RestartNodeGroupRequest
       * @return RestartNodeGroupResponse
       */
      Models::RestartNodeGroupResponse restartNodeGroup(const Models::RestartNodeGroupRequest &request);

      /**
       * @summary Restarts nodes in a cluster.
       *
       * @description This operation is asynchronous. The instance is not restarted immediately. After a successful call, the instance enters the restarting state. The restart is successful when the instance state changes to running.
       *
       * @param request RestartNodesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestartNodesResponse
       */
      Models::RestartNodesResponse restartNodesWithOptions(const Models::RestartNodesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restarts nodes in a cluster.
       *
       * @description This operation is asynchronous. The instance is not restarted immediately. After a successful call, the instance enters the restarting state. The restart is successful when the instance state changes to running.
       *
       * @param request RestartNodesRequest
       * @return RestartNodesResponse
       */
      Models::RestartNodesResponse restartNodes(const Models::RestartNodesRequest &request);

      /**
       * @summary Restores an instance from a backup.
       *
       * @description This operation is asynchronous and the instance restart is not completed immediately. After a successful call, the instance enters the restarting state. The restart is successful when the returned state changes to running.
       *
       * @param request RestoreInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RestoreInstanceResponse
       */
      Models::RestoreInstanceResponse restoreInstanceWithOptions(const Models::RestoreInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Restores an instance from a backup.
       *
       * @description This operation is asynchronous and the instance restart is not completed immediately. After a successful call, the instance enters the restarting state. The restart is successful when the returned state changes to running.
       *
       * @param request RestoreInstanceRequest
       * @return RestoreInstanceResponse
       */
      Models::RestoreInstanceResponse restoreInstance(const Models::RestoreInstanceRequest &request);

      /**
       * @summary Resumes an instance that was automatically stopped by OpenLake.
       *
       * @description >Danger: After an instance is released, the physical resources used by the instance are reclaimed, and all related data is lost and unrecoverable.
       *
       * @param request ResumeInstanceRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ResumeInstanceResponse
       */
      Models::ResumeInstanceResponse resumeInstanceWithOptions(const Models::ResumeInstanceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Resumes an instance that was automatically stopped by OpenLake.
       *
       * @description >Danger: After an instance is released, the physical resources used by the instance are reclaimed, and all related data is lost and unrecoverable.
       *
       * @param request ResumeInstanceRequest
       * @return ResumeInstanceResponse
       */
      Models::ResumeInstanceResponse resumeInstance(const Models::ResumeInstanceRequest &request);

      /**
       * @summary Rolls back ongoing configuration changes.
       *
       * @param request RollbackConfigModificationRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return RollbackConfigModificationResponse
       */
      Models::RollbackConfigModificationResponse rollbackConfigModificationWithOptions(const Models::RollbackConfigModificationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Rolls back ongoing configuration changes.
       *
       * @param request RollbackConfigModificationRequest
       * @return RollbackConfigModificationResponse
       */
      Models::RollbackConfigModificationResponse rollbackConfigModification(const Models::RollbackConfigModificationRequest &request);

      /**
       * @summary Switches the primary and secondary zones.
       *
       * @description Switches the primary and secondary zones.
       *
       * @param request SwitchActiveStandbyZonesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return SwitchActiveStandbyZonesResponse
       */
      Models::SwitchActiveStandbyZonesResponse switchActiveStandbyZonesWithOptions(const Models::SwitchActiveStandbyZonesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Switches the primary and secondary zones.
       *
       * @description Switches the primary and secondary zones.
       *
       * @param request SwitchActiveStandbyZonesRequest
       * @return SwitchActiveStandbyZonesResponse
       */
      Models::SwitchActiveStandbyZonesResponse switchActiveStandbyZones(const Models::SwitchActiveStandbyZonesRequest &request);

      /**
       * @summary Attaches tags to specified resources.
       *
       * @param request TagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches tags to specified resources.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Enables or disables automatic minor version upgrades for a StarRocks instance.
       *
       * @param request ToggleAutoMinorVersionUpgradeRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return ToggleAutoMinorVersionUpgradeResponse
       */
      Models::ToggleAutoMinorVersionUpgradeResponse toggleAutoMinorVersionUpgradeWithOptions(const Models::ToggleAutoMinorVersionUpgradeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables automatic minor version upgrades for a StarRocks instance.
       *
       * @param request ToggleAutoMinorVersionUpgradeRequest
       * @return ToggleAutoMinorVersionUpgradeResponse
       */
      Models::ToggleAutoMinorVersionUpgradeResponse toggleAutoMinorVersionUpgrade(const Models::ToggleAutoMinorVersionUpgradeRequest &request);

      /**
       * @summary Enables or disables the Internet-facing SLB.
       *
       * @description <danger>After an instance is released, the physical resources used by the instance are reclaimed, and all related data is lost and unrecoverable.</danger>
       *
       * @param request TogglePublicSlbRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return TogglePublicSlbResponse
       */
      Models::TogglePublicSlbResponse togglePublicSlbWithOptions(const Models::TogglePublicSlbRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the Internet-facing SLB.
       *
       * @description <danger>After an instance is released, the physical resources used by the instance are reclaimed, and all related data is lost and unrecoverable.</danger>
       *
       * @param request TogglePublicSlbRequest
       * @return TogglePublicSlbResponse
       */
      Models::TogglePublicSlbResponse togglePublicSlb(const Models::TogglePublicSlbRequest &request);

      /**
       * @summary Removes tags from a specified list of resources.
       *
       * @param tmpReq UnTagResourcesRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnTagResourcesResponse
       */
      Models::UnTagResourcesResponse unTagResourcesWithOptions(const Models::UnTagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags from a specified list of resources.
       *
       * @param request UnTagResourcesRequest
       * @return UnTagResourcesResponse
       */
      Models::UnTagResourcesResponse unTagResources(const Models::UnTagResourcesRequest &request);

      /**
       * @summary Updates the description of a backup task.
       *
       * @param request UpdateBackupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBackupResponse
       */
      Models::UpdateBackupResponse updateBackupWithOptions(const Models::UpdateBackupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the description of a backup task.
       *
       * @param request UpdateBackupRequest
       * @return UpdateBackupResponse
       */
      Models::UpdateBackupResponse updateBackup(const Models::UpdateBackupRequest &request);

      /**
       * @summary Updates a backup policy.
       *
       * @param request UpdateBackupPolicyRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateBackupPolicyResponse
       */
      Models::UpdateBackupPolicyResponse updateBackupPolicyWithOptions(const Models::UpdateBackupPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates a backup policy.
       *
       * @param request UpdateBackupPolicyRequest
       * @return UpdateBackupPolicyResponse
       */
      Models::UpdateBackupPolicyResponse updateBackupPolicy(const Models::UpdateBackupPolicyRequest &request);

      /**
       * @summary Updates the number of gateway nodes.
       *
       * @description Updates the number of gateway nodes.
       *
       * @param request UpdateGatewayRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateGatewayResponse
       */
      Models::UpdateGatewayResponse updateGatewayWithOptions(const Models::UpdateGatewayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the number of gateway nodes.
       *
       * @description Updates the number of gateway nodes.
       *
       * @param request UpdateGatewayRequest
       * @return UpdateGatewayResponse
       */
      Models::UpdateGatewayResponse updateGateway(const Models::UpdateGatewayRequest &request);

      /**
       * @summary Updates the CIDR blocks in a whitelist group.
       *
       * @param request UpdateInnerIpWhitelistGroupRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateInnerIpWhitelistGroupResponse
       */
      Models::UpdateInnerIpWhitelistGroupResponse updateInnerIpWhitelistGroupWithOptions(const Models::UpdateInnerIpWhitelistGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the CIDR blocks in a whitelist group.
       *
       * @param request UpdateInnerIpWhitelistGroupRequest
       * @return UpdateInnerIpWhitelistGroupResponse
       */
      Models::UpdateInnerIpWhitelistGroupResponse updateInnerIpWhitelistGroup(const Models::UpdateInnerIpWhitelistGroupRequest &request);

      /**
       * @summary Modifies the name of a Serverless StarRocks instance.
       *
       * @param request UpdateInstanceNameRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateInstanceNameResponse
       */
      Models::UpdateInstanceNameResponse updateInstanceNameWithOptions(const Models::UpdateInstanceNameRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the name of a Serverless StarRocks instance.
       *
       * @param request UpdateInstanceNameRequest
       * @return UpdateInstanceNameResponse
       */
      Models::UpdateInstanceNameResponse updateInstanceName(const Models::UpdateInstanceNameRequest &request);

      /**
       * @summary Updates the description of a compute group.
       *
       * @param request UpdateNodeGroupDescriptionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateNodeGroupDescriptionResponse
       */
      Models::UpdateNodeGroupDescriptionResponse updateNodeGroupDescriptionWithOptions(const Models::UpdateNodeGroupDescriptionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the description of a compute group.
       *
       * @param request UpdateNodeGroupDescriptionRequest
       * @return UpdateNodeGroupDescriptionResponse
       */
      Models::UpdateNodeGroupDescriptionResponse updateNodeGroupDescription(const Models::UpdateNodeGroupDescriptionRequest &request);

      /**
       * @summary Enables or initiates a shutdown of the Internet-facing SLB for FE and BE nodes.
       *
       * @param request UpdatePublicNetworkStatusRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdatePublicNetworkStatusResponse
       */
      Models::UpdatePublicNetworkStatusResponse updatePublicNetworkStatusWithOptions(const Models::UpdatePublicNetworkStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or initiates a shutdown of the Internet-facing SLB for FE and BE nodes.
       *
       * @param request UpdatePublicNetworkStatusRequest
       * @return UpdatePublicNetworkStatusResponse
       */
      Models::UpdatePublicNetworkStatusResponse updatePublicNetworkStatus(const Models::UpdatePublicNetworkStatusRequest &request);

      /**
       * @summary Upgrades the version of a Serverless StarRocks instance. Serverless StarRocks uses a two-tier versioning system: the major version displayed as "Version" and the minor version displayed as "Minor Version" on the cluster details page. This operation upgrades either the major or minor version. Call the QueryUpgradableVersions operation to query the available upgrades for the cluster.
       *
       * @description The instance must be in the Running state when you call this operation.
       *
       * @param request UpgradeVersionRequest
       * @param headers map
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpgradeVersionResponse
       */
      Models::UpgradeVersionResponse upgradeVersionWithOptions(const Models::UpgradeVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Upgrades the version of a Serverless StarRocks instance. Serverless StarRocks uses a two-tier versioning system: the major version displayed as "Version" and the minor version displayed as "Minor Version" on the cluster details page. This operation upgrades either the major or minor version. Call the QueryUpgradableVersions operation to query the available upgrades for the cluster.
       *
       * @description The instance must be in the Running state when you call this operation.
       *
       * @param request UpgradeVersionRequest
       * @return UpgradeVersionResponse
       */
      Models::UpgradeVersionResponse upgradeVersion(const Models::UpgradeVersionRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Starrocks20221019
#endif
