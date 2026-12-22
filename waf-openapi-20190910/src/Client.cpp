#include <darabonba/Core.hpp>
#include <alibabacloud/WafOpenapi20190910.hpp>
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
using namespace AlibabaCloud::WafOpenapi20190910::Models;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{

AlibabaCloud::WafOpenapi20190910::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "waf-openapi";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-qingdao" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-beijing" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-chengdu" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-zhangjiakou" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-huhehaote" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-hangzhou" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-shanghai" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-shenzhen" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-heyuan" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-wulanchabu" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-hongkong" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-1" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-2" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-3" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"ap-southeast-5" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"eu-west-1" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"us-west-1" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"us-east-1" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"eu-central-1" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"me-east-1" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"ap-south-1" , "wafopenapi.ap-southeast-1.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "wafopenapi.cn-hangzhou.aliyuncs.com"},
    {"cn-north-2-gov-1" , "wafopenapi.cn-hangzhou.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("waf-openapi", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Uploads the certificate and private key for an added domain name.
 *
 * @description Updates the uploaded certificate and private key for a specified domain name.
 *
 * @param request CreateCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCertificateResponse
 */
CreateCertificateResponse Client::createCertificateWithOptions(const CreateCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificate()) {
    query["Certificate"] = request.getCertificate();
  }

  if (!!request.hasCertificateName()) {
    query["CertificateName"] = request.getCertificateName();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPrivateKey()) {
    query["PrivateKey"] = request.getPrivateKey();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCertificate"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCertificateResponse>();
}

/**
 * @summary Uploads the certificate and private key for an added domain name.
 *
 * @description Updates the uploaded certificate and private key for a specified domain name.
 *
 * @param request CreateCertificateRequest
 * @return CreateCertificateResponse
 */
CreateCertificateResponse Client::createCertificate(const CreateCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCertificateWithOptions(request, runtime);
}

/**
 * @summary Creates a certificate for a specified domain name based on the certificate ID.
 *
 * @description This operation adds an SSL certificate to a specified domain name by using the certificate ID. Before you call this operation, you can call [DescribeCertificates](https://help.aliyun.com/document_detail/160783.html) to query the IDs of all SSL certificates associated with the domain name. To ensure system stability, the queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Plan your API calls accordingly.
 *
 * @param request CreateCertificateByCertificateIdRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCertificateByCertificateIdResponse
 */
CreateCertificateByCertificateIdResponse Client::createCertificateByCertificateIdWithOptions(const CreateCertificateByCertificateIdRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificateId()) {
    query["CertificateId"] = request.getCertificateId();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCertificateByCertificateId"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCertificateByCertificateIdResponse>();
}

/**
 * @summary Creates a certificate for a specified domain name based on the certificate ID.
 *
 * @description This operation adds an SSL certificate to a specified domain name by using the certificate ID. Before you call this operation, you can call [DescribeCertificates](https://help.aliyun.com/document_detail/160783.html) to query the IDs of all SSL certificates associated with the domain name. To ensure system stability, the queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Plan your API calls accordingly.
 *
 * @param request CreateCertificateByCertificateIdRequest
 * @return CreateCertificateByCertificateIdResponse
 */
CreateCertificateByCertificateIdResponse Client::createCertificateByCertificateId(const CreateCertificateByCertificateIdRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCertificateByCertificateIdWithOptions(request, runtime);
}

/**
 * @summary Adds a domain name to a WAF instance for protection.
 *
 * @param request CreateDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDomainResponse
 */
CreateDomainResponse Client::createDomainWithOptions(const CreateDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessHeaderMode()) {
    query["AccessHeaderMode"] = request.getAccessHeaderMode();
  }

  if (!!request.hasAccessHeaders()) {
    query["AccessHeaders"] = request.getAccessHeaders();
  }

  if (!!request.hasAccessType()) {
    query["AccessType"] = request.getAccessType();
  }

  if (!!request.hasCloudNativeInstances()) {
    query["CloudNativeInstances"] = request.getCloudNativeInstances();
  }

  if (!!request.hasClusterType()) {
    query["ClusterType"] = request.getClusterType();
  }

  if (!!request.hasConnectionTime()) {
    query["ConnectionTime"] = request.getConnectionTime();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasHttp2Port()) {
    query["Http2Port"] = request.getHttp2Port();
  }

  if (!!request.hasHttpPort()) {
    query["HttpPort"] = request.getHttpPort();
  }

  if (!!request.hasHttpToUserIp()) {
    query["HttpToUserIp"] = request.getHttpToUserIp();
  }

  if (!!request.hasHttpsPort()) {
    query["HttpsPort"] = request.getHttpsPort();
  }

  if (!!request.hasHttpsRedirect()) {
    query["HttpsRedirect"] = request.getHttpsRedirect();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIpFollowStatus()) {
    query["IpFollowStatus"] = request.getIpFollowStatus();
  }

  if (!!request.hasIsAccessProduct()) {
    query["IsAccessProduct"] = request.getIsAccessProduct();
  }

  if (!!request.hasKeepalive()) {
    query["Keepalive"] = request.getKeepalive();
  }

  if (!!request.hasKeepaliveRequests()) {
    query["KeepaliveRequests"] = request.getKeepaliveRequests();
  }

  if (!!request.hasKeepaliveTimeout()) {
    query["KeepaliveTimeout"] = request.getKeepaliveTimeout();
  }

  if (!!request.hasLoadBalancing()) {
    query["LoadBalancing"] = request.getLoadBalancing();
  }

  if (!!request.hasLogHeaders()) {
    query["LogHeaders"] = request.getLogHeaders();
  }

  if (!!request.hasReadTime()) {
    query["ReadTime"] = request.getReadTime();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRetry()) {
    query["Retry"] = request.getRetry();
  }

  if (!!request.hasSniHost()) {
    query["SniHost"] = request.getSniHost();
  }

  if (!!request.hasSniStatus()) {
    query["SniStatus"] = request.getSniStatus();
  }

  if (!!request.hasSourceIps()) {
    query["SourceIps"] = request.getSourceIps();
  }

  if (!!request.hasWriteTime()) {
    query["WriteTime"] = request.getWriteTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDomain"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDomainResponse>();
}

/**
 * @summary Adds a domain name to a WAF instance for protection.
 *
 * @param request CreateDomainRequest
 * @return CreateDomainResponse
 */
CreateDomainResponse Client::createDomain(const CreateDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDomainWithOptions(request, runtime);
}

/**
 * @summary Creates a configuration rule in a specified Web Application Firewall (WAF) protection module, such as web intrusion prevention, data security, advanced protection, bot management, access control, or rate limiting.
 *
 * @description This operation creates a rule configuration in a specified WAF protection module, such as web intrusion prevention, data security, advanced protection, bot management, access control, or rate limiting. You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
 * Note: To ensure system stability, the queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request CreateProtectionModuleRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProtectionModuleRuleResponse
 */
CreateProtectionModuleRuleResponse Client::createProtectionModuleRuleWithOptions(const CreateProtectionModuleRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefenseType()) {
    query["DefenseType"] = request.getDefenseType();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRule()) {
    query["Rule"] = request.getRule();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateProtectionModuleRule"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProtectionModuleRuleResponse>();
}

/**
 * @summary Creates a configuration rule in a specified Web Application Firewall (WAF) protection module, such as web intrusion prevention, data security, advanced protection, bot management, access control, or rate limiting.
 *
 * @description This operation creates a rule configuration in a specified WAF protection module, such as web intrusion prevention, data security, advanced protection, bot management, access control, or rate limiting. You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
 * Note: To ensure system stability, the queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request CreateProtectionModuleRuleRequest
 * @return CreateProtectionModuleRuleResponse
 */
CreateProtectionModuleRuleResponse Client::createProtectionModuleRule(const CreateProtectionModuleRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createProtectionModuleRuleWithOptions(request, runtime);
}

/**
 * @summary Deletes the configuration of a specified domain name.
 *
 * @param request DeleteDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDomainResponse
 */
DeleteDomainResponse Client::deleteDomainWithOptions(const DeleteDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDomain"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDomainResponse>();
}

/**
 * @summary Deletes the configuration of a specified domain name.
 *
 * @param request DeleteDomainRequest
 * @return DeleteDomainResponse
 */
DeleteDomainResponse Client::deleteDomain(const DeleteDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDomainWithOptions(request, runtime);
}

/**
 * @summary Releases a pay-as-you-go Web Application Firewall (WAF) instance or an expired subscription instance.
 *
 * @description After an instance is released, all data related to the instance is permanently lost and unrecoverable. Proceed with caution.
 *
 * @param request DeleteInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteInstanceResponse
 */
DeleteInstanceResponse Client::deleteInstanceWithOptions(const DeleteInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteInstance"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteInstanceResponse>();
}

/**
 * @summary Releases a pay-as-you-go Web Application Firewall (WAF) instance or an expired subscription instance.
 *
 * @description After an instance is released, all data related to the instance is permanently lost and unrecoverable. Proceed with caution.
 *
 * @param request DeleteInstanceRequest
 * @return DeleteInstanceResponse
 */
DeleteInstanceResponse Client::deleteInstance(const DeleteInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteInstanceWithOptions(request, runtime);
}

/**
 * @summary Deletes a rule configured in a specified protection module.
 *
 * @description This operation deletes a rule configured in a specified protection module. To ensure system stability, the queries per second (QPS) limit per user is 10. If you exceed this limit, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
 *
 * @param request DeleteProtectionModuleRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteProtectionModuleRuleResponse
 */
DeleteProtectionModuleRuleResponse Client::deleteProtectionModuleRuleWithOptions(const DeleteProtectionModuleRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefenseType()) {
    query["DefenseType"] = request.getDefenseType();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRuleId()) {
    query["RuleId"] = request.getRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteProtectionModuleRule"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteProtectionModuleRuleResponse>();
}

/**
 * @summary Deletes a rule configured in a specified protection module.
 *
 * @description This operation deletes a rule configured in a specified protection module. To ensure system stability, the queries per second (QPS) limit per user is 10. If you exceed this limit, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
 *
 * @param request DeleteProtectionModuleRuleRequest
 * @return DeleteProtectionModuleRuleResponse
 */
DeleteProtectionModuleRuleResponse Client::deleteProtectionModuleRule(const DeleteProtectionModuleRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteProtectionModuleRuleWithOptions(request, runtime);
}

/**
 * @summary Checks whether the uploaded certificate and private key match for the configuration of a specified domain name.
 *
 * @param request DescribeCertMatchStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCertMatchStatusResponse
 */
DescribeCertMatchStatusResponse Client::describeCertMatchStatusWithOptions(const DescribeCertMatchStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificate()) {
    query["Certificate"] = request.getCertificate();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPrivateKey()) {
    query["PrivateKey"] = request.getPrivateKey();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCertMatchStatus"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCertMatchStatusResponse>();
}

/**
 * @summary Checks whether the uploaded certificate and private key match for the configuration of a specified domain name.
 *
 * @param request DescribeCertMatchStatusRequest
 * @return DescribeCertMatchStatusResponse
 */
DescribeCertMatchStatusResponse Client::describeCertMatchStatus(const DescribeCertMatchStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCertMatchStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves the available existing certificates for a specified domain name, which are certificates already managed in SSL Certificates Service.
 *
 * @description This operation queries the SSL certificates associated with a domain name. These certificates are purchased through Alibaba Cloud SSL Certificates Service or uploaded to the service for hosting. The query returns information such as the certificate ID, name, associated domain names, and Subject Alternative Name (SAN) extension attributes. To ensure system stability, the queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request DescribeCertificatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCertificatesResponse
 */
DescribeCertificatesResponse Client::describeCertificatesWithOptions(const DescribeCertificatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCertificates"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCertificatesResponse>();
}

/**
 * @summary Retrieves the available existing certificates for a specified domain name, which are certificates already managed in SSL Certificates Service.
 *
 * @description This operation queries the SSL certificates associated with a domain name. These certificates are purchased through Alibaba Cloud SSL Certificates Service or uploaded to the service for hosting. The query returns information such as the certificate ID, name, associated domain names, and Subject Alternative Name (SAN) extension attributes. To ensure system stability, the queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request DescribeCertificatesRequest
 * @return DescribeCertificatesResponse
 */
DescribeCertificatesResponse Client::describeCertificates(const DescribeCertificatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCertificatesWithOptions(request, runtime);
}

/**
 * @summary Queries the configuration information of a domain name added to WAF.
 *
 * @param request DescribeDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDomainResponse
 */
DescribeDomainResponse Client::describeDomainWithOptions(const DescribeDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDomain"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDomainResponse>();
}

/**
 * @summary Queries the configuration information of a domain name added to WAF.
 *
 * @param request DescribeDomainRequest
 * @return DescribeDomainResponse
 */
DescribeDomainResponse Client::describeDomain(const DescribeDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDomainWithOptions(request, runtime);
}

/**
 * @summary Queries the detailed configurations of domain names added to WAF for protection.
 *
 * @description This operation queries the detailed configurations of domain names added to WAF for protection, such as the CNAME address, origin server addresses, and HTTP and HTTPS port lists. To ensure system stability, the queries per second (QPS) limit per user is 50. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
 *
 * @param request DescribeDomainAdvanceConfigsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDomainAdvanceConfigsResponse
 */
DescribeDomainAdvanceConfigsResponse Client::describeDomainAdvanceConfigsWithOptions(const DescribeDomainAdvanceConfigsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomainList()) {
    query["DomainList"] = request.getDomainList();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDomainAdvanceConfigs"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDomainAdvanceConfigsResponse>();
}

/**
 * @summary Queries the detailed configurations of domain names added to WAF for protection.
 *
 * @description This operation queries the detailed configurations of domain names added to WAF for protection, such as the CNAME address, origin server addresses, and HTTP and HTTPS port lists. To ensure system stability, the queries per second (QPS) limit per user is 50. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
 *
 * @param request DescribeDomainAdvanceConfigsRequest
 * @return DescribeDomainAdvanceConfigsResponse
 */
DescribeDomainAdvanceConfigsResponse Client::describeDomainAdvanceConfigs(const DescribeDomainAdvanceConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDomainAdvanceConfigsWithOptions(request, runtime);
}

/**
 * @summary Queries the basic configurations of website domains that are added to WAF for protection.
 *
 * @description This operation performs a paging query on the basic configurations (hereinafter referred to as domain configurations) of website domains that are added to WAF for protection. The configurations include the status of domain configurations and the status and mode of default protection modules, such as the rule protection engine, HTTP flood protection, and custom mitigation policy. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If you call the API beyond the limit, the requests will be throttled, which may affect your business. Call this operation at a reasonable frequency.
 *
 * @param request DescribeDomainBasicConfigsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDomainBasicConfigsResponse
 */
DescribeDomainBasicConfigsResponse Client::describeDomainBasicConfigsWithOptions(const DescribeDomainBasicConfigsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessType()) {
    query["AccessType"] = request.getAccessType();
  }

  if (!!request.hasCloudNativeProductId()) {
    query["CloudNativeProductId"] = request.getCloudNativeProductId();
  }

  if (!!request.hasDomainKey()) {
    query["DomainKey"] = request.getDomainKey();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDomainBasicConfigs"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDomainBasicConfigsResponse>();
}

/**
 * @summary Queries the basic configurations of website domains that are added to WAF for protection.
 *
 * @description This operation performs a paging query on the basic configurations (hereinafter referred to as domain configurations) of website domains that are added to WAF for protection. The configurations include the status of domain configurations and the status and mode of default protection modules, such as the rule protection engine, HTTP flood protection, and custom mitigation policy. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If you call the API beyond the limit, the requests will be throttled, which may affect your business. Call this operation at a reasonable frequency.
 *
 * @param request DescribeDomainBasicConfigsRequest
 * @return DescribeDomainBasicConfigsResponse
 */
DescribeDomainBasicConfigsResponse Client::describeDomainBasicConfigs(const DescribeDomainBasicConfigsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDomainBasicConfigsWithOptions(request, runtime);
}

/**
 * @summary Invokes DescribeDomainList to perform a paged query for the list of domain names added to WAF protection with paging support.
 *
 * @description This operation can also be used to query all domain names added to WAF protection, but it does not support paged query (that is, it can only return all domain names at once without paging). For scenarios with a large number of domain names, invoke this operation to perform a paged query (which displays results by paging and supports conditional query).
 *
 * @param request DescribeDomainListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDomainListResponse
 */
DescribeDomainListResponse Client::describeDomainListWithOptions(const DescribeDomainListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomainName()) {
    query["DomainName"] = request.getDomainName();
  }

  if (!!request.hasDomainNames()) {
    query["DomainNames"] = request.getDomainNames();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIsSub()) {
    query["IsSub"] = request.getIsSub();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDomainList"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDomainListResponse>();
}

/**
 * @summary Invokes DescribeDomainList to perform a paged query for the list of domain names added to WAF protection with paging support.
 *
 * @description This operation can also be used to query all domain names added to WAF protection, but it does not support paged query (that is, it can only return all domain names at once without paging). For scenarios with a large number of domain names, invoke this operation to perform a paged query (which displays results by paging and supports conditional query).
 *
 * @param request DescribeDomainListRequest
 * @return DescribeDomainListResponse
 */
DescribeDomainListResponse Client::describeDomainList(const DescribeDomainListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDomainListWithOptions(request, runtime);
}

/**
 * @summary Queries the list of domain names added to a specified WAF instance.
 *
 * @param request DescribeDomainNamesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDomainNamesResponse
 */
DescribeDomainNamesResponse Client::describeDomainNamesWithOptions(const DescribeDomainNamesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDomainNames"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDomainNamesResponse>();
}

/**
 * @summary Queries the list of domain names added to a specified WAF instance.
 *
 * @param request DescribeDomainNamesRequest
 * @return DescribeDomainNamesResponse
 */
DescribeDomainNamesResponse Client::describeDomainNames(const DescribeDomainNamesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDomainNamesWithOptions(request, runtime);
}

/**
 * @summary Queries the ID of the protection rule group bound to a domain name and the status of the intelligent rule hosting feature.
 *
 * @description Queries the ID of the protection rule group bound to a specified domain name and the status of the intelligent rule hosting feature in the rule protection engine.
 * Note that to ensure system stability, the queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request DescribeDomainRuleGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDomainRuleGroupResponse
 */
DescribeDomainRuleGroupResponse Client::describeDomainRuleGroupWithOptions(const DescribeDomainRuleGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDomainRuleGroup"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDomainRuleGroupResponse>();
}

/**
 * @summary Queries the ID of the protection rule group bound to a domain name and the status of the intelligent rule hosting feature.
 *
 * @description Queries the ID of the protection rule group bound to a specified domain name and the status of the intelligent rule hosting feature in the rule protection engine.
 * Note that to ensure system stability, the queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request DescribeDomainRuleGroupRequest
 * @return DescribeDomainRuleGroupResponse
 */
DescribeDomainRuleGroupResponse Client::describeDomainRuleGroup(const DescribeDomainRuleGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDomainRuleGroupWithOptions(request, runtime);
}

/**
 * @summary Queries the details of the WAF instance within the current Alibaba Cloud account.
 *
 * @description This operation queries the details of the WAF instance within the current Alibaba Cloud account, such as the instance ID, edition, status, and expiration time. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
 *
 * @param request DescribeInstanceInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeInstanceInfoResponse
 */
DescribeInstanceInfoResponse Client::describeInstanceInfoWithOptions(const DescribeInstanceInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeInstanceInfo"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeInstanceInfoResponse>();
}

/**
 * @summary Queries the details of the WAF instance within the current Alibaba Cloud account.
 *
 * @description This operation queries the details of the WAF instance within the current Alibaba Cloud account, such as the instance ID, edition, status, and expiration time. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
 *
 * @param request DescribeInstanceInfoRequest
 * @return DescribeInstanceInfoResponse
 */
DescribeInstanceInfoResponse Client::describeInstanceInfo(const DescribeInstanceInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeInstanceInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the specification information of a WAF instance.
 *
 * @param request DescribeInstanceSpecInfoRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeInstanceSpecInfoResponse
 */
DescribeInstanceSpecInfoResponse Client::describeInstanceSpecInfoWithOptions(const DescribeInstanceSpecInfoRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeInstanceSpecInfo"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeInstanceSpecInfoResponse>();
}

/**
 * @summary Queries the specification information of a WAF instance.
 *
 * @param request DescribeInstanceSpecInfoRequest
 * @return DescribeInstanceSpecInfoResponse
 */
DescribeInstanceSpecInfoResponse Client::describeInstanceSpecInfo(const DescribeInstanceSpecInfoRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeInstanceSpecInfoWithOptions(request, runtime);
}

/**
 * @summary Queries the log collection status of domain names that are added to WAF for protection.
 *
 * @param request DescribeLogServiceStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeLogServiceStatusResponse
 */
DescribeLogServiceStatusResponse Client::describeLogServiceStatusWithOptions(const DescribeLogServiceStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomainNames()) {
    query["DomainNames"] = request.getDomainNames();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeLogServiceStatus"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeLogServiceStatusResponse>();
}

/**
 * @summary Queries the log collection status of domain names that are added to WAF for protection.
 *
 * @param request DescribeLogServiceStatusRequest
 * @return DescribeLogServiceStatusResponse
 */
DescribeLogServiceStatusResponse Client::describeLogServiceStatus(const DescribeLogServiceStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeLogServiceStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the region codes supported by the region-level IP blacklist of WAF.
 *
 * @description Queries the region codes supported by the region-level IP blacklist of Web Application Firewall (WAF). To ensure system stability, the queries per second (QPS) limit per user is 100. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
 *
 * @param request DescribeProtectionModuleCodeConfigRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProtectionModuleCodeConfigResponse
 */
DescribeProtectionModuleCodeConfigResponse Client::describeProtectionModuleCodeConfigWithOptions(const DescribeProtectionModuleCodeConfigRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCodeType()) {
    query["CodeType"] = request.getCodeType();
  }

  if (!!request.hasCodeValue()) {
    query["CodeValue"] = request.getCodeValue();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProtectionModuleCodeConfig"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProtectionModuleCodeConfigResponse>();
}

/**
 * @summary Queries the region codes supported by the region-level IP blacklist of WAF.
 *
 * @description Queries the region codes supported by the region-level IP blacklist of Web Application Firewall (WAF). To ensure system stability, the queries per second (QPS) limit per user is 100. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
 *
 * @param request DescribeProtectionModuleCodeConfigRequest
 * @return DescribeProtectionModuleCodeConfigResponse
 */
DescribeProtectionModuleCodeConfigResponse Client::describeProtectionModuleCodeConfig(const DescribeProtectionModuleCodeConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProtectionModuleCodeConfigWithOptions(request, runtime);
}

/**
 * @summary Queries the current protection pattern configured for a specified domain name, such as the regular expression protection engine, big data deep learning engine, HTTP flood protection, data risk control, and proactive defense.
 *
 * @description This operation queries the current protection pattern used by a specified protection module in the website protection settings. Protection modules include the rule protection engine, deep learning engine, HTTP flood protection, data risk control, and proactive defense.
 * You can set the **DefenseType** parameter to specify the protection module to query. For more information about the valid values of this parameter, see the description of the **DefenseType** request parameter.
 * Before you call this operation, you must call the [CreateDomain](https://help.aliyun.com/document_detail/160780.html) operation to create a website configuration and add the domain name of your website to WAF for protection.
 * To ensure system stability, the queries per second (QPS) limit for a single user is 10. If the limit is exceeded, the system throttles your requests, which may affect your business. Call the API at a reasonable frequency.
 *
 * @param request DescribeProtectionModuleModeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProtectionModuleModeResponse
 */
DescribeProtectionModuleModeResponse Client::describeProtectionModuleModeWithOptions(const DescribeProtectionModuleModeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefenseType()) {
    query["DefenseType"] = request.getDefenseType();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProtectionModuleMode"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProtectionModuleModeResponse>();
}

/**
 * @summary Queries the current protection pattern configured for a specified domain name, such as the regular expression protection engine, big data deep learning engine, HTTP flood protection, data risk control, and proactive defense.
 *
 * @description This operation queries the current protection pattern used by a specified protection module in the website protection settings. Protection modules include the rule protection engine, deep learning engine, HTTP flood protection, data risk control, and proactive defense.
 * You can set the **DefenseType** parameter to specify the protection module to query. For more information about the valid values of this parameter, see the description of the **DefenseType** request parameter.
 * Before you call this operation, you must call the [CreateDomain](https://help.aliyun.com/document_detail/160780.html) operation to create a website configuration and add the domain name of your website to WAF for protection.
 * To ensure system stability, the queries per second (QPS) limit for a single user is 10. If the limit is exceeded, the system throttles your requests, which may affect your business. Call the API at a reasonable frequency.
 *
 * @param request DescribeProtectionModuleModeRequest
 * @return DescribeProtectionModuleModeResponse
 */
DescribeProtectionModuleModeResponse Client::describeProtectionModuleMode(const DescribeProtectionModuleModeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProtectionModuleModeWithOptions(request, runtime);
}

/**
 * @summary Queries the configuration records of WAF protection features, such as web intrusion prevention, data security, bot management, access control or throttling, and website whitelists.
 *
 * @description Queries the configuration records of rules for a specified WAF protection feature module through a paged query. The modules include web intrusion prevention, data security, bot management, access control or throttling, and website whitelists.
 * You can specify the protection feature module settings by using the **DefenseType** parameter. For more information about the valid values of this parameter, see the description of the **DefenseType** request parameter.
 * To ensure system stability, the queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke this operation properly.
 *
 * @param request DescribeProtectionModuleRulesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProtectionModuleRulesResponse
 */
DescribeProtectionModuleRulesResponse Client::describeProtectionModuleRulesWithOptions(const DescribeProtectionModuleRulesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefenseType()) {
    query["DefenseType"] = request.getDefenseType();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasQuery()) {
    query["Query"] = request.getQuery();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProtectionModuleRules"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProtectionModuleRulesResponse>();
}

/**
 * @summary Queries the configuration records of WAF protection features, such as web intrusion prevention, data security, bot management, access control or throttling, and website whitelists.
 *
 * @description Queries the configuration records of rules for a specified WAF protection feature module through a paged query. The modules include web intrusion prevention, data security, bot management, access control or throttling, and website whitelists.
 * You can specify the protection feature module settings by using the **DefenseType** parameter. For more information about the valid values of this parameter, see the description of the **DefenseType** request parameter.
 * To ensure system stability, the queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke this operation properly.
 *
 * @param request DescribeProtectionModuleRulesRequest
 * @return DescribeProtectionModuleRulesResponse
 */
DescribeProtectionModuleRulesResponse Client::describeProtectionModuleRules(const DescribeProtectionModuleRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProtectionModuleRulesWithOptions(request, runtime);
}

/**
 * @summary Queries the status of WAF protection features, including web intrusion prevention, data security, advanced protection, bot management, and access control or throttling modules.
 *
 * @description Queries the enabling status of a specified WAF protection feature module. You can set the **DefenseType** parameter to specify the protection feature module to query. For the meaning of specific parameter values, refer to the description of the **DefenseType** request parameter. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
 *
 * @param request DescribeProtectionModuleStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProtectionModuleStatusResponse
 */
DescribeProtectionModuleStatusResponse Client::describeProtectionModuleStatusWithOptions(const DescribeProtectionModuleStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefenseType()) {
    query["DefenseType"] = request.getDefenseType();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProtectionModuleStatus"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProtectionModuleStatusResponse>();
}

/**
 * @summary Queries the status of WAF protection features, including web intrusion prevention, data security, advanced protection, bot management, and access control or throttling modules.
 *
 * @description Queries the enabling status of a specified WAF protection feature module. You can set the **DefenseType** parameter to specify the protection feature module to query. For the meaning of specific parameter values, refer to the description of the **DefenseType** request parameter. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
 *
 * @param request DescribeProtectionModuleStatusRequest
 * @return DescribeProtectionModuleStatusResponse
 */
DescribeProtectionModuleStatusResponse Client::describeProtectionModuleStatus(const DescribeProtectionModuleStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeProtectionModuleStatusWithOptions(request, runtime);
}

/**
 * @summary Performs a paging query on regular expression rule groups.
 *
 * @param request DescribeRuleGroupsRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRuleGroupsResponse
 */
DescribeRuleGroupsResponse Client::describeRuleGroupsWithOptions(const DescribeRuleGroupsRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasPolicyId()) {
    query["PolicyId"] = request.getPolicyId();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSourceIp()) {
    query["SourceIp"] = request.getSourceIp();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  if (!!request.hasWafLang()) {
    query["WafLang"] = request.getWafLang();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRuleGroups"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRuleGroupsResponse>();
}

/**
 * @summary Performs a paging query on regular expression rule groups.
 *
 * @param request DescribeRuleGroupsRequest
 * @return DescribeRuleGroupsResponse
 */
DescribeRuleGroupsResponse Client::describeRuleGroups(const DescribeRuleGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRuleGroupsWithOptions(request, runtime);
}

/**
 * @summary Performs paging for a paged query of rules in a regular expression rule group.
 *
 * @param request DescribeRulesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRulesResponse
 */
DescribeRulesResponse Client::describeRulesWithOptions(const DescribeRulesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApplicationType()) {
    query["ApplicationType"] = request.getApplicationType();
  }

  if (!!request.hasCveIdKey()) {
    query["CveIdKey"] = request.getCveIdKey();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasPageNumber()) {
    query["PageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasProtectionType()) {
    query["ProtectionType"] = request.getProtectionType();
  }

  if (!!request.hasRegion()) {
    query["Region"] = request.getRegion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRiskLevel()) {
    query["RiskLevel"] = request.getRiskLevel();
  }

  if (!!request.hasRuleGroupId()) {
    query["RuleGroupId"] = request.getRuleGroupId();
  }

  if (!!request.hasRuleIdKey()) {
    query["RuleIdKey"] = request.getRuleIdKey();
  }

  if (!!request.hasSourceIp()) {
    query["SourceIp"] = request.getSourceIp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRules"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRulesResponse>();
}

/**
 * @summary Performs paging for a paged query of rules in a regular expression rule group.
 *
 * @param request DescribeRulesRequest
 * @return DescribeRulesResponse
 */
DescribeRulesResponse Client::describeRules(const DescribeRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeRulesWithOptions(request, runtime);
}

/**
 * @summary Queries the CIDR blocks of back-to-origin IP addresses used by WAF protection clusters.
 *
 * @param request DescribeWafSourceIpSegmentRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeWafSourceIpSegmentResponse
 */
DescribeWafSourceIpSegmentResponse Client::describeWafSourceIpSegmentWithOptions(const DescribeWafSourceIpSegmentRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeWafSourceIpSegment"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeWafSourceIpSegmentResponse>();
}

/**
 * @summary Queries the CIDR blocks of back-to-origin IP addresses used by WAF protection clusters.
 *
 * @param request DescribeWafSourceIpSegmentRequest
 * @return DescribeWafSourceIpSegmentResponse
 */
DescribeWafSourceIpSegmentResponse Client::describeWafSourceIpSegment(const DescribeWafSourceIpSegmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeWafSourceIpSegmentWithOptions(request, runtime);
}

/**
 * @summary Modifies the configuration of an existing domain name.
 *
 * @param request ModifyDomainRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDomainResponse
 */
ModifyDomainResponse Client::modifyDomainWithOptions(const ModifyDomainRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessHeaderMode()) {
    query["AccessHeaderMode"] = request.getAccessHeaderMode();
  }

  if (!!request.hasAccessHeaders()) {
    query["AccessHeaders"] = request.getAccessHeaders();
  }

  if (!!request.hasAccessType()) {
    query["AccessType"] = request.getAccessType();
  }

  if (!!request.hasCloudNativeInstances()) {
    query["CloudNativeInstances"] = request.getCloudNativeInstances();
  }

  if (!!request.hasClusterType()) {
    query["ClusterType"] = request.getClusterType();
  }

  if (!!request.hasConnectionTime()) {
    query["ConnectionTime"] = request.getConnectionTime();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasHttp2Port()) {
    query["Http2Port"] = request.getHttp2Port();
  }

  if (!!request.hasHttpPort()) {
    query["HttpPort"] = request.getHttpPort();
  }

  if (!!request.hasHttpToUserIp()) {
    query["HttpToUserIp"] = request.getHttpToUserIp();
  }

  if (!!request.hasHttpsPort()) {
    query["HttpsPort"] = request.getHttpsPort();
  }

  if (!!request.hasHttpsRedirect()) {
    query["HttpsRedirect"] = request.getHttpsRedirect();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasIpFollowStatus()) {
    query["IpFollowStatus"] = request.getIpFollowStatus();
  }

  if (!!request.hasIsAccessProduct()) {
    query["IsAccessProduct"] = request.getIsAccessProduct();
  }

  if (!!request.hasKeepalive()) {
    query["Keepalive"] = request.getKeepalive();
  }

  if (!!request.hasKeepaliveRequests()) {
    query["KeepaliveRequests"] = request.getKeepaliveRequests();
  }

  if (!!request.hasKeepaliveTimeout()) {
    query["KeepaliveTimeout"] = request.getKeepaliveTimeout();
  }

  if (!!request.hasLoadBalancing()) {
    query["LoadBalancing"] = request.getLoadBalancing();
  }

  if (!!request.hasLogHeaders()) {
    query["LogHeaders"] = request.getLogHeaders();
  }

  if (!!request.hasReadTime()) {
    query["ReadTime"] = request.getReadTime();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRetry()) {
    query["Retry"] = request.getRetry();
  }

  if (!!request.hasSniHost()) {
    query["SniHost"] = request.getSniHost();
  }

  if (!!request.hasSniStatus()) {
    query["SniStatus"] = request.getSniStatus();
  }

  if (!!request.hasSourceIps()) {
    query["SourceIps"] = request.getSourceIps();
  }

  if (!!request.hasWriteTime()) {
    query["WriteTime"] = request.getWriteTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDomain"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDomainResponse>();
}

/**
 * @summary Modifies the configuration of an existing domain name.
 *
 * @param request ModifyDomainRequest
 * @return ModifyDomainResponse
 */
ModifyDomainResponse Client::modifyDomain(const ModifyDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDomainWithOptions(request, runtime);
}

/**
 * @summary Enables or disables the IPv6 security protection feature for a specified domain name.
 *
 * @param request ModifyDomainIpv6StatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyDomainIpv6StatusResponse
 */
ModifyDomainIpv6StatusResponse Client::modifyDomainIpv6StatusWithOptions(const ModifyDomainIpv6StatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyDomainIpv6Status"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyDomainIpv6StatusResponse>();
}

/**
 * @summary Enables or disables the IPv6 security protection feature for a specified domain name.
 *
 * @param request ModifyDomainIpv6StatusRequest
 * @return ModifyDomainIpv6StatusResponse
 */
ModifyDomainIpv6StatusResponse Client::modifyDomainIpv6Status(const ModifyDomainIpv6StatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyDomainIpv6StatusWithOptions(request, runtime);
}

/**
 * @summary Enables or disables the log search feature for a specified domain name.
 *
 * @description The log search feature has been upgraded to the Simple Log Service for WAF feature. For more information, see [Simple Log Service for WAF](https://help.aliyun.com/document_detail/100503.html). This operation is applicable only to existing users who have the log search feature. To enable or disable Simple Log Service for WAF for a domain name, call the [ModifyLogServiceStatus](https://help.aliyun.com/document_detail/162742.html) operation.
 *
 * @param request ModifyLogRetrievalStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyLogRetrievalStatusResponse
 */
ModifyLogRetrievalStatusResponse Client::modifyLogRetrievalStatusWithOptions(const ModifyLogRetrievalStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyLogRetrievalStatus"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyLogRetrievalStatusResponse>();
}

/**
 * @summary Enables or disables the log search feature for a specified domain name.
 *
 * @description The log search feature has been upgraded to the Simple Log Service for WAF feature. For more information, see [Simple Log Service for WAF](https://help.aliyun.com/document_detail/100503.html). This operation is applicable only to existing users who have the log search feature. To enable or disable Simple Log Service for WAF for a domain name, call the [ModifyLogServiceStatus](https://help.aliyun.com/document_detail/162742.html) operation.
 *
 * @param request ModifyLogRetrievalStatusRequest
 * @return ModifyLogRetrievalStatusResponse
 */
ModifyLogRetrievalStatusResponse Client::modifyLogRetrievalStatus(const ModifyLogRetrievalStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyLogRetrievalStatusWithOptions(request, runtime);
}

/**
 * @summary Enables or disables the log collection feature for a specified domain name.
 *
 * @description Before you enable the log collection feature for a domain name, make sure that the real-time log query and analysis feature is enabled for the WAF instance and that WAF is authorized to deliver recorded logs to your dedicated Logstore in Simple Log Service.
 * For more information, see [Real-time log query and analysis](https://help.aliyun.com/document_detail/100503.html).
 *
 * @param request ModifyLogServiceStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyLogServiceStatusResponse
 */
ModifyLogServiceStatusResponse Client::modifyLogServiceStatusWithOptions(const ModifyLogServiceStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasEnabled()) {
    query["Enabled"] = request.getEnabled();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyLogServiceStatus"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyLogServiceStatusResponse>();
}

/**
 * @summary Enables or disables the log collection feature for a specified domain name.
 *
 * @description Before you enable the log collection feature for a domain name, make sure that the real-time log query and analysis feature is enabled for the WAF instance and that WAF is authorized to deliver recorded logs to your dedicated Logstore in Simple Log Service.
 * For more information, see [Real-time log query and analysis](https://help.aliyun.com/document_detail/100503.html).
 *
 * @param request ModifyLogServiceStatusRequest
 * @return ModifyLogServiceStatusResponse
 */
ModifyLogServiceStatusResponse Client::modifyLogServiceStatus(const ModifyLogServiceStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyLogServiceStatusWithOptions(request, runtime);
}

/**
 * @summary Modifies the WAF protection mode for modules such as the RegEx protection engine, big data deep learning engine, CC attack protection, data risk control, and proactive defense.
 *
 * @description You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
 *
 * @param request ModifyProtectionModuleModeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyProtectionModuleModeResponse
 */
ModifyProtectionModuleModeResponse Client::modifyProtectionModuleModeWithOptions(const ModifyProtectionModuleModeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefenseType()) {
    query["DefenseType"] = request.getDefenseType();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasMode()) {
    query["Mode"] = request.getMode();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyProtectionModuleMode"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyProtectionModuleModeResponse>();
}

/**
 * @summary Modifies the WAF protection mode for modules such as the RegEx protection engine, big data deep learning engine, CC attack protection, data risk control, and proactive defense.
 *
 * @description You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
 *
 * @param request ModifyProtectionModuleModeRequest
 * @return ModifyProtectionModuleModeResponse
 */
ModifyProtectionModuleModeResponse Client::modifyProtectionModuleMode(const ModifyProtectionModuleModeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyProtectionModuleModeWithOptions(request, runtime);
}

/**
 * @summary Modifies the configuration rules of WAF protection features, such as web intrusion prevention, data security, advanced protection, bot management, access control, throttling, and whitelists.
 *
 * @description This operation modifies the rule configurations of a specified WAF protection module, including web intrusion prevention, data security, advanced protection, bot management, access control or throttling, and whitelist modules. You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
 * To ensure system stability, the queries per second (QPS) is limited to 10 per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request ModifyProtectionModuleRuleRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyProtectionModuleRuleResponse
 */
ModifyProtectionModuleRuleResponse Client::modifyProtectionModuleRuleWithOptions(const ModifyProtectionModuleRuleRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefenseType()) {
    query["DefenseType"] = request.getDefenseType();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasLockVersion()) {
    query["LockVersion"] = request.getLockVersion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRule()) {
    query["Rule"] = request.getRule();
  }

  if (!!request.hasRuleId()) {
    query["RuleId"] = request.getRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyProtectionModuleRule"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyProtectionModuleRuleResponse>();
}

/**
 * @summary Modifies the configuration rules of WAF protection features, such as web intrusion prevention, data security, advanced protection, bot management, access control, throttling, and whitelists.
 *
 * @description This operation modifies the rule configurations of a specified WAF protection module, including web intrusion prevention, data security, advanced protection, bot management, access control or throttling, and whitelist modules. You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
 * To ensure system stability, the queries per second (QPS) is limited to 10 per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request ModifyProtectionModuleRuleRequest
 * @return ModifyProtectionModuleRuleResponse
 */
ModifyProtectionModuleRuleResponse Client::modifyProtectionModuleRule(const ModifyProtectionModuleRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyProtectionModuleRuleWithOptions(request, runtime);
}

/**
 * @summary Enables or disables specified WAF protection features, such as web intrusion prevention, data security, advanced protection, bot management, access control, or rate limiting.
 *
 * @description This operation enables or disables a specified WAF protection feature module.
 * You can specify the protection feature module to configure by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
 * To ensure system stability, the queries per second (QPS) limit for a single user is 20. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
 *
 * @param request ModifyProtectionModuleStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyProtectionModuleStatusResponse
 */
ModifyProtectionModuleStatusResponse Client::modifyProtectionModuleStatusWithOptions(const ModifyProtectionModuleStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefenseType()) {
    query["DefenseType"] = request.getDefenseType();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasModuleStatus()) {
    query["ModuleStatus"] = request.getModuleStatus();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyProtectionModuleStatus"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyProtectionModuleStatusResponse>();
}

/**
 * @summary Enables or disables specified WAF protection features, such as web intrusion prevention, data security, advanced protection, bot management, access control, or rate limiting.
 *
 * @description This operation enables or disables a specified WAF protection feature module.
 * You can specify the protection feature module to configure by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
 * To ensure system stability, the queries per second (QPS) limit for a single user is 20. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
 *
 * @param request ModifyProtectionModuleStatusRequest
 * @return ModifyProtectionModuleStatusResponse
 */
ModifyProtectionModuleStatusResponse Client::modifyProtectionModuleStatus(const ModifyProtectionModuleStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyProtectionModuleStatusWithOptions(request, runtime);
}

/**
 * @summary Updates the cache of a page protected by a specified web tamper-proofing rule.
 *
 * @param request ModifyProtectionRuleCacheStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyProtectionRuleCacheStatusResponse
 */
ModifyProtectionRuleCacheStatusResponse Client::modifyProtectionRuleCacheStatusWithOptions(const ModifyProtectionRuleCacheStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefenseType()) {
    query["DefenseType"] = request.getDefenseType();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRuleId()) {
    query["RuleId"] = request.getRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyProtectionRuleCacheStatus"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyProtectionRuleCacheStatusResponse>();
}

/**
 * @summary Updates the cache of a page protected by a specified web tamper-proofing rule.
 *
 * @param request ModifyProtectionRuleCacheStatusRequest
 * @return ModifyProtectionRuleCacheStatusResponse
 */
ModifyProtectionRuleCacheStatusResponse Client::modifyProtectionRuleCacheStatus(const ModifyProtectionRuleCacheStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyProtectionRuleCacheStatusWithOptions(request, runtime);
}

/**
 * @summary Enables or disables WAF protection feature modules for a domain name, such as web tamper-proofing, legitimate crawlers, crawler threat intelligence, custom protection policies, and website whitelists.
 *
 * @description You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
 *
 * @param request ModifyProtectionRuleStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ModifyProtectionRuleStatusResponse
 */
ModifyProtectionRuleStatusResponse Client::modifyProtectionRuleStatusWithOptions(const ModifyProtectionRuleStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDefenseType()) {
    query["DefenseType"] = request.getDefenseType();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasLockVersion()) {
    query["LockVersion"] = request.getLockVersion();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRuleId()) {
    query["RuleId"] = request.getRuleId();
  }

  if (!!request.hasRuleStatus()) {
    query["RuleStatus"] = request.getRuleStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ModifyProtectionRuleStatus"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ModifyProtectionRuleStatusResponse>();
}

/**
 * @summary Enables or disables WAF protection feature modules for a domain name, such as web tamper-proofing, legitimate crawlers, crawler threat intelligence, custom protection policies, and website whitelists.
 *
 * @description You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
 *
 * @param request ModifyProtectionRuleStatusRequest
 * @return ModifyProtectionRuleStatusResponse
 */
ModifyProtectionRuleStatusResponse Client::modifyProtectionRuleStatus(const ModifyProtectionRuleStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return modifyProtectionRuleStatusWithOptions(request, runtime);
}

/**
 * @summary Moves a WAF resource to a different resource group.
 *
 * @description A WAF resource represents a domain name that is added to WAF for protection. A resource group is a mechanism for organizing and managing resources within an Alibaba Cloud account. Resource groups help you manage resources across multiple projects or applications and simplify user authorization management within a single account. Domain name resources added to WAF belong to the default resource group by default. You can move WAF domain name resources to a custom resource group for grouped resource management.
 * You can create a resource group in the Alibaba Cloud Management Console. For related operations, see [Create a resource group](https://www.alibabacloud.com/help/en/resource-management/user-guide/create-a-resource-group). You can also create a resource group by invoking the Resource Management API. For more information, see [CreateResourceGroup](https://www.alibabacloud.com/help/en/resource-management/api-createresourcegroup).
 * For more information about resource groups, see [What is Resource Management?](https://www.alibabacloud.com/help/en/resource-management/product-overview/what-is-resource-management).
 *
 * @param request MoveResourceGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return MoveResourceGroupResponse
 */
MoveResourceGroupResponse Client::moveResourceGroupWithOptions(const MoveResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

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
    {"action" , "MoveResourceGroup"},
    {"version" , "2019-09-10"},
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
 * @summary Moves a WAF resource to a different resource group.
 *
 * @description A WAF resource represents a domain name that is added to WAF for protection. A resource group is a mechanism for organizing and managing resources within an Alibaba Cloud account. Resource groups help you manage resources across multiple projects or applications and simplify user authorization management within a single account. Domain name resources added to WAF belong to the default resource group by default. You can move WAF domain name resources to a custom resource group for grouped resource management.
 * You can create a resource group in the Alibaba Cloud Management Console. For related operations, see [Create a resource group](https://www.alibabacloud.com/help/en/resource-management/user-guide/create-a-resource-group). You can also create a resource group by invoking the Resource Management API. For more information, see [CreateResourceGroup](https://www.alibabacloud.com/help/en/resource-management/api-createresourcegroup).
 * For more information about resource groups, see [What is Resource Management?](https://www.alibabacloud.com/help/en/resource-management/product-overview/what-is-resource-management).
 *
 * @param request MoveResourceGroupRequest
 * @return MoveResourceGroupResponse
 */
MoveResourceGroupResponse Client::moveResourceGroup(const MoveResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return moveResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Configures the protection rule group used by the regular expression protection engine for specified domain names. In addition to the three default system protection rule groups, you can also select a custom rule group.
 *
 * @description This operation configures the protection rule group Settings of the rule protection DPI engine and the enablement status of the intelligent rule hosting feature for specified domain names.
 * When configuring the Settings for the protection rule group, you can use the built-in Normal, Strict, and Loose protection rule groups of WAF, or select a custom rule group. To ensure system stability, the queries per second (QPS) limit for a single user is 10. If the limit is exceeded when you invoke the API, throttling is triggered, which may affect your services. Invoke this operation properly.
 * >Notice:  You cannot create custom rule groups by invoking API operations. You must first create a rule group and obtain the corresponding rule group ID on the **Protection Rule Group** page under **system administration** in the [Web Application Firewall console](https://yundun.console.aliyun.com/?p=wafnext). Then, you can invoke this operation to apply the custom rule group to the domain name.
 *
 * @param request SetDomainRuleGroupRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SetDomainRuleGroupResponse
 */
SetDomainRuleGroupResponse Client::setDomainRuleGroupWithOptions(const SetDomainRuleGroupRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomains()) {
    query["Domains"] = request.getDomains();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasRuleGroupId()) {
    query["RuleGroupId"] = request.getRuleGroupId();
  }

  if (!!request.hasWafAiStatus()) {
    query["WafAiStatus"] = request.getWafAiStatus();
  }

  if (!!request.hasWafVersion()) {
    query["WafVersion"] = request.getWafVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "SetDomainRuleGroup"},
    {"version" , "2019-09-10"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SetDomainRuleGroupResponse>();
}

/**
 * @summary Configures the protection rule group used by the regular expression protection engine for specified domain names. In addition to the three default system protection rule groups, you can also select a custom rule group.
 *
 * @description This operation configures the protection rule group Settings of the rule protection DPI engine and the enablement status of the intelligent rule hosting feature for specified domain names.
 * When configuring the Settings for the protection rule group, you can use the built-in Normal, Strict, and Loose protection rule groups of WAF, or select a custom rule group. To ensure system stability, the queries per second (QPS) limit for a single user is 10. If the limit is exceeded when you invoke the API, throttling is triggered, which may affect your services. Invoke this operation properly.
 * >Notice:  You cannot create custom rule groups by invoking API operations. You must first create a rule group and obtain the corresponding rule group ID on the **Protection Rule Group** page under **system administration** in the [Web Application Firewall console](https://yundun.console.aliyun.com/?p=wafnext). Then, you can invoke this operation to apply the custom rule group to the domain name.
 *
 * @param request SetDomainRuleGroupRequest
 * @return SetDomainRuleGroupResponse
 */
SetDomainRuleGroupResponse Client::setDomainRuleGroup(const SetDomainRuleGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return setDomainRuleGroupWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910