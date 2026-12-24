// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_ALB20200616_HPP_
#define ALIBABACLOUD_ALB20200616_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Alb20200616Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Alb20200616.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Alb20200616
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Adds IP entries to an access control policy group.
       *
       * @description - Each policy group can contain multiple IP address entries or CIDR block entries. The entry limits for an access control policy group are as follows: 
       *     - Maximum number of IP address entries that can be added per account per call: 20. 
       *     - Maximum number of entries that each access control policy group can contain: 500.
       * - The **AddEntriesToAcl** operation is asynchronous. After you call this operation, the system returns a request ID, but the IP entries are not immediately added to the access control policy group. The addition task is still running in the background. You can call [ListAclEntries](https://help.aliyun.com/document_detail/213616.html) to query the addition status of the IP entries:
       *     - If the access control policy group is in the **Adding** state, the IP entries are being added.
       *     - If the access control policy group is in the **Available** state, the IP entries are added.
       *
       * @param request AddEntriesToAclRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddEntriesToAclResponse
       */
      Models::AddEntriesToAclResponse addEntriesToAclWithOptions(const Models::AddEntriesToAclRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds IP entries to an access control policy group.
       *
       * @description - Each policy group can contain multiple IP address entries or CIDR block entries. The entry limits for an access control policy group are as follows: 
       *     - Maximum number of IP address entries that can be added per account per call: 20. 
       *     - Maximum number of entries that each access control policy group can contain: 500.
       * - The **AddEntriesToAcl** operation is asynchronous. After you call this operation, the system returns a request ID, but the IP entries are not immediately added to the access control policy group. The addition task is still running in the background. You can call [ListAclEntries](https://help.aliyun.com/document_detail/213616.html) to query the addition status of the IP entries:
       *     - If the access control policy group is in the **Adding** state, the IP entries are being added.
       *     - If the access control policy group is in the **Available** state, the IP entries are added.
       *
       * @param request AddEntriesToAclRequest
       * @return AddEntriesToAclResponse
       */
      Models::AddEntriesToAclResponse addEntriesToAcl(const Models::AddEntriesToAclRequest &request);

      /**
       * @summary Adds backend servers to a server group.
       *
       * @description The **AddServersToServerGroup** operation is asynchronous. After you send the request, the system returns a request ID, but the backend servers are not immediately added. The addition task is still running in the background.
       * 1. You can call the [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) operation to query the status of the server group:
       * - If the server group is in the **Configuring** state, the server group is being reconfigured.
       * - If the server group is in the **Available** state, the server group is running.
       * 2. You can call the [ListServerGroupServers](https://help.aliyun.com/document_detail/213628.html) operation to query the status of the backend servers:
       * - If a backend server is in the **Adding** state, the backend server is being added to the server group.
       * - If a backend server is in the **Available** state, the backend server is running.
       *
       * @param request AddServersToServerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AddServersToServerGroupResponse
       */
      Models::AddServersToServerGroupResponse addServersToServerGroupWithOptions(const Models::AddServersToServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds backend servers to a server group.
       *
       * @description The **AddServersToServerGroup** operation is asynchronous. After you send the request, the system returns a request ID, but the backend servers are not immediately added. The addition task is still running in the background.
       * 1. You can call the [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) operation to query the status of the server group:
       * - If the server group is in the **Configuring** state, the server group is being reconfigured.
       * - If the server group is in the **Available** state, the server group is running.
       * 2. You can call the [ListServerGroupServers](https://help.aliyun.com/document_detail/213628.html) operation to query the status of the backend servers:
       * - If a backend server is in the **Adding** state, the backend server is being added to the server group.
       * - If a backend server is in the **Available** state, the backend server is running.
       *
       * @param request AddServersToServerGroupRequest
       * @return AddServersToServerGroupResponse
       */
      Models::AddServersToServerGroupResponse addServersToServerGroup(const Models::AddServersToServerGroupRequest &request);

      /**
       * @summary Applies a health check configuration template to a backend server group to update the health check configuration of the backend server group to the template values.
       *
       * @param request ApplyHealthCheckTemplateToServerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ApplyHealthCheckTemplateToServerGroupResponse
       */
      Models::ApplyHealthCheckTemplateToServerGroupResponse applyHealthCheckTemplateToServerGroupWithOptions(const Models::ApplyHealthCheckTemplateToServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Applies a health check configuration template to a backend server group to update the health check configuration of the backend server group to the template values.
       *
       * @param request ApplyHealthCheckTemplateToServerGroupRequest
       * @return ApplyHealthCheckTemplateToServerGroupResponse
       */
      Models::ApplyHealthCheckTemplateToServerGroupResponse applyHealthCheckTemplateToServerGroup(const Models::ApplyHealthCheckTemplateToServerGroupRequest &request);

      /**
       * @summary Associates access control lists with a listener.
       *
       * @description The **AssociateAclsWithListener** operation is asynchronous. After you call this operation, the system returns a request ID, but the ACLs are not yet associated with the listener. The association task is still running in the background. You can call [ListAclRelations](https://help.aliyun.com/document_detail/213618.html) to query the association status of the ACLs:
       * - If the ACL is in the **Associating** state, the ACL is being associated with the listener.
       * - If the ACL is in the **Associated** state, the ACL is associated with the listener.
       *
       * @param request AssociateAclsWithListenerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateAclsWithListenerResponse
       */
      Models::AssociateAclsWithListenerResponse associateAclsWithListenerWithOptions(const Models::AssociateAclsWithListenerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates access control lists with a listener.
       *
       * @description The **AssociateAclsWithListener** operation is asynchronous. After you call this operation, the system returns a request ID, but the ACLs are not yet associated with the listener. The association task is still running in the background. You can call [ListAclRelations](https://help.aliyun.com/document_detail/213618.html) to query the association status of the ACLs:
       * - If the ACL is in the **Associating** state, the ACL is being associated with the listener.
       * - If the ACL is in the **Associated** state, the ACL is associated with the listener.
       *
       * @param request AssociateAclsWithListenerRequest
       * @return AssociateAclsWithListenerResponse
       */
      Models::AssociateAclsWithListenerResponse associateAclsWithListener(const Models::AssociateAclsWithListenerRequest &request);

      /**
       * @summary Associates additional certificates with a listener.
       *
       * @description The **AssociateAdditionalCertificatesWithListener** operation is asynchronous. After you call this operation, the system returns a request ID, but the additional certificates are not immediately associated. The association task is still running in the background. You can call [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) to query the association status of the additional certificates:
       *    - If the HTTPS or QUIC listener is in the **Associating** state, the additional certificates are being associated.
       *    - If the HTTPS or QUIC listener is in the **Associated** state, the additional certificates are associated.
       *
       * @param request AssociateAdditionalCertificatesWithListenerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AssociateAdditionalCertificatesWithListenerResponse
       */
      Models::AssociateAdditionalCertificatesWithListenerResponse associateAdditionalCertificatesWithListenerWithOptions(const Models::AssociateAdditionalCertificatesWithListenerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Associates additional certificates with a listener.
       *
       * @description The **AssociateAdditionalCertificatesWithListener** operation is asynchronous. After you call this operation, the system returns a request ID, but the additional certificates are not immediately associated. The association task is still running in the background. You can call [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) to query the association status of the additional certificates:
       *    - If the HTTPS or QUIC listener is in the **Associating** state, the additional certificates are being associated.
       *    - If the HTTPS or QUIC listener is in the **Associated** state, the additional certificates are associated.
       *
       * @param request AssociateAdditionalCertificatesWithListenerRequest
       * @return AssociateAdditionalCertificatesWithListenerResponse
       */
      Models::AssociateAdditionalCertificatesWithListenerResponse associateAdditionalCertificatesWithListener(const Models::AssociateAdditionalCertificatesWithListenerRequest &request);

      /**
       * @summary Attaches an Internet Shared Bandwidth instance to an Application Load Balancer instance.
       *
       * @description The **AttachCommonBandwidthPackageToLoadBalancer** operation is asynchronous. After you send the request, the system returns a request ID, but the Internet Shared Bandwidth instance is not yet associated with the load balancing instance. The association task is still running in the background. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/2254835.html) operation to query the association status of the Internet Shared Bandwidth instance:
       * - When the load balancing instance is in the **Configuring** state, the Internet Shared Bandwidth instance is being associated.
       * - When the load balancing instance is in the **Active** state, the Internet Shared Bandwidth instance is associated.
       *
       * @param request AttachCommonBandwidthPackageToLoadBalancerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return AttachCommonBandwidthPackageToLoadBalancerResponse
       */
      Models::AttachCommonBandwidthPackageToLoadBalancerResponse attachCommonBandwidthPackageToLoadBalancerWithOptions(const Models::AttachCommonBandwidthPackageToLoadBalancerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Attaches an Internet Shared Bandwidth instance to an Application Load Balancer instance.
       *
       * @description The **AttachCommonBandwidthPackageToLoadBalancer** operation is asynchronous. After you send the request, the system returns a request ID, but the Internet Shared Bandwidth instance is not yet associated with the load balancing instance. The association task is still running in the background. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/2254835.html) operation to query the association status of the Internet Shared Bandwidth instance:
       * - When the load balancing instance is in the **Configuring** state, the Internet Shared Bandwidth instance is being associated.
       * - When the load balancing instance is in the **Active** state, the Internet Shared Bandwidth instance is associated.
       *
       * @param request AttachCommonBandwidthPackageToLoadBalancerRequest
       * @return AttachCommonBandwidthPackageToLoadBalancerResponse
       */
      Models::AttachCommonBandwidthPackageToLoadBalancerResponse attachCommonBandwidthPackageToLoadBalancer(const Models::AttachCommonBandwidthPackageToLoadBalancerRequest &request);

      /**
       * @summary Adds the elastic IP address (EIP) or virtual IP address (VIP) of a zone back to Domain Name System (DNS) resolution.
       *
       * @description This operation is supported only for Application Load Balancer (ALB) instances in static IP mode. Before you call this operation, you must have removed a zone from the ALB instance by calling the StartShiftLoadBalancerZones operation or by using the console.
       *
       * @param request CancelShiftLoadBalancerZonesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CancelShiftLoadBalancerZonesResponse
       */
      Models::CancelShiftLoadBalancerZonesResponse cancelShiftLoadBalancerZonesWithOptions(const Models::CancelShiftLoadBalancerZonesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds the elastic IP address (EIP) or virtual IP address (VIP) of a zone back to Domain Name System (DNS) resolution.
       *
       * @description This operation is supported only for Application Load Balancer (ALB) instances in static IP mode. Before you call this operation, you must have removed a zone from the ALB instance by calling the StartShiftLoadBalancerZones operation or by using the console.
       *
       * @param request CancelShiftLoadBalancerZonesRequest
       * @return CancelShiftLoadBalancerZonesResponse
       */
      Models::CancelShiftLoadBalancerZonesResponse cancelShiftLoadBalancerZones(const Models::CancelShiftLoadBalancerZonesRequest &request);

      /**
       * @summary Creates a programmable script.
       *
       * @description ### Before you begin
       * - Create a Standard Edition or WAF-enhanced ALB instance. For more information, see [CreateLoadBalancer](https://help.aliyun.com/document_detail/214358.html).
       * ### Usage notes
       * **CreateAScripts** is an asynchronous operation. After a request is sent, the system returns a request ID, but the programmable script is not yet created. The creation task continues in the background. Call [ListAScripts](https://help.aliyun.com/document_detail/472574.html) to query the creation status of the programmable script:
       *    - If the programmable script is in the **Creating** state, the script is being created.
       *    - If the programmable script is in the **Available** state, the script is created successfully.
       *
       * @param request CreateAScriptsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAScriptsResponse
       */
      Models::CreateAScriptsResponse createAScriptsWithOptions(const Models::CreateAScriptsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a programmable script.
       *
       * @description ### Before you begin
       * - Create a Standard Edition or WAF-enhanced ALB instance. For more information, see [CreateLoadBalancer](https://help.aliyun.com/document_detail/214358.html).
       * ### Usage notes
       * **CreateAScripts** is an asynchronous operation. After a request is sent, the system returns a request ID, but the programmable script is not yet created. The creation task continues in the background. Call [ListAScripts](https://help.aliyun.com/document_detail/472574.html) to query the creation status of the programmable script:
       *    - If the programmable script is in the **Creating** state, the script is being created.
       *    - If the programmable script is in the **Available** state, the script is created successfully.
       *
       * @param request CreateAScriptsRequest
       * @return CreateAScriptsResponse
       */
      Models::CreateAScriptsResponse createAScripts(const Models::CreateAScriptsRequest &request);

      /**
       * @summary Creates an access control list (ACL) in a specified region.
       *
       * @description The **CreateAcl** operation is asynchronous. After you invoke this operation, the system returns an instance ID, but the access control policy group is not immediately created because the creation node is still running in the background. You can invoke [ListAcls](https://help.aliyun.com/document_detail/213617.html) to query the creation status of the access control policy group:
       * - If the access control policy group is in the **Creating** state, the access control policy group is being created.
       * - If the access control policy group is in the **Available** state, the access control policy group is created.
       *
       * @param request CreateAclRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateAclResponse
       */
      Models::CreateAclResponse createAclWithOptions(const Models::CreateAclRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an access control list (ACL) in a specified region.
       *
       * @description The **CreateAcl** operation is asynchronous. After you invoke this operation, the system returns an instance ID, but the access control policy group is not immediately created because the creation node is still running in the background. You can invoke [ListAcls](https://help.aliyun.com/document_detail/213617.html) to query the creation status of the access control policy group:
       * - If the access control policy group is in the **Creating** state, the access control policy group is being created.
       * - If the access control policy group is in the **Available** state, the access control policy group is created.
       *
       * @param request CreateAclRequest
       * @return CreateAclResponse
       */
      Models::CreateAclResponse createAcl(const Models::CreateAclRequest &request);

      /**
       * @summary Creates a health check template in a specified region.
       *
       * @param request CreateHealthCheckTemplateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateHealthCheckTemplateResponse
       */
      Models::CreateHealthCheckTemplateResponse createHealthCheckTemplateWithOptions(const Models::CreateHealthCheckTemplateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a health check template in a specified region.
       *
       * @param request CreateHealthCheckTemplateRequest
       * @return CreateHealthCheckTemplateResponse
       */
      Models::CreateHealthCheckTemplateResponse createHealthCheckTemplate(const Models::CreateHealthCheckTemplateRequest &request);

      /**
       * @summary Creates a listener.
       *
       * @description The **CreateListener** operation is asynchronous. The system returns a request ID, but the HTTP, HTTPS, or QUIC listener is not yet created. The creation task is still running in the background. You can call [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) to query the creation status of the HTTP, HTTPS, or QUIC listener:
       * - If the HTTP, HTTPS, or QUIC listener is in the **Provisioning** state, the listener is being created.
       * - If the HTTP, HTTPS, or QUIC listener is in the **Running** state, the listener is created.
       *
       * @param request CreateListenerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateListenerResponse
       */
      Models::CreateListenerResponse createListenerWithOptions(const Models::CreateListenerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a listener.
       *
       * @description The **CreateListener** operation is asynchronous. The system returns a request ID, but the HTTP, HTTPS, or QUIC listener is not yet created. The creation task is still running in the background. You can call [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) to query the creation status of the HTTP, HTTPS, or QUIC listener:
       * - If the HTTP, HTTPS, or QUIC listener is in the **Provisioning** state, the listener is being created.
       * - If the HTTP, HTTPS, or QUIC listener is in the **Running** state, the listener is created.
       *
       * @param request CreateListenerRequest
       * @return CreateListenerResponse
       */
      Models::CreateListenerResponse createListener(const Models::CreateListenerRequest &request);

      /**
       * @summary Creates an Application Load Balancing (ALB) instance in a specified region.
       *
       * @description The **CreateLoadBalancer** operation is asynchronous. The system returns an instance ID, but the Application Load Balancing (ALB) instance is not yet created and the creation task is still running in the background. You can invoke the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the creation status of the Application Load Balancing (ALB) instance:
       * - When the Application Load Balancing (ALB) instance is in the **Provisioning** state, the instance is being created.
       * - When the Application Load Balancing (ALB) instance is in the **Active** state, the instance is created.
       *
       * @param request CreateLoadBalancerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateLoadBalancerResponse
       */
      Models::CreateLoadBalancerResponse createLoadBalancerWithOptions(const Models::CreateLoadBalancerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates an Application Load Balancing (ALB) instance in a specified region.
       *
       * @description The **CreateLoadBalancer** operation is asynchronous. The system returns an instance ID, but the Application Load Balancing (ALB) instance is not yet created and the creation task is still running in the background. You can invoke the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the creation status of the Application Load Balancing (ALB) instance:
       * - When the Application Load Balancing (ALB) instance is in the **Provisioning** state, the instance is being created.
       * - When the Application Load Balancing (ALB) instance is in the **Active** state, the instance is created.
       *
       * @param request CreateLoadBalancerRequest
       * @return CreateLoadBalancerResponse
       */
      Models::CreateLoadBalancerResponse createLoadBalancer(const Models::CreateLoadBalancerRequest &request);

      /**
       * @summary Creates a forwarding rule under a specified listener.
       *
       * @description When you call this operation to create a forwarding rule, note the following items:
       * - When you configure the **Redirect** action, you cannot set all parameters except the **HttpCode** parameter to their default values.
       * - When you configure multiple actions for the same forwarding rule, you must set the action type of the **Rewrite** action to **ForwardGroup**.
       * - The **CreateRule** operation is asynchronous. After you send the request, the system returns an instance ID, but the forwarding rule is not yet created and the creation node in the background is still in progress. You can invoke the [ListRules](https://help.aliyun.com/document_detail/214379.html) operation to query the creation status of the forwarding rule:
       *     - If the forwarding rule is in the **Provisioning** state, the forwarding rule is being created.
       *     - If the forwarding rule is in the **Available** state, the forwarding rule is created.
       * - The maximum number of conditions (**RuleConditions**) and actions (**RuleActions**) that you can add to a forwarding rule varies based on the edition:
       *     - Number of conditions: 5 for Basic Edition, 10 for Standard Edition, and 10 for WAF-enhanced Edition.
       *     - Number of actions: 3 for Basic Edition, 5 for Standard Edition, and 5 for WAF-enhanced Edition.
       *
       * @param request CreateRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRuleResponse
       */
      Models::CreateRuleResponse createRuleWithOptions(const Models::CreateRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a forwarding rule under a specified listener.
       *
       * @description When you call this operation to create a forwarding rule, note the following items:
       * - When you configure the **Redirect** action, you cannot set all parameters except the **HttpCode** parameter to their default values.
       * - When you configure multiple actions for the same forwarding rule, you must set the action type of the **Rewrite** action to **ForwardGroup**.
       * - The **CreateRule** operation is asynchronous. After you send the request, the system returns an instance ID, but the forwarding rule is not yet created and the creation node in the background is still in progress. You can invoke the [ListRules](https://help.aliyun.com/document_detail/214379.html) operation to query the creation status of the forwarding rule:
       *     - If the forwarding rule is in the **Provisioning** state, the forwarding rule is being created.
       *     - If the forwarding rule is in the **Available** state, the forwarding rule is created.
       * - The maximum number of conditions (**RuleConditions**) and actions (**RuleActions**) that you can add to a forwarding rule varies based on the edition:
       *     - Number of conditions: 5 for Basic Edition, 10 for Standard Edition, and 10 for WAF-enhanced Edition.
       *     - Number of actions: 3 for Basic Edition, 5 for Standard Edition, and 5 for WAF-enhanced Edition.
       *
       * @param request CreateRuleRequest
       * @return CreateRuleResponse
       */
      Models::CreateRuleResponse createRule(const Models::CreateRuleRequest &request);

      /**
       * @summary Creates multiple forwarding rules.
       *
       * @description When you invoke this operation to create forwarding rules, take note of the following items:
       * - When you configure the **Redirect** action, you cannot set all parameters except **HttpCode** to their default values.
       * - If you configure multiple actions for the same forwarding rule, the action type of the **Rewrite** action must be set to **ForwardGroup**.
       * - The **CreateRules** operation is asynchronous. After you send the request, the system returns an instance ID, but the forwarding rules are not yet created. The creation node is still running in the background. You can invoke the [ListRules](https://help.aliyun.com/document_detail/214379.html) operation to query the creation status of the forwarding rules:
       *     - If the forwarding rules are in the **Provisioning** state, the forwarding rules are being created.
       *     - If the forwarding rules are in the **Available** state, the forwarding rules are created.
       * - A forwarding rule supports the following maximum numbers of conditions (**RuleConditions**) and actions (**RuleActions**):
       *     - Number of conditions: 5 for Basic Edition, 10 for Standard Edition, and 10 for WAF-enhanced Edition.
       *     - Number of actions: 3 for Basic Edition, 5 for Standard Edition, and 5 for WAF-enhanced Edition.
       *
       * @param request CreateRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateRulesResponse
       */
      Models::CreateRulesResponse createRulesWithOptions(const Models::CreateRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates multiple forwarding rules.
       *
       * @description When you invoke this operation to create forwarding rules, take note of the following items:
       * - When you configure the **Redirect** action, you cannot set all parameters except **HttpCode** to their default values.
       * - If you configure multiple actions for the same forwarding rule, the action type of the **Rewrite** action must be set to **ForwardGroup**.
       * - The **CreateRules** operation is asynchronous. After you send the request, the system returns an instance ID, but the forwarding rules are not yet created. The creation node is still running in the background. You can invoke the [ListRules](https://help.aliyun.com/document_detail/214379.html) operation to query the creation status of the forwarding rules:
       *     - If the forwarding rules are in the **Provisioning** state, the forwarding rules are being created.
       *     - If the forwarding rules are in the **Available** state, the forwarding rules are created.
       * - A forwarding rule supports the following maximum numbers of conditions (**RuleConditions**) and actions (**RuleActions**):
       *     - Number of conditions: 5 for Basic Edition, 10 for Standard Edition, and 10 for WAF-enhanced Edition.
       *     - Number of actions: 3 for Basic Edition, 5 for Standard Edition, and 5 for WAF-enhanced Edition.
       *
       * @param request CreateRulesRequest
       * @return CreateRulesResponse
       */
      Models::CreateRulesResponse createRules(const Models::CreateRulesRequest &request);

      /**
       * @summary Creates a custom security policy in a specified region.
       *
       * @param request CreateSecurityPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateSecurityPolicyResponse
       */
      Models::CreateSecurityPolicyResponse createSecurityPolicyWithOptions(const Models::CreateSecurityPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a custom security policy in a specified region.
       *
       * @param request CreateSecurityPolicyRequest
       * @return CreateSecurityPolicyResponse
       */
      Models::CreateSecurityPolicyResponse createSecurityPolicy(const Models::CreateSecurityPolicyRequest &request);

      /**
       * @summary Creates a server group in a specified region.
       *
       * @description The **CreateServerGroup** API operation is asynchronous. After you call this operation, the system returns a request ID, but the server group is not yet created and the creation task is still running in the background. You can call the [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) operation to query the creation status of the server group:
       * - If the server group is in the **Creating** state, the server group is being created.
       * - If the server group is in the **Available** state, the server group is created.
       *
       * @param request CreateServerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateServerGroupResponse
       */
      Models::CreateServerGroupResponse createServerGroupWithOptions(const Models::CreateServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a server group in a specified region.
       *
       * @description The **CreateServerGroup** API operation is asynchronous. After you call this operation, the system returns a request ID, but the server group is not yet created and the creation task is still running in the background. You can call the [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) operation to query the creation status of the server group:
       * - If the server group is in the **Creating** state, the server group is being created.
       * - If the server group is in the **Available** state, the server group is created.
       *
       * @param request CreateServerGroupRequest
       * @return CreateServerGroupResponse
       */
      Models::CreateServerGroupResponse createServerGroup(const Models::CreateServerGroupRequest &request);

      /**
       * @summary Deletes programmable scripts.
       *
       * @description **DeleteAScripts** is an asynchronous operation. After you call this operation, the system returns a request ID, but the programmable scripts are not immediately deleted. The deletion task continues to run in the background. You can call [ListAScripts](https://help.aliyun.com/document_detail/472574.html) to query the deletion status of the programmable scripts:
       * - If a programmable script is in the **Deleting** state, the script is being deleted.
       * - If the programmable script cannot be queried, the script is deleted.
       *
       * @param request DeleteAScriptsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAScriptsResponse
       */
      Models::DeleteAScriptsResponse deleteAScriptsWithOptions(const Models::DeleteAScriptsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes programmable scripts.
       *
       * @description **DeleteAScripts** is an asynchronous operation. After you call this operation, the system returns a request ID, but the programmable scripts are not immediately deleted. The deletion task continues to run in the background. You can call [ListAScripts](https://help.aliyun.com/document_detail/472574.html) to query the deletion status of the programmable scripts:
       * - If a programmable script is in the **Deleting** state, the script is being deleted.
       * - If the programmable script cannot be queried, the script is deleted.
       *
       * @param request DeleteAScriptsRequest
       * @return DeleteAScriptsResponse
       */
      Models::DeleteAScriptsResponse deleteAScripts(const Models::DeleteAScriptsRequest &request);

      /**
       * @summary Deletes a specified access control list.
       *
       * @description The **DeleteAcl** API operation is asynchronous. The system returns a request ID, but the access control list (ACL) is not yet deleted and the deletion task is still running in the background. You can call [ListAcls](https://help.aliyun.com/document_detail/213617.html) to query the deletion status of the ACL:
       * - If the ACL is in the **Deleting** state, it indicates that the ACL is being deleted.
       * - If the status of the ACL cannot be queried, it indicates that the ACL is deleted.
       *
       * @param request DeleteAclRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteAclResponse
       */
      Models::DeleteAclResponse deleteAclWithOptions(const Models::DeleteAclRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified access control list.
       *
       * @description The **DeleteAcl** API operation is asynchronous. The system returns a request ID, but the access control list (ACL) is not yet deleted and the deletion task is still running in the background. You can call [ListAcls](https://help.aliyun.com/document_detail/213617.html) to query the deletion status of the ACL:
       * - If the ACL is in the **Deleting** state, it indicates that the ACL is being deleted.
       * - If the status of the ACL cannot be queried, it indicates that the ACL is deleted.
       *
       * @param request DeleteAclRequest
       * @return DeleteAclResponse
       */
      Models::DeleteAclResponse deleteAcl(const Models::DeleteAclRequest &request);

      /**
       * @summary Deletes the specified health check templates in batches.
       *
       * @param request DeleteHealthCheckTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteHealthCheckTemplatesResponse
       */
      Models::DeleteHealthCheckTemplatesResponse deleteHealthCheckTemplatesWithOptions(const Models::DeleteHealthCheckTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the specified health check templates in batches.
       *
       * @param request DeleteHealthCheckTemplatesRequest
       * @return DeleteHealthCheckTemplatesResponse
       */
      Models::DeleteHealthCheckTemplatesResponse deleteHealthCheckTemplates(const Models::DeleteHealthCheckTemplatesRequest &request);

      /**
       * @summary Deletes a specified listener.
       *
       * @description The **DeleteListener** operation is asynchronous. After you call this operation, the system returns a request ID, but the listener is not immediately deleted. The deletion task is still running in the background. You can call [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) to query the deletion status of the listener:
       * - If the listener is in the **Deleting** state, the listener is being deleted.
       * - If the listener cannot be queried, the listener is deleted.
       *
       * @param request DeleteListenerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteListenerResponse
       */
      Models::DeleteListenerResponse deleteListenerWithOptions(const Models::DeleteListenerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified listener.
       *
       * @description The **DeleteListener** operation is asynchronous. After you call this operation, the system returns a request ID, but the listener is not immediately deleted. The deletion task is still running in the background. You can call [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) to query the deletion status of the listener:
       * - If the listener is in the **Deleting** state, the listener is being deleted.
       * - If the listener cannot be queried, the listener is deleted.
       *
       * @param request DeleteListenerRequest
       * @return DeleteListenerResponse
       */
      Models::DeleteListenerResponse deleteListener(const Models::DeleteListenerRequest &request);

      /**
       * @summary Deletes a specified load balancing instance.
       *
       * @description The **DeleteLoadBalancer** API operation is asynchronous. After you invoke this operation, the system returns a request ID, but the application load balancing instance is not immediately deleted. The deletion node is still running in the background. You can invoke [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) to query the deletion status of the application load balancing instance:
       * - When the application load balancing instance is in the **Deleting** state, the instance is being deleted.
       * - When the specified application load balancing instance cannot be queried, the instance is deleted.
       *
       * @param request DeleteLoadBalancerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteLoadBalancerResponse
       */
      Models::DeleteLoadBalancerResponse deleteLoadBalancerWithOptions(const Models::DeleteLoadBalancerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a specified load balancing instance.
       *
       * @description The **DeleteLoadBalancer** API operation is asynchronous. After you invoke this operation, the system returns a request ID, but the application load balancing instance is not immediately deleted. The deletion node is still running in the background. You can invoke [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) to query the deletion status of the application load balancing instance:
       * - When the application load balancing instance is in the **Deleting** state, the instance is being deleted.
       * - When the specified application load balancing instance cannot be queried, the instance is deleted.
       *
       * @param request DeleteLoadBalancerRequest
       * @return DeleteLoadBalancerResponse
       */
      Models::DeleteLoadBalancerResponse deleteLoadBalancer(const Models::DeleteLoadBalancerRequest &request);

      /**
       * @summary Deletes a forwarding rule.
       *
       * @description **DeleteRule** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListRules](https://help.aliyun.com/document_detail/214379.html) operation to query the status of a forwarding rule:
       * *   If the forwarding rule is in the **Deleting** state, the forwarding rule is being deleted.
       * *   If the forwarding rule cannot be found, the forwarding rule is deleted.
       *
       * @param request DeleteRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRuleResponse
       */
      Models::DeleteRuleResponse deleteRuleWithOptions(const Models::DeleteRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a forwarding rule.
       *
       * @description **DeleteRule** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListRules](https://help.aliyun.com/document_detail/214379.html) operation to query the status of a forwarding rule:
       * *   If the forwarding rule is in the **Deleting** state, the forwarding rule is being deleted.
       * *   If the forwarding rule cannot be found, the forwarding rule is deleted.
       *
       * @param request DeleteRuleRequest
       * @return DeleteRuleResponse
       */
      Models::DeleteRuleResponse deleteRule(const Models::DeleteRuleRequest &request);

      /**
       * @summary Deletes multiple forwarding rules under the same listener.
       *
       * @description The **DeleteRules** operation is asynchronous. After you call this operation, the system returns a request ID, but the forwarding rules are not immediately deleted. The deletion task is still running in the background. You can call the [ListRules](https://help.aliyun.com/document_detail/214379.html) operation to query the deletion status of the forwarding rules:
       * - If the forwarding rules are in the **Deleting** state, the forwarding rules are being deleted.
       * - If the status of the forwarding rules cannot be queried, the forwarding rules are deleted.
       *
       * @param request DeleteRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteRulesResponse
       */
      Models::DeleteRulesResponse deleteRulesWithOptions(const Models::DeleteRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes multiple forwarding rules under the same listener.
       *
       * @description The **DeleteRules** operation is asynchronous. After you call this operation, the system returns a request ID, but the forwarding rules are not immediately deleted. The deletion task is still running in the background. You can call the [ListRules](https://help.aliyun.com/document_detail/214379.html) operation to query the deletion status of the forwarding rules:
       * - If the forwarding rules are in the **Deleting** state, the forwarding rules are being deleted.
       * - If the status of the forwarding rules cannot be queried, the forwarding rules are deleted.
       *
       * @param request DeleteRulesRequest
       * @return DeleteRulesResponse
       */
      Models::DeleteRulesResponse deleteRules(const Models::DeleteRulesRequest &request);

      /**
       * @summary Deletes a custom security policy.
       *
       * @param request DeleteSecurityPolicyRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteSecurityPolicyResponse
       */
      Models::DeleteSecurityPolicyResponse deleteSecurityPolicyWithOptions(const Models::DeleteSecurityPolicyRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a custom security policy.
       *
       * @param request DeleteSecurityPolicyRequest
       * @return DeleteSecurityPolicyResponse
       */
      Models::DeleteSecurityPolicyResponse deleteSecurityPolicy(const Models::DeleteSecurityPolicyRequest &request);

      /**
       * @summary Deletes a server group.
       *
       * @description **DeleteServerGroup** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) operation to query the status of the task.
       * *   If a server group is in the **Deleting** state, it indicates that the server group is being deleted.
       * *   If a specified server group cannot be found, it indicates that the server group has been deleted.
       *
       * @param request DeleteServerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteServerGroupResponse
       */
      Models::DeleteServerGroupResponse deleteServerGroupWithOptions(const Models::DeleteServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a server group.
       *
       * @description **DeleteServerGroup** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) operation to query the status of the task.
       * *   If a server group is in the **Deleting** state, it indicates that the server group is being deleted.
       * *   If a specified server group cannot be found, it indicates that the server group has been deleted.
       *
       * @param request DeleteServerGroupRequest
       * @return DeleteServerGroupResponse
       */
      Models::DeleteServerGroupResponse deleteServerGroup(const Models::DeleteServerGroupRequest &request);

      /**
       * @summary Queries the details of a Load Balancer Capacity Unit (LCU) reservation.
       *
       * @param request DescribeCapacityReservationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCapacityReservationResponse
       */
      Models::DescribeCapacityReservationResponse describeCapacityReservationWithOptions(const Models::DescribeCapacityReservationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a Load Balancer Capacity Unit (LCU) reservation.
       *
       * @param request DescribeCapacityReservationRequest
       * @return DescribeCapacityReservationResponse
       */
      Models::DescribeCapacityReservationResponse describeCapacityReservation(const Models::DescribeCapacityReservationRequest &request);

      /**
       * @summary Queries available regions.
       *
       * @param request DescribeRegionsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegionsWithOptions(const Models::DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries available regions.
       *
       * @param request DescribeRegionsRequest
       * @return DescribeRegionsResponse
       */
      Models::DescribeRegionsResponse describeRegions(const Models::DescribeRegionsRequest &request);

      /**
       * @summary Queries zones in a region.
       *
       * @param request DescribeZonesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeZonesResponse
       */
      Models::DescribeZonesResponse describeZonesWithOptions(const Models::DescribeZonesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries zones in a region.
       *
       * @param request DescribeZonesRequest
       * @return DescribeZonesResponse
       */
      Models::DescribeZonesResponse describeZones(const Models::DescribeZonesRequest &request);

      /**
       * @summary Disassociates an Internet Shared Bandwidth instance from an Application Load Balancer (ALB) instance.
       *
       * @description **DetachCommonBandwidthPackageFromLoadBalancer** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214359.html) operation to query the status of the task.
       * - If an ALB instance is in the **Configuring** state, the EIP bandwidth plan is being disassociated from the ALB instance.
       * - If an ALB instance is in the **Active** state, the EIP bandwidth plan is disassociated from the ALB instance.
       *
       * @param request DetachCommonBandwidthPackageFromLoadBalancerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DetachCommonBandwidthPackageFromLoadBalancerResponse
       */
      Models::DetachCommonBandwidthPackageFromLoadBalancerResponse detachCommonBandwidthPackageFromLoadBalancerWithOptions(const Models::DetachCommonBandwidthPackageFromLoadBalancerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates an Internet Shared Bandwidth instance from an Application Load Balancer (ALB) instance.
       *
       * @description **DetachCommonBandwidthPackageFromLoadBalancer** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214359.html) operation to query the status of the task.
       * - If an ALB instance is in the **Configuring** state, the EIP bandwidth plan is being disassociated from the ALB instance.
       * - If an ALB instance is in the **Active** state, the EIP bandwidth plan is disassociated from the ALB instance.
       *
       * @param request DetachCommonBandwidthPackageFromLoadBalancerRequest
       * @return DetachCommonBandwidthPackageFromLoadBalancerResponse
       */
      Models::DetachCommonBandwidthPackageFromLoadBalancerResponse detachCommonBandwidthPackageFromLoadBalancer(const Models::DetachCommonBandwidthPackageFromLoadBalancerRequest &request);

      /**
       * @summary Shuts down deletion protection for a specified load balancing instance.
       *
       * @param request DisableDeletionProtectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableDeletionProtectionResponse
       */
      Models::DisableDeletionProtectionResponse disableDeletionProtectionWithOptions(const Models::DisableDeletionProtectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Shuts down deletion protection for a specified load balancing instance.
       *
       * @param request DisableDeletionProtectionRequest
       * @return DisableDeletionProtectionResponse
       */
      Models::DisableDeletionProtectionResponse disableDeletionProtection(const Models::DisableDeletionProtectionRequest &request);

      /**
       * @summary Performs a shutdown of access logging for a specified load balancing instance.
       *
       * @param request DisableLoadBalancerAccessLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableLoadBalancerAccessLogResponse
       */
      Models::DisableLoadBalancerAccessLogResponse disableLoadBalancerAccessLogWithOptions(const Models::DisableLoadBalancerAccessLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a shutdown of access logging for a specified load balancing instance.
       *
       * @param request DisableLoadBalancerAccessLogRequest
       * @return DisableLoadBalancerAccessLogResponse
       */
      Models::DisableLoadBalancerAccessLogResponse disableLoadBalancerAccessLog(const Models::DisableLoadBalancerAccessLogRequest &request);

      /**
       * @summary Changes the type of the IPv6 address that is used by a dual-stack Application Load Balancer (ALB) instance from public to private.
       *
       * @description ### Prerequisites
       * An ALB instance is created and IPv4/IPv6 dual stack is enabled for the instance. You can call the [CreateLoadBalancer](https://help.aliyun.com/document_detail/214358.html) operation and set **AddressIpVersion** to **DualStack** to create a dual-stack ALB instance.
       * > If you set **AddressIpVersion** to **DualStack**:
       * - If you set **AddressType** to **Internet**, the ALB instance uses a public IPv4 IP address and a private IPv6 address.
       * - If you set **AddressType** to **Intranet**, the ALB instance uses a private IPv4 IP address and a private IPv6 address.
       * ### Description
       * - After the DisableLoadBalancerIpv6Internet operation is called, the value of **Ipv6AddressType** is changed to **Intranet** and the type of the IPv6 address of the ALB instance is changed from public to private. If you upgrade the instance or the instance scales elastic network interfaces (ENIs) along with workloads, private IPv6 addresses are automatically enabled for the instance and the new ENIs. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the value of **Ipv6AddressType**.
       * - **DisableLoadBalancerIpv6Internet** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the status of the task.
       *   - If the ALB instance is in the **Configuring** state, the network type of the IPv6 address that is used by the ALB instance is being changed.
       *   - If the ALB instance is in the **Active** state, the network type of the IPv6 address that is used by the ALB instance is changed.
       *
       * @param request DisableLoadBalancerIpv6InternetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DisableLoadBalancerIpv6InternetResponse
       */
      Models::DisableLoadBalancerIpv6InternetResponse disableLoadBalancerIpv6InternetWithOptions(const Models::DisableLoadBalancerIpv6InternetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the type of the IPv6 address that is used by a dual-stack Application Load Balancer (ALB) instance from public to private.
       *
       * @description ### Prerequisites
       * An ALB instance is created and IPv4/IPv6 dual stack is enabled for the instance. You can call the [CreateLoadBalancer](https://help.aliyun.com/document_detail/214358.html) operation and set **AddressIpVersion** to **DualStack** to create a dual-stack ALB instance.
       * > If you set **AddressIpVersion** to **DualStack**:
       * - If you set **AddressType** to **Internet**, the ALB instance uses a public IPv4 IP address and a private IPv6 address.
       * - If you set **AddressType** to **Intranet**, the ALB instance uses a private IPv4 IP address and a private IPv6 address.
       * ### Description
       * - After the DisableLoadBalancerIpv6Internet operation is called, the value of **Ipv6AddressType** is changed to **Intranet** and the type of the IPv6 address of the ALB instance is changed from public to private. If you upgrade the instance or the instance scales elastic network interfaces (ENIs) along with workloads, private IPv6 addresses are automatically enabled for the instance and the new ENIs. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the value of **Ipv6AddressType**.
       * - **DisableLoadBalancerIpv6Internet** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the status of the task.
       *   - If the ALB instance is in the **Configuring** state, the network type of the IPv6 address that is used by the ALB instance is being changed.
       *   - If the ALB instance is in the **Active** state, the network type of the IPv6 address that is used by the ALB instance is changed.
       *
       * @param request DisableLoadBalancerIpv6InternetRequest
       * @return DisableLoadBalancerIpv6InternetResponse
       */
      Models::DisableLoadBalancerIpv6InternetResponse disableLoadBalancerIpv6Internet(const Models::DisableLoadBalancerIpv6InternetRequest &request);

      /**
       * @summary Disassociates access control lists (ACLs) from a listener.
       *
       * @description **DissociateAclsFromListener** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call [ListAclRelations](https://help.aliyun.com/document_detail/213618.html) to query the status of an ACL.
       * *   If an ACL is in the **Dissociating** state, the ACL is being disassociated from the listener.
       * *   If an ACL is in the **Dissociated** state, the ACL is disassociated from the listener.
       *
       * @param request DissociateAclsFromListenerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DissociateAclsFromListenerResponse
       */
      Models::DissociateAclsFromListenerResponse dissociateAclsFromListenerWithOptions(const Models::DissociateAclsFromListenerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Disassociates access control lists (ACLs) from a listener.
       *
       * @description **DissociateAclsFromListener** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call [ListAclRelations](https://help.aliyun.com/document_detail/213618.html) to query the status of an ACL.
       * *   If an ACL is in the **Dissociating** state, the ACL is being disassociated from the listener.
       * *   If an ACL is in the **Dissociated** state, the ACL is disassociated from the listener.
       *
       * @param request DissociateAclsFromListenerRequest
       * @return DissociateAclsFromListenerResponse
       */
      Models::DissociateAclsFromListenerResponse dissociateAclsFromListener(const Models::DissociateAclsFromListenerRequest &request);

      /**
       * @summary Dissociates additional certificates from a listener.
       *
       * @description **DissociateAdditionalCertificatesFromListener** is an asynchronous operation. After you call this operation, the system returns a request ID, but the additional certificates are not immediately dissociated. The dissociation task is still running in the background. You can call [ListListenerCertificates](https://help.aliyun.com/document_detail/214354.html) to query the dissociation status of the additional certificates:
       * - If the status of an additional certificate is **Dissociating**, the certificate is being dissociated.
       * - If the status of an additional certificate is **Dissociated**, the certificate is dissociated.
       *
       * @param request DissociateAdditionalCertificatesFromListenerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DissociateAdditionalCertificatesFromListenerResponse
       */
      Models::DissociateAdditionalCertificatesFromListenerResponse dissociateAdditionalCertificatesFromListenerWithOptions(const Models::DissociateAdditionalCertificatesFromListenerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Dissociates additional certificates from a listener.
       *
       * @description **DissociateAdditionalCertificatesFromListener** is an asynchronous operation. After you call this operation, the system returns a request ID, but the additional certificates are not immediately dissociated. The dissociation task is still running in the background. You can call [ListListenerCertificates](https://help.aliyun.com/document_detail/214354.html) to query the dissociation status of the additional certificates:
       * - If the status of an additional certificate is **Dissociating**, the certificate is being dissociated.
       * - If the status of an additional certificate is **Dissociated**, the certificate is dissociated.
       *
       * @param request DissociateAdditionalCertificatesFromListenerRequest
       * @return DissociateAdditionalCertificatesFromListenerResponse
       */
      Models::DissociateAdditionalCertificatesFromListenerResponse dissociateAdditionalCertificatesFromListener(const Models::DissociateAdditionalCertificatesFromListenerRequest &request);

      /**
       * @summary Enables deletion protection for a specified resource.
       *
       * @param request EnableDeletionProtectionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableDeletionProtectionResponse
       */
      Models::EnableDeletionProtectionResponse enableDeletionProtectionWithOptions(const Models::EnableDeletionProtectionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables deletion protection for a specified resource.
       *
       * @param request EnableDeletionProtectionRequest
       * @return EnableDeletionProtectionResponse
       */
      Models::EnableDeletionProtectionResponse enableDeletionProtection(const Models::EnableDeletionProtectionRequest &request);

      /**
       * @summary Enables the access log feature for an Application Load Balancer (ALB) instance.
       *
       * @param request EnableLoadBalancerAccessLogRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableLoadBalancerAccessLogResponse
       */
      Models::EnableLoadBalancerAccessLogResponse enableLoadBalancerAccessLogWithOptions(const Models::EnableLoadBalancerAccessLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables the access log feature for an Application Load Balancer (ALB) instance.
       *
       * @param request EnableLoadBalancerAccessLogRequest
       * @return EnableLoadBalancerAccessLogResponse
       */
      Models::EnableLoadBalancerAccessLogResponse enableLoadBalancerAccessLog(const Models::EnableLoadBalancerAccessLogRequest &request);

      /**
       * @summary Changes the type of the IPv6 address that is used by a dual-stack Application Load Balancer (ALB) instance from private to public.
       *
       * @description ### Prerequisites
       * An ALB instance is created and IPv4/IPv6 dual stack is enabled for the instance. You can call the [CreateLoadBalancer](https://help.aliyun.com/document_detail/214358.html) operation and set **AddressIpVersion** to **DualStack** to create a dual-stack ALB instance.
       * > If you set **AddressIpVersion** to **DualStack**:
       * *   If you set **AddressType** to **Internet**, the ALB instance uses a public IPv4 IP address and a private IPv6 address.
       * *   If you set **AddressType** to **Intranet**, the ALB instance uses a private IPv4 IP address and a private IPv6 address.
       * ### Description
       * *   After the EnableLoadBalancerIpv6Internet operation is called, the value of **Ipv6AddressType** is changed to **Internet** and the type of the IPv6 address of the ALB instance is changed from private to public. If you upgrade the instance or the instance scales elastic network interfaces (ENIs) along with workloads, public IPv6 addresses are automatically enabled for the instance and the new ENIs. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the value of **Ipv6AddressType**.
       * *   **EnableLoadBalancerIpv6Internet** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the status of the task.
       *     *   If the ALB instance is in the **Configuring** state, the network type of the IPv6 address that is used by the ALB instance is being changed.
       *     *   If the ALB instance is in the **Active** state, the network type of the IPv6 address that is used by the ALB instance is changed.
       *
       * @param request EnableLoadBalancerIpv6InternetRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return EnableLoadBalancerIpv6InternetResponse
       */
      Models::EnableLoadBalancerIpv6InternetResponse enableLoadBalancerIpv6InternetWithOptions(const Models::EnableLoadBalancerIpv6InternetRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the type of the IPv6 address that is used by a dual-stack Application Load Balancer (ALB) instance from private to public.
       *
       * @description ### Prerequisites
       * An ALB instance is created and IPv4/IPv6 dual stack is enabled for the instance. You can call the [CreateLoadBalancer](https://help.aliyun.com/document_detail/214358.html) operation and set **AddressIpVersion** to **DualStack** to create a dual-stack ALB instance.
       * > If you set **AddressIpVersion** to **DualStack**:
       * *   If you set **AddressType** to **Internet**, the ALB instance uses a public IPv4 IP address and a private IPv6 address.
       * *   If you set **AddressType** to **Intranet**, the ALB instance uses a private IPv4 IP address and a private IPv6 address.
       * ### Description
       * *   After the EnableLoadBalancerIpv6Internet operation is called, the value of **Ipv6AddressType** is changed to **Internet** and the type of the IPv6 address of the ALB instance is changed from private to public. If you upgrade the instance or the instance scales elastic network interfaces (ENIs) along with workloads, public IPv6 addresses are automatically enabled for the instance and the new ENIs. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the value of **Ipv6AddressType**.
       * *   **EnableLoadBalancerIpv6Internet** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the status of the task.
       *     *   If the ALB instance is in the **Configuring** state, the network type of the IPv6 address that is used by the ALB instance is being changed.
       *     *   If the ALB instance is in the **Active** state, the network type of the IPv6 address that is used by the ALB instance is changed.
       *
       * @param request EnableLoadBalancerIpv6InternetRequest
       * @return EnableLoadBalancerIpv6InternetResponse
       */
      Models::EnableLoadBalancerIpv6InternetResponse enableLoadBalancerIpv6Internet(const Models::EnableLoadBalancerIpv6InternetRequest &request);

      /**
       * @summary Queries the details about a health check template.
       *
       * @param request GetHealthCheckTemplateAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetHealthCheckTemplateAttributeResponse
       */
      Models::GetHealthCheckTemplateAttributeResponse getHealthCheckTemplateAttributeWithOptions(const Models::GetHealthCheckTemplateAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details about a health check template.
       *
       * @param request GetHealthCheckTemplateAttributeRequest
       * @return GetHealthCheckTemplateAttributeResponse
       */
      Models::GetHealthCheckTemplateAttributeResponse getHealthCheckTemplateAttribute(const Models::GetHealthCheckTemplateAttributeRequest &request);

      /**
       * @summary Queries the details of a listener.
       *
       * @param request GetListenerAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetListenerAttributeResponse
       */
      Models::GetListenerAttributeResponse getListenerAttributeWithOptions(const Models::GetListenerAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of a listener.
       *
       * @param request GetListenerAttributeRequest
       * @return GetListenerAttributeResponse
       */
      Models::GetListenerAttributeResponse getListenerAttribute(const Models::GetListenerAttributeRequest &request);

      /**
       * @summary Queries the health check status of a listener and its forwarding rules.
       *
       * @param request GetListenerHealthStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetListenerHealthStatusResponse
       */
      Models::GetListenerHealthStatusResponse getListenerHealthStatusWithOptions(const Models::GetListenerHealthStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the health check status of a listener and its forwarding rules.
       *
       * @param request GetListenerHealthStatusRequest
       * @return GetListenerHealthStatusResponse
       */
      Models::GetListenerHealthStatusResponse getListenerHealthStatus(const Models::GetListenerHealthStatusRequest &request);

      /**
       * @summary Queries the details of an Application Load Balancer (ALB) instance.
       *
       * @param request GetLoadBalancerAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return GetLoadBalancerAttributeResponse
       */
      Models::GetLoadBalancerAttributeResponse getLoadBalancerAttributeWithOptions(const Models::GetLoadBalancerAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of an Application Load Balancer (ALB) instance.
       *
       * @param request GetLoadBalancerAttributeRequest
       * @return GetLoadBalancerAttributeResponse
       */
      Models::GetLoadBalancerAttributeResponse getLoadBalancerAttribute(const Models::GetLoadBalancerAttributeRequest &request);

      /**
       * @summary Queries AScript rules.
       *
       * @param request ListAScriptsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAScriptsResponse
       */
      Models::ListAScriptsResponse listAScriptsWithOptions(const Models::ListAScriptsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries AScript rules.
       *
       * @param request ListAScriptsRequest
       * @return ListAScriptsResponse
       */
      Models::ListAScriptsResponse listAScripts(const Models::ListAScriptsRequest &request);

      /**
       * @summary Queries the entries of an access control list (ACL).
       *
       * @param request ListAclEntriesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAclEntriesResponse
       */
      Models::ListAclEntriesResponse listAclEntriesWithOptions(const Models::ListAclEntriesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the entries of an access control list (ACL).
       *
       * @param request ListAclEntriesRequest
       * @return ListAclEntriesResponse
       */
      Models::ListAclEntriesResponse listAclEntries(const Models::ListAclEntriesRequest &request);

      /**
       * @summary Queries the listeners that are associated with access control lists (ACLs).
       *
       * @param request ListAclRelationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAclRelationsResponse
       */
      Models::ListAclRelationsResponse listAclRelationsWithOptions(const Models::ListAclRelationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the listeners that are associated with access control lists (ACLs).
       *
       * @param request ListAclRelationsRequest
       * @return ListAclRelationsResponse
       */
      Models::ListAclRelationsResponse listAclRelations(const Models::ListAclRelationsRequest &request);

      /**
       * @summary Queries the access control lists (ACLs) in a region.
       *
       * @param request ListAclsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAclsResponse
       */
      Models::ListAclsResponse listAclsWithOptions(const Models::ListAclsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the access control lists (ACLs) in a region.
       *
       * @param request ListAclsRequest
       * @return ListAclsResponse
       */
      Models::ListAclsResponse listAcls(const Models::ListAclsRequest &request);

      /**
       * @summary Queries asynchronous tasks in a region.
       *
       * @param request ListAsynJobsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListAsynJobsResponse
       */
      Models::ListAsynJobsResponse listAsynJobsWithOptions(const Models::ListAsynJobsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries asynchronous tasks in a region.
       *
       * @param request ListAsynJobsRequest
       * @return ListAsynJobsResponse
       */
      Models::ListAsynJobsResponse listAsynJobs(const Models::ListAsynJobsRequest &request);

      /**
       * @summary Queries the health check templates in a specified region.
       *
       * @param request ListHealthCheckTemplatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListHealthCheckTemplatesResponse
       */
      Models::ListHealthCheckTemplatesResponse listHealthCheckTemplatesWithOptions(const Models::ListHealthCheckTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the health check templates in a specified region.
       *
       * @param request ListHealthCheckTemplatesRequest
       * @return ListHealthCheckTemplatesResponse
       */
      Models::ListHealthCheckTemplatesResponse listHealthCheckTemplates(const Models::ListHealthCheckTemplatesRequest &request);

      /**
       * @summary Queries the certificates that are associated with a listener, including additional certificates and the default certificate.
       *
       * @param request ListListenerCertificatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListListenerCertificatesResponse
       */
      Models::ListListenerCertificatesResponse listListenerCertificatesWithOptions(const Models::ListListenerCertificatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the certificates that are associated with a listener, including additional certificates and the default certificate.
       *
       * @param request ListListenerCertificatesRequest
       * @return ListListenerCertificatesResponse
       */
      Models::ListListenerCertificatesResponse listListenerCertificates(const Models::ListListenerCertificatesRequest &request);

      /**
       * @summary Queries the listeners in a specified region.
       *
       * @param request ListListenersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListListenersResponse
       */
      Models::ListListenersResponse listListenersWithOptions(const Models::ListListenersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the listeners in a specified region.
       *
       * @param request ListListenersRequest
       * @return ListListenersResponse
       */
      Models::ListListenersResponse listListeners(const Models::ListListenersRequest &request);

      /**
       * @summary Queries instance configurations.
       *
       * @param request ListLoadBalancersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListLoadBalancersResponse
       */
      Models::ListLoadBalancersResponse listLoadBalancersWithOptions(const Models::ListLoadBalancersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries instance configurations.
       *
       * @param request ListLoadBalancersRequest
       * @return ListLoadBalancersResponse
       */
      Models::ListLoadBalancersResponse listLoadBalancers(const Models::ListLoadBalancersRequest &request);

      /**
       * @summary Queries forwarding rules in a specified region.
       *
       * @param request ListRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListRulesResponse
       */
      Models::ListRulesResponse listRulesWithOptions(const Models::ListRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries forwarding rules in a specified region.
       *
       * @param request ListRulesRequest
       * @return ListRulesResponse
       */
      Models::ListRulesResponse listRules(const Models::ListRulesRequest &request);

      /**
       * @summary Queries custom security policies in a region.
       *
       * @param request ListSecurityPoliciesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSecurityPoliciesResponse
       */
      Models::ListSecurityPoliciesResponse listSecurityPoliciesWithOptions(const Models::ListSecurityPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries custom security policies in a region.
       *
       * @param request ListSecurityPoliciesRequest
       * @return ListSecurityPoliciesResponse
       */
      Models::ListSecurityPoliciesResponse listSecurityPolicies(const Models::ListSecurityPoliciesRequest &request);

      /**
       * @summary Queries the listeners that are associated with security policies.
       *
       * @param request ListSecurityPolicyRelationsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSecurityPolicyRelationsResponse
       */
      Models::ListSecurityPolicyRelationsResponse listSecurityPolicyRelationsWithOptions(const Models::ListSecurityPolicyRelationsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the listeners that are associated with security policies.
       *
       * @param request ListSecurityPolicyRelationsRequest
       * @return ListSecurityPolicyRelationsResponse
       */
      Models::ListSecurityPolicyRelationsResponse listSecurityPolicyRelations(const Models::ListSecurityPolicyRelationsRequest &request);

      /**
       * @summary Queries the servers in a server group.
       *
       * @param request ListServerGroupServersRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListServerGroupServersResponse
       */
      Models::ListServerGroupServersResponse listServerGroupServersWithOptions(const Models::ListServerGroupServersRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the servers in a server group.
       *
       * @param request ListServerGroupServersRequest
       * @return ListServerGroupServersResponse
       */
      Models::ListServerGroupServersResponse listServerGroupServers(const Models::ListServerGroupServersRequest &request);

      /**
       * @summary Queries server groups.
       *
       * @param request ListServerGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListServerGroupsResponse
       */
      Models::ListServerGroupsResponse listServerGroupsWithOptions(const Models::ListServerGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries server groups.
       *
       * @param request ListServerGroupsRequest
       * @return ListServerGroupsResponse
       */
      Models::ListServerGroupsResponse listServerGroups(const Models::ListServerGroupsRequest &request);

      /**
       * @summary Queries system security policies in a region.
       *
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListSystemSecurityPoliciesResponse
       */
      Models::ListSystemSecurityPoliciesResponse listSystemSecurityPoliciesWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries system security policies in a region.
       *
       * @return ListSystemSecurityPoliciesResponse
       */
      Models::ListSystemSecurityPoliciesResponse listSystemSecurityPolicies();

      /**
       * @summary Queries tag keys.
       *
       * @param request ListTagKeysRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagKeysResponse
       */
      Models::ListTagKeysResponse listTagKeysWithOptions(const Models::ListTagKeysRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries tag keys.
       *
       * @param request ListTagKeysRequest
       * @return ListTagKeysResponse
       */
      Models::ListTagKeysResponse listTagKeys(const Models::ListTagKeysRequest &request);

      /**
       * @summary Queries the tags of specified resources.
       *
       * @param request ListTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the tags of specified resources.
       *
       * @param request ListTagResourcesRequest
       * @return ListTagResourcesResponse
       */
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

      /**
       * @summary Queries tag values.
       *
       * @param request ListTagValuesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ListTagValuesResponse
       */
      Models::ListTagValuesResponse listTagValuesWithOptions(const Models::ListTagValuesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries tag values.
       *
       * @param request ListTagValuesRequest
       * @return ListTagValuesResponse
       */
      Models::ListTagValuesResponse listTagValues(const Models::ListTagValuesRequest &request);

      /**
       * @summary Adds an Application Load Balancer (ALB) instance to a security group.
       *
       * @description *   By default, security groups are unavailable. To use security groups, contact your account manager.
       * *   Make sure that a security group is created. For more information about how to create security groups, see [CreateSecurityGroup](https://help.aliyun.com/document_detail/2679843.html).
       * *   Each ALB instance can be added to at most four security groups.
       * *   To query the security groups of an ALB instance, call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/2254835.html) operation.
       * *   GetLoadBalancerAttribute is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListAsynJobs](https://help.aliyun.com/document_detail/2254893.html) operation to query the status of the task.
       *     *   If the task is in the Succeeded state, the ALB instance is added to the security group.
       *     *   If the task is in the Processing state, the ALB instance is being added to the security group. In this case, you can query the task but cannot perform other operations.
       *
       * @param request LoadBalancerJoinSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LoadBalancerJoinSecurityGroupResponse
       */
      Models::LoadBalancerJoinSecurityGroupResponse loadBalancerJoinSecurityGroupWithOptions(const Models::LoadBalancerJoinSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds an Application Load Balancer (ALB) instance to a security group.
       *
       * @description *   By default, security groups are unavailable. To use security groups, contact your account manager.
       * *   Make sure that a security group is created. For more information about how to create security groups, see [CreateSecurityGroup](https://help.aliyun.com/document_detail/2679843.html).
       * *   Each ALB instance can be added to at most four security groups.
       * *   To query the security groups of an ALB instance, call the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/2254835.html) operation.
       * *   GetLoadBalancerAttribute is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListAsynJobs](https://help.aliyun.com/document_detail/2254893.html) operation to query the status of the task.
       *     *   If the task is in the Succeeded state, the ALB instance is added to the security group.
       *     *   If the task is in the Processing state, the ALB instance is being added to the security group. In this case, you can query the task but cannot perform other operations.
       *
       * @param request LoadBalancerJoinSecurityGroupRequest
       * @return LoadBalancerJoinSecurityGroupResponse
       */
      Models::LoadBalancerJoinSecurityGroupResponse loadBalancerJoinSecurityGroup(const Models::LoadBalancerJoinSecurityGroupRequest &request);

      /**
       * @summary Removes an Application Load Balancer (ALB) instance from a security group.
       *
       * @description - LoadBalancerLeaveSecurityGroup is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListAsynJobs](https://help.aliyun.com/document_detail/2254893.html) operation to query the status of the task.
       *   - If the task is in the Succeeded state, the ALB instance is removed from the security group.
       *   - If the task is in the Processing state, the ALB instance is being removed from the security group. In this case, you can query the task but cannot perform other operations.
       *
       * @param request LoadBalancerLeaveSecurityGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return LoadBalancerLeaveSecurityGroupResponse
       */
      Models::LoadBalancerLeaveSecurityGroupResponse loadBalancerLeaveSecurityGroupWithOptions(const Models::LoadBalancerLeaveSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes an Application Load Balancer (ALB) instance from a security group.
       *
       * @description - LoadBalancerLeaveSecurityGroup is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListAsynJobs](https://help.aliyun.com/document_detail/2254893.html) operation to query the status of the task.
       *   - If the task is in the Succeeded state, the ALB instance is removed from the security group.
       *   - If the task is in the Processing state, the ALB instance is being removed from the security group. In this case, you can query the task but cannot perform other operations.
       *
       * @param request LoadBalancerLeaveSecurityGroupRequest
       * @return LoadBalancerLeaveSecurityGroupResponse
       */
      Models::LoadBalancerLeaveSecurityGroupResponse loadBalancerLeaveSecurityGroup(const Models::LoadBalancerLeaveSecurityGroupRequest &request);

      /**
       * @summary Creates or modifies a capacity reservation.
       *
       * @description **ModifyCapacityReservation** is an asynchronous operation. The system returns a request ID, but the capacity reservation is not yet complete and the reservation task continues to run in the background. You can call DescribeCapacityReservation to query the status of the capacity reservation:
       *    - **Pending**: The capacity reservation is in progress.
       *    - **Provisioned**: The capacity reservation is complete.
       *    - **Rebalancing**: The capacity reservation is being redistributed across zones.
       *
       * @param request ModifyCapacityReservationRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyCapacityReservationResponse
       */
      Models::ModifyCapacityReservationResponse modifyCapacityReservationWithOptions(const Models::ModifyCapacityReservationRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates or modifies a capacity reservation.
       *
       * @description **ModifyCapacityReservation** is an asynchronous operation. The system returns a request ID, but the capacity reservation is not yet complete and the reservation task continues to run in the background. You can call DescribeCapacityReservation to query the status of the capacity reservation:
       *    - **Pending**: The capacity reservation is in progress.
       *    - **Provisioned**: The capacity reservation is complete.
       *    - **Rebalancing**: The capacity reservation is being redistributed across zones.
       *
       * @param request ModifyCapacityReservationRequest
       * @return ModifyCapacityReservationResponse
       */
      Models::ModifyCapacityReservationResponse modifyCapacityReservation(const Models::ModifyCapacityReservationRequest &request);

      /**
       * @summary Moves a resource to another resource group.
       *
       * @param request MoveResourceGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return MoveResourceGroupResponse
       */
      Models::MoveResourceGroupResponse moveResourceGroupWithOptions(const Models::MoveResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Moves a resource to another resource group.
       *
       * @param request MoveResourceGroupRequest
       * @return MoveResourceGroupResponse
       */
      Models::MoveResourceGroupResponse moveResourceGroup(const Models::MoveResourceGroupRequest &request);

      /**
       * @summary Removes entries from an access control list (ACL).
       *
       * @description **RemoveEntriesFromAcl** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListAclEntries](https://help.aliyun.com/document_detail/213616.html) operation to query the status of the task.
       * *   If an ACL is in the **Removing** state, the entries are being removed.
       * *   If an ACL cannot be found, the entries are removed.
       *
       * @param request RemoveEntriesFromAclRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveEntriesFromAclResponse
       */
      Models::RemoveEntriesFromAclResponse removeEntriesFromAclWithOptions(const Models::RemoveEntriesFromAclRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes entries from an access control list (ACL).
       *
       * @description **RemoveEntriesFromAcl** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListAclEntries](https://help.aliyun.com/document_detail/213616.html) operation to query the status of the task.
       * *   If an ACL is in the **Removing** state, the entries are being removed.
       * *   If an ACL cannot be found, the entries are removed.
       *
       * @param request RemoveEntriesFromAclRequest
       * @return RemoveEntriesFromAclResponse
       */
      Models::RemoveEntriesFromAclResponse removeEntriesFromAcl(const Models::RemoveEntriesFromAclRequest &request);

      /**
       * @summary Removes backend servers from a server group.
       *
       * @description **RemoveServersFromServerGroup** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background.
       * 1. You can call [ListServerGroups](https://help.aliyun.com/document_detail/2254862.html) to query the status of a server group.
       *    - If the server group is in the **Configuring** state, the server group is being modified.
       *    - If the server group is in the **Available** state, the server group is running.
       * 2. You can call [ListServerGroupServers](https://help.aliyun.com/document_detail/2254863.html) to query the status of a backend server.
       *    - If the backend server is in the **Removing** state, the backend server is being removed from the server group.
       *    - If the backend server cannot be found, the backend server is no longer in the server group.
       *
       * @param request RemoveServersFromServerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return RemoveServersFromServerGroupResponse
       */
      Models::RemoveServersFromServerGroupResponse removeServersFromServerGroupWithOptions(const Models::RemoveServersFromServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes backend servers from a server group.
       *
       * @description **RemoveServersFromServerGroup** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background.
       * 1. You can call [ListServerGroups](https://help.aliyun.com/document_detail/2254862.html) to query the status of a server group.
       *    - If the server group is in the **Configuring** state, the server group is being modified.
       *    - If the server group is in the **Available** state, the server group is running.
       * 2. You can call [ListServerGroupServers](https://help.aliyun.com/document_detail/2254863.html) to query the status of a backend server.
       *    - If the backend server is in the **Removing** state, the backend server is being removed from the server group.
       *    - If the backend server cannot be found, the backend server is no longer in the server group.
       *
       * @param request RemoveServersFromServerGroupRequest
       * @return RemoveServersFromServerGroupResponse
       */
      Models::RemoveServersFromServerGroupResponse removeServersFromServerGroup(const Models::RemoveServersFromServerGroupRequest &request);

      /**
       * @summary Replaces backend servers in a backend server group.
       *
       * @description The **ReplaceServersInServerGroup** operation is asynchronous. After a request ID is returned, the backend server replacement task is still being processed in the background.
       * 1. You can call [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) to query the status of a server group:
       *     - If the server group is in the **Configuring** state, the server group is being modified.
       *     - If the server group is in the **Available** state, the server group is running.
       * 2. You can call [ListServerGroupServers](https://help.aliyun.com/document_detail/213628.html) to query the status of a backend server:
       *     - If the backend server is in the **Replacing** state, the server group is removing the server and adding a new server.
       *     - If the backend server is in the **Available** state, the backend server is running.
       *
       * @param request ReplaceServersInServerGroupRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ReplaceServersInServerGroupResponse
       */
      Models::ReplaceServersInServerGroupResponse replaceServersInServerGroupWithOptions(const Models::ReplaceServersInServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Replaces backend servers in a backend server group.
       *
       * @description The **ReplaceServersInServerGroup** operation is asynchronous. After a request ID is returned, the backend server replacement task is still being processed in the background.
       * 1. You can call [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) to query the status of a server group:
       *     - If the server group is in the **Configuring** state, the server group is being modified.
       *     - If the server group is in the **Available** state, the server group is running.
       * 2. You can call [ListServerGroupServers](https://help.aliyun.com/document_detail/213628.html) to query the status of a backend server:
       *     - If the backend server is in the **Replacing** state, the server group is removing the server and adding a new server.
       *     - If the backend server is in the **Available** state, the backend server is running.
       *
       * @param request ReplaceServersInServerGroupRequest
       * @return ReplaceServersInServerGroupResponse
       */
      Models::ReplaceServersInServerGroupResponse replaceServersInServerGroup(const Models::ReplaceServersInServerGroupRequest &request);

      /**
       * @summary Starts the specified listener.
       *
       * @description The **StartListener** API operation is asynchronous. The system returns a request ID, but the listener has not been started and the start task is still running in the background. You can call [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) to query the start status of the listener:
       * - If the listener is in the **Configuring** state, the listener is being started.
       * - If the listener is in the **Running** state, the listener is started.
       *
       * @param request StartListenerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartListenerResponse
       */
      Models::StartListenerResponse startListenerWithOptions(const Models::StartListenerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Starts the specified listener.
       *
       * @description The **StartListener** API operation is asynchronous. The system returns a request ID, but the listener has not been started and the start task is still running in the background. You can call [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) to query the start status of the listener:
       * - If the listener is in the **Configuring** state, the listener is being started.
       * - If the listener is in the **Running** state, the listener is started.
       *
       * @param request StartListenerRequest
       * @return StartListenerResponse
       */
      Models::StartListenerResponse startListener(const Models::StartListenerRequest &request);

      /**
       * @summary Removes the EIP or VIP of a zone from DNS resolution.
       *
       * @description Only ALB instances in fixed IP mode are supported.
       * You cannot remove a zone from an ALB instance if the instance has only one zone in the Active state.
       *
       * @param request StartShiftLoadBalancerZonesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StartShiftLoadBalancerZonesResponse
       */
      Models::StartShiftLoadBalancerZonesResponse startShiftLoadBalancerZonesWithOptions(const Models::StartShiftLoadBalancerZonesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Removes the EIP or VIP of a zone from DNS resolution.
       *
       * @description Only ALB instances in fixed IP mode are supported.
       * You cannot remove a zone from an ALB instance if the instance has only one zone in the Active state.
       *
       * @param request StartShiftLoadBalancerZonesRequest
       * @return StartShiftLoadBalancerZonesResponse
       */
      Models::StartShiftLoadBalancerZonesResponse startShiftLoadBalancerZones(const Models::StartShiftLoadBalancerZonesRequest &request);

      /**
       * @summary Stops a specified listener.
       *
       * @description The **StopListener** operation is asynchronous. After you call this operation, the system returns a request ID, but the listener is not immediately stopped. The stop task is still running in the background. You can call [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) to query the stop status of the listener:
       * - If the listener is in the **Configuring** state, the listener is being stopped.
       * - If the listener is in the **Stopped** state, the listener is stopped.
       *
       * @param request StopListenerRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return StopListenerResponse
       */
      Models::StopListenerResponse stopListenerWithOptions(const Models::StopListenerRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Stops a specified listener.
       *
       * @description The **StopListener** operation is asynchronous. After you call this operation, the system returns a request ID, but the listener is not immediately stopped. The stop task is still running in the background. You can call [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) to query the stop status of the listener:
       * - If the listener is in the **Configuring** state, the listener is being stopped.
       * - If the listener is in the **Stopped** state, the listener is stopped.
       *
       * @param request StopListenerRequest
       * @return StopListenerResponse
       */
      Models::StopListenerResponse stopListener(const Models::StopListenerRequest &request);

      /**
       * @summary Adds tags to a specified resource.
       *
       * @param request TagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds tags to a specified resource.
       *
       * @param request TagResourcesRequest
       * @return TagResourcesResponse
       */
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

      /**
       * @summary Deletes the tags configured on a resource.
       *
       * @param request UnTagResourcesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UnTagResourcesResponse
       */
      Models::UnTagResourcesResponse unTagResourcesWithOptions(const Models::UnTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the tags configured on a resource.
       *
       * @param request UnTagResourcesRequest
       * @return UnTagResourcesResponse
       */
      Models::UnTagResourcesResponse unTagResources(const Models::UnTagResourcesRequest &request);

      /**
       * @summary Updates programmable scripts.
       *
       * @description **UpdateAScripts** is an asynchronous operation. After a request is sent, the system returns a request ID. However, the programmable script is not yet updated, and the update task is still running in the background. You can call [ListAScripts](https://help.aliyun.com/document_detail/472574.html) to query the update status of the programmable script:
       *    - If the programmable script is in the **Configuring** state, the programmable script is being updated.
       *    - If the programmable script is in the **Available** state, the programmable script is updated.
       *
       * @param request UpdateAScriptsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAScriptsResponse
       */
      Models::UpdateAScriptsResponse updateAScriptsWithOptions(const Models::UpdateAScriptsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates programmable scripts.
       *
       * @description **UpdateAScripts** is an asynchronous operation. After a request is sent, the system returns a request ID. However, the programmable script is not yet updated, and the update task is still running in the background. You can call [ListAScripts](https://help.aliyun.com/document_detail/472574.html) to query the update status of the programmable script:
       *    - If the programmable script is in the **Configuring** state, the programmable script is being updated.
       *    - If the programmable script is in the **Available** state, the programmable script is updated.
       *
       * @param request UpdateAScriptsRequest
       * @return UpdateAScriptsResponse
       */
      Models::UpdateAScriptsResponse updateAScripts(const Models::UpdateAScriptsRequest &request);

      /**
       * @summary Updates the attributes of an ACL, such as its name.
       *
       * @param request UpdateAclAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAclAttributeResponse
       */
      Models::UpdateAclAttributeResponse updateAclAttributeWithOptions(const Models::UpdateAclAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of an ACL, such as its name.
       *
       * @param request UpdateAclAttributeRequest
       * @return UpdateAclAttributeResponse
       */
      Models::UpdateAclAttributeResponse updateAclAttribute(const Models::UpdateAclAttributeRequest &request);

      /**
       * @summary Changes the IP address version of an Application Load Balancing (ALB) instance from IPv4 single-stack to IPv4/IPv6 dual-stack, or from dual-stack to IPv4 single-stack.
       *
       * @description - Only Standard Edition and WAF-enhanced Edition instances that use the new architecture (ALB on NLB) are supported. The instance must be in the `Active` state and have a normal business status (`Normal`).
       * - When you change the IP address version to dual-stack, the vSwitches attached to the instance in each zone must be configured with an IPv6 CIDR block and have sufficient available IPv6 addresses.
       * - When you change the IP address version to IPv4 single-stack, the instance must not be associated with a server group that has IPv6 enabled. If IPv6 public network access is enabled for the instance, the instance must use the pay-as-you-go billing method, and the IPv6 gateway of the VPC to which the instance belongs must be available and have a normal business status. The change releases the IPv6 address and the enabled IPv6 public network bandwidth of the instance, and removes the AAAA record of the domain name. IPv6 clients can no longer access the instance over IPv6.
       * - When the IP address version is actually changed, the system executes the change asynchronously and returns a `JobId`. You can call the [ListAsynJobs](https://api.aliyun.com/document/Alb/2020-06-16/ListAsynJobs) operation to query the task status. If the target version is the same as the current version after the verification passes, the operation directly returns a success response without creating an asynchronous task.
       *
       * @param request UpdateAddressIpVersionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateAddressIpVersionResponse
       */
      Models::UpdateAddressIpVersionResponse updateAddressIpVersionWithOptions(const Models::UpdateAddressIpVersionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the IP address version of an Application Load Balancing (ALB) instance from IPv4 single-stack to IPv4/IPv6 dual-stack, or from dual-stack to IPv4 single-stack.
       *
       * @description - Only Standard Edition and WAF-enhanced Edition instances that use the new architecture (ALB on NLB) are supported. The instance must be in the `Active` state and have a normal business status (`Normal`).
       * - When you change the IP address version to dual-stack, the vSwitches attached to the instance in each zone must be configured with an IPv6 CIDR block and have sufficient available IPv6 addresses.
       * - When you change the IP address version to IPv4 single-stack, the instance must not be associated with a server group that has IPv6 enabled. If IPv6 public network access is enabled for the instance, the instance must use the pay-as-you-go billing method, and the IPv6 gateway of the VPC to which the instance belongs must be available and have a normal business status. The change releases the IPv6 address and the enabled IPv6 public network bandwidth of the instance, and removes the AAAA record of the domain name. IPv6 clients can no longer access the instance over IPv6.
       * - When the IP address version is actually changed, the system executes the change asynchronously and returns a `JobId`. You can call the [ListAsynJobs](https://api.aliyun.com/document/Alb/2020-06-16/ListAsynJobs) operation to query the task status. If the target version is the same as the current version after the verification passes, the operation directly returns a success response without creating an asynchronous task.
       *
       * @param request UpdateAddressIpVersionRequest
       * @return UpdateAddressIpVersionResponse
       */
      Models::UpdateAddressIpVersionResponse updateAddressIpVersion(const Models::UpdateAddressIpVersionRequest &request);

      /**
       * @summary This operation updates the attributes of a health check template, such as its name and health check protocol.
       *
       * @param request UpdateHealthCheckTemplateAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateHealthCheckTemplateAttributeResponse
       */
      Models::UpdateHealthCheckTemplateAttributeResponse updateHealthCheckTemplateAttributeWithOptions(const Models::UpdateHealthCheckTemplateAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary This operation updates the attributes of a health check template, such as its name and health check protocol.
       *
       * @param request UpdateHealthCheckTemplateAttributeRequest
       * @return UpdateHealthCheckTemplateAttributeResponse
       */
      Models::UpdateHealthCheckTemplateAttributeResponse updateHealthCheckTemplateAttribute(const Models::UpdateHealthCheckTemplateAttributeRequest &request);

      /**
       * @summary Updates the configurations of a listener, such as the name and default actions.
       *
       * @description The **UpdateListenerAttribute** operation is asynchronous. After you call this operation, the system returns a request ID, but the listener configurations are not immediately updated. The update task continues to run in the background. You can call the [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) operation to query the update status of the listener configurations:
       * - If the listener is in the **Configuring** state, the listener configurations are being updated.
       * - If the listener is in the **Running** state, the listener configurations are updated.
       *
       * @param request UpdateListenerAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateListenerAttributeResponse
       */
      Models::UpdateListenerAttributeResponse updateListenerAttributeWithOptions(const Models::UpdateListenerAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configurations of a listener, such as the name and default actions.
       *
       * @description The **UpdateListenerAttribute** operation is asynchronous. After you call this operation, the system returns a request ID, but the listener configurations are not immediately updated. The update task continues to run in the background. You can call the [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) operation to query the update status of the listener configurations:
       * - If the listener is in the **Configuring** state, the listener configurations are being updated.
       * - If the listener is in the **Running** state, the listener configurations are updated.
       *
       * @param request UpdateListenerAttributeRequest
       * @return UpdateListenerAttributeResponse
       */
      Models::UpdateListenerAttributeResponse updateListenerAttribute(const Models::UpdateListenerAttributeRequest &request);

      /**
       * @summary Updates the log-related attributes of a listener, such as access logs.
       *
       * @description The **UpdateListenerLogConfig** operation is asynchronous. The system returns a request ID, but the log configuration of the listener is not immediately updated. The update task is still running in the background. You can call the [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) operation to query the update status of the log configuration:
       * - If the listener is in the **Configuring** state, the log configuration is being updated.
       * - If the listener is in the **Running** state, the log configuration is updated.
       * > You can update the log configuration of a listener only after you enable the access log feature for the instance.
       *
       * @param request UpdateListenerLogConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateListenerLogConfigResponse
       */
      Models::UpdateListenerLogConfigResponse updateListenerLogConfigWithOptions(const Models::UpdateListenerLogConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the log-related attributes of a listener, such as access logs.
       *
       * @description The **UpdateListenerLogConfig** operation is asynchronous. The system returns a request ID, but the log configuration of the listener is not immediately updated. The update task is still running in the background. You can call the [GetListenerAttribute](https://help.aliyun.com/document_detail/2254865.html) operation to query the update status of the log configuration:
       * - If the listener is in the **Configuring** state, the log configuration is being updated.
       * - If the listener is in the **Running** state, the log configuration is updated.
       * > You can update the log configuration of a listener only after you enable the access log feature for the instance.
       *
       * @param request UpdateListenerLogConfigRequest
       * @return UpdateListenerLogConfigResponse
       */
      Models::UpdateListenerLogConfigResponse updateListenerLogConfig(const Models::UpdateListenerLogConfigRequest &request);

      /**
       * @summary Changes the network type of an Application Load Balancer (ALB) instance.
       *
       * @description Before you begin:
       * - You have created an ALB instance. For more information, see [CreateLoadBalancer](https://help.aliyun.com/document_detail/214358.html).
       * - To change the network type of an ALB instance from private network to public network using this operation, you must first create an elastic IP address (EIP). For more information, see [AllocateEipAddress](https://help.aliyun.com/document_detail/120192.html).
       * Usage notes:
       * **UpdateLoadBalancerAddressTypeConfig** is an asynchronous operation. After a request is sent, the system returns a request ID, but the network type of the ALB instance is not yet changed. The change node continues in the background. You can invoke [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) to query the network type change status of the ALB instance:
       * - If the ALB instance is in the **Configuring** state, the load balancing instance network type is being changed.
       * - If the ALB instance is in the **Active** state, the load balancing instance network type has been changed successfully.
       *
       * @param request UpdateLoadBalancerAddressTypeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLoadBalancerAddressTypeConfigResponse
       */
      Models::UpdateLoadBalancerAddressTypeConfigResponse updateLoadBalancerAddressTypeConfigWithOptions(const Models::UpdateLoadBalancerAddressTypeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the network type of an Application Load Balancer (ALB) instance.
       *
       * @description Before you begin:
       * - You have created an ALB instance. For more information, see [CreateLoadBalancer](https://help.aliyun.com/document_detail/214358.html).
       * - To change the network type of an ALB instance from private network to public network using this operation, you must first create an elastic IP address (EIP). For more information, see [AllocateEipAddress](https://help.aliyun.com/document_detail/120192.html).
       * Usage notes:
       * **UpdateLoadBalancerAddressTypeConfig** is an asynchronous operation. After a request is sent, the system returns a request ID, but the network type of the ALB instance is not yet changed. The change node continues in the background. You can invoke [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) to query the network type change status of the ALB instance:
       * - If the ALB instance is in the **Configuring** state, the load balancing instance network type is being changed.
       * - If the ALB instance is in the **Active** state, the load balancing instance network type has been changed successfully.
       *
       * @param request UpdateLoadBalancerAddressTypeConfigRequest
       * @return UpdateLoadBalancerAddressTypeConfigResponse
       */
      Models::UpdateLoadBalancerAddressTypeConfigResponse updateLoadBalancerAddressTypeConfig(const Models::UpdateLoadBalancerAddressTypeConfigRequest &request);

      /**
       * @summary Updates the property of a load balancing instance, such as the name and modification protection settings.
       *
       * @description The **UpdateLoadBalancerAttribute** operation is asynchronous. After you invoke this operation, the system returns a request ID, but the property of the application load balancing instance is not immediately updated. The update task is still running in the background. You can invoke the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the update status of the application load balancing instance property:
       * - When the property of the application load balancing instance is in the **Configuring** state, it indicates that the property is being updated.
       * - When the property of the application load balancing instance is in the **Active** state, it indicates that the property is updated.
       *
       * @param request UpdateLoadBalancerAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLoadBalancerAttributeResponse
       */
      Models::UpdateLoadBalancerAttributeResponse updateLoadBalancerAttributeWithOptions(const Models::UpdateLoadBalancerAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the property of a load balancing instance, such as the name and modification protection settings.
       *
       * @description The **UpdateLoadBalancerAttribute** operation is asynchronous. After you invoke this operation, the system returns a request ID, but the property of the application load balancing instance is not immediately updated. The update task is still running in the background. You can invoke the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the update status of the application load balancing instance property:
       * - When the property of the application load balancing instance is in the **Configuring** state, it indicates that the property is being updated.
       * - When the property of the application load balancing instance is in the **Active** state, it indicates that the property is updated.
       *
       * @param request UpdateLoadBalancerAttributeRequest
       * @return UpdateLoadBalancerAttributeResponse
       */
      Models::UpdateLoadBalancerAttributeResponse updateLoadBalancerAttribute(const Models::UpdateLoadBalancerAttributeRequest &request);

      /**
       * @summary Changes the current load balancing edition.
       *
       * @description - ALB instances can only be upgraded from Basic Edition to Standard Edition or WAF-enhanced Edition, or downgraded from WAF-enhanced Edition to Standard Edition. Downgrading from Standard Edition or WAF-enhanced Edition to Basic Edition is not supported. For more information, see [Upgrade the feature edition of an instance](https://help.aliyun.com/document_detail/214654.html).
       * - The **UpdateLoadBalancerEdition** operation is asynchronous. After you invoke the operation, the system returns a request ID, but the application load balancing edition has not been modified. The modification node is still running in the background. You can invoke [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) to query the modification status of the application load balancing edition:
       *     - If the application load balancing edition is in the **Configuring** state, the edition is being modified.
       *     - If the application load balancing edition is in the **Active** state, the edition is successfully modified.
       *
       * @param request UpdateLoadBalancerEditionRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLoadBalancerEditionResponse
       */
      Models::UpdateLoadBalancerEditionResponse updateLoadBalancerEditionWithOptions(const Models::UpdateLoadBalancerEditionRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Changes the current load balancing edition.
       *
       * @description - ALB instances can only be upgraded from Basic Edition to Standard Edition or WAF-enhanced Edition, or downgraded from WAF-enhanced Edition to Standard Edition. Downgrading from Standard Edition or WAF-enhanced Edition to Basic Edition is not supported. For more information, see [Upgrade the feature edition of an instance](https://help.aliyun.com/document_detail/214654.html).
       * - The **UpdateLoadBalancerEdition** operation is asynchronous. After you invoke the operation, the system returns a request ID, but the application load balancing edition has not been modified. The modification node is still running in the background. You can invoke [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) to query the modification status of the application load balancing edition:
       *     - If the application load balancing edition is in the **Configuring** state, the edition is being modified.
       *     - If the application load balancing edition is in the **Active** state, the edition is successfully modified.
       *
       * @param request UpdateLoadBalancerEditionRequest
       * @return UpdateLoadBalancerEditionResponse
       */
      Models::UpdateLoadBalancerEditionResponse updateLoadBalancerEdition(const Models::UpdateLoadBalancerEditionRequest &request);

      /**
       * @summary Modifies the active zone property of an application load balancing instance.
       *
       * @description The **UpdateLoadBalancerZones** API operation is asynchronous. After you invoke this operation, the system returns a request ID, but the active zone property of the application load balancing instance is not immediately modified. The modification node is still running in the background. You can invoke the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the modification status of the active zone property:
       * - If the application load balancing instance is in the **Configuring** state, the active zone property is being modified.
       * - If the application load balancing instance is in the **Active** state, the active zone property is modified.
       * > Invoking the UpdateLoadBalancerZones operation may incur fees.
       *
       * @param request UpdateLoadBalancerZonesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateLoadBalancerZonesResponse
       */
      Models::UpdateLoadBalancerZonesResponse updateLoadBalancerZonesWithOptions(const Models::UpdateLoadBalancerZonesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the active zone property of an application load balancing instance.
       *
       * @description The **UpdateLoadBalancerZones** API operation is asynchronous. After you invoke this operation, the system returns a request ID, but the active zone property of the application load balancing instance is not immediately modified. The modification node is still running in the background. You can invoke the [GetLoadBalancerAttribute](https://help.aliyun.com/document_detail/214362.html) operation to query the modification status of the active zone property:
       * - If the application load balancing instance is in the **Configuring** state, the active zone property is being modified.
       * - If the application load balancing instance is in the **Active** state, the active zone property is modified.
       * > Invoking the UpdateLoadBalancerZones operation may incur fees.
       *
       * @param request UpdateLoadBalancerZonesRequest
       * @return UpdateLoadBalancerZonesResponse
       */
      Models::UpdateLoadBalancerZonesResponse updateLoadBalancerZones(const Models::UpdateLoadBalancerZonesRequest &request);

      /**
       * @summary Updates the attributes of a forwarding rule, such as conditions, actions, and name.
       *
       * @description - **UpdateRuleAttribute** is an asynchronous operation. After a request is sent, the system returns a request ID. However, the forwarding rule attributes are not yet updated. The update task continues to run in the background. You can call [ListRules](https://help.aliyun.com/document_detail/214379.html) to query the update status of the forwarding rule attributes:
       *     - If the forwarding rule attributes are in the **Configuring** state, the attributes are being updated.
       *     - If the forwarding rule attributes are in the **Available** state, the attributes are updated.
       * - The maximum number of conditions (**RuleConditions**) and actions (**RuleActions**) that can be added to a forwarding rule is as follows:
       *     - Conditions: 5 for Basic Edition, 10 for Standard Edition, and 10 for WAF-enabled Edition.
       *     - Actions: 3 for Basic Edition, 5 for Standard Edition, and 5 for WAF-enabled Edition.
       *
       * @param request UpdateRuleAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRuleAttributeResponse
       */
      Models::UpdateRuleAttributeResponse updateRuleAttributeWithOptions(const Models::UpdateRuleAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of a forwarding rule, such as conditions, actions, and name.
       *
       * @description - **UpdateRuleAttribute** is an asynchronous operation. After a request is sent, the system returns a request ID. However, the forwarding rule attributes are not yet updated. The update task continues to run in the background. You can call [ListRules](https://help.aliyun.com/document_detail/214379.html) to query the update status of the forwarding rule attributes:
       *     - If the forwarding rule attributes are in the **Configuring** state, the attributes are being updated.
       *     - If the forwarding rule attributes are in the **Available** state, the attributes are updated.
       * - The maximum number of conditions (**RuleConditions**) and actions (**RuleActions**) that can be added to a forwarding rule is as follows:
       *     - Conditions: 5 for Basic Edition, 10 for Standard Edition, and 10 for WAF-enabled Edition.
       *     - Actions: 3 for Basic Edition, 5 for Standard Edition, and 5 for WAF-enabled Edition.
       *
       * @param request UpdateRuleAttributeRequest
       * @return UpdateRuleAttributeResponse
       */
      Models::UpdateRuleAttributeResponse updateRuleAttribute(const Models::UpdateRuleAttributeRequest &request);

      /**
       * @summary Updates the attributes of forwarding rules in batches.
       *
       * @description **UpdateRulesAttribute** is an asynchronous operation. The system returns a request ID, but the forwarding rule attributes are not immediately updated. The update task continues to run in the background. You can call [ListRules](https://help.aliyun.com/document_detail/214379.html) to query the update status of the forwarding rule attributes:
       * - If the attributes of multiple forwarding rules are in the **Configuring** state, the forwarding rule attributes are being updated in batches.
       * - If the attributes of multiple forwarding rules are in the **Available** state, the forwarding rule attributes are successfully updated in batches.
       * - The maximum numbers of conditions (**RuleConditions**) and actions (**RuleActions**) that can be added to a single forwarding rule are as follows:
       *     - Conditions: 5 for Basic Edition, 10 for Standard Edition, and 10 for WAF-enhanced Edition.
       *     - Actions: 3 for Basic Edition, 5 for Standard Edition, and 5 for WAF-enhanced Edition.
       *
       * @param request UpdateRulesAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateRulesAttributeResponse
       */
      Models::UpdateRulesAttributeResponse updateRulesAttributeWithOptions(const Models::UpdateRulesAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of forwarding rules in batches.
       *
       * @description **UpdateRulesAttribute** is an asynchronous operation. The system returns a request ID, but the forwarding rule attributes are not immediately updated. The update task continues to run in the background. You can call [ListRules](https://help.aliyun.com/document_detail/214379.html) to query the update status of the forwarding rule attributes:
       * - If the attributes of multiple forwarding rules are in the **Configuring** state, the forwarding rule attributes are being updated in batches.
       * - If the attributes of multiple forwarding rules are in the **Available** state, the forwarding rule attributes are successfully updated in batches.
       * - The maximum numbers of conditions (**RuleConditions**) and actions (**RuleActions**) that can be added to a single forwarding rule are as follows:
       *     - Conditions: 5 for Basic Edition, 10 for Standard Edition, and 10 for WAF-enhanced Edition.
       *     - Actions: 3 for Basic Edition, 5 for Standard Edition, and 5 for WAF-enhanced Edition.
       *
       * @param request UpdateRulesAttributeRequest
       * @return UpdateRulesAttributeResponse
       */
      Models::UpdateRulesAttributeResponse updateRulesAttribute(const Models::UpdateRulesAttributeRequest &request);

      /**
       * @summary Updates the attributes of a security policy, such as the security protocol version and cipher suite.
       *
       * @description ## Usage notes
       * The **UpdateSecurityPolicyAttribute** operation is asynchronous. After you call this operation, the system returns a request ID, but the security policy attributes are not immediately updated. The update task is still running in the background. You can call [ListSecurityPolicies](https://help.aliyun.com/document_detail/213609.html) to query the update status of the security policy attributes:
       * - If the security policy is in the **Configuring** state, the attributes are being updated.
       * - If the security policy is in the **Available** state, the attributes are updated.
       *
       * @param request UpdateSecurityPolicyAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateSecurityPolicyAttributeResponse
       */
      Models::UpdateSecurityPolicyAttributeResponse updateSecurityPolicyAttributeWithOptions(const Models::UpdateSecurityPolicyAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the attributes of a security policy, such as the security protocol version and cipher suite.
       *
       * @description ## Usage notes
       * The **UpdateSecurityPolicyAttribute** operation is asynchronous. After you call this operation, the system returns a request ID, but the security policy attributes are not immediately updated. The update task is still running in the background. You can call [ListSecurityPolicies](https://help.aliyun.com/document_detail/213609.html) to query the update status of the security policy attributes:
       * - If the security policy is in the **Configuring** state, the attributes are being updated.
       * - If the security policy is in the **Available** state, the attributes are updated.
       *
       * @param request UpdateSecurityPolicyAttributeRequest
       * @return UpdateSecurityPolicyAttributeResponse
       */
      Models::UpdateSecurityPolicyAttributeResponse updateSecurityPolicyAttribute(const Models::UpdateSecurityPolicyAttributeRequest &request);

      /**
       * @summary Updates the configurations of a server group, such as health checks, session persistence, name, scheduling algorithm, and health check protocol.
       *
       * @description The **UpdateServerGroupAttribute** operation is asynchronous. After you send the request, the system returns a request ID, but the configurations of the server group are not immediately updated. The update task is still running in the background. You can call the [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) operation to query the update status of the server group configurations:
       * - If the server group configurations are in the **Configuring** state, the configurations are being updated.
       * - If the server group configurations are in the **Available** state, the configurations are updated.
       *
       * @param request UpdateServerGroupAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateServerGroupAttributeResponse
       */
      Models::UpdateServerGroupAttributeResponse updateServerGroupAttributeWithOptions(const Models::UpdateServerGroupAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configurations of a server group, such as health checks, session persistence, name, scheduling algorithm, and health check protocol.
       *
       * @description The **UpdateServerGroupAttribute** operation is asynchronous. After you send the request, the system returns a request ID, but the configurations of the server group are not immediately updated. The update task is still running in the background. You can call the [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) operation to query the update status of the server group configurations:
       * - If the server group configurations are in the **Configuring** state, the configurations are being updated.
       * - If the server group configurations are in the **Available** state, the configurations are updated.
       *
       * @param request UpdateServerGroupAttributeRequest
       * @return UpdateServerGroupAttributeResponse
       */
      Models::UpdateServerGroupAttributeResponse updateServerGroupAttribute(const Models::UpdateServerGroupAttributeRequest &request);

      /**
       * @summary Updates the configurations of backend servers in a server group, such as weights and descriptions.
       *
       * @description **UpdateServerGroupServersAttribute** is an asynchronous operation. After a request is sent, the system returns a request ID. However, the backend server configurations are not yet updated, and the update task is still running in the background.
       * 1. You can call [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) to query the status of a server group:
       *     - If the server group is in the **Configuring** state, the server group is being modified.
       *     - If the server group is in the **Available** state, the server group is running.
       * 2. You can call [ListServerGroupServers](https://help.aliyun.com/document_detail/213628.html) to query the status of a backend server:
       *     - If the backend server is in the **Configuring** state, the backend server is being modified.
       *     - If the backend server is in the **Available** state, the backend server is running.
       *
       * @param request UpdateServerGroupServersAttributeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return UpdateServerGroupServersAttributeResponse
       */
      Models::UpdateServerGroupServersAttributeResponse updateServerGroupServersAttributeWithOptions(const Models::UpdateServerGroupServersAttributeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the configurations of backend servers in a server group, such as weights and descriptions.
       *
       * @description **UpdateServerGroupServersAttribute** is an asynchronous operation. After a request is sent, the system returns a request ID. However, the backend server configurations are not yet updated, and the update task is still running in the background.
       * 1. You can call [ListServerGroups](https://help.aliyun.com/document_detail/213627.html) to query the status of a server group:
       *     - If the server group is in the **Configuring** state, the server group is being modified.
       *     - If the server group is in the **Available** state, the server group is running.
       * 2. You can call [ListServerGroupServers](https://help.aliyun.com/document_detail/213628.html) to query the status of a backend server:
       *     - If the backend server is in the **Configuring** state, the backend server is being modified.
       *     - If the backend server is in the **Available** state, the backend server is running.
       *
       * @param request UpdateServerGroupServersAttributeRequest
       * @return UpdateServerGroupServersAttributeResponse
       */
      Models::UpdateServerGroupServersAttributeResponse updateServerGroupServersAttribute(const Models::UpdateServerGroupServersAttributeRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Alb20200616
#endif
