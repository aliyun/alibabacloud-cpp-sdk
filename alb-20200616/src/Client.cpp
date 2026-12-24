#include <darabonba/Core.hpp>
#include <alibabacloud/Alb20200616.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::Alb20200616::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Alb20200616
{

AlibabaCloud::Alb20200616::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Alb";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-hangzhou-finance" , "alb.cn-hangzhou.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("alb", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
AddEntriesToAclResponse Client::addEntriesToAclWithOptions(const AddEntriesToAclRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAclEntries()) {
    query["AclEntries"] = request.getAclEntries();
  }

  if (!!request.hasAclId()) {
    query["AclId"] = request.getAclId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddEntriesToAcl"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddEntriesToAclResponse>();
}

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
AddEntriesToAclResponse Client::addEntriesToAcl(const AddEntriesToAclRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addEntriesToAclWithOptions(request, runtime);
}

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
AddServersToServerGroupResponse Client::addServersToServerGroupWithOptions(const AddServersToServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasServerGroupId()) {
    query["ServerGroupId"] = request.getServerGroupId();
  }

  json body = {};
  json bodyFlat = {};
  if (!!request.hasServers()) {
    bodyFlat["Servers"] = request.getServers();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddServersToServerGroup"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddServersToServerGroupResponse>();
}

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
AddServersToServerGroupResponse Client::addServersToServerGroup(const AddServersToServerGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addServersToServerGroupWithOptions(request, runtime);
}

/**
 * @summary Applies a health check configuration template to a backend server group to update the health check configuration of the backend server group to the template values.
 *
 * @param request ApplyHealthCheckTemplateToServerGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApplyHealthCheckTemplateToServerGroupResponse
 */
ApplyHealthCheckTemplateToServerGroupResponse Client::applyHealthCheckTemplateToServerGroupWithOptions(const ApplyHealthCheckTemplateToServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasHealthCheckTemplateId()) {
    query["HealthCheckTemplateId"] = request.getHealthCheckTemplateId();
  }

  if (!!request.hasServerGroupId()) {
    query["ServerGroupId"] = request.getServerGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ApplyHealthCheckTemplateToServerGroup"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApplyHealthCheckTemplateToServerGroupResponse>();
}

/**
 * @summary Applies a health check configuration template to a backend server group to update the health check configuration of the backend server group to the template values.
 *
 * @param request ApplyHealthCheckTemplateToServerGroupRequest
 * @return ApplyHealthCheckTemplateToServerGroupResponse
 */
ApplyHealthCheckTemplateToServerGroupResponse Client::applyHealthCheckTemplateToServerGroup(const ApplyHealthCheckTemplateToServerGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return applyHealthCheckTemplateToServerGroupWithOptions(request, runtime);
}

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
AssociateAclsWithListenerResponse Client::associateAclsWithListenerWithOptions(const AssociateAclsWithListenerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAclIds()) {
    query["AclIds"] = request.getAclIds();
  }

  if (!!request.hasAclType()) {
    query["AclType"] = request.getAclType();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AssociateAclsWithListener"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AssociateAclsWithListenerResponse>();
}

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
AssociateAclsWithListenerResponse Client::associateAclsWithListener(const AssociateAclsWithListenerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return associateAclsWithListenerWithOptions(request, runtime);
}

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
AssociateAdditionalCertificatesWithListenerResponse Client::associateAdditionalCertificatesWithListenerWithOptions(const AssociateAdditionalCertificatesWithListenerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificates()) {
    query["Certificates"] = request.getCertificates();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AssociateAdditionalCertificatesWithListener"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AssociateAdditionalCertificatesWithListenerResponse>();
}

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
AssociateAdditionalCertificatesWithListenerResponse Client::associateAdditionalCertificatesWithListener(const AssociateAdditionalCertificatesWithListenerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return associateAdditionalCertificatesWithListenerWithOptions(request, runtime);
}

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
AttachCommonBandwidthPackageToLoadBalancerResponse Client::attachCommonBandwidthPackageToLoadBalancerWithOptions(const AttachCommonBandwidthPackageToLoadBalancerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBandwidthPackageId()) {
    query["BandwidthPackageId"] = request.getBandwidthPackageId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AttachCommonBandwidthPackageToLoadBalancer"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AttachCommonBandwidthPackageToLoadBalancerResponse>();
}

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
AttachCommonBandwidthPackageToLoadBalancerResponse Client::attachCommonBandwidthPackageToLoadBalancer(const AttachCommonBandwidthPackageToLoadBalancerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return attachCommonBandwidthPackageToLoadBalancerWithOptions(request, runtime);
}

/**
 * @summary Adds the elastic IP address (EIP) or virtual IP address (VIP) of a zone back to Domain Name System (DNS) resolution.
 *
 * @description This operation is supported only for Application Load Balancer (ALB) instances in static IP mode. Before you call this operation, you must have removed a zone from the ALB instance by calling the StartShiftLoadBalancerZones operation or by using the console.
 *
 * @param request CancelShiftLoadBalancerZonesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelShiftLoadBalancerZonesResponse
 */
CancelShiftLoadBalancerZonesResponse Client::cancelShiftLoadBalancerZonesWithOptions(const CancelShiftLoadBalancerZonesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasZoneMappings()) {
    query["ZoneMappings"] = request.getZoneMappings();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelShiftLoadBalancerZones"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelShiftLoadBalancerZonesResponse>();
}

/**
 * @summary Adds the elastic IP address (EIP) or virtual IP address (VIP) of a zone back to Domain Name System (DNS) resolution.
 *
 * @description This operation is supported only for Application Load Balancer (ALB) instances in static IP mode. Before you call this operation, you must have removed a zone from the ALB instance by calling the StartShiftLoadBalancerZones operation or by using the console.
 *
 * @param request CancelShiftLoadBalancerZonesRequest
 * @return CancelShiftLoadBalancerZonesResponse
 */
CancelShiftLoadBalancerZonesResponse Client::cancelShiftLoadBalancerZones(const CancelShiftLoadBalancerZonesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelShiftLoadBalancerZonesWithOptions(request, runtime);
}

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
CreateAScriptsResponse Client::createAScriptsWithOptions(const CreateAScriptsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAScripts()) {
    query["AScripts"] = request.getAScripts();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAScripts"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAScriptsResponse>();
}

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
CreateAScriptsResponse Client::createAScripts(const CreateAScriptsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAScriptsWithOptions(request, runtime);
}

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
CreateAclResponse Client::createAclWithOptions(const CreateAclRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAclName()) {
    query["AclName"] = request.getAclName();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateAcl"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAclResponse>();
}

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
CreateAclResponse Client::createAcl(const CreateAclRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createAclWithOptions(request, runtime);
}

/**
 * @summary Creates a health check template in a specified region.
 *
 * @param request CreateHealthCheckTemplateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateHealthCheckTemplateResponse
 */
CreateHealthCheckTemplateResponse Client::createHealthCheckTemplateWithOptions(const CreateHealthCheckTemplateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasHealthCheckCodes()) {
    query["HealthCheckCodes"] = request.getHealthCheckCodes();
  }

  if (!!request.hasHealthCheckConnectPort()) {
    query["HealthCheckConnectPort"] = request.getHealthCheckConnectPort();
  }

  if (!!request.hasHealthCheckHost()) {
    query["HealthCheckHost"] = request.getHealthCheckHost();
  }

  if (!!request.hasHealthCheckHttpVersion()) {
    query["HealthCheckHttpVersion"] = request.getHealthCheckHttpVersion();
  }

  if (!!request.hasHealthCheckInterval()) {
    query["HealthCheckInterval"] = request.getHealthCheckInterval();
  }

  if (!!request.hasHealthCheckMethod()) {
    query["HealthCheckMethod"] = request.getHealthCheckMethod();
  }

  if (!!request.hasHealthCheckPath()) {
    query["HealthCheckPath"] = request.getHealthCheckPath();
  }

  if (!!request.hasHealthCheckProtocol()) {
    query["HealthCheckProtocol"] = request.getHealthCheckProtocol();
  }

  if (!!request.hasHealthCheckTemplateName()) {
    query["HealthCheckTemplateName"] = request.getHealthCheckTemplateName();
  }

  if (!!request.hasHealthCheckTimeout()) {
    query["HealthCheckTimeout"] = request.getHealthCheckTimeout();
  }

  if (!!request.hasHealthyThreshold()) {
    query["HealthyThreshold"] = request.getHealthyThreshold();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasUnhealthyThreshold()) {
    query["UnhealthyThreshold"] = request.getUnhealthyThreshold();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateHealthCheckTemplate"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateHealthCheckTemplateResponse>();
}

/**
 * @summary Creates a health check template in a specified region.
 *
 * @param request CreateHealthCheckTemplateRequest
 * @return CreateHealthCheckTemplateResponse
 */
CreateHealthCheckTemplateResponse Client::createHealthCheckTemplate(const CreateHealthCheckTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createHealthCheckTemplateWithOptions(request, runtime);
}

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
CreateListenerResponse Client::createListenerWithOptions(const CreateListenerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCaCertificates()) {
    query["CaCertificates"] = request.getCaCertificates();
  }

  if (!!request.hasCaEnabled()) {
    query["CaEnabled"] = request.getCaEnabled();
  }

  if (!!request.hasCertificates()) {
    query["Certificates"] = request.getCertificates();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectTimeout()) {
    query["ConnectTimeout"] = request.getConnectTimeout();
  }

  if (!!request.hasDefaultActions()) {
    query["DefaultActions"] = request.getDefaultActions();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasGzipEnabled()) {
    query["GzipEnabled"] = request.getGzipEnabled();
  }

  if (!!request.hasHttp2Enabled()) {
    query["Http2Enabled"] = request.getHttp2Enabled();
  }

  if (!!request.hasIdleTimeout()) {
    query["IdleTimeout"] = request.getIdleTimeout();
  }

  if (!!request.hasListenerDescription()) {
    query["ListenerDescription"] = request.getListenerDescription();
  }

  if (!!request.hasListenerPort()) {
    query["ListenerPort"] = request.getListenerPort();
  }

  if (!!request.hasListenerProtocol()) {
    query["ListenerProtocol"] = request.getListenerProtocol();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasQuicConfig()) {
    query["QuicConfig"] = request.getQuicConfig();
  }

  if (!!request.hasRequestTimeout()) {
    query["RequestTimeout"] = request.getRequestTimeout();
  }

  if (!!request.hasSecurityPolicyId()) {
    query["SecurityPolicyId"] = request.getSecurityPolicyId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasXForwardedForConfig()) {
    query["XForwardedForConfig"] = request.getXForwardedForConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateListener"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateListenerResponse>();
}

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
CreateListenerResponse Client::createListener(const CreateListenerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createListenerWithOptions(request, runtime);
}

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
CreateLoadBalancerResponse Client::createLoadBalancerWithOptions(const CreateLoadBalancerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressAllocatedMode()) {
    query["AddressAllocatedMode"] = request.getAddressAllocatedMode();
  }

  if (!!request.hasAddressIpVersion()) {
    query["AddressIpVersion"] = request.getAddressIpVersion();
  }

  if (!!request.hasAddressType()) {
    query["AddressType"] = request.getAddressType();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDeletionProtectionEnabled()) {
    query["DeletionProtectionEnabled"] = request.getDeletionProtectionEnabled();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerBillingConfig()) {
    query["LoadBalancerBillingConfig"] = request.getLoadBalancerBillingConfig();
  }

  if (!!request.hasLoadBalancerEdition()) {
    query["LoadBalancerEdition"] = request.getLoadBalancerEdition();
  }

  if (!!request.hasLoadBalancerName()) {
    query["LoadBalancerName"] = request.getLoadBalancerName();
  }

  if (!!request.hasModificationProtectionConfig()) {
    query["ModificationProtectionConfig"] = request.getModificationProtectionConfig();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSecurityGroupIds()) {
    query["SecurityGroupIds"] = request.getSecurityGroupIds();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  if (!!request.hasZoneMappings()) {
    query["ZoneMappings"] = request.getZoneMappings();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateLoadBalancer"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLoadBalancerResponse>();
}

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
CreateLoadBalancerResponse Client::createLoadBalancer(const CreateLoadBalancerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createLoadBalancerWithOptions(request, runtime);
}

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
CreateRuleResponse Client::createRuleWithOptions(const CreateRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  if (!!request.hasPriority()) {
    query["Priority"] = request.getPriority();
  }

  if (!!request.hasRuleActions()) {
    query["RuleActions"] = request.getRuleActions();
  }

  if (!!request.hasRuleConditions()) {
    query["RuleConditions"] = request.getRuleConditions();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRule"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRuleResponse>();
}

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
CreateRuleResponse Client::createRule(const CreateRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRuleWithOptions(request, runtime);
}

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
CreateRulesResponse Client::createRulesWithOptions(const CreateRulesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  json body = {};
  json bodyFlat = {};
  if (!!request.hasRules()) {
    bodyFlat["Rules"] = request.getRules();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateRules"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRulesResponse>();
}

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
CreateRulesResponse Client::createRules(const CreateRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRulesWithOptions(request, runtime);
}

/**
 * @summary Creates a custom security policy in a specified region.
 *
 * @param request CreateSecurityPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSecurityPolicyResponse
 */
CreateSecurityPolicyResponse Client::createSecurityPolicyWithOptions(const CreateSecurityPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCiphers()) {
    query["Ciphers"] = request.getCiphers();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSecurityPolicyName()) {
    query["SecurityPolicyName"] = request.getSecurityPolicyName();
  }

  if (!!request.hasTLSVersions()) {
    query["TLSVersions"] = request.getTLSVersions();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateSecurityPolicy"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSecurityPolicyResponse>();
}

/**
 * @summary Creates a custom security policy in a specified region.
 *
 * @param request CreateSecurityPolicyRequest
 * @return CreateSecurityPolicyResponse
 */
CreateSecurityPolicyResponse Client::createSecurityPolicy(const CreateSecurityPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSecurityPolicyWithOptions(request, runtime);
}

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
CreateServerGroupResponse Client::createServerGroupWithOptions(const CreateServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectionDrainConfig()) {
    query["ConnectionDrainConfig"] = request.getConnectionDrainConfig();
  }

  if (!!request.hasConnectionSettings()) {
    query["ConnectionSettings"] = request.getConnectionSettings();
  }

  if (!!request.hasCrossZoneEnabled()) {
    query["CrossZoneEnabled"] = request.getCrossZoneEnabled();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasHealthCheckConfig()) {
    query["HealthCheckConfig"] = request.getHealthCheckConfig();
  }

  if (!!request.hasIpVersionAffinityMode()) {
    query["IpVersionAffinityMode"] = request.getIpVersionAffinityMode();
  }

  if (!!request.hasIpv6Enabled()) {
    query["Ipv6Enabled"] = request.getIpv6Enabled();
  }

  if (!!request.hasProtocol()) {
    query["Protocol"] = request.getProtocol();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasScheduler()) {
    query["Scheduler"] = request.getScheduler();
  }

  if (!!request.hasServerGroupName()) {
    query["ServerGroupName"] = request.getServerGroupName();
  }

  if (!!request.hasServerGroupType()) {
    query["ServerGroupType"] = request.getServerGroupType();
  }

  if (!!request.hasServiceName()) {
    query["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasSlowStartConfig()) {
    query["SlowStartConfig"] = request.getSlowStartConfig();
  }

  if (!!request.hasStickySessionConfig()) {
    query["StickySessionConfig"] = request.getStickySessionConfig();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasUchConfig()) {
    query["UchConfig"] = request.getUchConfig();
  }

  if (!!request.hasUpstreamKeepaliveEnabled()) {
    query["UpstreamKeepaliveEnabled"] = request.getUpstreamKeepaliveEnabled();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateServerGroup"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServerGroupResponse>();
}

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
CreateServerGroupResponse Client::createServerGroup(const CreateServerGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createServerGroupWithOptions(request, runtime);
}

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
DeleteAScriptsResponse Client::deleteAScriptsWithOptions(const DeleteAScriptsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAScriptIds()) {
    query["AScriptIds"] = request.getAScriptIds();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAScripts"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAScriptsResponse>();
}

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
DeleteAScriptsResponse Client::deleteAScripts(const DeleteAScriptsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAScriptsWithOptions(request, runtime);
}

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
DeleteAclResponse Client::deleteAclWithOptions(const DeleteAclRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAclId()) {
    query["AclId"] = request.getAclId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAcl"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAclResponse>();
}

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
DeleteAclResponse Client::deleteAcl(const DeleteAclRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteAclWithOptions(request, runtime);
}

/**
 * @summary Deletes the specified health check templates in batches.
 *
 * @param request DeleteHealthCheckTemplatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteHealthCheckTemplatesResponse
 */
DeleteHealthCheckTemplatesResponse Client::deleteHealthCheckTemplatesWithOptions(const DeleteHealthCheckTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasHealthCheckTemplateIds()) {
    query["HealthCheckTemplateIds"] = request.getHealthCheckTemplateIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteHealthCheckTemplates"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteHealthCheckTemplatesResponse>();
}

/**
 * @summary Deletes the specified health check templates in batches.
 *
 * @param request DeleteHealthCheckTemplatesRequest
 * @return DeleteHealthCheckTemplatesResponse
 */
DeleteHealthCheckTemplatesResponse Client::deleteHealthCheckTemplates(const DeleteHealthCheckTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteHealthCheckTemplatesWithOptions(request, runtime);
}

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
DeleteListenerResponse Client::deleteListenerWithOptions(const DeleteListenerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteListener"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteListenerResponse>();
}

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
DeleteListenerResponse Client::deleteListener(const DeleteListenerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteListenerWithOptions(request, runtime);
}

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
DeleteLoadBalancerResponse Client::deleteLoadBalancerWithOptions(const DeleteLoadBalancerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasRetainResourceType()) {
    query["RetainResourceType"] = request.getRetainResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteLoadBalancer"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteLoadBalancerResponse>();
}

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
DeleteLoadBalancerResponse Client::deleteLoadBalancer(const DeleteLoadBalancerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteLoadBalancerWithOptions(request, runtime);
}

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
DeleteRuleResponse Client::deleteRuleWithOptions(const DeleteRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRuleId()) {
    query["RuleId"] = request.getRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRule"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRuleResponse>();
}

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
DeleteRuleResponse Client::deleteRule(const DeleteRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteRuleWithOptions(request, runtime);
}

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
DeleteRulesResponse Client::deleteRulesWithOptions(const DeleteRulesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRuleIds()) {
    query["RuleIds"] = request.getRuleIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteRules"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteRulesResponse>();
}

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
DeleteRulesResponse Client::deleteRules(const DeleteRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteRulesWithOptions(request, runtime);
}

/**
 * @summary Deletes a custom security policy.
 *
 * @param request DeleteSecurityPolicyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSecurityPolicyResponse
 */
DeleteSecurityPolicyResponse Client::deleteSecurityPolicyWithOptions(const DeleteSecurityPolicyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasSecurityPolicyId()) {
    query["SecurityPolicyId"] = request.getSecurityPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSecurityPolicy"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSecurityPolicyResponse>();
}

/**
 * @summary Deletes a custom security policy.
 *
 * @param request DeleteSecurityPolicyRequest
 * @return DeleteSecurityPolicyResponse
 */
DeleteSecurityPolicyResponse Client::deleteSecurityPolicy(const DeleteSecurityPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteSecurityPolicyWithOptions(request, runtime);
}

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
DeleteServerGroupResponse Client::deleteServerGroupWithOptions(const DeleteServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasServerGroupId()) {
    query["ServerGroupId"] = request.getServerGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServerGroup"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServerGroupResponse>();
}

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
DeleteServerGroupResponse Client::deleteServerGroup(const DeleteServerGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteServerGroupWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a Load Balancer Capacity Unit (LCU) reservation.
 *
 * @param request DescribeCapacityReservationRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCapacityReservationResponse
 */
DescribeCapacityReservationResponse Client::describeCapacityReservationWithOptions(const DescribeCapacityReservationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCapacityReservation"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCapacityReservationResponse>();
}

/**
 * @summary Queries the details of a Load Balancer Capacity Unit (LCU) reservation.
 *
 * @param request DescribeCapacityReservationRequest
 * @return DescribeCapacityReservationResponse
 */
DescribeCapacityReservationResponse Client::describeCapacityReservation(const DescribeCapacityReservationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCapacityReservationWithOptions(request, runtime);
}

/**
 * @summary Queries available regions.
 *
 * @param request DescribeRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcceptLanguage()) {
    query["AcceptLanguage"] = request.getAcceptLanguage();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary Queries available regions.
 *
 * @param request DescribeRegionsRequest
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions(const DescribeRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRegionsWithOptions(request, runtime);
}

/**
 * @summary Queries zones in a region.
 *
 * @param request DescribeZonesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeZonesResponse
 */
DescribeZonesResponse Client::describeZonesWithOptions(const DescribeZonesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcceptLanguage()) {
    query["AcceptLanguage"] = request.getAcceptLanguage();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeZones"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeZonesResponse>();
}

/**
 * @summary Queries zones in a region.
 *
 * @param request DescribeZonesRequest
 * @return DescribeZonesResponse
 */
DescribeZonesResponse Client::describeZones(const DescribeZonesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeZonesWithOptions(request, runtime);
}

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
DetachCommonBandwidthPackageFromLoadBalancerResponse Client::detachCommonBandwidthPackageFromLoadBalancerWithOptions(const DetachCommonBandwidthPackageFromLoadBalancerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBandwidthPackageId()) {
    query["BandwidthPackageId"] = request.getBandwidthPackageId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DetachCommonBandwidthPackageFromLoadBalancer"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DetachCommonBandwidthPackageFromLoadBalancerResponse>();
}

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
DetachCommonBandwidthPackageFromLoadBalancerResponse Client::detachCommonBandwidthPackageFromLoadBalancer(const DetachCommonBandwidthPackageFromLoadBalancerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return detachCommonBandwidthPackageFromLoadBalancerWithOptions(request, runtime);
}

/**
 * @summary Shuts down deletion protection for a specified load balancing instance.
 *
 * @param request DisableDeletionProtectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableDeletionProtectionResponse
 */
DisableDeletionProtectionResponse Client::disableDeletionProtectionWithOptions(const DisableDeletionProtectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableDeletionProtection"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableDeletionProtectionResponse>();
}

/**
 * @summary Shuts down deletion protection for a specified load balancing instance.
 *
 * @param request DisableDeletionProtectionRequest
 * @return DisableDeletionProtectionResponse
 */
DisableDeletionProtectionResponse Client::disableDeletionProtection(const DisableDeletionProtectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableDeletionProtectionWithOptions(request, runtime);
}

/**
 * @summary Performs a shutdown of access logging for a specified load balancing instance.
 *
 * @param request DisableLoadBalancerAccessLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableLoadBalancerAccessLogResponse
 */
DisableLoadBalancerAccessLogResponse Client::disableLoadBalancerAccessLogWithOptions(const DisableLoadBalancerAccessLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableLoadBalancerAccessLog"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableLoadBalancerAccessLogResponse>();
}

/**
 * @summary Performs a shutdown of access logging for a specified load balancing instance.
 *
 * @param request DisableLoadBalancerAccessLogRequest
 * @return DisableLoadBalancerAccessLogResponse
 */
DisableLoadBalancerAccessLogResponse Client::disableLoadBalancerAccessLog(const DisableLoadBalancerAccessLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableLoadBalancerAccessLogWithOptions(request, runtime);
}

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
DisableLoadBalancerIpv6InternetResponse Client::disableLoadBalancerIpv6InternetWithOptions(const DisableLoadBalancerIpv6InternetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableLoadBalancerIpv6Internet"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableLoadBalancerIpv6InternetResponse>();
}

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
DisableLoadBalancerIpv6InternetResponse Client::disableLoadBalancerIpv6Internet(const DisableLoadBalancerIpv6InternetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableLoadBalancerIpv6InternetWithOptions(request, runtime);
}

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
DissociateAclsFromListenerResponse Client::dissociateAclsFromListenerWithOptions(const DissociateAclsFromListenerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAclIds()) {
    query["AclIds"] = request.getAclIds();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DissociateAclsFromListener"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DissociateAclsFromListenerResponse>();
}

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
DissociateAclsFromListenerResponse Client::dissociateAclsFromListener(const DissociateAclsFromListenerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dissociateAclsFromListenerWithOptions(request, runtime);
}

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
DissociateAdditionalCertificatesFromListenerResponse Client::dissociateAdditionalCertificatesFromListenerWithOptions(const DissociateAdditionalCertificatesFromListenerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificates()) {
    query["Certificates"] = request.getCertificates();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DissociateAdditionalCertificatesFromListener"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DissociateAdditionalCertificatesFromListenerResponse>();
}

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
DissociateAdditionalCertificatesFromListenerResponse Client::dissociateAdditionalCertificatesFromListener(const DissociateAdditionalCertificatesFromListenerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return dissociateAdditionalCertificatesFromListenerWithOptions(request, runtime);
}

/**
 * @summary Enables deletion protection for a specified resource.
 *
 * @param request EnableDeletionProtectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableDeletionProtectionResponse
 */
EnableDeletionProtectionResponse Client::enableDeletionProtectionWithOptions(const EnableDeletionProtectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableDeletionProtection"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableDeletionProtectionResponse>();
}

/**
 * @summary Enables deletion protection for a specified resource.
 *
 * @param request EnableDeletionProtectionRequest
 * @return EnableDeletionProtectionResponse
 */
EnableDeletionProtectionResponse Client::enableDeletionProtection(const EnableDeletionProtectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableDeletionProtectionWithOptions(request, runtime);
}

/**
 * @summary Enables the access log feature for an Application Load Balancer (ALB) instance.
 *
 * @param request EnableLoadBalancerAccessLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableLoadBalancerAccessLogResponse
 */
EnableLoadBalancerAccessLogResponse Client::enableLoadBalancerAccessLogWithOptions(const EnableLoadBalancerAccessLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasLogProject()) {
    query["LogProject"] = request.getLogProject();
  }

  if (!!request.hasLogStore()) {
    query["LogStore"] = request.getLogStore();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableLoadBalancerAccessLog"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableLoadBalancerAccessLogResponse>();
}

/**
 * @summary Enables the access log feature for an Application Load Balancer (ALB) instance.
 *
 * @param request EnableLoadBalancerAccessLogRequest
 * @return EnableLoadBalancerAccessLogResponse
 */
EnableLoadBalancerAccessLogResponse Client::enableLoadBalancerAccessLog(const EnableLoadBalancerAccessLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableLoadBalancerAccessLogWithOptions(request, runtime);
}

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
EnableLoadBalancerIpv6InternetResponse Client::enableLoadBalancerIpv6InternetWithOptions(const EnableLoadBalancerIpv6InternetRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableLoadBalancerIpv6Internet"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableLoadBalancerIpv6InternetResponse>();
}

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
EnableLoadBalancerIpv6InternetResponse Client::enableLoadBalancerIpv6Internet(const EnableLoadBalancerIpv6InternetRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableLoadBalancerIpv6InternetWithOptions(request, runtime);
}

/**
 * @summary Queries the details about a health check template.
 *
 * @param request GetHealthCheckTemplateAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHealthCheckTemplateAttributeResponse
 */
GetHealthCheckTemplateAttributeResponse Client::getHealthCheckTemplateAttributeWithOptions(const GetHealthCheckTemplateAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasHealthCheckTemplateId()) {
    query["HealthCheckTemplateId"] = request.getHealthCheckTemplateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHealthCheckTemplateAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHealthCheckTemplateAttributeResponse>();
}

/**
 * @summary Queries the details about a health check template.
 *
 * @param request GetHealthCheckTemplateAttributeRequest
 * @return GetHealthCheckTemplateAttributeResponse
 */
GetHealthCheckTemplateAttributeResponse Client::getHealthCheckTemplateAttribute(const GetHealthCheckTemplateAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getHealthCheckTemplateAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a listener.
 *
 * @param request GetListenerAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetListenerAttributeResponse
 */
GetListenerAttributeResponse Client::getListenerAttributeWithOptions(const GetListenerAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetListenerAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetListenerAttributeResponse>();
}

/**
 * @summary Queries the details of a listener.
 *
 * @param request GetListenerAttributeRequest
 * @return GetListenerAttributeResponse
 */
GetListenerAttributeResponse Client::getListenerAttribute(const GetListenerAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getListenerAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries the health check status of a listener and its forwarding rules.
 *
 * @param request GetListenerHealthStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetListenerHealthStatusResponse
 */
GetListenerHealthStatusResponse Client::getListenerHealthStatusWithOptions(const GetListenerHealthStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIncludeRule()) {
    query["IncludeRule"] = request.getIncludeRule();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetListenerHealthStatus"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetListenerHealthStatusResponse>();
}

/**
 * @summary Queries the health check status of a listener and its forwarding rules.
 *
 * @param request GetListenerHealthStatusRequest
 * @return GetListenerHealthStatusResponse
 */
GetListenerHealthStatusResponse Client::getListenerHealthStatus(const GetListenerHealthStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getListenerHealthStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an Application Load Balancer (ALB) instance.
 *
 * @param request GetLoadBalancerAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLoadBalancerAttributeResponse
 */
GetLoadBalancerAttributeResponse Client::getLoadBalancerAttributeWithOptions(const GetLoadBalancerAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLoadBalancerAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLoadBalancerAttributeResponse>();
}

/**
 * @summary Queries the details of an Application Load Balancer (ALB) instance.
 *
 * @param request GetLoadBalancerAttributeRequest
 * @return GetLoadBalancerAttributeResponse
 */
GetLoadBalancerAttributeResponse Client::getLoadBalancerAttribute(const GetLoadBalancerAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getLoadBalancerAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries AScript rules.
 *
 * @param request ListAScriptsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAScriptsResponse
 */
ListAScriptsResponse Client::listAScriptsWithOptions(const ListAScriptsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAScriptIds()) {
    query["AScriptIds"] = request.getAScriptIds();
  }

  if (!!request.hasAScriptNames()) {
    query["AScriptNames"] = request.getAScriptNames();
  }

  if (!!request.hasListenerIds()) {
    query["ListenerIds"] = request.getListenerIds();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAScripts"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAScriptsResponse>();
}

/**
 * @summary Queries AScript rules.
 *
 * @param request ListAScriptsRequest
 * @return ListAScriptsResponse
 */
ListAScriptsResponse Client::listAScripts(const ListAScriptsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAScriptsWithOptions(request, runtime);
}

/**
 * @summary Queries the entries of an access control list (ACL).
 *
 * @param request ListAclEntriesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAclEntriesResponse
 */
ListAclEntriesResponse Client::listAclEntriesWithOptions(const ListAclEntriesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAclId()) {
    query["AclId"] = request.getAclId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAclEntries"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAclEntriesResponse>();
}

/**
 * @summary Queries the entries of an access control list (ACL).
 *
 * @param request ListAclEntriesRequest
 * @return ListAclEntriesResponse
 */
ListAclEntriesResponse Client::listAclEntries(const ListAclEntriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAclEntriesWithOptions(request, runtime);
}

/**
 * @summary Queries the listeners that are associated with access control lists (ACLs).
 *
 * @param request ListAclRelationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAclRelationsResponse
 */
ListAclRelationsResponse Client::listAclRelationsWithOptions(const ListAclRelationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAclIds()) {
    query["AclIds"] = request.getAclIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAclRelations"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAclRelationsResponse>();
}

/**
 * @summary Queries the listeners that are associated with access control lists (ACLs).
 *
 * @param request ListAclRelationsRequest
 * @return ListAclRelationsResponse
 */
ListAclRelationsResponse Client::listAclRelations(const ListAclRelationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAclRelationsWithOptions(request, runtime);
}

/**
 * @summary Queries the access control lists (ACLs) in a region.
 *
 * @param request ListAclsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAclsResponse
 */
ListAclsResponse Client::listAclsWithOptions(const ListAclsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAclIds()) {
    query["AclIds"] = request.getAclIds();
  }

  if (!!request.hasAclNames()) {
    query["AclNames"] = request.getAclNames();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAcls"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAclsResponse>();
}

/**
 * @summary Queries the access control lists (ACLs) in a region.
 *
 * @param request ListAclsRequest
 * @return ListAclsResponse
 */
ListAclsResponse Client::listAcls(const ListAclsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAclsWithOptions(request, runtime);
}

/**
 * @summary Queries asynchronous tasks in a region.
 *
 * @param request ListAsynJobsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAsynJobsResponse
 */
ListAsynJobsResponse Client::listAsynJobsWithOptions(const ListAsynJobsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiName()) {
    query["ApiName"] = request.getApiName();
  }

  if (!!request.hasBeginTime()) {
    query["BeginTime"] = request.getBeginTime();
  }

  if (!!request.hasEndTime()) {
    query["EndTime"] = request.getEndTime();
  }

  if (!!request.hasJobIds()) {
    query["JobIds"] = request.getJobIds();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceIds()) {
    query["ResourceIds"] = request.getResourceIds();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAsynJobs"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAsynJobsResponse>();
}

/**
 * @summary Queries asynchronous tasks in a region.
 *
 * @param request ListAsynJobsRequest
 * @return ListAsynJobsResponse
 */
ListAsynJobsResponse Client::listAsynJobs(const ListAsynJobsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAsynJobsWithOptions(request, runtime);
}

/**
 * @summary Queries the health check templates in a specified region.
 *
 * @param request ListHealthCheckTemplatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListHealthCheckTemplatesResponse
 */
ListHealthCheckTemplatesResponse Client::listHealthCheckTemplatesWithOptions(const ListHealthCheckTemplatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasHealthCheckTemplateIds()) {
    query["HealthCheckTemplateIds"] = request.getHealthCheckTemplateIds();
  }

  if (!!request.hasHealthCheckTemplateNames()) {
    query["HealthCheckTemplateNames"] = request.getHealthCheckTemplateNames();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListHealthCheckTemplates"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListHealthCheckTemplatesResponse>();
}

/**
 * @summary Queries the health check templates in a specified region.
 *
 * @param request ListHealthCheckTemplatesRequest
 * @return ListHealthCheckTemplatesResponse
 */
ListHealthCheckTemplatesResponse Client::listHealthCheckTemplates(const ListHealthCheckTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listHealthCheckTemplatesWithOptions(request, runtime);
}

/**
 * @summary Queries the certificates that are associated with a listener, including additional certificates and the default certificate.
 *
 * @param request ListListenerCertificatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListListenerCertificatesResponse
 */
ListListenerCertificatesResponse Client::listListenerCertificatesWithOptions(const ListListenerCertificatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificateIds()) {
    query["CertificateIds"] = request.getCertificateIds();
  }

  if (!!request.hasCertificateType()) {
    query["CertificateType"] = request.getCertificateType();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListListenerCertificates"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListListenerCertificatesResponse>();
}

/**
 * @summary Queries the certificates that are associated with a listener, including additional certificates and the default certificate.
 *
 * @param request ListListenerCertificatesRequest
 * @return ListListenerCertificatesResponse
 */
ListListenerCertificatesResponse Client::listListenerCertificates(const ListListenerCertificatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listListenerCertificatesWithOptions(request, runtime);
}

/**
 * @summary Queries the listeners in a specified region.
 *
 * @param request ListListenersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListListenersResponse
 */
ListListenersResponse Client::listListenersWithOptions(const ListListenersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasListenerIds()) {
    query["ListenerIds"] = request.getListenerIds();
  }

  if (!!request.hasListenerProtocol()) {
    query["ListenerProtocol"] = request.getListenerProtocol();
  }

  if (!!request.hasLoadBalancerIds()) {
    query["LoadBalancerIds"] = request.getLoadBalancerIds();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListListeners"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListListenersResponse>();
}

/**
 * @summary Queries the listeners in a specified region.
 *
 * @param request ListListenersRequest
 * @return ListListenersResponse
 */
ListListenersResponse Client::listListeners(const ListListenersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listListenersWithOptions(request, runtime);
}

/**
 * @summary Queries instance configurations.
 *
 * @param request ListLoadBalancersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLoadBalancersResponse
 */
ListLoadBalancersResponse Client::listLoadBalancersWithOptions(const ListLoadBalancersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressIpVersion()) {
    query["AddressIpVersion"] = request.getAddressIpVersion();
  }

  if (!!request.hasAddressType()) {
    query["AddressType"] = request.getAddressType();
  }

  if (!!request.hasDNSName()) {
    query["DNSName"] = request.getDNSName();
  }

  if (!!request.hasIpv6AddressType()) {
    query["Ipv6AddressType"] = request.getIpv6AddressType();
  }

  if (!!request.hasLoadBalancerBussinessStatus()) {
    query["LoadBalancerBussinessStatus"] = request.getLoadBalancerBussinessStatus();
  }

  if (!!request.hasLoadBalancerIds()) {
    query["LoadBalancerIds"] = request.getLoadBalancerIds();
  }

  if (!!request.hasLoadBalancerNames()) {
    query["LoadBalancerNames"] = request.getLoadBalancerNames();
  }

  if (!!request.hasLoadBalancerStatus()) {
    query["LoadBalancerStatus"] = request.getLoadBalancerStatus();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasPayType()) {
    query["PayType"] = request.getPayType();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasVpcIds()) {
    query["VpcIds"] = request.getVpcIds();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLoadBalancers"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLoadBalancersResponse>();
}

/**
 * @summary Queries instance configurations.
 *
 * @param request ListLoadBalancersRequest
 * @return ListLoadBalancersResponse
 */
ListLoadBalancersResponse Client::listLoadBalancers(const ListLoadBalancersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listLoadBalancersWithOptions(request, runtime);
}

/**
 * @summary Queries forwarding rules in a specified region.
 *
 * @param request ListRulesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRulesResponse
 */
ListRulesResponse Client::listRulesWithOptions(const ListRulesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDirection()) {
    query["Direction"] = request.getDirection();
  }

  if (!!request.hasListenerIds()) {
    query["ListenerIds"] = request.getListenerIds();
  }

  if (!!request.hasLoadBalancerIds()) {
    query["LoadBalancerIds"] = request.getLoadBalancerIds();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRuleIds()) {
    query["RuleIds"] = request.getRuleIds();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRules"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRulesResponse>();
}

/**
 * @summary Queries forwarding rules in a specified region.
 *
 * @param request ListRulesRequest
 * @return ListRulesResponse
 */
ListRulesResponse Client::listRules(const ListRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRulesWithOptions(request, runtime);
}

/**
 * @summary Queries custom security policies in a region.
 *
 * @param request ListSecurityPoliciesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSecurityPoliciesResponse
 */
ListSecurityPoliciesResponse Client::listSecurityPoliciesWithOptions(const ListSecurityPoliciesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSecurityPolicyIds()) {
    query["SecurityPolicyIds"] = request.getSecurityPolicyIds();
  }

  if (!!request.hasSecurityPolicyNames()) {
    query["SecurityPolicyNames"] = request.getSecurityPolicyNames();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSecurityPolicies"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSecurityPoliciesResponse>();
}

/**
 * @summary Queries custom security policies in a region.
 *
 * @param request ListSecurityPoliciesRequest
 * @return ListSecurityPoliciesResponse
 */
ListSecurityPoliciesResponse Client::listSecurityPolicies(const ListSecurityPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSecurityPoliciesWithOptions(request, runtime);
}

/**
 * @summary Queries the listeners that are associated with security policies.
 *
 * @param request ListSecurityPolicyRelationsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSecurityPolicyRelationsResponse
 */
ListSecurityPolicyRelationsResponse Client::listSecurityPolicyRelationsWithOptions(const ListSecurityPolicyRelationsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecurityPolicyIds()) {
    query["SecurityPolicyIds"] = request.getSecurityPolicyIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSecurityPolicyRelations"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSecurityPolicyRelationsResponse>();
}

/**
 * @summary Queries the listeners that are associated with security policies.
 *
 * @param request ListSecurityPolicyRelationsRequest
 * @return ListSecurityPolicyRelationsResponse
 */
ListSecurityPolicyRelationsResponse Client::listSecurityPolicyRelations(const ListSecurityPolicyRelationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSecurityPolicyRelationsWithOptions(request, runtime);
}

/**
 * @summary Queries the servers in a server group.
 *
 * @param request ListServerGroupServersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServerGroupServersResponse
 */
ListServerGroupServersResponse Client::listServerGroupServersWithOptions(const ListServerGroupServersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasServerGroupId()) {
    query["ServerGroupId"] = request.getServerGroupId();
  }

  if (!!request.hasServerIds()) {
    query["ServerIds"] = request.getServerIds();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServerGroupServers"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServerGroupServersResponse>();
}

/**
 * @summary Queries the servers in a server group.
 *
 * @param request ListServerGroupServersRequest
 * @return ListServerGroupServersResponse
 */
ListServerGroupServersResponse Client::listServerGroupServers(const ListServerGroupServersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listServerGroupServersWithOptions(request, runtime);
}

/**
 * @summary Queries server groups.
 *
 * @param request ListServerGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServerGroupsResponse
 */
ListServerGroupsResponse Client::listServerGroupsWithOptions(const ListServerGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasServerGroupIds()) {
    query["ServerGroupIds"] = request.getServerGroupIds();
  }

  if (!!request.hasServerGroupNames()) {
    query["ServerGroupNames"] = request.getServerGroupNames();
  }

  if (!!request.hasServerGroupType()) {
    query["ServerGroupType"] = request.getServerGroupType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServerGroups"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServerGroupsResponse>();
}

/**
 * @summary Queries server groups.
 *
 * @param request ListServerGroupsRequest
 * @return ListServerGroupsResponse
 */
ListServerGroupsResponse Client::listServerGroups(const ListServerGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listServerGroupsWithOptions(request, runtime);
}

/**
 * @summary Queries system security policies in a region.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSystemSecurityPoliciesResponse
 */
ListSystemSecurityPoliciesResponse Client::listSystemSecurityPoliciesWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "ListSystemSecurityPolicies"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSystemSecurityPoliciesResponse>();
}

/**
 * @summary Queries system security policies in a region.
 *
 * @return ListSystemSecurityPoliciesResponse
 */
ListSystemSecurityPoliciesResponse Client::listSystemSecurityPolicies() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listSystemSecurityPoliciesWithOptions(runtime);
}

/**
 * @summary Queries tag keys.
 *
 * @param request ListTagKeysRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagKeysResponse
 */
ListTagKeysResponse Client::listTagKeysWithOptions(const ListTagKeysRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategory()) {
    query["Category"] = request.getCategory();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagKeys"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagKeysResponse>();
}

/**
 * @summary Queries tag keys.
 *
 * @param request ListTagKeysRequest
 * @return ListTagKeysResponse
 */
ListTagKeysResponse Client::listTagKeys(const ListTagKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagKeysWithOptions(request, runtime);
}

/**
 * @summary Queries the tags of specified resources.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Queries the tags of specified resources.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Queries tag values.
 *
 * @param request ListTagValuesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagValuesResponse
 */
ListTagValuesResponse Client::listTagValuesWithOptions(const ListTagValuesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagKey()) {
    query["TagKey"] = request.getTagKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagValues"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagValuesResponse>();
}

/**
 * @summary Queries tag values.
 *
 * @param request ListTagValuesRequest
 * @return ListTagValuesResponse
 */
ListTagValuesResponse Client::listTagValues(const ListTagValuesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagValuesWithOptions(request, runtime);
}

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
LoadBalancerJoinSecurityGroupResponse Client::loadBalancerJoinSecurityGroupWithOptions(const LoadBalancerJoinSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasSecurityGroupIds()) {
    query["SecurityGroupIds"] = request.getSecurityGroupIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LoadBalancerJoinSecurityGroup"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LoadBalancerJoinSecurityGroupResponse>();
}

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
LoadBalancerJoinSecurityGroupResponse Client::loadBalancerJoinSecurityGroup(const LoadBalancerJoinSecurityGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return loadBalancerJoinSecurityGroupWithOptions(request, runtime);
}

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
LoadBalancerLeaveSecurityGroupResponse Client::loadBalancerLeaveSecurityGroupWithOptions(const LoadBalancerLeaveSecurityGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasSecurityGroupIds()) {
    query["SecurityGroupIds"] = request.getSecurityGroupIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LoadBalancerLeaveSecurityGroup"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LoadBalancerLeaveSecurityGroupResponse>();
}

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
LoadBalancerLeaveSecurityGroupResponse Client::loadBalancerLeaveSecurityGroup(const LoadBalancerLeaveSecurityGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return loadBalancerLeaveSecurityGroupWithOptions(request, runtime);
}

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
ModifyCapacityReservationResponse Client::modifyCapacityReservationWithOptions(const ModifyCapacityReservationRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasMinimumLoadBalancerCapacity()) {
    query["MinimumLoadBalancerCapacity"] = request.getMinimumLoadBalancerCapacity();
  }

  if (!!request.hasResetCapacityReservation()) {
    query["ResetCapacityReservation"] = request.getResetCapacityReservation();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyCapacityReservation"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyCapacityReservationResponse>();
}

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
ModifyCapacityReservationResponse Client::modifyCapacityReservation(const ModifyCapacityReservationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyCapacityReservationWithOptions(request, runtime);
}

/**
 * @summary Moves a resource to another resource group.
 *
 * @param request MoveResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MoveResourceGroupResponse
 */
MoveResourceGroupResponse Client::moveResourceGroupWithOptions(const MoveResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNewResourceGroupId()) {
    query["NewResourceGroupId"] = request.getNewResourceGroupId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "MoveResourceGroup"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<MoveResourceGroupResponse>();
}

/**
 * @summary Moves a resource to another resource group.
 *
 * @param request MoveResourceGroupRequest
 * @return MoveResourceGroupResponse
 */
MoveResourceGroupResponse Client::moveResourceGroup(const MoveResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return moveResourceGroupWithOptions(request, runtime);
}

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
RemoveEntriesFromAclResponse Client::removeEntriesFromAclWithOptions(const RemoveEntriesFromAclRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAclId()) {
    query["AclId"] = request.getAclId();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEntries()) {
    query["Entries"] = request.getEntries();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveEntriesFromAcl"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveEntriesFromAclResponse>();
}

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
RemoveEntriesFromAclResponse Client::removeEntriesFromAcl(const RemoveEntriesFromAclRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeEntriesFromAclWithOptions(request, runtime);
}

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
RemoveServersFromServerGroupResponse Client::removeServersFromServerGroupWithOptions(const RemoveServersFromServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasServerGroupId()) {
    query["ServerGroupId"] = request.getServerGroupId();
  }

  if (!!request.hasServers()) {
    query["Servers"] = request.getServers();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveServersFromServerGroup"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveServersFromServerGroupResponse>();
}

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
RemoveServersFromServerGroupResponse Client::removeServersFromServerGroup(const RemoveServersFromServerGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeServersFromServerGroupWithOptions(request, runtime);
}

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
ReplaceServersInServerGroupResponse Client::replaceServersInServerGroupWithOptions(const ReplaceServersInServerGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRemovedServers()) {
    query["RemovedServers"] = request.getRemovedServers();
  }

  if (!!request.hasServerGroupId()) {
    query["ServerGroupId"] = request.getServerGroupId();
  }

  json body = {};
  json bodyFlat = {};
  if (!!request.hasAddedServers()) {
    bodyFlat["AddedServers"] = request.getAddedServers();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ReplaceServersInServerGroup"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ReplaceServersInServerGroupResponse>();
}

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
ReplaceServersInServerGroupResponse Client::replaceServersInServerGroup(const ReplaceServersInServerGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return replaceServersInServerGroupWithOptions(request, runtime);
}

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
StartListenerResponse Client::startListenerWithOptions(const StartListenerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartListener"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartListenerResponse>();
}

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
StartListenerResponse Client::startListener(const StartListenerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startListenerWithOptions(request, runtime);
}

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
StartShiftLoadBalancerZonesResponse Client::startShiftLoadBalancerZonesWithOptions(const StartShiftLoadBalancerZonesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasZoneMappings()) {
    query["ZoneMappings"] = request.getZoneMappings();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StartShiftLoadBalancerZones"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StartShiftLoadBalancerZonesResponse>();
}

/**
 * @summary Removes the EIP or VIP of a zone from DNS resolution.
 *
 * @description Only ALB instances in fixed IP mode are supported.
 * You cannot remove a zone from an ALB instance if the instance has only one zone in the Active state.
 *
 * @param request StartShiftLoadBalancerZonesRequest
 * @return StartShiftLoadBalancerZonesResponse
 */
StartShiftLoadBalancerZonesResponse Client::startShiftLoadBalancerZones(const StartShiftLoadBalancerZonesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return startShiftLoadBalancerZonesWithOptions(request, runtime);
}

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
StopListenerResponse Client::stopListenerWithOptions(const StopListenerRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StopListener"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StopListenerResponse>();
}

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
StopListenerResponse Client::stopListener(const StopListenerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return stopListenerWithOptions(request, runtime);
}

/**
 * @summary Adds tags to a specified resource.
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagResourcesResponse>();
}

/**
 * @summary Adds tags to a specified resource.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Deletes the tags configured on a resource.
 *
 * @param request UnTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnTagResourcesResponse
 */
UnTagResourcesResponse Client::unTagResourcesWithOptions(const UnTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasTagKey()) {
    query["TagKey"] = request.getTagKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnTagResources"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnTagResourcesResponse>();
}

/**
 * @summary Deletes the tags configured on a resource.
 *
 * @param request UnTagResourcesRequest
 * @return UnTagResourcesResponse
 */
UnTagResourcesResponse Client::unTagResources(const UnTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return unTagResourcesWithOptions(request, runtime);
}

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
UpdateAScriptsResponse Client::updateAScriptsWithOptions(const UpdateAScriptsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAScripts()) {
    query["AScripts"] = request.getAScripts();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAScripts"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAScriptsResponse>();
}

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
UpdateAScriptsResponse Client::updateAScripts(const UpdateAScriptsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAScriptsWithOptions(request, runtime);
}

/**
 * @summary Updates the attributes of an ACL, such as its name.
 *
 * @param request UpdateAclAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAclAttributeResponse
 */
UpdateAclAttributeResponse Client::updateAclAttributeWithOptions(const UpdateAclAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAclId()) {
    query["AclId"] = request.getAclId();
  }

  if (!!request.hasAclName()) {
    query["AclName"] = request.getAclName();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAclAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAclAttributeResponse>();
}

/**
 * @summary Updates the attributes of an ACL, such as its name.
 *
 * @param request UpdateAclAttributeRequest
 * @return UpdateAclAttributeResponse
 */
UpdateAclAttributeResponse Client::updateAclAttribute(const UpdateAclAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAclAttributeWithOptions(request, runtime);
}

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
UpdateAddressIpVersionResponse Client::updateAddressIpVersionWithOptions(const UpdateAddressIpVersionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressIpVersion()) {
    query["AddressIpVersion"] = request.getAddressIpVersion();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateAddressIpVersion"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAddressIpVersionResponse>();
}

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
UpdateAddressIpVersionResponse Client::updateAddressIpVersion(const UpdateAddressIpVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateAddressIpVersionWithOptions(request, runtime);
}

/**
 * @summary This operation updates the attributes of a health check template, such as its name and health check protocol.
 *
 * @param request UpdateHealthCheckTemplateAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateHealthCheckTemplateAttributeResponse
 */
UpdateHealthCheckTemplateAttributeResponse Client::updateHealthCheckTemplateAttributeWithOptions(const UpdateHealthCheckTemplateAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasHealthCheckCodes()) {
    query["HealthCheckCodes"] = request.getHealthCheckCodes();
  }

  if (!!request.hasHealthCheckConnectPort()) {
    query["HealthCheckConnectPort"] = request.getHealthCheckConnectPort();
  }

  if (!!request.hasHealthCheckHost()) {
    query["HealthCheckHost"] = request.getHealthCheckHost();
  }

  if (!!request.hasHealthCheckHttpVersion()) {
    query["HealthCheckHttpVersion"] = request.getHealthCheckHttpVersion();
  }

  if (!!request.hasHealthCheckInterval()) {
    query["HealthCheckInterval"] = request.getHealthCheckInterval();
  }

  if (!!request.hasHealthCheckMethod()) {
    query["HealthCheckMethod"] = request.getHealthCheckMethod();
  }

  if (!!request.hasHealthCheckPath()) {
    query["HealthCheckPath"] = request.getHealthCheckPath();
  }

  if (!!request.hasHealthCheckProtocol()) {
    query["HealthCheckProtocol"] = request.getHealthCheckProtocol();
  }

  if (!!request.hasHealthCheckTemplateId()) {
    query["HealthCheckTemplateId"] = request.getHealthCheckTemplateId();
  }

  if (!!request.hasHealthCheckTemplateName()) {
    query["HealthCheckTemplateName"] = request.getHealthCheckTemplateName();
  }

  if (!!request.hasHealthCheckTimeout()) {
    query["HealthCheckTimeout"] = request.getHealthCheckTimeout();
  }

  if (!!request.hasHealthyThreshold()) {
    query["HealthyThreshold"] = request.getHealthyThreshold();
  }

  if (!!request.hasUnhealthyThreshold()) {
    query["UnhealthyThreshold"] = request.getUnhealthyThreshold();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateHealthCheckTemplateAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateHealthCheckTemplateAttributeResponse>();
}

/**
 * @summary This operation updates the attributes of a health check template, such as its name and health check protocol.
 *
 * @param request UpdateHealthCheckTemplateAttributeRequest
 * @return UpdateHealthCheckTemplateAttributeResponse
 */
UpdateHealthCheckTemplateAttributeResponse Client::updateHealthCheckTemplateAttribute(const UpdateHealthCheckTemplateAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateHealthCheckTemplateAttributeWithOptions(request, runtime);
}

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
UpdateListenerAttributeResponse Client::updateListenerAttributeWithOptions(const UpdateListenerAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCaCertificates()) {
    query["CaCertificates"] = request.getCaCertificates();
  }

  if (!!request.hasCaEnabled()) {
    query["CaEnabled"] = request.getCaEnabled();
  }

  if (!!request.hasCertificates()) {
    query["Certificates"] = request.getCertificates();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectTimeout()) {
    query["ConnectTimeout"] = request.getConnectTimeout();
  }

  if (!!request.hasDefaultActions()) {
    query["DefaultActions"] = request.getDefaultActions();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasGzipEnabled()) {
    query["GzipEnabled"] = request.getGzipEnabled();
  }

  if (!!request.hasHttp2Enabled()) {
    query["Http2Enabled"] = request.getHttp2Enabled();
  }

  if (!!request.hasIdleTimeout()) {
    query["IdleTimeout"] = request.getIdleTimeout();
  }

  if (!!request.hasListenerDescription()) {
    query["ListenerDescription"] = request.getListenerDescription();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  if (!!request.hasQuicConfig()) {
    query["QuicConfig"] = request.getQuicConfig();
  }

  if (!!request.hasRequestTimeout()) {
    query["RequestTimeout"] = request.getRequestTimeout();
  }

  if (!!request.hasSecurityPolicyId()) {
    query["SecurityPolicyId"] = request.getSecurityPolicyId();
  }

  if (!!request.hasXForwardedForConfig()) {
    query["XForwardedForConfig"] = request.getXForwardedForConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateListenerAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateListenerAttributeResponse>();
}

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
UpdateListenerAttributeResponse Client::updateListenerAttribute(const UpdateListenerAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateListenerAttributeWithOptions(request, runtime);
}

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
UpdateListenerLogConfigResponse Client::updateListenerLogConfigWithOptions(const UpdateListenerLogConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessLogRecordCustomizedHeadersEnabled()) {
    query["AccessLogRecordCustomizedHeadersEnabled"] = request.getAccessLogRecordCustomizedHeadersEnabled();
  }

  if (!!request.hasAccessLogTracingConfig()) {
    query["AccessLogTracingConfig"] = request.getAccessLogTracingConfig();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasListenerId()) {
    query["ListenerId"] = request.getListenerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateListenerLogConfig"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateListenerLogConfigResponse>();
}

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
UpdateListenerLogConfigResponse Client::updateListenerLogConfig(const UpdateListenerLogConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateListenerLogConfigWithOptions(request, runtime);
}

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
UpdateLoadBalancerAddressTypeConfigResponse Client::updateLoadBalancerAddressTypeConfigWithOptions(const UpdateLoadBalancerAddressTypeConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressType()) {
    query["AddressType"] = request.getAddressType();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasRetainResourceType()) {
    query["RetainResourceType"] = request.getRetainResourceType();
  }

  if (!!request.hasZoneMappings()) {
    query["ZoneMappings"] = request.getZoneMappings();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateLoadBalancerAddressTypeConfig"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateLoadBalancerAddressTypeConfigResponse>();
}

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
UpdateLoadBalancerAddressTypeConfigResponse Client::updateLoadBalancerAddressTypeConfig(const UpdateLoadBalancerAddressTypeConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateLoadBalancerAddressTypeConfigWithOptions(request, runtime);
}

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
UpdateLoadBalancerAttributeResponse Client::updateLoadBalancerAttributeWithOptions(const UpdateLoadBalancerAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasLoadBalancerName()) {
    query["LoadBalancerName"] = request.getLoadBalancerName();
  }

  if (!!request.hasModificationProtectionConfig()) {
    query["ModificationProtectionConfig"] = request.getModificationProtectionConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateLoadBalancerAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateLoadBalancerAttributeResponse>();
}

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
UpdateLoadBalancerAttributeResponse Client::updateLoadBalancerAttribute(const UpdateLoadBalancerAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateLoadBalancerAttributeWithOptions(request, runtime);
}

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
UpdateLoadBalancerEditionResponse Client::updateLoadBalancerEditionWithOptions(const UpdateLoadBalancerEditionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerEdition()) {
    query["LoadBalancerEdition"] = request.getLoadBalancerEdition();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateLoadBalancerEdition"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateLoadBalancerEditionResponse>();
}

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
UpdateLoadBalancerEditionResponse Client::updateLoadBalancerEdition(const UpdateLoadBalancerEditionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateLoadBalancerEditionWithOptions(request, runtime);
}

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
UpdateLoadBalancerZonesResponse Client::updateLoadBalancerZonesWithOptions(const UpdateLoadBalancerZonesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasLoadBalancerId()) {
    query["LoadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasRetainResourceType()) {
    query["RetainResourceType"] = request.getRetainResourceType();
  }

  if (!!request.hasZoneMappings()) {
    query["ZoneMappings"] = request.getZoneMappings();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateLoadBalancerZones"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateLoadBalancerZonesResponse>();
}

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
UpdateLoadBalancerZonesResponse Client::updateLoadBalancerZones(const UpdateLoadBalancerZonesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateLoadBalancerZonesWithOptions(request, runtime);
}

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
UpdateRuleAttributeResponse Client::updateRuleAttributeWithOptions(const UpdateRuleAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasPriority()) {
    query["Priority"] = request.getPriority();
  }

  if (!!request.hasRuleActions()) {
    query["RuleActions"] = request.getRuleActions();
  }

  if (!!request.hasRuleConditions()) {
    query["RuleConditions"] = request.getRuleConditions();
  }

  if (!!request.hasRuleId()) {
    query["RuleId"] = request.getRuleId();
  }

  if (!!request.hasRuleName()) {
    query["RuleName"] = request.getRuleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateRuleAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateRuleAttributeResponse>();
}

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
UpdateRuleAttributeResponse Client::updateRuleAttribute(const UpdateRuleAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateRuleAttributeWithOptions(request, runtime);
}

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
UpdateRulesAttributeResponse Client::updateRulesAttributeWithOptions(const UpdateRulesAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  json body = {};
  json bodyFlat = {};
  if (!!request.hasRules()) {
    bodyFlat["Rules"] = request.getRules();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateRulesAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateRulesAttributeResponse>();
}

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
UpdateRulesAttributeResponse Client::updateRulesAttribute(const UpdateRulesAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateRulesAttributeWithOptions(request, runtime);
}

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
UpdateSecurityPolicyAttributeResponse Client::updateSecurityPolicyAttributeWithOptions(const UpdateSecurityPolicyAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCiphers()) {
    query["Ciphers"] = request.getCiphers();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasSecurityPolicyId()) {
    query["SecurityPolicyId"] = request.getSecurityPolicyId();
  }

  if (!!request.hasSecurityPolicyName()) {
    query["SecurityPolicyName"] = request.getSecurityPolicyName();
  }

  if (!!request.hasTLSVersions()) {
    query["TLSVersions"] = request.getTLSVersions();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateSecurityPolicyAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSecurityPolicyAttributeResponse>();
}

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
UpdateSecurityPolicyAttributeResponse Client::updateSecurityPolicyAttribute(const UpdateSecurityPolicyAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateSecurityPolicyAttributeWithOptions(request, runtime);
}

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
UpdateServerGroupAttributeResponse Client::updateServerGroupAttributeWithOptions(const UpdateServerGroupAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectionDrainConfig()) {
    query["ConnectionDrainConfig"] = request.getConnectionDrainConfig();
  }

  if (!!request.hasConnectionSettings()) {
    query["ConnectionSettings"] = request.getConnectionSettings();
  }

  if (!!request.hasCrossZoneEnabled()) {
    query["CrossZoneEnabled"] = request.getCrossZoneEnabled();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasHealthCheckConfig()) {
    query["HealthCheckConfig"] = request.getHealthCheckConfig();
  }

  if (!!request.hasIpVersionAffinityMode()) {
    query["IpVersionAffinityMode"] = request.getIpVersionAffinityMode();
  }

  if (!!request.hasIpv6Enabled()) {
    query["Ipv6Enabled"] = request.getIpv6Enabled();
  }

  if (!!request.hasScheduler()) {
    query["Scheduler"] = request.getScheduler();
  }

  if (!!request.hasServerGroupId()) {
    query["ServerGroupId"] = request.getServerGroupId();
  }

  if (!!request.hasServerGroupName()) {
    query["ServerGroupName"] = request.getServerGroupName();
  }

  if (!!request.hasServiceName()) {
    query["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasSlowStartConfig()) {
    query["SlowStartConfig"] = request.getSlowStartConfig();
  }

  if (!!request.hasStickySessionConfig()) {
    query["StickySessionConfig"] = request.getStickySessionConfig();
  }

  if (!!request.hasUchConfig()) {
    query["UchConfig"] = request.getUchConfig();
  }

  if (!!request.hasUpstreamKeepaliveEnabled()) {
    query["UpstreamKeepaliveEnabled"] = request.getUpstreamKeepaliveEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateServerGroupAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServerGroupAttributeResponse>();
}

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
UpdateServerGroupAttributeResponse Client::updateServerGroupAttribute(const UpdateServerGroupAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateServerGroupAttributeWithOptions(request, runtime);
}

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
UpdateServerGroupServersAttributeResponse Client::updateServerGroupServersAttributeWithOptions(const UpdateServerGroupServersAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasServerGroupId()) {
    query["ServerGroupId"] = request.getServerGroupId();
  }

  json body = {};
  json bodyFlat = {};
  if (!!request.hasServers()) {
    bodyFlat["Servers"] = request.getServers();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServerGroupServersAttribute"},
    {"version" , "2020-06-16"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServerGroupServersAttributeResponse>();
}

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
UpdateServerGroupServersAttributeResponse Client::updateServerGroupServersAttribute(const UpdateServerGroupServersAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateServerGroupServersAttributeWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Alb20200616