// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_EPG20260715_HPP_
#define ALIBABACLOUD_EPG20260715_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/EPG20260715Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/EPG20260715.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace EPG20260715
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds IP addresses to an egress proxy IP address pool.
       *
       * @description When you call this operation to add IP addresses to an egress proxy IP address pool, note the following:
       * - You can add IP addresses only when the egress proxy IP address pool is in the **Available** state.
       * - The type of the IP addresses to be added must match the address type (AddressType) of the IP address pool:
       *     - If the IP address pool uses private addresses (Intranet), you can add private IPv4 addresses in a vSwitch by specifying PrivateIpv4Address, or automatically allocate private IPv4 addresses by specifying IpCount.
       *     - If the IP address pool uses public addresses (Internet), you can add elastic IP addresses (EIPs) by specifying EipAllocationId.
       * - The IP addresses to be added must not duplicate existing IP addresses in the IP address pool, and must be unique within the same request.
       * - The **AddIpAddressesToEgressProxyIpPool** operation is asynchronous. After the operation is called, the IP addresses are not immediately added, and the system continues to process the addition task in the background. You can call **GetEgressProxyIpPoolAttribute** to query the status of the egress proxy IP address pool:
       *     - If the egress proxy IP address pool is in the **Configuring** state, the configuration change is in progress.
       *     - If the egress proxy IP address pool is in the **Available** state, the IP addresses are added.
       *
       * @param request AddIpAddressesToEgressProxyIpPoolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddIpAddressesToEgressProxyIpPoolResponse
       */
      Models::AddIpAddressesToEgressProxyIpPoolResponse addIpAddressesToEgressProxyIpPoolWithOptions(const Models::AddIpAddressesToEgressProxyIpPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds IP addresses to an egress proxy IP address pool.
       *
       * @description When you call this operation to add IP addresses to an egress proxy IP address pool, note the following:
       * - You can add IP addresses only when the egress proxy IP address pool is in the **Available** state.
       * - The type of the IP addresses to be added must match the address type (AddressType) of the IP address pool:
       *     - If the IP address pool uses private addresses (Intranet), you can add private IPv4 addresses in a vSwitch by specifying PrivateIpv4Address, or automatically allocate private IPv4 addresses by specifying IpCount.
       *     - If the IP address pool uses public addresses (Internet), you can add elastic IP addresses (EIPs) by specifying EipAllocationId.
       * - The IP addresses to be added must not duplicate existing IP addresses in the IP address pool, and must be unique within the same request.
       * - The **AddIpAddressesToEgressProxyIpPool** operation is asynchronous. After the operation is called, the IP addresses are not immediately added, and the system continues to process the addition task in the background. You can call **GetEgressProxyIpPoolAttribute** to query the status of the egress proxy IP address pool:
       *     - If the egress proxy IP address pool is in the **Configuring** state, the configuration change is in progress.
       *     - If the egress proxy IP address pool is in the **Available** state, the IP addresses are added.
       *
       * @param request AddIpAddressesToEgressProxyIpPoolRequest
       * @return AddIpAddressesToEgressProxyIpPoolResponse
       */
      Models::AddIpAddressesToEgressProxyIpPoolResponse addIpAddressesToEgressProxyIpPool(const Models::AddIpAddressesToEgressProxyIpPoolRequest &request);

      /**
       * @summary Attaches egress rule groups to an egress configuration.
       *
       * @description When you call this operation to attach egress rule groups to an egress proxy configuration, note the following items:
       * - This operation attaches one or more egress rule groups to a specified egress configuration and specifies the priority of each egress rule group in the egress configuration.
       * - The **AttachEgressProxyRuleGroupsToConfiguration** operation is asynchronous. After the request is sent, the system returns a response, but the egress rule groups are not yet attached. The attachment task is still running in the background. You can call GetEgressProxyConfigurationAttribute to query the status of the egress configuration:
       *     - If the egress configuration is in the **Configuring** state, the configuration is being updated.
       *     - If the egress configuration is in the **Available** state, the attachment is successful.
       *
       * @param request AttachEgressProxyRuleGroupsToConfigurationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachEgressProxyRuleGroupsToConfigurationResponse
       */
      Models::AttachEgressProxyRuleGroupsToConfigurationResponse attachEgressProxyRuleGroupsToConfigurationWithOptions(const Models::AttachEgressProxyRuleGroupsToConfigurationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches egress rule groups to an egress configuration.
       *
       * @description When you call this operation to attach egress rule groups to an egress proxy configuration, note the following items:
       * - This operation attaches one or more egress rule groups to a specified egress configuration and specifies the priority of each egress rule group in the egress configuration.
       * - The **AttachEgressProxyRuleGroupsToConfiguration** operation is asynchronous. After the request is sent, the system returns a response, but the egress rule groups are not yet attached. The attachment task is still running in the background. You can call GetEgressProxyConfigurationAttribute to query the status of the egress configuration:
       *     - If the egress configuration is in the **Configuring** state, the configuration is being updated.
       *     - If the egress configuration is in the **Available** state, the attachment is successful.
       *
       * @param request AttachEgressProxyRuleGroupsToConfigurationRequest
       * @return AttachEgressProxyRuleGroupsToConfigurationResponse
       */
      Models::AttachEgressProxyRuleGroupsToConfigurationResponse attachEgressProxyRuleGroupsToConfiguration(const Models::AttachEgressProxyRuleGroupsToConfigurationRequest &request);

      /**
       * @summary Creates an egress proxy configuration.
       *
       * @description Take note of the following when you call this operation to create an egress proxy configuration:
       * - The **CreateEgressProxyConfiguration** operation is asynchronous. The system returns the ID of the egress proxy configuration, but the configuration is not yet created. The creation task is still running in the background. You can call GetEgressProxyConfigurationAttribute to query the status of the egress proxy configuration:
       *     - If the egress proxy configuration is in the **Provisioning** state, the configuration is being created.
       *     - If the egress proxy configuration is in the **Available** state, the configuration is created.
       *
       * @param request CreateEgressProxyConfigurationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEgressProxyConfigurationResponse
       */
      Models::CreateEgressProxyConfigurationResponse createEgressProxyConfigurationWithOptions(const Models::CreateEgressProxyConfigurationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an egress proxy configuration.
       *
       * @description Take note of the following when you call this operation to create an egress proxy configuration:
       * - The **CreateEgressProxyConfiguration** operation is asynchronous. The system returns the ID of the egress proxy configuration, but the configuration is not yet created. The creation task is still running in the background. You can call GetEgressProxyConfigurationAttribute to query the status of the egress proxy configuration:
       *     - If the egress proxy configuration is in the **Provisioning** state, the configuration is being created.
       *     - If the egress proxy configuration is in the **Available** state, the configuration is created.
       *
       * @param request CreateEgressProxyConfigurationRequest
       * @return CreateEgressProxyConfigurationResponse
       */
      Models::CreateEgressProxyConfigurationResponse createEgressProxyConfiguration(const Models::CreateEgressProxyConfigurationRequest &request);

      /**
       * @summary Creates an egress proxy gateway instance.
       *
       * @description The **CreateEgressProxyGateway** operation is asynchronous. After you call this operation, the system returns an instance ID, but the egress proxy gateway instance is not yet created and the creation task is still running in the background. You can call GetEgressProxyGatewayAttribute to query the creation status of the egress proxy gateway instance:
       * - When the egress proxy gateway instance is in the **Provisioning** state, the instance is being created.
       * - When the egress proxy gateway instance is in the **Active** state, the instance is created.
       *
       * @param request CreateEgressProxyGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEgressProxyGatewayResponse
       */
      Models::CreateEgressProxyGatewayResponse createEgressProxyGatewayWithOptions(const Models::CreateEgressProxyGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an egress proxy gateway instance.
       *
       * @description The **CreateEgressProxyGateway** operation is asynchronous. After you call this operation, the system returns an instance ID, but the egress proxy gateway instance is not yet created and the creation task is still running in the background. You can call GetEgressProxyGatewayAttribute to query the creation status of the egress proxy gateway instance:
       * - When the egress proxy gateway instance is in the **Provisioning** state, the instance is being created.
       * - When the egress proxy gateway instance is in the **Active** state, the instance is created.
       *
       * @param request CreateEgressProxyGatewayRequest
       * @return CreateEgressProxyGatewayResponse
       */
      Models::CreateEgressProxyGatewayResponse createEgressProxyGateway(const Models::CreateEgressProxyGatewayRequest &request);

      /**
       * @summary Creates an egress proxy IP pool under a specified egress proxy gateway.
       *
       * @description When you call this operation to create an egress proxy IP pool under a specified egress proxy gateway, take note of the following items:
       * - The address type (AddressType) of the egress proxy IP pool cannot be modified after creation. If the value is set to private network address (Intranet), only private network IPv4 addresses in a vSwitch are supported. If the value is set to public IP address (Internet), only elastic IP addresses (EIPs) are supported.
       * - If the scheduling algorithm (Scheduler) is set to ConsistentHash, you must specify a hash factor (HashFactor). If the hash factor is set to HttpHeader, you must also specify the corresponding HTTP request header name.
       * - The **CreateEgressProxyIpPool** operation is asynchronous. After you call this operation, the system returns an egress proxy IP pool ID, but the IP pool is not yet created and the creation task is still running in the background. You can call **GetEgressProxyIpPoolAttribute** to query the creation status of the egress proxy IP pool:
       *     - If the egress proxy IP pool is in the **Provisioning** state, the IP pool is being created.
       *     - If the egress proxy IP pool is in the **Available** state, the IP pool is created.
       *
       * @param request CreateEgressProxyIpPoolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEgressProxyIpPoolResponse
       */
      Models::CreateEgressProxyIpPoolResponse createEgressProxyIpPoolWithOptions(const Models::CreateEgressProxyIpPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an egress proxy IP pool under a specified egress proxy gateway.
       *
       * @description When you call this operation to create an egress proxy IP pool under a specified egress proxy gateway, take note of the following items:
       * - The address type (AddressType) of the egress proxy IP pool cannot be modified after creation. If the value is set to private network address (Intranet), only private network IPv4 addresses in a vSwitch are supported. If the value is set to public IP address (Internet), only elastic IP addresses (EIPs) are supported.
       * - If the scheduling algorithm (Scheduler) is set to ConsistentHash, you must specify a hash factor (HashFactor). If the hash factor is set to HttpHeader, you must also specify the corresponding HTTP request header name.
       * - The **CreateEgressProxyIpPool** operation is asynchronous. After you call this operation, the system returns an egress proxy IP pool ID, but the IP pool is not yet created and the creation task is still running in the background. You can call **GetEgressProxyIpPoolAttribute** to query the creation status of the egress proxy IP pool:
       *     - If the egress proxy IP pool is in the **Provisioning** state, the IP pool is being created.
       *     - If the egress proxy IP pool is in the **Available** state, the IP pool is created.
       *
       * @param request CreateEgressProxyIpPoolRequest
       * @return CreateEgressProxyIpPoolResponse
       */
      Models::CreateEgressProxyIpPoolResponse createEgressProxyIpPool(const Models::CreateEgressProxyIpPoolRequest &request);

      /**
       * @summary Creates an egress rule group.
       *
       * @description When you call this operation to create an egress rule group, take note of the following items:
       * - You can create egress rules in batches by effective phase (PreDns, PreRequest, and PostResponse) while creating the rule group.
       * - Within the same effective phase of a rule group, the priority of rules cannot be duplicated. The priority value ranges from 1 to 1000. A smaller value indicates a higher priority.
       * - This operation is asynchronous. The system returns the ID of the created egress rule group, but the rule group is not yet created. The creation task is still running in the background. You can call GetEgressProxyRuleGroupAttribute to query the status of the egress rule group:
       *     - If the egress rule group is in the **Provisioning** state, the rule group is being created.
       *     - If the egress rule group is in the **Available** state, the rule group is created.
       *
       * @param request CreateEgressProxyRuleGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEgressProxyRuleGroupResponse
       */
      Models::CreateEgressProxyRuleGroupResponse createEgressProxyRuleGroupWithOptions(const Models::CreateEgressProxyRuleGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an egress rule group.
       *
       * @description When you call this operation to create an egress rule group, take note of the following items:
       * - You can create egress rules in batches by effective phase (PreDns, PreRequest, and PostResponse) while creating the rule group.
       * - Within the same effective phase of a rule group, the priority of rules cannot be duplicated. The priority value ranges from 1 to 1000. A smaller value indicates a higher priority.
       * - This operation is asynchronous. The system returns the ID of the created egress rule group, but the rule group is not yet created. The creation task is still running in the background. You can call GetEgressProxyRuleGroupAttribute to query the status of the egress rule group:
       *     - If the egress rule group is in the **Provisioning** state, the rule group is being created.
       *     - If the egress rule group is in the **Available** state, the rule group is created.
       *
       * @param request CreateEgressProxyRuleGroupRequest
       * @return CreateEgressProxyRuleGroupResponse
       */
      Models::CreateEgressProxyRuleGroupResponse createEgressProxyRuleGroup(const Models::CreateEgressProxyRuleGroupRequest &request);

      /**
       * @summary Creates multiple egress proxy rules.
       *
       * @description When you call this operation to create multiple egress proxy rules in a specified egress rule group, note the following items:
       * - Egress rules are created in groups based on the effective phase (PreDns, PreRequest, and PostResponse).
       * - Within the same effective phase of the same egress rule group, rule priorities cannot be duplicated.
       * - Valid values for the priority range from 1 to 1000. A smaller value indicates a higher priority.
       * - This operation is asynchronous. The system returns the IDs of the created egress rules, but the rules are not yet created. The creation task is still running in the background. You can call GetEgressProxyRuleGroupAttribute to query the status of the egress rule group:
       *     - If the egress rule group is in the **Provisioning** state, the rules are being created.
       *     - If the egress rule group is in the **Available** state, the rules are created.
       *
       * @param request CreateEgressProxyRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateEgressProxyRulesResponse
       */
      Models::CreateEgressProxyRulesResponse createEgressProxyRulesWithOptions(const Models::CreateEgressProxyRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates multiple egress proxy rules.
       *
       * @description When you call this operation to create multiple egress proxy rules in a specified egress rule group, note the following items:
       * - Egress rules are created in groups based on the effective phase (PreDns, PreRequest, and PostResponse).
       * - Within the same effective phase of the same egress rule group, rule priorities cannot be duplicated.
       * - Valid values for the priority range from 1 to 1000. A smaller value indicates a higher priority.
       * - This operation is asynchronous. The system returns the IDs of the created egress rules, but the rules are not yet created. The creation task is still running in the background. You can call GetEgressProxyRuleGroupAttribute to query the status of the egress rule group:
       *     - If the egress rule group is in the **Provisioning** state, the rules are being created.
       *     - If the egress rule group is in the **Available** state, the rules are created.
       *
       * @param request CreateEgressProxyRulesRequest
       * @return CreateEgressProxyRulesResponse
       */
      Models::CreateEgressProxyRulesResponse createEgressProxyRules(const Models::CreateEgressProxyRulesRequest &request);

      /**
       * @summary Deletes an egress configuration.
       *
       * @param request DeleteEgressProxyConfigurationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEgressProxyConfigurationResponse
       */
      Models::DeleteEgressProxyConfigurationResponse deleteEgressProxyConfigurationWithOptions(const Models::DeleteEgressProxyConfigurationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an egress configuration.
       *
       * @param request DeleteEgressProxyConfigurationRequest
       * @return DeleteEgressProxyConfigurationResponse
       */
      Models::DeleteEgressProxyConfigurationResponse deleteEgressProxyConfiguration(const Models::DeleteEgressProxyConfigurationRequest &request);

      /**
       * @summary Deletes an egress proxy gateway instance.
       *
       * @description ## Request description
       * - `EgressProxyGatewayId` is a required parameter used to specify the instance ID of the egress proxy gateway to delete.
       * - `ClientToken` is an optional parameter used to ensure the idempotence of the request.
       *
       * @param request DeleteEgressProxyGatewayRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEgressProxyGatewayResponse
       */
      Models::DeleteEgressProxyGatewayResponse deleteEgressProxyGatewayWithOptions(const Models::DeleteEgressProxyGatewayRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an egress proxy gateway instance.
       *
       * @description ## Request description
       * - `EgressProxyGatewayId` is a required parameter used to specify the instance ID of the egress proxy gateway to delete.
       * - `ClientToken` is an optional parameter used to ensure the idempotence of the request.
       *
       * @param request DeleteEgressProxyGatewayRequest
       * @return DeleteEgressProxyGatewayResponse
       */
      Models::DeleteEgressProxyGatewayResponse deleteEgressProxyGateway(const Models::DeleteEgressProxyGatewayRequest &request);

      /**
       * @summary Deletes an egress proxy IP address pool.
       *
       * @description ## Request description
       * - **EgressProxyIpPoolId** is a required parameter. You must specify the ID of the egress proxy IP address pool to delete.
       * - **ClientToken** is an optional parameter used to ensure the idempotence of the request.
       * - **DryRun** is an optional parameter. Default value: `false`. If you set this parameter to `true`, the system only prechecks the request without actually performing the delete operation.
       *
       * @param request DeleteEgressProxyIpPoolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEgressProxyIpPoolResponse
       */
      Models::DeleteEgressProxyIpPoolResponse deleteEgressProxyIpPoolWithOptions(const Models::DeleteEgressProxyIpPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an egress proxy IP address pool.
       *
       * @description ## Request description
       * - **EgressProxyIpPoolId** is a required parameter. You must specify the ID of the egress proxy IP address pool to delete.
       * - **ClientToken** is an optional parameter used to ensure the idempotence of the request.
       * - **DryRun** is an optional parameter. Default value: `false`. If you set this parameter to `true`, the system only prechecks the request without actually performing the delete operation.
       *
       * @param request DeleteEgressProxyIpPoolRequest
       * @return DeleteEgressProxyIpPoolResponse
       */
      Models::DeleteEgressProxyIpPoolResponse deleteEgressProxyIpPool(const Models::DeleteEgressProxyIpPoolRequest &request);

      /**
       * @summary Deletes an egress rule group.
       *
       * @param request DeleteEgressProxyRuleGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEgressProxyRuleGroupResponse
       */
      Models::DeleteEgressProxyRuleGroupResponse deleteEgressProxyRuleGroupWithOptions(const Models::DeleteEgressProxyRuleGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes an egress rule group.
       *
       * @param request DeleteEgressProxyRuleGroupRequest
       * @return DeleteEgressProxyRuleGroupResponse
       */
      Models::DeleteEgressProxyRuleGroupResponse deleteEgressProxyRuleGroup(const Models::DeleteEgressProxyRuleGroupRequest &request);

      /**
       * @summary Deletes egress proxy rules in batches.
       *
       * @param request DeleteEgressProxyRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteEgressProxyRulesResponse
       */
      Models::DeleteEgressProxyRulesResponse deleteEgressProxyRulesWithOptions(const Models::DeleteEgressProxyRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes egress proxy rules in batches.
       *
       * @param request DeleteEgressProxyRulesRequest
       * @return DeleteEgressProxyRulesResponse
       */
      Models::DeleteEgressProxyRulesResponse deleteEgressProxyRules(const Models::DeleteEgressProxyRulesRequest &request);

      /**
       * @summary Queries the available regions.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the available regions.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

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
       * @summary Disassociates egress proxy rule groups from an egress proxy configuration.
       *
       * @description When you call this operation to disassociate egress proxy rule groups from an egress proxy configuration, take note of the following items:
       * - This operation disassociates one or more egress proxy rule groups from a specified egress proxy configuration. After the disassociation, these egress proxy rule groups no longer take effect in the egress proxy configuration.
       * - The **DetachEgressProxyRuleGroupsFromConfiguration** operation is asynchronous. After you send a request, the system returns a response, but the egress proxy rule groups are not immediately disassociated. The disassociation task is still running in the background. You can call the GetEgressProxyConfigurationAttribute operation to query the status of the egress proxy configuration:
       *     - If the egress proxy configuration is in the **Configuring** state, the configuration is being updated.
       *     - If the egress proxy configuration is in the **Available** state, the disassociation is successful.
       *
       * @param request DetachEgressProxyRuleGroupsFromConfigurationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachEgressProxyRuleGroupsFromConfigurationResponse
       */
      Models::DetachEgressProxyRuleGroupsFromConfigurationResponse detachEgressProxyRuleGroupsFromConfigurationWithOptions(const Models::DetachEgressProxyRuleGroupsFromConfigurationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates egress proxy rule groups from an egress proxy configuration.
       *
       * @description When you call this operation to disassociate egress proxy rule groups from an egress proxy configuration, take note of the following items:
       * - This operation disassociates one or more egress proxy rule groups from a specified egress proxy configuration. After the disassociation, these egress proxy rule groups no longer take effect in the egress proxy configuration.
       * - The **DetachEgressProxyRuleGroupsFromConfiguration** operation is asynchronous. After you send a request, the system returns a response, but the egress proxy rule groups are not immediately disassociated. The disassociation task is still running in the background. You can call the GetEgressProxyConfigurationAttribute operation to query the status of the egress proxy configuration:
       *     - If the egress proxy configuration is in the **Configuring** state, the configuration is being updated.
       *     - If the egress proxy configuration is in the **Available** state, the disassociation is successful.
       *
       * @param request DetachEgressProxyRuleGroupsFromConfigurationRequest
       * @return DetachEgressProxyRuleGroupsFromConfigurationResponse
       */
      Models::DetachEgressProxyRuleGroupsFromConfigurationResponse detachEgressProxyRuleGroupsFromConfiguration(const Models::DetachEgressProxyRuleGroupsFromConfigurationRequest &request);

      /**
       * @summary Queries the details of an egress proxy configuration.
       *
       * @description **GetEgressProxyConfigurationAttribute** is a synchronous API operation. After you call this operation, it returns the details of the specified egress proxy configuration in real time.
       * You can determine the current status of the egress proxy configuration based on the returned **Status** parameter. For example, **Provisioning** indicates that the configuration is being created, and **Available** indicates that the configuration is created and available.
       *
       * @param request GetEgressProxyConfigurationAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEgressProxyConfigurationAttributeResponse
       */
      Models::GetEgressProxyConfigurationAttributeResponse getEgressProxyConfigurationAttributeWithOptions(const Models::GetEgressProxyConfigurationAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an egress proxy configuration.
       *
       * @description **GetEgressProxyConfigurationAttribute** is a synchronous API operation. After you call this operation, it returns the details of the specified egress proxy configuration in real time.
       * You can determine the current status of the egress proxy configuration based on the returned **Status** parameter. For example, **Provisioning** indicates that the configuration is being created, and **Available** indicates that the configuration is created and available.
       *
       * @param request GetEgressProxyConfigurationAttributeRequest
       * @return GetEgressProxyConfigurationAttributeResponse
       */
      Models::GetEgressProxyConfigurationAttributeResponse getEgressProxyConfigurationAttribute(const Models::GetEgressProxyConfigurationAttributeRequest &request);

      /**
       * @summary Queries the details of an egress proxy gateway instance.
       *
       * @description **GetEgressProxyGatewayAttribute** is a synchronous operation that returns the current attributes of the egress proxy gateway in real time.
       * You can determine the current status of the egress proxy gateway based on the returned **Status** value. For example, **Provisioning** indicates that the gateway is being created, **Active** indicates that the gateway is running, **Configuring** indicates that the gateway configuration is being changed, and **Inactive** indicates that the gateway is stopped.
       *
       * @param request GetEgressProxyGatewayAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEgressProxyGatewayAttributeResponse
       */
      Models::GetEgressProxyGatewayAttributeResponse getEgressProxyGatewayAttributeWithOptions(const Models::GetEgressProxyGatewayAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an egress proxy gateway instance.
       *
       * @description **GetEgressProxyGatewayAttribute** is a synchronous operation that returns the current attributes of the egress proxy gateway in real time.
       * You can determine the current status of the egress proxy gateway based on the returned **Status** value. For example, **Provisioning** indicates that the gateway is being created, **Active** indicates that the gateway is running, **Configuring** indicates that the gateway configuration is being changed, and **Inactive** indicates that the gateway is stopped.
       *
       * @param request GetEgressProxyGatewayAttributeRequest
       * @return GetEgressProxyGatewayAttributeResponse
       */
      Models::GetEgressProxyGatewayAttributeResponse getEgressProxyGatewayAttribute(const Models::GetEgressProxyGatewayAttributeRequest &request);

      /**
       * @summary Queries the details of an egress proxy IP pool.
       *
       * @description **GetEgressProxyIpPoolAttribute** is a synchronous API operation that returns the current attribute information of the egress proxy IP pool in real time after it is called.
       * You can determine the current status of the egress proxy IP pool based on the returned **Status** parameter. For example, **Provisioning** indicates that the pool is being created, **Available** indicates that the pool is available, and **Configuring** indicates that the pool is being reconfigured.
       *
       * @param request GetEgressProxyIpPoolAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEgressProxyIpPoolAttributeResponse
       */
      Models::GetEgressProxyIpPoolAttributeResponse getEgressProxyIpPoolAttributeWithOptions(const Models::GetEgressProxyIpPoolAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an egress proxy IP pool.
       *
       * @description **GetEgressProxyIpPoolAttribute** is a synchronous API operation that returns the current attribute information of the egress proxy IP pool in real time after it is called.
       * You can determine the current status of the egress proxy IP pool based on the returned **Status** parameter. For example, **Provisioning** indicates that the pool is being created, **Available** indicates that the pool is available, and **Configuring** indicates that the pool is being reconfigured.
       *
       * @param request GetEgressProxyIpPoolAttributeRequest
       * @return GetEgressProxyIpPoolAttributeResponse
       */
      Models::GetEgressProxyIpPoolAttributeResponse getEgressProxyIpPoolAttribute(const Models::GetEgressProxyIpPoolAttributeRequest &request);

      /**
       * @summary Queries the details of an egress proxy rule group.
       *
       * @description **GetEgressProxyRuleGroupAttribute** is a synchronous operation that returns the current attributes of an egress proxy rule group in real time.
       * The list of egress rules is grouped by effective stage. Rules within the same stage are sorted in ascending order of priority.
       *
       * @param request GetEgressProxyRuleGroupAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetEgressProxyRuleGroupAttributeResponse
       */
      Models::GetEgressProxyRuleGroupAttributeResponse getEgressProxyRuleGroupAttributeWithOptions(const Models::GetEgressProxyRuleGroupAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an egress proxy rule group.
       *
       * @description **GetEgressProxyRuleGroupAttribute** is a synchronous operation that returns the current attributes of an egress proxy rule group in real time.
       * The list of egress rules is grouped by effective stage. Rules within the same stage are sorted in ascending order of priority.
       *
       * @param request GetEgressProxyRuleGroupAttributeRequest
       * @return GetEgressProxyRuleGroupAttributeResponse
       */
      Models::GetEgressProxyRuleGroupAttributeResponse getEgressProxyRuleGroupAttribute(const Models::GetEgressProxyRuleGroupAttributeRequest &request);

      /**
       * @summary Queries egress proxy configurations.
       *
       * @description **ListEgressProxyConfigurations** is a synchronous operation that returns a list of egress proxy configurations that meet the specified conditions in real time. The results are paginated by using **MaxResults** and **NextToken**:
       * - If **NextToken** is empty, all data has been returned.
       * - If **NextToken** has a value, you can use it as the **NextToken** parameter in the next call to continue the query.
       *
       * @param request ListEgressProxyConfigurationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEgressProxyConfigurationsResponse
       */
      Models::ListEgressProxyConfigurationsResponse listEgressProxyConfigurationsWithOptions(const Models::ListEgressProxyConfigurationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries egress proxy configurations.
       *
       * @description **ListEgressProxyConfigurations** is a synchronous operation that returns a list of egress proxy configurations that meet the specified conditions in real time. The results are paginated by using **MaxResults** and **NextToken**:
       * - If **NextToken** is empty, all data has been returned.
       * - If **NextToken** has a value, you can use it as the **NextToken** parameter in the next call to continue the query.
       *
       * @param request ListEgressProxyConfigurationsRequest
       * @return ListEgressProxyConfigurationsResponse
       */
      Models::ListEgressProxyConfigurationsResponse listEgressProxyConfigurations(const Models::ListEgressProxyConfigurationsRequest &request);

      /**
       * @summary Queries egress proxy gateway instances.
       *
       * @description You can invoke this API operation to perform a paged query on egress proxy gateway instances in a specified region and return the basic information of each instance.
       * You can perform a filtered query based on conditional parameters such as the egress proxy gateway instance ID, name, VPC, status, associated egress proxy configuration, resource group, or label.
       * **ListEgressProxyGateways** is a synchronization operation. After you invoke the operation, it returns a list of egress proxy gateway instances that meet the specified conditions in real-time. The results support paging through **MaxResults** and **NextToken**:
       * - If **NextToken** is empty, all data is returned.
       * - If **NextToken** has a value, you can use it as the **NextToken** parameter the next time you invoke the operation to continue the paged query.
       *
       * @param request ListEgressProxyGatewaysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEgressProxyGatewaysResponse
       */
      Models::ListEgressProxyGatewaysResponse listEgressProxyGatewaysWithOptions(const Models::ListEgressProxyGatewaysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries egress proxy gateway instances.
       *
       * @description You can invoke this API operation to perform a paged query on egress proxy gateway instances in a specified region and return the basic information of each instance.
       * You can perform a filtered query based on conditional parameters such as the egress proxy gateway instance ID, name, VPC, status, associated egress proxy configuration, resource group, or label.
       * **ListEgressProxyGateways** is a synchronization operation. After you invoke the operation, it returns a list of egress proxy gateway instances that meet the specified conditions in real-time. The results support paging through **MaxResults** and **NextToken**:
       * - If **NextToken** is empty, all data is returned.
       * - If **NextToken** has a value, you can use it as the **NextToken** parameter the next time you invoke the operation to continue the paged query.
       *
       * @param request ListEgressProxyGatewaysRequest
       * @return ListEgressProxyGatewaysResponse
       */
      Models::ListEgressProxyGatewaysResponse listEgressProxyGateways(const Models::ListEgressProxyGatewaysRequest &request);

      /**
       * @summary Queries egress proxy IP pools.
       *
       * @description Invokes this API operation to perform a paged query of egress proxy IP pools.
       * You can filter the query results by egress proxy gateway ID, egress proxy IP pool ID, egress proxy IP pool name, status, or tag.
       * **ListEgressProxyIpPools** is a synchronous API operation that returns a list of egress proxy IP pools that meet the specified conditions in real time after you invoke it. The response is paginated by using **MaxResults** and **NextToken**:
       * - If **NextToken** is empty, all data has been returned.
       * - If **NextToken** has a value, you can use it as the **NextToken** parameter in the next invocation to continue the paged query.
       *
       * @param request ListEgressProxyIpPoolsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEgressProxyIpPoolsResponse
       */
      Models::ListEgressProxyIpPoolsResponse listEgressProxyIpPoolsWithOptions(const Models::ListEgressProxyIpPoolsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries egress proxy IP pools.
       *
       * @description Invokes this API operation to perform a paged query of egress proxy IP pools.
       * You can filter the query results by egress proxy gateway ID, egress proxy IP pool ID, egress proxy IP pool name, status, or tag.
       * **ListEgressProxyIpPools** is a synchronous API operation that returns a list of egress proxy IP pools that meet the specified conditions in real time after you invoke it. The response is paginated by using **MaxResults** and **NextToken**:
       * - If **NextToken** is empty, all data has been returned.
       * - If **NextToken** has a value, you can use it as the **NextToken** parameter in the next invocation to continue the paged query.
       *
       * @param request ListEgressProxyIpPoolsRequest
       * @return ListEgressProxyIpPoolsResponse
       */
      Models::ListEgressProxyIpPoolsResponse listEgressProxyIpPools(const Models::ListEgressProxyIpPoolsRequest &request);

      /**
       * @summary Queries egress proxy rule groups.
       *
       * @description Calls this API operation to query egress proxy rule groups in a specified region by page.
       * You can filter the query results by egress proxy rule group ID, name, status, resource group, or tag.
       * **ListEgressProxyRuleGroups** is a synchronous API operation that returns the list of egress proxy rule groups that meet the conditions in real time. The returned results are paginated by using **MaxResults** and **NextToken**:
       * - If **NextToken** is empty, all data has been returned.
       * - If **NextToken** has a value, you can use it as the **NextToken** for the next call to continue the query.
       *
       * @param request ListEgressProxyRuleGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListEgressProxyRuleGroupsResponse
       */
      Models::ListEgressProxyRuleGroupsResponse listEgressProxyRuleGroupsWithOptions(const Models::ListEgressProxyRuleGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries egress proxy rule groups.
       *
       * @description Calls this API operation to query egress proxy rule groups in a specified region by page.
       * You can filter the query results by egress proxy rule group ID, name, status, resource group, or tag.
       * **ListEgressProxyRuleGroups** is a synchronous API operation that returns the list of egress proxy rule groups that meet the conditions in real time. The returned results are paginated by using **MaxResults** and **NextToken**:
       * - If **NextToken** is empty, all data has been returned.
       * - If **NextToken** has a value, you can use it as the **NextToken** for the next call to continue the query.
       *
       * @param request ListEgressProxyRuleGroupsRequest
       * @return ListEgressProxyRuleGroupsResponse
       */
      Models::ListEgressProxyRuleGroupsResponse listEgressProxyRuleGroups(const Models::ListEgressProxyRuleGroupsRequest &request);

      /**
       * @summary Queries the tags associated with the specified resources.
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tags associated with the specified resources.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Modifies the resource group of a resource.
       *
       * @description Moves a resource to another resource group. After the resource is moved, it belongs to the new resource group. For valid values of ResourceType, see the parameter description.
       *
       * @param request MoveResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveResourceGroupResponse
       */
      Models::MoveResourceGroupResponse moveResourceGroupWithOptions(const Models::MoveResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the resource group of a resource.
       *
       * @description Moves a resource to another resource group. After the resource is moved, it belongs to the new resource group. For valid values of ResourceType, see the parameter description.
       *
       * @param request MoveResourceGroupRequest
       * @return MoveResourceGroupResponse
       */
      Models::MoveResourceGroupResponse moveResourceGroup(const Models::MoveResourceGroupRequest &request);

      /**
       * @summary Removes IP addresses from an egress proxy IP address pool.
       *
       * @description When you call this operation to remove IP addresses from an egress proxy IP address pool, take note of the following items:
       * - You can remove IP addresses only when the egress proxy IP address pool is in the **Available** state.
       * - The type of the addresses to be removed must match the address type (AddressType) of the IPAM pool:
       *     - If the IPAM pool uses private endpoints (Intranet), specify the private network IPv4 addresses to be removed by using PrivateIpv4Address.
       *     - If the IPAM pool uses public IP addresses (Internet), specify the elastic IP addresses (EIPs) to be removed by using EipAllocationId.
       * - The addresses to be removed must already exist in the IP address pool. You cannot specify the same address multiple times in a single request.
       * - At least one IP address must be retained in each zone. You cannot remove all addresses in a zone.
       * - The **RemoveIpAddressesFromEgressProxyIpPool** operation is asynchronous. After the operation is called, the addresses are not immediately removed, and the removal task is still running in the background. You can call **GetEgressProxyIpPoolAttribute** to query the status of the egress proxy IP address pool:
       *     - If the egress proxy IP address pool is in the **Configuring** state, the configuration is being changed.
       *     - If the egress proxy IP address pool is in the **Available** state, the addresses are removed.
       *
       * @param request RemoveIpAddressesFromEgressProxyIpPoolRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveIpAddressesFromEgressProxyIpPoolResponse
       */
      Models::RemoveIpAddressesFromEgressProxyIpPoolResponse removeIpAddressesFromEgressProxyIpPoolWithOptions(const Models::RemoveIpAddressesFromEgressProxyIpPoolRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes IP addresses from an egress proxy IP address pool.
       *
       * @description When you call this operation to remove IP addresses from an egress proxy IP address pool, take note of the following items:
       * - You can remove IP addresses only when the egress proxy IP address pool is in the **Available** state.
       * - The type of the addresses to be removed must match the address type (AddressType) of the IPAM pool:
       *     - If the IPAM pool uses private endpoints (Intranet), specify the private network IPv4 addresses to be removed by using PrivateIpv4Address.
       *     - If the IPAM pool uses public IP addresses (Internet), specify the elastic IP addresses (EIPs) to be removed by using EipAllocationId.
       * - The addresses to be removed must already exist in the IP address pool. You cannot specify the same address multiple times in a single request.
       * - At least one IP address must be retained in each zone. You cannot remove all addresses in a zone.
       * - The **RemoveIpAddressesFromEgressProxyIpPool** operation is asynchronous. After the operation is called, the addresses are not immediately removed, and the removal task is still running in the background. You can call **GetEgressProxyIpPoolAttribute** to query the status of the egress proxy IP address pool:
       *     - If the egress proxy IP address pool is in the **Configuring** state, the configuration is being changed.
       *     - If the egress proxy IP address pool is in the **Available** state, the addresses are removed.
       *
       * @param request RemoveIpAddressesFromEgressProxyIpPoolRequest
       * @return RemoveIpAddressesFromEgressProxyIpPoolResponse
       */
      Models::RemoveIpAddressesFromEgressProxyIpPoolResponse removeIpAddressesFromEgressProxyIpPool(const Models::RemoveIpAddressesFromEgressProxyIpPoolRequest &request);

      /**
       * @summary Creates and attaches tags to the specified resources.
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates and attaches tags to the specified resources.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Removes tags from the specified resources.
       *
       * @param request UntagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes tags from the specified resources.
       *
       * @param request UntagResourcesRequest
       * @return UntagResourcesResponse
       */
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

      /**
       * @summary Updates the attributes of an egress proxy configuration.
       *
       * @description When you call this operation to update an egress proxy configuration, note the following items:
       * - The **UpdateEgressProxyConfigurationAttribute** operation is asynchronous. After the system returns a response, the configuration attributes are not yet updated, and the update task is still running in the background. You can call GetEgressProxyConfigurationAttribute to query the status of the egress proxy configuration:
       *     - If the egress proxy configuration is in the **Configuring** state, the configuration is being updated.
       *     - If the egress proxy configuration is in the **Available** state, the configuration is updated.
       *
       * @param request UpdateEgressProxyConfigurationAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEgressProxyConfigurationAttributeResponse
       */
      Models::UpdateEgressProxyConfigurationAttributeResponse updateEgressProxyConfigurationAttributeWithOptions(const Models::UpdateEgressProxyConfigurationAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of an egress proxy configuration.
       *
       * @description When you call this operation to update an egress proxy configuration, note the following items:
       * - The **UpdateEgressProxyConfigurationAttribute** operation is asynchronous. After the system returns a response, the configuration attributes are not yet updated, and the update task is still running in the background. You can call GetEgressProxyConfigurationAttribute to query the status of the egress proxy configuration:
       *     - If the egress proxy configuration is in the **Configuring** state, the configuration is being updated.
       *     - If the egress proxy configuration is in the **Available** state, the configuration is updated.
       *
       * @param request UpdateEgressProxyConfigurationAttributeRequest
       * @return UpdateEgressProxyConfigurationAttributeResponse
       */
      Models::UpdateEgressProxyConfigurationAttributeResponse updateEgressProxyConfigurationAttribute(const Models::UpdateEgressProxyConfigurationAttributeRequest &request);

      /**
       * @summary Modifies the attributes of an egress proxy gateway instance.
       *
       * @description The **UpdateEgressProxyGatewayAttribute** operation is asynchronous. After you call this operation, the system returns a request ID, but the attributes of the egress proxy gateway instance are not immediately modified. The modification task is still running in the background. You can call **GetEgressProxyGatewayAttribute** to query the status of the egress proxy gateway instance:
       * - If the egress proxy gateway instance is in the **Configuring** state, the attributes are being modified.
       * - If the egress proxy gateway instance is in the **Active** state, the attributes are modified.
       *
       * @param request UpdateEgressProxyGatewayAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEgressProxyGatewayAttributeResponse
       */
      Models::UpdateEgressProxyGatewayAttributeResponse updateEgressProxyGatewayAttributeWithOptions(const Models::UpdateEgressProxyGatewayAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the attributes of an egress proxy gateway instance.
       *
       * @description The **UpdateEgressProxyGatewayAttribute** operation is asynchronous. After you call this operation, the system returns a request ID, but the attributes of the egress proxy gateway instance are not immediately modified. The modification task is still running in the background. You can call **GetEgressProxyGatewayAttribute** to query the status of the egress proxy gateway instance:
       * - If the egress proxy gateway instance is in the **Configuring** state, the attributes are being modified.
       * - If the egress proxy gateway instance is in the **Active** state, the attributes are modified.
       *
       * @param request UpdateEgressProxyGatewayAttributeRequest
       * @return UpdateEgressProxyGatewayAttributeResponse
       */
      Models::UpdateEgressProxyGatewayAttributeResponse updateEgressProxyGatewayAttribute(const Models::UpdateEgressProxyGatewayAttributeRequest &request);

      /**
       * @summary Updates the attributes of an egress proxy IP address pool.
       *
       * @description The **UpdateEgressProxyIpPoolAttribute** operation is asynchronous. After the operation is called, the attributes of the egress proxy IP address pool are not immediately updated, and the backend update task is still in progress. You can call **GetEgressProxyIpPoolAttribute** to query the status of the egress proxy IP address pool:
       * - If the egress proxy IP address pool is in the **Configuring** state, the attributes are being updated.
       * - If the egress proxy IP address pool is in the **Available** state, the attributes are updated.
       *
       * @param request UpdateEgressProxyIpPoolAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEgressProxyIpPoolAttributeResponse
       */
      Models::UpdateEgressProxyIpPoolAttributeResponse updateEgressProxyIpPoolAttributeWithOptions(const Models::UpdateEgressProxyIpPoolAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of an egress proxy IP address pool.
       *
       * @description The **UpdateEgressProxyIpPoolAttribute** operation is asynchronous. After the operation is called, the attributes of the egress proxy IP address pool are not immediately updated, and the backend update task is still in progress. You can call **GetEgressProxyIpPoolAttribute** to query the status of the egress proxy IP address pool:
       * - If the egress proxy IP address pool is in the **Configuring** state, the attributes are being updated.
       * - If the egress proxy IP address pool is in the **Available** state, the attributes are updated.
       *
       * @param request UpdateEgressProxyIpPoolAttributeRequest
       * @return UpdateEgressProxyIpPoolAttributeResponse
       */
      Models::UpdateEgressProxyIpPoolAttributeResponse updateEgressProxyIpPoolAttribute(const Models::UpdateEgressProxyIpPoolAttributeRequest &request);

      /**
       * @summary Updates the attributes of an egress rule group.
       *
       * @description When you call this operation to update the attributes of an egress rule group, take note of the following items:
       * - The **UpdateEgressProxyRuleGroupAttribute** operation is asynchronous. After you send the request, the system returns a request ID, but the attributes of the egress rule group are not immediately updated. The update task is still running in the background. You can call GetEgressProxyRuleGroupAttribute to query the status of the egress rule group:
       *     - If the egress rule group is in the **Configuring** state, the rule group is being updated.
       *     - If the egress rule group is in the **Available** state, the rule group is updated.
       *
       * @param request UpdateEgressProxyRuleGroupAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEgressProxyRuleGroupAttributeResponse
       */
      Models::UpdateEgressProxyRuleGroupAttributeResponse updateEgressProxyRuleGroupAttributeWithOptions(const Models::UpdateEgressProxyRuleGroupAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of an egress rule group.
       *
       * @description When you call this operation to update the attributes of an egress rule group, take note of the following items:
       * - The **UpdateEgressProxyRuleGroupAttribute** operation is asynchronous. After you send the request, the system returns a request ID, but the attributes of the egress rule group are not immediately updated. The update task is still running in the background. You can call GetEgressProxyRuleGroupAttribute to query the status of the egress rule group:
       *     - If the egress rule group is in the **Configuring** state, the rule group is being updated.
       *     - If the egress rule group is in the **Available** state, the rule group is updated.
       *
       * @param request UpdateEgressProxyRuleGroupAttributeRequest
       * @return UpdateEgressProxyRuleGroupAttributeResponse
       */
      Models::UpdateEgressProxyRuleGroupAttributeResponse updateEgressProxyRuleGroupAttribute(const Models::UpdateEgressProxyRuleGroupAttributeRequest &request);

      /**
       * @summary Updates the attributes of egress proxy rules in batches.
       *
       * @description When you call this operation to batch update the attributes of existing egress rules in a specified egress rule group, note the following items:
       * - When you modify matching conditions, use AddConditions to add conditions and RemoveConditions to remove conditions.
       * - When you modify the priority (Priority), the priorities of rules in the same effective stage of the same egress rule group must be unique. Valid values: 1 to 1000. A smaller value indicates a higher priority.
       * - This operation is asynchronous. After the system returns a request ID, the modification task continues to run in the background. You can call GetEgressProxyRuleGroupAttribute to query the status of the egress rule group:
       *     - If the egress rule group is in the **Configuring** state, the rules are being modified.
       *     - If the egress rule group is in the **Available** state, the rules are successfully modified.
       *
       * @param request UpdateEgressProxyRulesAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateEgressProxyRulesAttributeResponse
       */
      Models::UpdateEgressProxyRulesAttributeResponse updateEgressProxyRulesAttributeWithOptions(const Models::UpdateEgressProxyRulesAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of egress proxy rules in batches.
       *
       * @description When you call this operation to batch update the attributes of existing egress rules in a specified egress rule group, note the following items:
       * - When you modify matching conditions, use AddConditions to add conditions and RemoveConditions to remove conditions.
       * - When you modify the priority (Priority), the priorities of rules in the same effective stage of the same egress rule group must be unique. Valid values: 1 to 1000. A smaller value indicates a higher priority.
       * - This operation is asynchronous. After the system returns a request ID, the modification task continues to run in the background. You can call GetEgressProxyRuleGroupAttribute to query the status of the egress rule group:
       *     - If the egress rule group is in the **Configuring** state, the rules are being modified.
       *     - If the egress rule group is in the **Available** state, the rules are successfully modified.
       *
       * @param request UpdateEgressProxyRulesAttributeRequest
       * @return UpdateEgressProxyRulesAttributeResponse
       */
      Models::UpdateEgressProxyRulesAttributeResponse updateEgressProxyRulesAttribute(const Models::UpdateEgressProxyRulesAttributeRequest &request);
  };
} // namespace AlibabaCloud
} // namespace EPG20260715
#endif
