#include <darabonba/Core.hpp>
#include <alibabacloud/Privatelink20200415.hpp>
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
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
using namespace AlibabaCloud::Privatelink20200415::Models;
namespace AlibabaCloud
{
namespace Privatelink20200415
{

AlibabaCloud::Privatelink20200415::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "Privatelink";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("privatelink", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Adds an account to the service whitelist of an endpoint service.
 *
 * @description - Before adding an account to the service whitelist, ensure that the endpoint service is in the **Active** state. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the endpoint service status.
 * - The **AddUserToVpcEndpointService** operation does not support concurrent additions of accounts to the service whitelist within the same Alibaba Cloud account.
 *
 * @param request AddUserToVpcEndpointServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddUserToVpcEndpointServiceResponse
 */
AddUserToVpcEndpointServiceResponse Client::addUserToVpcEndpointServiceWithOptions(const AddUserToVpcEndpointServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasUserARN()) {
    query["UserARN"] = request.getUserARN();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddUserToVpcEndpointService"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddUserToVpcEndpointServiceResponse>();
}

/**
 * @summary Adds an account to the service whitelist of an endpoint service.
 *
 * @description - Before adding an account to the service whitelist, ensure that the endpoint service is in the **Active** state. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the endpoint service status.
 * - The **AddUserToVpcEndpointService** operation does not support concurrent additions of accounts to the service whitelist within the same Alibaba Cloud account.
 *
 * @param request AddUserToVpcEndpointServiceRequest
 * @return AddUserToVpcEndpointServiceResponse
 */
AddUserToVpcEndpointServiceResponse Client::addUserToVpcEndpointService(const AddUserToVpcEndpointServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addUserToVpcEndpointServiceWithOptions(request, runtime);
}

/**
 * @summary Adds a zone to an endpoint.
 *
 * @description - **AddZoneToVpcEndpoint** is an asynchronous operation. After you send a request, the system returns a request ID, but the endpoint zone has not been added yet. The system adds the zone in the background. You can call [ListVpcEndpointZones](https://help.aliyun.com/document_detail/183560.html) to query the status of the endpoint zone:
 *     - If the endpoint zone is in the **Creating** state, the endpoint zone is being added.
 *     - If you can find the zone in the endpoint, the endpoint zone has been added.
 * - **AddZoneToVpcEndpoint** does not support concurrently adding zones to the same endpoint instance.
 *
 * @param request AddZoneToVpcEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddZoneToVpcEndpointResponse
 */
AddZoneToVpcEndpointResponse Client::addZoneToVpcEndpointWithOptions(const AddZoneToVpcEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasIpv6Address()) {
    query["Ipv6Address"] = request.getIpv6Address();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasVSwitchId()) {
    query["VSwitchId"] = request.getVSwitchId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  if (!!request.hasIp()) {
    query["ip"] = request.getIp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddZoneToVpcEndpoint"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddZoneToVpcEndpointResponse>();
}

/**
 * @summary Adds a zone to an endpoint.
 *
 * @description - **AddZoneToVpcEndpoint** is an asynchronous operation. After you send a request, the system returns a request ID, but the endpoint zone has not been added yet. The system adds the zone in the background. You can call [ListVpcEndpointZones](https://help.aliyun.com/document_detail/183560.html) to query the status of the endpoint zone:
 *     - If the endpoint zone is in the **Creating** state, the endpoint zone is being added.
 *     - If you can find the zone in the endpoint, the endpoint zone has been added.
 * - **AddZoneToVpcEndpoint** does not support concurrently adding zones to the same endpoint instance.
 *
 * @param request AddZoneToVpcEndpointRequest
 * @return AddZoneToVpcEndpointResponse
 */
AddZoneToVpcEndpointResponse Client::addZoneToVpcEndpoint(const AddZoneToVpcEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addZoneToVpcEndpointWithOptions(request, runtime);
}

/**
 * @summary Adds a service resource to an endpoint service by calling the AttachResourceToVpcEndpointService operation.
 *
 * @description - Before you add a service resource to an endpoint service, make sure that the endpoint service is in the **Active** state. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the endpoint service status.
 * - The **AttachResourceToVpcEndpointService** operation does not support concurrently adding service resources to the same endpoint service instance.
 *
 * @param request AttachResourceToVpcEndpointServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AttachResourceToVpcEndpointServiceResponse
 */
AttachResourceToVpcEndpointServiceResponse Client::attachResourceToVpcEndpointServiceWithOptions(const AttachResourceToVpcEndpointServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AttachResourceToVpcEndpointService"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AttachResourceToVpcEndpointServiceResponse>();
}

/**
 * @summary Adds a service resource to an endpoint service by calling the AttachResourceToVpcEndpointService operation.
 *
 * @description - Before you add a service resource to an endpoint service, make sure that the endpoint service is in the **Active** state. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the endpoint service status.
 * - The **AttachResourceToVpcEndpointService** operation does not support concurrently adding service resources to the same endpoint service instance.
 *
 * @param request AttachResourceToVpcEndpointServiceRequest
 * @return AttachResourceToVpcEndpointServiceResponse
 */
AttachResourceToVpcEndpointServiceResponse Client::attachResourceToVpcEndpointService(const AttachResourceToVpcEndpointServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return attachResourceToVpcEndpointServiceWithOptions(request, runtime);
}

/**
 * @summary Calls the AttachSecurityGroupToVpcEndpoint operation to add an endpoint to a security group.
 *
 * @description - **AttachSecurityGroupToVpcEndpoint** is an asynchronous operation. After you send a request, the system returns a request ID, but the operation is still being performed in the background. You can call [ListVpcEndpoints](https://help.aliyun.com/document_detail/183558.html) to query the status of the endpoint:
 *     - If the endpoint is in the **Pending** state, the endpoint is being added.
 *     - If the endpoint is in the **Active** state, the endpoint is added.
 * - **AttachSecurityGroupToVpcEndpoint** does not support concurrently adding the same endpoint instance to a security group.
 *
 * @param request AttachSecurityGroupToVpcEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AttachSecurityGroupToVpcEndpointResponse
 */
AttachSecurityGroupToVpcEndpointResponse Client::attachSecurityGroupToVpcEndpointWithOptions(const AttachSecurityGroupToVpcEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityGroupId()) {
    query["SecurityGroupId"] = request.getSecurityGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AttachSecurityGroupToVpcEndpoint"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AttachSecurityGroupToVpcEndpointResponse>();
}

/**
 * @summary Calls the AttachSecurityGroupToVpcEndpoint operation to add an endpoint to a security group.
 *
 * @description - **AttachSecurityGroupToVpcEndpoint** is an asynchronous operation. After you send a request, the system returns a request ID, but the operation is still being performed in the background. You can call [ListVpcEndpoints](https://help.aliyun.com/document_detail/183558.html) to query the status of the endpoint:
 *     - If the endpoint is in the **Pending** state, the endpoint is being added.
 *     - If the endpoint is in the **Active** state, the endpoint is added.
 * - **AttachSecurityGroupToVpcEndpoint** does not support concurrently adding the same endpoint instance to a security group.
 *
 * @param request AttachSecurityGroupToVpcEndpointRequest
 * @return AttachSecurityGroupToVpcEndpointResponse
 */
AttachSecurityGroupToVpcEndpointResponse Client::attachSecurityGroupToVpcEndpoint(const AttachSecurityGroupToVpcEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return attachSecurityGroupToVpcEndpointWithOptions(request, runtime);
}

/**
 * @summary Changes the resource group.
 *
 * @param request ChangeResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroupWithOptions(const ChangeResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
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
    {"action" , "ChangeResourceGroup"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeResourceGroupResponse>();
}

/**
 * @summary Changes the resource group.
 *
 * @param request ChangeResourceGroupRequest
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroup(const ChangeResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return changeResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Calls the CheckProductOpen operation to query whether PrivateLink is activated.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckProductOpenResponse
 */
CheckProductOpenResponse Client::checkProductOpenWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "CheckProductOpen"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckProductOpenResponse>();
}

/**
 * @summary Calls the CheckProductOpen operation to query whether PrivateLink is activated.
 *
 * @return CheckProductOpenResponse
 */
CheckProductOpenResponse Client::checkProductOpen() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return checkProductOpenWithOptions(runtime);
}

/**
 * @summary Creates an endpoint.
 *
 * @description The **CreateVpcEndpoint** operation is asynchronous. The system returns an instance ID, but the endpoint is not yet created and background tasks are still running. You can call the [GetVpcEndpointAttribute](https://help.aliyun.com/document_detail/469349.html) operation to query the creation status of the endpoint:
 * - When the endpoint is in the **Creating** state, the endpoint is being created.
 * - When the endpoint is in the **Active** state, the endpoint is created.
 *
 * @param request CreateVpcEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateVpcEndpointResponse
 */
CreateVpcEndpointResponse Client::createVpcEndpointWithOptions(const CreateVpcEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressIpVersion()) {
    query["AddressIpVersion"] = request.getAddressIpVersion();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCrossRegionBandwidth()) {
    query["CrossRegionBandwidth"] = request.getCrossRegionBandwidth();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointDescription()) {
    query["EndpointDescription"] = request.getEndpointDescription();
  }

  if (!!request.hasEndpointName()) {
    query["EndpointName"] = request.getEndpointName();
  }

  if (!!request.hasEndpointType()) {
    query["EndpointType"] = request.getEndpointType();
  }

  if (!!request.hasLinkType()) {
    query["LinkType"] = request.getLinkType();
  }

  if (!!request.hasPolicyDocument()) {
    query["PolicyDocument"] = request.getPolicyDocument();
  }

  if (!!request.hasProtectedEnabled()) {
    query["ProtectedEnabled"] = request.getProtectedEnabled();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceConfigurationId()) {
    query["ResourceConfigurationId"] = request.getResourceConfigurationId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSecurityGroupId()) {
    query["SecurityGroupId"] = request.getSecurityGroupId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasServiceName()) {
    query["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasServiceRegionId()) {
    query["ServiceRegionId"] = request.getServiceRegionId();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasVpcId()) {
    query["VpcId"] = request.getVpcId();
  }

  if (!!request.hasZone()) {
    query["Zone"] = request.getZone();
  }

  if (!!request.hasZoneAffinityEnabled()) {
    query["ZoneAffinityEnabled"] = request.getZoneAffinityEnabled();
  }

  if (!!request.hasZonePrivateIpAddressCount()) {
    query["ZonePrivateIpAddressCount"] = request.getZonePrivateIpAddressCount();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateVpcEndpoint"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVpcEndpointResponse>();
}

/**
 * @summary Creates an endpoint.
 *
 * @description The **CreateVpcEndpoint** operation is asynchronous. The system returns an instance ID, but the endpoint is not yet created and background tasks are still running. You can call the [GetVpcEndpointAttribute](https://help.aliyun.com/document_detail/469349.html) operation to query the creation status of the endpoint:
 * - When the endpoint is in the **Creating** state, the endpoint is being created.
 * - When the endpoint is in the **Active** state, the endpoint is created.
 *
 * @param request CreateVpcEndpointRequest
 * @return CreateVpcEndpointResponse
 */
CreateVpcEndpointResponse Client::createVpcEndpoint(const CreateVpcEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createVpcEndpointWithOptions(request, runtime);
}

/**
 * @summary Calls the CreateVpcEndpointService operation to create an endpoint service.
 *
 * @description - Before you create an endpoint service, make sure that you have created a load balancing resource that supports PrivateLink. For more information, see [Create a load balancer instance](https://help.aliyun.com/document_detail/174064.html).
 * - **CreateVpcEndpointService** is an asynchronous operation. After a request is sent, the system returns an instance ID while the endpoint service is being created as a background node. You can invoke [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/183542.html) to query the creation status of the endpoint service:
 *      - If the endpoint service is in the **Creating** state, the endpoint service is being created.
 *      - If the endpoint service is in the **Active** state, the endpoint service is created.
 *
 * @param request CreateVpcEndpointServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateVpcEndpointServiceResponse
 */
CreateVpcEndpointServiceResponse Client::createVpcEndpointServiceWithOptions(const CreateVpcEndpointServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressIpVersion()) {
    query["AddressIpVersion"] = request.getAddressIpVersion();
  }

  if (!!request.hasAutoAcceptEnabled()) {
    query["AutoAcceptEnabled"] = request.getAutoAcceptEnabled();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasPayer()) {
    query["Payer"] = request.getPayer();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResource()) {
    query["Resource"] = request.getResource();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasServiceDescription()) {
    query["ServiceDescription"] = request.getServiceDescription();
  }

  if (!!request.hasServiceResourceType()) {
    query["ServiceResourceType"] = request.getServiceResourceType();
  }

  if (!!request.hasServiceSupportIPv6()) {
    query["ServiceSupportIPv6"] = request.getServiceSupportIPv6();
  }

  if (!!request.hasSupportedRegionList()) {
    query["SupportedRegionList"] = request.getSupportedRegionList();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasZoneAffinityEnabled()) {
    query["ZoneAffinityEnabled"] = request.getZoneAffinityEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateVpcEndpointService"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateVpcEndpointServiceResponse>();
}

/**
 * @summary Calls the CreateVpcEndpointService operation to create an endpoint service.
 *
 * @description - Before you create an endpoint service, make sure that you have created a load balancing resource that supports PrivateLink. For more information, see [Create a load balancer instance](https://help.aliyun.com/document_detail/174064.html).
 * - **CreateVpcEndpointService** is an asynchronous operation. After a request is sent, the system returns an instance ID while the endpoint service is being created as a background node. You can invoke [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/183542.html) to query the creation status of the endpoint service:
 *      - If the endpoint service is in the **Creating** state, the endpoint service is being created.
 *      - If the endpoint service is in the **Active** state, the endpoint service is created.
 *
 * @param request CreateVpcEndpointServiceRequest
 * @return CreateVpcEndpointServiceResponse
 */
CreateVpcEndpointServiceResponse Client::createVpcEndpointService(const CreateVpcEndpointServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createVpcEndpointServiceWithOptions(request, runtime);
}

/**
 * @summary Deletes an endpoint.
 *
 * @description - Before deleting an endpoint, delete the zones that have been added to the endpoint.
 * - **DeleteVpcEndpoint** is an asynchronous operation. After you send a request, the system returns a request ID, but the endpoint is not yet deleted. The deletion task continues to run in the background. You can call [GetVpcEndpointAttribute](https://help.aliyun.com/document_detail/469349.html) to query the deletion status of the endpoint:
 *   - If the endpoint is in the **Deleting** state, the endpoint is being deleted.
 *   - If the specified endpoint cannot be found, the endpoint is deleted.
 *
 * @param request DeleteVpcEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteVpcEndpointResponse
 */
DeleteVpcEndpointResponse Client::deleteVpcEndpointWithOptions(const DeleteVpcEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteVpcEndpoint"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteVpcEndpointResponse>();
}

/**
 * @summary Deletes an endpoint.
 *
 * @description - Before deleting an endpoint, delete the zones that have been added to the endpoint.
 * - **DeleteVpcEndpoint** is an asynchronous operation. After you send a request, the system returns a request ID, but the endpoint is not yet deleted. The deletion task continues to run in the background. You can call [GetVpcEndpointAttribute](https://help.aliyun.com/document_detail/469349.html) to query the deletion status of the endpoint:
 *   - If the endpoint is in the **Deleting** state, the endpoint is being deleted.
 *   - If the specified endpoint cannot be found, the endpoint is deleted.
 *
 * @param request DeleteVpcEndpointRequest
 * @return DeleteVpcEndpointResponse
 */
DeleteVpcEndpointResponse Client::deleteVpcEndpoint(const DeleteVpcEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteVpcEndpointWithOptions(request, runtime);
}

/**
 * @summary Deletes an endpoint service.
 *
 * @description - Before you delete an endpoint service, disconnect endpoint connections and remove service resources.
 * - **DeleteVpcEndpointService** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/183542.html) to query the deletion status of the endpoint service:
 *     - If the endpoint service is in the **Deleting** state, the endpoint service is being deleted.
 *   - If the endpoint service cannot be found, the endpoint service is deleted.
 * - **DeleteVpcEndpointService** does not support concurrent deletion of endpoint services within the same Alibaba Cloud account.
 *
 * @param request DeleteVpcEndpointServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteVpcEndpointServiceResponse
 */
DeleteVpcEndpointServiceResponse Client::deleteVpcEndpointServiceWithOptions(const DeleteVpcEndpointServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteVpcEndpointService"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteVpcEndpointServiceResponse>();
}

/**
 * @summary Deletes an endpoint service.
 *
 * @description - Before you delete an endpoint service, disconnect endpoint connections and remove service resources.
 * - **DeleteVpcEndpointService** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/183542.html) to query the deletion status of the endpoint service:
 *     - If the endpoint service is in the **Deleting** state, the endpoint service is being deleted.
 *   - If the endpoint service cannot be found, the endpoint service is deleted.
 * - **DeleteVpcEndpointService** does not support concurrent deletion of endpoint services within the same Alibaba Cloud account.
 *
 * @param request DeleteVpcEndpointServiceRequest
 * @return DeleteVpcEndpointServiceResponse
 */
DeleteVpcEndpointServiceResponse Client::deleteVpcEndpointService(const DeleteVpcEndpointServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteVpcEndpointServiceWithOptions(request, runtime);
}

/**
 * @summary Queries the regions supported by PrivateLink.
 *
 * @param request DescribeRegionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceResourceType()) {
    query["ServiceResourceType"] = request.getServiceResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2020-04-15"},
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
 * @summary Queries the regions supported by PrivateLink.
 *
 * @param request DescribeRegionsRequest
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions(const DescribeRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRegionsWithOptions(request, runtime);
}

/**
 * @summary Queries the list of zones supported by PrivateLink in a specified region. In cross-region scenarios, the zones supported on the endpoint side and the endpoint service side are independent of each other. This operation allows you to query the supported zones for the endpoint side and the endpoint service side separately.
 *
 * @param request DescribeZonesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeZonesResponse
 */
DescribeZonesResponse Client::describeZonesWithOptions(const DescribeZonesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCrossRegion()) {
    query["CrossRegion"] = request.getCrossRegion();
  }

  if (!!request.hasCrossRegionSide()) {
    query["CrossRegionSide"] = request.getCrossRegionSide();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceResourceType()) {
    query["ServiceResourceType"] = request.getServiceResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeZones"},
    {"version" , "2020-04-15"},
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
 * @summary Queries the list of zones supported by PrivateLink in a specified region. In cross-region scenarios, the zones supported on the endpoint side and the endpoint service side are independent of each other. This operation allows you to query the supported zones for the endpoint side and the endpoint service side separately.
 *
 * @param request DescribeZonesRequest
 * @return DescribeZonesResponse
 */
DescribeZonesResponse Client::describeZones(const DescribeZonesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeZonesWithOptions(request, runtime);
}

/**
 * @summary Calls the DetachResourceFromVpcEndpointService operation to remove a service resource from an endpoint service.
 *
 * @description - Before you remove a service resource from an endpoint service, make sure that the endpoint service is in the **Active** state. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the endpoint service status.
 * - The **DetachResourceFromVpcEndpointService** operation does not support concurrent removal of service resources from the same endpoint service instance.
 *
 * @param request DetachResourceFromVpcEndpointServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DetachResourceFromVpcEndpointServiceResponse
 */
DetachResourceFromVpcEndpointServiceResponse Client::detachResourceFromVpcEndpointServiceWithOptions(const DetachResourceFromVpcEndpointServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DetachResourceFromVpcEndpointService"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DetachResourceFromVpcEndpointServiceResponse>();
}

/**
 * @summary Calls the DetachResourceFromVpcEndpointService operation to remove a service resource from an endpoint service.
 *
 * @description - Before you remove a service resource from an endpoint service, make sure that the endpoint service is in the **Active** state. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the endpoint service status.
 * - The **DetachResourceFromVpcEndpointService** operation does not support concurrent removal of service resources from the same endpoint service instance.
 *
 * @param request DetachResourceFromVpcEndpointServiceRequest
 * @return DetachResourceFromVpcEndpointServiceResponse
 */
DetachResourceFromVpcEndpointServiceResponse Client::detachResourceFromVpcEndpointService(const DetachResourceFromVpcEndpointServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return detachResourceFromVpcEndpointServiceWithOptions(request, runtime);
}

/**
 * @summary Removes an endpoint from a security group by calling the DetachSecurityGroupFromVpcEndpoint operation.
 *
 * @description - **DetachSecurityGroupFromVpcEndpoint** is an asynchronous operation. After a request is sent, the system returns a request ID, but the endpoint has not yet been removed from the security group. The removal task continues in the background. You can call [ListVpcEndpoints](https://help.aliyun.com/document_detail/183558.html) to query the removal status of the endpoint:
 *     
 *     - If the endpoint is in the **Pending** state, the endpoint is being removed.
 *     - If the endpoint cannot be found in the security group, the endpoint has been removed.
 * - **DetachSecurityGroupFromVpcEndpoint** does not support concurrently removing the same endpoint instance from a security group.
 *
 * @param request DetachSecurityGroupFromVpcEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DetachSecurityGroupFromVpcEndpointResponse
 */
DetachSecurityGroupFromVpcEndpointResponse Client::detachSecurityGroupFromVpcEndpointWithOptions(const DetachSecurityGroupFromVpcEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasSecurityGroupId()) {
    query["SecurityGroupId"] = request.getSecurityGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DetachSecurityGroupFromVpcEndpoint"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DetachSecurityGroupFromVpcEndpointResponse>();
}

/**
 * @summary Removes an endpoint from a security group by calling the DetachSecurityGroupFromVpcEndpoint operation.
 *
 * @description - **DetachSecurityGroupFromVpcEndpoint** is an asynchronous operation. After a request is sent, the system returns a request ID, but the endpoint has not yet been removed from the security group. The removal task continues in the background. You can call [ListVpcEndpoints](https://help.aliyun.com/document_detail/183558.html) to query the removal status of the endpoint:
 *     
 *     - If the endpoint is in the **Pending** state, the endpoint is being removed.
 *     - If the endpoint cannot be found in the security group, the endpoint has been removed.
 * - **DetachSecurityGroupFromVpcEndpoint** does not support concurrently removing the same endpoint instance from a security group.
 *
 * @param request DetachSecurityGroupFromVpcEndpointRequest
 * @return DetachSecurityGroupFromVpcEndpointResponse
 */
DetachSecurityGroupFromVpcEndpointResponse Client::detachSecurityGroupFromVpcEndpoint(const DetachSecurityGroupFromVpcEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return detachSecurityGroupFromVpcEndpointWithOptions(request, runtime);
}

/**
 * @summary Rejects a connection request from an endpoint.
 *
 * @description - **DisableVpcEndpointConnection** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [GetVpcEndpointAttribute](https://help.aliyun.com/document_detail/183568.html) operation to query the state of the endpoint connection.
 *   - If the endpoint connection is in the **Disconnecting** state, the endpoint is being disconnected from the endpoint service.
 *   - If the endpoint connection is in the **Disconnected** state, the endpoint is disconnected from the endpoint service.
 * - You cannot repeatedly call the **DisableVpcEndpointConnection** operation to allow an endpoint service to reject a connection request from an endpoint within a specified period of time.
 *
 * @param request DisableVpcEndpointConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableVpcEndpointConnectionResponse
 */
DisableVpcEndpointConnectionResponse Client::disableVpcEndpointConnectionWithOptions(const DisableVpcEndpointConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableVpcEndpointConnection"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableVpcEndpointConnectionResponse>();
}

/**
 * @summary Rejects a connection request from an endpoint.
 *
 * @description - **DisableVpcEndpointConnection** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [GetVpcEndpointAttribute](https://help.aliyun.com/document_detail/183568.html) operation to query the state of the endpoint connection.
 *   - If the endpoint connection is in the **Disconnecting** state, the endpoint is being disconnected from the endpoint service.
 *   - If the endpoint connection is in the **Disconnected** state, the endpoint is disconnected from the endpoint service.
 * - You cannot repeatedly call the **DisableVpcEndpointConnection** operation to allow an endpoint service to reject a connection request from an endpoint within a specified period of time.
 *
 * @param request DisableVpcEndpointConnectionRequest
 * @return DisableVpcEndpointConnectionResponse
 */
DisableVpcEndpointConnectionResponse Client::disableVpcEndpointConnection(const DisableVpcEndpointConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableVpcEndpointConnectionWithOptions(request, runtime);
}

/**
 * @summary Calls the DisableVpcEndpointZoneConnection operation to disconnect an endpoint zone connection.
 *
 * @description - You can call this operation only when the endpoint connection is in the **Connected** state and the endpoint zone is in the **Connected** or **Migrated** state.
 * - **DisableVpcEndpointZoneConnection** is an asynchronous operation. After a request is sent, the system returns a request ID, but the disconnection of the endpoint zone connection is not yet complete and the task continues to run in the background. You can call [ListVpcEndpointZones](https://help.aliyun.com/document_detail/183560.html) to query the connection status of the endpoint zone:
 *     - If the endpoint zone is in the **Disconnecting** state, the connection is being disconnected.
 *     - If the endpoint zone is in the **Disconnected** state, the connection is disconnected.
 * - **DisableVpcEndpointZoneConnection** does not support concurrent disconnection requests for the same endpoint instance in the same zone.
 *
 * @param request DisableVpcEndpointZoneConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableVpcEndpointZoneConnectionResponse
 */
DisableVpcEndpointZoneConnectionResponse Client::disableVpcEndpointZoneConnectionWithOptions(const DisableVpcEndpointZoneConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplacedResource()) {
    query["ReplacedResource"] = request.getReplacedResource();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DisableVpcEndpointZoneConnection"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableVpcEndpointZoneConnectionResponse>();
}

/**
 * @summary Calls the DisableVpcEndpointZoneConnection operation to disconnect an endpoint zone connection.
 *
 * @description - You can call this operation only when the endpoint connection is in the **Connected** state and the endpoint zone is in the **Connected** or **Migrated** state.
 * - **DisableVpcEndpointZoneConnection** is an asynchronous operation. After a request is sent, the system returns a request ID, but the disconnection of the endpoint zone connection is not yet complete and the task continues to run in the background. You can call [ListVpcEndpointZones](https://help.aliyun.com/document_detail/183560.html) to query the connection status of the endpoint zone:
 *     - If the endpoint zone is in the **Disconnecting** state, the connection is being disconnected.
 *     - If the endpoint zone is in the **Disconnected** state, the connection is disconnected.
 * - **DisableVpcEndpointZoneConnection** does not support concurrent disconnection requests for the same endpoint instance in the same zone.
 *
 * @param request DisableVpcEndpointZoneConnectionRequest
 * @return DisableVpcEndpointZoneConnectionResponse
 */
DisableVpcEndpointZoneConnectionResponse Client::disableVpcEndpointZoneConnection(const DisableVpcEndpointZoneConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return disableVpcEndpointZoneConnectionWithOptions(request, runtime);
}

/**
 * @summary Accepts an endpoint connection request for an endpoint service by calling the EnableVpcEndpointConnection operation.
 *
 * @description - **EnableVpcEndpointConnection** is an asynchronous operation. After a request is sent, the system returns a request ID, but the endpoint service connection is not yet established and the connection node is still running in the background. You can invoke the [GetVpcEndpointAttribute](https://help.aliyun.com/document_detail/183568.html) operation to query the endpoint service connection status:
 *     - If the connection is in the **Connecting** state, the endpoint service connection is being established.
 *     - If the connection is in the **Connected** state, the endpoint service connection is established.
 * - **EnableVpcEndpointConnection** does not support concurrent requests to accept endpoint connections within the same Alibaba Cloud account.
 *
 * @param request EnableVpcEndpointConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableVpcEndpointConnectionResponse
 */
EnableVpcEndpointConnectionResponse Client::enableVpcEndpointConnectionWithOptions(const EnableVpcEndpointConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBandwidth()) {
    query["Bandwidth"] = request.getBandwidth();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasTrafficControlMode()) {
    query["TrafficControlMode"] = request.getTrafficControlMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableVpcEndpointConnection"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableVpcEndpointConnectionResponse>();
}

/**
 * @summary Accepts an endpoint connection request for an endpoint service by calling the EnableVpcEndpointConnection operation.
 *
 * @description - **EnableVpcEndpointConnection** is an asynchronous operation. After a request is sent, the system returns a request ID, but the endpoint service connection is not yet established and the connection node is still running in the background. You can invoke the [GetVpcEndpointAttribute](https://help.aliyun.com/document_detail/183568.html) operation to query the endpoint service connection status:
 *     - If the connection is in the **Connecting** state, the endpoint service connection is being established.
 *     - If the connection is in the **Connected** state, the endpoint service connection is established.
 * - **EnableVpcEndpointConnection** does not support concurrent requests to accept endpoint connections within the same Alibaba Cloud account.
 *
 * @param request EnableVpcEndpointConnectionRequest
 * @return EnableVpcEndpointConnectionResponse
 */
EnableVpcEndpointConnectionResponse Client::enableVpcEndpointConnection(const EnableVpcEndpointConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableVpcEndpointConnectionWithOptions(request, runtime);
}

/**
 * @summary Allows connections to endpoint zones.
 *
 * @description - You can call this operation only when the state of the endpoint is **Connected** and the state of the associated zone is **Disconnected**.
 * - **EnableVpcEndpointZoneConnection** is an asynchronous operation. After you send a request, the system returns a request ID and runs the task in the background. You can call the [ListVpcEndpointZones](https://help.aliyun.com/document_detail/183560.html) operation to check whether the endpoint service accepts a connection request from the endpoint in the associated zone.
 *   - If the zone is in the **Connecting** state, the endpoint service is accepting the connection request from the endpoint.
 *   - If the zone is in the **Connected** state, the endpoint service has accepted the connection request from the endpoint.
 * - You cannot repeatedly call the **EnableVpcEndpointZoneConnection** operation to allow an endpoint service to accept a connection request from an endpoint in the associated zone within a specified period of time.
 *
 * @param request EnableVpcEndpointZoneConnectionRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableVpcEndpointZoneConnectionResponse
 */
EnableVpcEndpointZoneConnectionResponse Client::enableVpcEndpointZoneConnectionWithOptions(const EnableVpcEndpointZoneConnectionRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableVpcEndpointZoneConnection"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableVpcEndpointZoneConnectionResponse>();
}

/**
 * @summary Allows connections to endpoint zones.
 *
 * @description - You can call this operation only when the state of the endpoint is **Connected** and the state of the associated zone is **Disconnected**.
 * - **EnableVpcEndpointZoneConnection** is an asynchronous operation. After you send a request, the system returns a request ID and runs the task in the background. You can call the [ListVpcEndpointZones](https://help.aliyun.com/document_detail/183560.html) operation to check whether the endpoint service accepts a connection request from the endpoint in the associated zone.
 *   - If the zone is in the **Connecting** state, the endpoint service is accepting the connection request from the endpoint.
 *   - If the zone is in the **Connected** state, the endpoint service has accepted the connection request from the endpoint.
 * - You cannot repeatedly call the **EnableVpcEndpointZoneConnection** operation to allow an endpoint service to accept a connection request from an endpoint in the associated zone within a specified period of time.
 *
 * @param request EnableVpcEndpointZoneConnectionRequest
 * @return EnableVpcEndpointZoneConnectionResponse
 */
EnableVpcEndpointZoneConnectionResponse Client::enableVpcEndpointZoneConnection(const EnableVpcEndpointZoneConnectionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return enableVpcEndpointZoneConnectionWithOptions(request, runtime);
}

/**
 * @summary Retrieves the attributes of an endpoint.
 *
 * @param request GetVpcEndpointAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVpcEndpointAttributeResponse
 */
GetVpcEndpointAttributeResponse Client::getVpcEndpointAttributeWithOptions(const GetVpcEndpointAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVpcEndpointAttribute"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVpcEndpointAttributeResponse>();
}

/**
 * @summary Retrieves the attributes of an endpoint.
 *
 * @param request GetVpcEndpointAttributeRequest
 * @return GetVpcEndpointAttributeResponse
 */
GetVpcEndpointAttributeResponse Client::getVpcEndpointAttribute(const GetVpcEndpointAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVpcEndpointAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries the attributes of an endpoint service that belongs to the current account.
 *
 * @param request GetVpcEndpointServiceAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetVpcEndpointServiceAttributeResponse
 */
GetVpcEndpointServiceAttributeResponse Client::getVpcEndpointServiceAttributeWithOptions(const GetVpcEndpointServiceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetVpcEndpointServiceAttribute"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetVpcEndpointServiceAttributeResponse>();
}

/**
 * @summary Queries the attributes of an endpoint service that belongs to the current account.
 *
 * @param request GetVpcEndpointServiceAttributeRequest
 * @return GetVpcEndpointServiceAttributeResponse
 */
GetVpcEndpointServiceAttributeResponse Client::getVpcEndpointServiceAttribute(const GetVpcEndpointServiceAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getVpcEndpointServiceAttributeWithOptions(request, runtime);
}

/**
 * @summary Queries the tags that are bound to resources.
 *
 * @description - Specify at least **ResourceId.N** or **Tag.N** (**Tag.N.Key** and **Tag.N.Value**) in the request to determine the objects to query.
 * - **Tag.N** is a tag of a resource and consists of a key-value pair. If you specify only **Tag.N.Key**, all tag values associated with the tag key are returned. If you specify only **Tag.N.Value**, an error is returned.
 * - If you specify both **Tag.N** and **ResourceId.N** to filter tags, **ResourceId.N** must match all specified tag key-value pairs.
 * - If you specify multiple tag key-value pairs, the resources that contain all specified key-value pairs are returned.
 *
 * @param request ListTagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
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
    {"version" , "2020-04-15"},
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
 * @summary Queries the tags that are bound to resources.
 *
 * @description - Specify at least **ResourceId.N** or **Tag.N** (**Tag.N.Key** and **Tag.N.Value**) in the request to determine the objects to query.
 * - **Tag.N** is a tag of a resource and consists of a key-value pair. If you specify only **Tag.N.Key**, all tag values associated with the tag key are returned. If you specify only **Tag.N.Value**, an error is returned.
 * - If you specify both **Tag.N** and **ResourceId.N** to filter tags, **ResourceId.N** must match all specified tag key-value pairs.
 * - If you specify multiple tag key-value pairs, the resources that contain all specified key-value pairs are returned.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Queries endpoint connections by calling the ListVpcEndpointConnections operation.
 *
 * @param request ListVpcEndpointConnectionsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVpcEndpointConnectionsResponse
 */
ListVpcEndpointConnectionsResponse Client::listVpcEndpointConnectionsWithOptions(const ListVpcEndpointConnectionsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionStatus()) {
    query["ConnectionStatus"] = request.getConnectionStatus();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasEndpointOwnerId()) {
    query["EndpointOwnerId"] = request.getEndpointOwnerId();
  }

  if (!!request.hasEniId()) {
    query["EniId"] = request.getEniId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasReplacedResourceId()) {
    query["ReplacedResourceId"] = request.getReplacedResourceId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVpcEndpointConnections"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVpcEndpointConnectionsResponse>();
}

/**
 * @summary Queries endpoint connections by calling the ListVpcEndpointConnections operation.
 *
 * @param request ListVpcEndpointConnectionsRequest
 * @return ListVpcEndpointConnectionsResponse
 */
ListVpcEndpointConnectionsResponse Client::listVpcEndpointConnections(const ListVpcEndpointConnectionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVpcEndpointConnectionsWithOptions(request, runtime);
}

/**
 * @summary Calls the ListVpcEndpointSecurityGroups operation to query the security groups that are associated with an endpoint.
 *
 * @param request ListVpcEndpointSecurityGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVpcEndpointSecurityGroupsResponse
 */
ListVpcEndpointSecurityGroupsResponse Client::listVpcEndpointSecurityGroupsWithOptions(const ListVpcEndpointSecurityGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVpcEndpointSecurityGroups"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVpcEndpointSecurityGroupsResponse>();
}

/**
 * @summary Calls the ListVpcEndpointSecurityGroups operation to query the security groups that are associated with an endpoint.
 *
 * @param request ListVpcEndpointSecurityGroupsRequest
 * @return ListVpcEndpointSecurityGroupsResponse
 */
ListVpcEndpointSecurityGroupsResponse Client::listVpcEndpointSecurityGroups(const ListVpcEndpointSecurityGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVpcEndpointSecurityGroupsWithOptions(request, runtime);
}

/**
 * @summary Queries the service resources that are added to an endpoint service.
 *
 * @param request ListVpcEndpointServiceResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVpcEndpointServiceResourcesResponse
 */
ListVpcEndpointServiceResourcesResponse Client::listVpcEndpointServiceResourcesWithOptions(const ListVpcEndpointServiceResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVpcEndpointServiceResources"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVpcEndpointServiceResourcesResponse>();
}

/**
 * @summary Queries the service resources that are added to an endpoint service.
 *
 * @param request ListVpcEndpointServiceResourcesRequest
 * @return ListVpcEndpointServiceResourcesResponse
 */
ListVpcEndpointServiceResourcesResponse Client::listVpcEndpointServiceResources(const ListVpcEndpointServiceResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVpcEndpointServiceResourcesWithOptions(request, runtime);
}

/**
 * @summary Queries the service whitelist of an endpoint service.
 *
 * @param request ListVpcEndpointServiceUsersRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVpcEndpointServiceUsersResponse
 */
ListVpcEndpointServiceUsersResponse Client::listVpcEndpointServiceUsersWithOptions(const ListVpcEndpointServiceUsersRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasUserARN()) {
    query["UserARN"] = request.getUserARN();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  if (!!request.hasUserListType()) {
    query["UserListType"] = request.getUserListType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVpcEndpointServiceUsers"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVpcEndpointServiceUsersResponse>();
}

/**
 * @summary Queries the service whitelist of an endpoint service.
 *
 * @param request ListVpcEndpointServiceUsersRequest
 * @return ListVpcEndpointServiceUsersResponse
 */
ListVpcEndpointServiceUsersResponse Client::listVpcEndpointServiceUsers(const ListVpcEndpointServiceUsersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVpcEndpointServiceUsersWithOptions(request, runtime);
}

/**
 * @summary Queries the endpoint services that belong to the current account.
 *
 * @param request ListVpcEndpointServicesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVpcEndpointServicesResponse
 */
ListVpcEndpointServicesResponse Client::listVpcEndpointServicesWithOptions(const ListVpcEndpointServicesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressIpVersion()) {
    query["AddressIpVersion"] = request.getAddressIpVersion();
  }

  if (!!request.hasAutoAcceptEnabled()) {
    query["AutoAcceptEnabled"] = request.getAutoAcceptEnabled();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasServiceBusinessStatus()) {
    query["ServiceBusinessStatus"] = request.getServiceBusinessStatus();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasServiceName()) {
    query["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasServiceResourceType()) {
    query["ServiceResourceType"] = request.getServiceResourceType();
  }

  if (!!request.hasServiceStatus()) {
    query["ServiceStatus"] = request.getServiceStatus();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  if (!!request.hasZoneAffinityEnabled()) {
    query["ZoneAffinityEnabled"] = request.getZoneAffinityEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVpcEndpointServices"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVpcEndpointServicesResponse>();
}

/**
 * @summary Queries the endpoint services that belong to the current account.
 *
 * @param request ListVpcEndpointServicesRequest
 * @return ListVpcEndpointServicesResponse
 */
ListVpcEndpointServicesResponse Client::listVpcEndpointServices(const ListVpcEndpointServicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVpcEndpointServicesWithOptions(request, runtime);
}

/**
 * @summary Calls the ListVpcEndpointServicesByEndUser operation to query the endpoint service information in the authorization whitelist of the current account, including services under the current account and other accounts. This covers services that you can use to create an endpoint for association, and services that are already associated with created endpoints.
 *
 * @param request ListVpcEndpointServicesByEndUserRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVpcEndpointServicesByEndUserResponse
 */
ListVpcEndpointServicesByEndUserResponse Client::listVpcEndpointServicesByEndUserWithOptions(const ListVpcEndpointServicesByEndUserRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasServiceName()) {
    query["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasServiceRegionId()) {
    query["ServiceRegionId"] = request.getServiceRegionId();
  }

  if (!!request.hasServiceType()) {
    query["ServiceType"] = request.getServiceType();
  }

  if (!!request.hasTag()) {
    query["Tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVpcEndpointServicesByEndUser"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVpcEndpointServicesByEndUserResponse>();
}

/**
 * @summary Calls the ListVpcEndpointServicesByEndUser operation to query the endpoint service information in the authorization whitelist of the current account, including services under the current account and other accounts. This covers services that you can use to create an endpoint for association, and services that are already associated with created endpoints.
 *
 * @param request ListVpcEndpointServicesByEndUserRequest
 * @return ListVpcEndpointServicesByEndUserResponse
 */
ListVpcEndpointServicesByEndUserResponse Client::listVpcEndpointServicesByEndUser(const ListVpcEndpointServicesByEndUserRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVpcEndpointServicesByEndUserWithOptions(request, runtime);
}

/**
 * @summary Call the ListVpcEndpointZones operation to query the zones of an endpoint.
 *
 * @param request ListVpcEndpointZonesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVpcEndpointZonesResponse
 */
ListVpcEndpointZonesResponse Client::listVpcEndpointZonesWithOptions(const ListVpcEndpointZonesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListVpcEndpointZones"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVpcEndpointZonesResponse>();
}

/**
 * @summary Call the ListVpcEndpointZones operation to query the zones of an endpoint.
 *
 * @param request ListVpcEndpointZonesRequest
 * @return ListVpcEndpointZonesResponse
 */
ListVpcEndpointZonesResponse Client::listVpcEndpointZones(const ListVpcEndpointZonesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVpcEndpointZonesWithOptions(request, runtime);
}

/**
 * @summary Queries endpoints.
 *
 * @param request ListVpcEndpointsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListVpcEndpointsResponse
 */
ListVpcEndpointsResponse Client::listVpcEndpointsWithOptions(const ListVpcEndpointsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressIpVersion()) {
    query["AddressIpVersion"] = request.getAddressIpVersion();
  }

  if (!!request.hasConnectionStatus()) {
    query["ConnectionStatus"] = request.getConnectionStatus();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasEndpointName()) {
    query["EndpointName"] = request.getEndpointName();
  }

  if (!!request.hasEndpointStatus()) {
    query["EndpointStatus"] = request.getEndpointStatus();
  }

  if (!!request.hasEndpointType()) {
    query["EndpointType"] = request.getEndpointType();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceConfigurationId()) {
    query["ResourceConfigurationId"] = request.getResourceConfigurationId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasServiceName()) {
    query["ServiceName"] = request.getServiceName();
  }

  if (!!request.hasServiceRegionId()) {
    query["ServiceRegionId"] = request.getServiceRegionId();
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
    {"action" , "ListVpcEndpoints"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListVpcEndpointsResponse>();
}

/**
 * @summary Queries endpoints.
 *
 * @param request ListVpcEndpointsRequest
 * @return ListVpcEndpointsResponse
 */
ListVpcEndpointsResponse Client::listVpcEndpoints(const ListVpcEndpointsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listVpcEndpointsWithOptions(request, runtime);
}

/**
 * @summary Enables the PrivateLink service.
 *
 * @description This operation is used only to enable PrivateLink for the first time. Before you call this operation, call CheckProductOpen to query the activation status. If Success is true, the service is already enabled and you do not need to call this operation again. If you call this operation for an account that has already enabled the service, the OrderOpend error is returned.
 *
 * @param request OpenPrivateLinkServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenPrivateLinkServiceResponse
 */
OpenPrivateLinkServiceResponse Client::openPrivateLinkServiceWithOptions(const OpenPrivateLinkServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOwnerId()) {
    query["OwnerId"] = request.getOwnerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OpenPrivateLinkService"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenPrivateLinkServiceResponse>();
}

/**
 * @summary Enables the PrivateLink service.
 *
 * @description This operation is used only to enable PrivateLink for the first time. Before you call this operation, call CheckProductOpen to query the activation status. If Success is true, the service is already enabled and you do not need to call this operation again. If you call this operation for an account that has already enabled the service, the OrderOpend error is returned.
 *
 * @param request OpenPrivateLinkServiceRequest
 * @return OpenPrivateLinkServiceResponse
 */
OpenPrivateLinkServiceResponse Client::openPrivateLinkService(const OpenPrivateLinkServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return openPrivateLinkServiceWithOptions(request, runtime);
}

/**
 * @summary Removes a user account from the service whitelist of an endpoint service.
 *
 * @description - Before removing a user from the service whitelist, make sure that the endpoint service is in the **Active** state. You can invoke the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the endpoint service status.
 * - The **RemoveUserFromVpcEndpointService** operation does not support concurrent requests to remove users from the service whitelist of the same endpoint service.
 *
 * @param request RemoveUserFromVpcEndpointServiceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveUserFromVpcEndpointServiceResponse
 */
RemoveUserFromVpcEndpointServiceResponse Client::removeUserFromVpcEndpointServiceWithOptions(const RemoveUserFromVpcEndpointServiceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasUserARN()) {
    query["UserARN"] = request.getUserARN();
  }

  if (!!request.hasUserId()) {
    query["UserId"] = request.getUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveUserFromVpcEndpointService"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveUserFromVpcEndpointServiceResponse>();
}

/**
 * @summary Removes a user account from the service whitelist of an endpoint service.
 *
 * @description - Before removing a user from the service whitelist, make sure that the endpoint service is in the **Active** state. You can invoke the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the endpoint service status.
 * - The **RemoveUserFromVpcEndpointService** operation does not support concurrent requests to remove users from the service whitelist of the same endpoint service.
 *
 * @param request RemoveUserFromVpcEndpointServiceRequest
 * @return RemoveUserFromVpcEndpointServiceResponse
 */
RemoveUserFromVpcEndpointServiceResponse Client::removeUserFromVpcEndpointService(const RemoveUserFromVpcEndpointServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeUserFromVpcEndpointServiceWithOptions(request, runtime);
}

/**
 * @summary Deletes a zone of an endpoint.
 *
 * @description - **RemoveZoneFromVpcEndpoint** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListVpcEndpointZones](https://help.aliyun.com/document_detail/183560.html) operation to check whether the zone of the endpoint is deleted.
 *   - If the zone of the endpoint is in the **Deleting** state, the zone is being deleted.
 *   - If the zone cannot be queried, the zone is deleted.
 * - You cannot repeatedly call the **RemoveZoneFromVpcEndpoint** operation to delete a zone of an endpoint within a specified period of time.
 *
 * @param request RemoveZoneFromVpcEndpointRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveZoneFromVpcEndpointResponse
 */
RemoveZoneFromVpcEndpointResponse Client::removeZoneFromVpcEndpointWithOptions(const RemoveZoneFromVpcEndpointRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveZoneFromVpcEndpoint"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveZoneFromVpcEndpointResponse>();
}

/**
 * @summary Deletes a zone of an endpoint.
 *
 * @description - **RemoveZoneFromVpcEndpoint** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [ListVpcEndpointZones](https://help.aliyun.com/document_detail/183560.html) operation to check whether the zone of the endpoint is deleted.
 *   - If the zone of the endpoint is in the **Deleting** state, the zone is being deleted.
 *   - If the zone cannot be queried, the zone is deleted.
 * - You cannot repeatedly call the **RemoveZoneFromVpcEndpoint** operation to delete a zone of an endpoint within a specified period of time.
 *
 * @param request RemoveZoneFromVpcEndpointRequest
 * @return RemoveZoneFromVpcEndpointResponse
 */
RemoveZoneFromVpcEndpointResponse Client::removeZoneFromVpcEndpoint(const RemoveZoneFromVpcEndpointRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return removeZoneFromVpcEndpointWithOptions(request, runtime);
}

/**
 * @summary Adds tags to resources. You can call this API operation to add tags to one or more endpoints or endpoint services.
 *
 * @description > You can add up to 20 tags to an instance. Before you add tags to a resource, Alibaba Cloud checks the number of existing tags of the resource. If the maximum number is reached, an error message is returned.
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    body["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  json bodyFlat = {};
  if (!!request.hasResourceId()) {
    bodyFlat["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    bodyFlat["Tag"] = request.getTag();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2020-04-15"},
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
 * @summary Adds tags to resources. You can call this API operation to add tags to one or more endpoints or endpoint services.
 *
 * @description > You can add up to 20 tags to an instance. Before you add tags to a resource, Alibaba Cloud checks the number of existing tags of the resource. If the maximum number is reached, an error message is returned.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Removes tags from one or more endpoints or endpoint services at a time.
 *
 * @param request UntagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResourcesWithOptions(const UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAll()) {
    body["All"] = request.getAll();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    body["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    body["RegionId"] = request.getRegionId();
  }

  json bodyFlat = {};
  if (!!request.hasResourceId()) {
    bodyFlat["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagKey()) {
    bodyFlat["TagKey"] = request.getTagKey();
  }

  body = Darabonba::Core::merge(body,
    Utils::Utils::query(bodyFlat)
  );
  OpenApiRequest req = OpenApiRequest(json({
    {"body" , Utils::Utils::parseToMap(body)}
  }).get<map<string, json>>());
  Params params = Params(json({
    {"action" , "UntagResources"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UntagResourcesResponse>();
}

/**
 * @summary Removes tags from one or more endpoints or endpoint services at a time.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}

/**
 * @summary Updates the attributes of an endpoint.
 *
 * @description The **UpdateVpcEndpointAttribute** operation does not support concurrent updates to endpoint attributes within the same Alibaba Cloud account.
 *
 * @param request UpdateVpcEndpointAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateVpcEndpointAttributeResponse
 */
UpdateVpcEndpointAttributeResponse Client::updateVpcEndpointAttributeWithOptions(const UpdateVpcEndpointAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddressIpVersion()) {
    query["AddressIpVersion"] = request.getAddressIpVersion();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCrossRegionBandwidth()) {
    query["CrossRegionBandwidth"] = request.getCrossRegionBandwidth();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointDescription()) {
    query["EndpointDescription"] = request.getEndpointDescription();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasEndpointName()) {
    query["EndpointName"] = request.getEndpointName();
  }

  if (!!request.hasLinkType()) {
    query["LinkType"] = request.getLinkType();
  }

  if (!!request.hasPolicyDocument()) {
    query["PolicyDocument"] = request.getPolicyDocument();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResetPolicy()) {
    query["ResetPolicy"] = request.getResetPolicy();
  }

  if (!!request.hasZoneAffinityEnabled()) {
    query["ZoneAffinityEnabled"] = request.getZoneAffinityEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateVpcEndpointAttribute"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateVpcEndpointAttributeResponse>();
}

/**
 * @summary Updates the attributes of an endpoint.
 *
 * @description The **UpdateVpcEndpointAttribute** operation does not support concurrent updates to endpoint attributes within the same Alibaba Cloud account.
 *
 * @param request UpdateVpcEndpointAttributeRequest
 * @return UpdateVpcEndpointAttributeResponse
 */
UpdateVpcEndpointAttributeResponse Client::updateVpcEndpointAttribute(const UpdateVpcEndpointAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateVpcEndpointAttributeWithOptions(request, runtime);
}

/**
 * @summary Calls the UpdateVpcEndpointConnectionAttribute operation to modify the attributes of an endpoint connection.
 *
 * @description The **UpdateVpcEndpointConnectionAttribute** operation does not support concurrent modifications of the endpoint connection bandwidth within the same Alibaba Cloud account (primary account).
 *
 * @param request UpdateVpcEndpointConnectionAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateVpcEndpointConnectionAttributeResponse
 */
UpdateVpcEndpointConnectionAttributeResponse Client::updateVpcEndpointConnectionAttributeWithOptions(const UpdateVpcEndpointConnectionAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBandwidth()) {
    query["Bandwidth"] = request.getBandwidth();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasTrafficControlMode()) {
    query["TrafficControlMode"] = request.getTrafficControlMode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateVpcEndpointConnectionAttribute"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateVpcEndpointConnectionAttributeResponse>();
}

/**
 * @summary Calls the UpdateVpcEndpointConnectionAttribute operation to modify the attributes of an endpoint connection.
 *
 * @description The **UpdateVpcEndpointConnectionAttribute** operation does not support concurrent modifications of the endpoint connection bandwidth within the same Alibaba Cloud account (primary account).
 *
 * @param request UpdateVpcEndpointConnectionAttributeRequest
 * @return UpdateVpcEndpointConnectionAttributeResponse
 */
UpdateVpcEndpointConnectionAttributeResponse Client::updateVpcEndpointConnectionAttribute(const UpdateVpcEndpointConnectionAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateVpcEndpointConnectionAttributeWithOptions(request, runtime);
}

/**
 * @summary Calls the UpdateVpcEndpointServiceAttribute operation to modify the attributes of an endpoint service.
 *
 * @description - Before you modify the attributes of an endpoint service, make sure that the endpoint service is in the **Active** state. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the endpoint service status.
 * - The **UpdateVpcEndpointServiceAttribute** operation does not support concurrent modification of endpoint service attributes within the same Alibaba Cloud account.
 *
 * @param request UpdateVpcEndpointServiceAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateVpcEndpointServiceAttributeResponse
 */
UpdateVpcEndpointServiceAttributeResponse Client::updateVpcEndpointServiceAttributeWithOptions(const UpdateVpcEndpointServiceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAddSupportedRegionSet()) {
    query["AddSupportedRegionSet"] = request.getAddSupportedRegionSet();
  }

  if (!!request.hasAddressIpVersion()) {
    query["AddressIpVersion"] = request.getAddressIpVersion();
  }

  if (!!request.hasAutoAcceptEnabled()) {
    query["AutoAcceptEnabled"] = request.getAutoAcceptEnabled();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasConnectBandwidth()) {
    query["ConnectBandwidth"] = request.getConnectBandwidth();
  }

  if (!!request.hasDeleteSupportedRegionSet()) {
    query["DeleteSupportedRegionSet"] = request.getDeleteSupportedRegionSet();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasServiceDescription()) {
    query["ServiceDescription"] = request.getServiceDescription();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasServiceSupportIPv6()) {
    query["ServiceSupportIPv6"] = request.getServiceSupportIPv6();
  }

  if (!!request.hasZoneAffinityEnabled()) {
    query["ZoneAffinityEnabled"] = request.getZoneAffinityEnabled();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateVpcEndpointServiceAttribute"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateVpcEndpointServiceAttributeResponse>();
}

/**
 * @summary Calls the UpdateVpcEndpointServiceAttribute operation to modify the attributes of an endpoint service.
 *
 * @description - Before you modify the attributes of an endpoint service, make sure that the endpoint service is in the **Active** state. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the endpoint service status.
 * - The **UpdateVpcEndpointServiceAttribute** operation does not support concurrent modification of endpoint service attributes within the same Alibaba Cloud account.
 *
 * @param request UpdateVpcEndpointServiceAttributeRequest
 * @return UpdateVpcEndpointServiceAttributeResponse
 */
UpdateVpcEndpointServiceAttributeResponse Client::updateVpcEndpointServiceAttribute(const UpdateVpcEndpointServiceAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateVpcEndpointServiceAttributeWithOptions(request, runtime);
}

/**
 * @summary The UpdateVpcEndpointServiceResourceAttribute operation enables or disables automatic allocation for a service resource of an endpoint service.
 *
 * @description - Before you modify the properties of a service resource, ensure that the endpoint service is in the **Active** state. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the status of the endpoint service.
 * - The **UpdateVpcEndpointServiceResourceAttribute** operation does not support concurrent modifications to the properties of service resources that belong to the same endpoint service.
 *
 * @param request UpdateVpcEndpointServiceResourceAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateVpcEndpointServiceResourceAttributeResponse
 */
UpdateVpcEndpointServiceResourceAttributeResponse Client::updateVpcEndpointServiceResourceAttributeWithOptions(const UpdateVpcEndpointServiceResourceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoAllocatedEnabled()) {
    query["AutoAllocatedEnabled"] = request.getAutoAllocatedEnabled();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateVpcEndpointServiceResourceAttribute"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateVpcEndpointServiceResourceAttributeResponse>();
}

/**
 * @summary The UpdateVpcEndpointServiceResourceAttribute operation enables or disables automatic allocation for a service resource of an endpoint service.
 *
 * @description - Before you modify the properties of a service resource, ensure that the endpoint service is in the **Active** state. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to query the status of the endpoint service.
 * - The **UpdateVpcEndpointServiceResourceAttribute** operation does not support concurrent modifications to the properties of service resources that belong to the same endpoint service.
 *
 * @param request UpdateVpcEndpointServiceResourceAttributeRequest
 * @return UpdateVpcEndpointServiceResourceAttributeResponse
 */
UpdateVpcEndpointServiceResourceAttributeResponse Client::updateVpcEndpointServiceResourceAttribute(const UpdateVpcEndpointServiceResourceAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateVpcEndpointServiceResourceAttributeWithOptions(request, runtime);
}

/**
 * @summary Modifies a service resource of a zone to which an endpoint connection belongs.
 *
 * @description ### Prerequisites
 * By default, the feature of modifying a service resource of a zone to which an endpoint connection belongs is unavailable. To use this feature, log on to the [Quota Center console](https://quotas.console.aliyun.com/white-list-products/privatelink/quotas). Click Whitelist Quotas in the left-side navigation pane and click PrivateLink in the Networking section. On the page that appears, search for `privatelink_whitelist/svc_res_mgt_uat` and click Apply in the Actions column.
 * ### Usage notes
 * - If the endpoint connection is in the **Disconnected** state, you can manually allocate the service resource in the zone.
 * - If the endpoint connection is in the **Connected** state, you can manually migrate the service resource in the zone. In this case, the connection might be interrupted.
 * - **UpdateVpcEndpointZoneConnectionResourceAttribute** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to check whether the service resource is modified.
 *   - If the endpoint service is in the **Pending** state, the service resource is being modified.
 *   - If the endpoint service is in the **Active** state, the service resource is modified.
 * - You cannot repeatedly call the **UpdateVpcEndpointZoneConnectionResourceAttribute** operation to modify a service resource in the zone to which an endpoint connection belongs within a specified period of time.
 *
 * @param request UpdateVpcEndpointZoneConnectionResourceAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateVpcEndpointZoneConnectionResourceAttributeResponse
 */
UpdateVpcEndpointZoneConnectionResourceAttributeResponse Client::updateVpcEndpointZoneConnectionResourceAttributeWithOptions(const UpdateVpcEndpointZoneConnectionResourceAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEndpointId()) {
    query["EndpointId"] = request.getEndpointId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceAllocateMode()) {
    query["ResourceAllocateMode"] = request.getResourceAllocateMode();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceReplaceMode()) {
    query["ResourceReplaceMode"] = request.getResourceReplaceMode();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasServiceId()) {
    query["ServiceId"] = request.getServiceId();
  }

  if (!!request.hasZoneId()) {
    query["ZoneId"] = request.getZoneId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateVpcEndpointZoneConnectionResourceAttribute"},
    {"version" , "2020-04-15"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateVpcEndpointZoneConnectionResourceAttributeResponse>();
}

/**
 * @summary Modifies a service resource of a zone to which an endpoint connection belongs.
 *
 * @description ### Prerequisites
 * By default, the feature of modifying a service resource of a zone to which an endpoint connection belongs is unavailable. To use this feature, log on to the [Quota Center console](https://quotas.console.aliyun.com/white-list-products/privatelink/quotas). Click Whitelist Quotas in the left-side navigation pane and click PrivateLink in the Networking section. On the page that appears, search for `privatelink_whitelist/svc_res_mgt_uat` and click Apply in the Actions column.
 * ### Usage notes
 * - If the endpoint connection is in the **Disconnected** state, you can manually allocate the service resource in the zone.
 * - If the endpoint connection is in the **Connected** state, you can manually migrate the service resource in the zone. In this case, the connection might be interrupted.
 * - **UpdateVpcEndpointZoneConnectionResourceAttribute** is an asynchronous operation. After a request is sent, the system returns a request ID and runs the task in the background. You can call the [GetVpcEndpointServiceAttribute](https://help.aliyun.com/document_detail/469330.html) operation to check whether the service resource is modified.
 *   - If the endpoint service is in the **Pending** state, the service resource is being modified.
 *   - If the endpoint service is in the **Active** state, the service resource is modified.
 * - You cannot repeatedly call the **UpdateVpcEndpointZoneConnectionResourceAttribute** operation to modify a service resource in the zone to which an endpoint connection belongs within a specified period of time.
 *
 * @param request UpdateVpcEndpointZoneConnectionResourceAttributeRequest
 * @return UpdateVpcEndpointZoneConnectionResourceAttributeResponse
 */
UpdateVpcEndpointZoneConnectionResourceAttributeResponse Client::updateVpcEndpointZoneConnectionResourceAttribute(const UpdateVpcEndpointZoneConnectionResourceAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateVpcEndpointZoneConnectionResourceAttributeWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Privatelink20200415