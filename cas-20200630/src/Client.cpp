#include <darabonba/Core.hpp>
#include <alibabacloud/Cas20200630.hpp>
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
using namespace AlibabaCloud::Cas20200630::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Cas20200630
{

AlibabaCloud::Cas20200630::Client::Client(Config &config): OpenApiClient(config){
  string endpointSource_ = this->_endpoint;
  this->_productId = "cas";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  this->_endpointMap = json({
    {"cn-hangzhou" , "cas.aliyuncs.com"},
    {"ap-northeast-2-pop" , "cas.aliyuncs.com"},
    {"ap-southeast-3" , "cas.aliyuncs.com"},
    {"ap-southeast-5" , "cas.aliyuncs.com"},
    {"cn-beijing" , "cas.aliyuncs.com"},
    {"cn-beijing-finance-1" , "cas.aliyuncs.com"},
    {"cn-beijing-finance-pop" , "cas.aliyuncs.com"},
    {"cn-beijing-gov-1" , "cas.aliyuncs.com"},
    {"cn-beijing-nu16-b01" , "cas.aliyuncs.com"},
    {"cn-chengdu" , "cas.aliyuncs.com"},
    {"cn-edge-1" , "cas.aliyuncs.com"},
    {"cn-fujian" , "cas.aliyuncs.com"},
    {"cn-haidian-cm12-c01" , "cas.aliyuncs.com"},
    {"cn-hangzhou-bj-b01" , "cas.aliyuncs.com"},
    {"cn-hangzhou-finance" , "cas.aliyuncs.com"},
    {"cn-hangzhou-internal-prod-1" , "cas.aliyuncs.com"},
    {"cn-hangzhou-internal-test-1" , "cas.aliyuncs.com"},
    {"cn-hangzhou-internal-test-2" , "cas.aliyuncs.com"},
    {"cn-hangzhou-internal-test-3" , "cas.aliyuncs.com"},
    {"cn-hangzhou-test-306" , "cas.aliyuncs.com"},
    {"cn-hongkong" , "cas.aliyuncs.com"},
    {"cn-hongkong-finance-pop" , "cas.aliyuncs.com"},
    {"cn-huhehaote" , "cas.aliyuncs.com"},
    {"cn-huhehaote-nebula-1" , "cas.aliyuncs.com"},
    {"cn-north-2-gov-1" , "cas.aliyuncs.com"},
    {"cn-qingdao" , "cas.aliyuncs.com"},
    {"cn-qingdao-nebula" , "cas.aliyuncs.com"},
    {"cn-shanghai" , "cas.aliyuncs.com"},
    {"cn-shanghai-et15-b01" , "cas.aliyuncs.com"},
    {"cn-shanghai-et2-b01" , "cas.aliyuncs.com"},
    {"cn-shanghai-finance-1" , "cas.aliyuncs.com"},
    {"cn-shanghai-inner" , "cas.aliyuncs.com"},
    {"cn-shanghai-internal-test-1" , "cas.aliyuncs.com"},
    {"cn-shenzhen" , "cas.aliyuncs.com"},
    {"cn-shenzhen-finance-1" , "cas.aliyuncs.com"},
    {"cn-shenzhen-inner" , "cas.aliyuncs.com"},
    {"cn-shenzhen-st4-d01" , "cas.aliyuncs.com"},
    {"cn-shenzhen-su18-b01" , "cas.aliyuncs.com"},
    {"cn-wuhan" , "cas.aliyuncs.com"},
    {"cn-wulanchabu" , "cas.aliyuncs.com"},
    {"cn-yushanfang" , "cas.aliyuncs.com"},
    {"cn-zhangbei" , "cas.aliyuncs.com"},
    {"cn-zhangbei-na61-b01" , "cas.aliyuncs.com"},
    {"cn-zhangjiakou" , "cas.aliyuncs.com"},
    {"cn-zhangjiakou-na62-a01" , "cas.aliyuncs.com"},
    {"cn-zhengzhou-nebula-1" , "cas.aliyuncs.com"},
    {"eu-west-1" , "cas.aliyuncs.com"},
    {"eu-west-1-oxs" , "cas.aliyuncs.com"},
    {"rus-west-1-pop" , "cas.aliyuncs.com"},
    {"us-east-1" , "cas.aliyuncs.com"},
    {"us-west-1" , "cas.aliyuncs.com"}
  }).get<map<string, string>>();
  checkConfig(config);
  this->_endpoint = getEndpoint("cas", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
  map<string, string> userAgentMetadata_ = this->_attributeMap.hasKey() ?
      this->_attributeMap.getKey() : map<string, string>();
#ifdef DARABONBA_PRODUCT_VERSION
  userAgentMetadata_["productVersion"] = DARABONBA_PRODUCT_VERSION;
#else
  userAgentMetadata_["productVersion"] = "u";
#endif
  userAgentMetadata_["endpointSource"] = this->_endpoint.empty() ? "u" : (this->_endpoint != endpointSource_ ? "l" : "p");
  this->_attributeMap.setKey(userAgentMetadata_);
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
 * @summary Allocates the number of certificates to use.
 *
 * @description This operation queries the number of CA certificates (including root CA certificates and subordinate CA certificates) that you have created.
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request AssignCertificateCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AssignCertificateCountResponse
 */
AssignCertificateCountResponse Client::assignCertificateCountWithOptions(const AssignCertificateCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCaIdentifier()) {
    query["CaIdentifier"] = request.getCaIdentifier();
  }

  if (!!request.hasCertTotalCount()) {
    query["CertTotalCount"] = request.getCertTotalCount();
  }

  if (!!request.hasId()) {
    query["Id"] = request.getId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AssignCertificateCount"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AssignCertificateCountResponse>();
}

/**
 * @summary Allocates the number of certificates to use.
 *
 * @description This operation queries the number of CA certificates (including root CA certificates and subordinate CA certificates) that you have created.
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request AssignCertificateCountRequest
 * @return AssignCertificateCountResponse
 */
AssignCertificateCountResponse Client::assignCertificateCount(const AssignCertificateCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return assignCertificateCountWithOptions(request, runtime);
}

/**
 * @summary Issues a single client certificate based on a system-generated certificate signing request (CSR).
 *
 * @description Before you call this operation, you must call [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and call [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a subordinate CA certificate. Only subordinate CA certificates can issue client certificates.
 * ## QPS limits
 * The QPS limit for a single user is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request CreateClientCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateClientCertificateResponse
 */
CreateClientCertificateResponse Client::createClientCertificateWithOptions(const CreateClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAfterTime()) {
    query["AfterTime"] = request.getAfterTime();
  }

  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasAliasName()) {
    query["AliasName"] = request.getAliasName();
  }

  if (!!request.hasAsynchronousFlag()) {
    query["AsynchronousFlag"] = request.getAsynchronousFlag();
  }

  if (!!request.hasBeforeTime()) {
    query["BeforeTime"] = request.getBeforeTime();
  }

  if (!!request.hasCommonName()) {
    query["CommonName"] = request.getCommonName();
  }

  if (!!request.hasCountry()) {
    query["Country"] = request.getCountry();
  }

  if (!!request.hasCustomIdentifier()) {
    query["CustomIdentifier"] = request.getCustomIdentifier();
  }

  if (!!request.hasDays()) {
    query["Days"] = request.getDays();
  }

  if (!!request.hasEnableCrl()) {
    query["EnableCrl"] = request.getEnableCrl();
  }

  if (!!request.hasImmediately()) {
    query["Immediately"] = request.getImmediately();
  }

  if (!!request.hasLocality()) {
    query["Locality"] = request.getLocality();
  }

  if (!!request.hasMonths()) {
    query["Months"] = request.getMonths();
  }

  if (!!request.hasOrganization()) {
    query["Organization"] = request.getOrganization();
  }

  if (!!request.hasOrganizationUnit()) {
    query["OrganizationUnit"] = request.getOrganizationUnit();
  }

  if (!!request.hasParentIdentifier()) {
    query["ParentIdentifier"] = request.getParentIdentifier();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSanType()) {
    query["SanType"] = request.getSanType();
  }

  if (!!request.hasSanValue()) {
    query["SanValue"] = request.getSanValue();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasYears()) {
    query["Years"] = request.getYears();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateClientCertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateClientCertificateResponse>();
}

/**
 * @summary Issues a single client certificate based on a system-generated certificate signing request (CSR).
 *
 * @description Before you call this operation, you must call [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and call [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a subordinate CA certificate. Only subordinate CA certificates can issue client certificates.
 * ## QPS limits
 * The QPS limit for a single user is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request CreateClientCertificateRequest
 * @return CreateClientCertificateResponse
 */
CreateClientCertificateResponse Client::createClientCertificate(const CreateClientCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createClientCertificateWithOptions(request, runtime);
}

/**
 * @summary Issues a single client certificate based on a custom certificate signing request (CSR).
 *
 * @description Before you call this operation, you must have called [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and called [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a sub-CA certificate. Only sub-CA certificates can issue client certificates.
 * ## QPS limit
 * The single-user QPS limit for this operation is 10 calls per second. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. Call this operation as appropriate.
 *
 * @param request CreateClientCertificateWithCsrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateClientCertificateWithCsrResponse
 */
CreateClientCertificateWithCsrResponse Client::createClientCertificateWithCsrWithOptions(const CreateClientCertificateWithCsrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAfterTime()) {
    query["AfterTime"] = request.getAfterTime();
  }

  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasAsynchronousFlag()) {
    query["AsynchronousFlag"] = request.getAsynchronousFlag();
  }

  if (!!request.hasBeforeTime()) {
    query["BeforeTime"] = request.getBeforeTime();
  }

  if (!!request.hasCommonName()) {
    query["CommonName"] = request.getCommonName();
  }

  if (!!request.hasCountry()) {
    query["Country"] = request.getCountry();
  }

  if (!!request.hasCsr()) {
    query["Csr"] = request.getCsr();
  }

  if (!!request.hasCustomIdentifier()) {
    query["CustomIdentifier"] = request.getCustomIdentifier();
  }

  if (!!request.hasDays()) {
    query["Days"] = request.getDays();
  }

  if (!!request.hasEnableCrl()) {
    query["EnableCrl"] = request.getEnableCrl();
  }

  if (!!request.hasImmediately()) {
    query["Immediately"] = request.getImmediately();
  }

  if (!!request.hasLocality()) {
    query["Locality"] = request.getLocality();
  }

  if (!!request.hasMonths()) {
    query["Months"] = request.getMonths();
  }

  if (!!request.hasOrganization()) {
    query["Organization"] = request.getOrganization();
  }

  if (!!request.hasOrganizationUnit()) {
    query["OrganizationUnit"] = request.getOrganizationUnit();
  }

  if (!!request.hasParentIdentifier()) {
    query["ParentIdentifier"] = request.getParentIdentifier();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSanType()) {
    query["SanType"] = request.getSanType();
  }

  if (!!request.hasSanValue()) {
    query["SanValue"] = request.getSanValue();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasYears()) {
    query["Years"] = request.getYears();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateClientCertificateWithCsr"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateClientCertificateWithCsrResponse>();
}

/**
 * @summary Issues a single client certificate based on a custom certificate signing request (CSR).
 *
 * @description Before you call this operation, you must have called [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and called [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a sub-CA certificate. Only sub-CA certificates can issue client certificates.
 * ## QPS limit
 * The single-user QPS limit for this operation is 10 calls per second. If the number of calls per second exceeds the limit, throttling is triggered. This may affect your business. Call this operation as appropriate.
 *
 * @param request CreateClientCertificateWithCsrRequest
 * @return CreateClientCertificateWithCsrResponse
 */
CreateClientCertificateWithCsrResponse Client::createClientCertificateWithCsr(const CreateClientCertificateWithCsrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createClientCertificateWithCsrWithOptions(request, runtime);
}

/**
 * @summary Issues a digital certificate with the specified subject name, subject alternative names, key usages, and extended key usages.
 * Before you call this API operation, if the SUB_ROOT CA specified by ParentIdentifier is newly created, you must first call AssignCertificateCount (set the CaIdentifier parameter to the value of ParentIdentifier) to allocate a certificate quota (CertTotalCount) for the CA. Otherwise, the QuotaExceeded error is returned.
 *
 * @description Before you call this API operation, if the SUB_ROOT CA specified by ParentIdentifier is newly created, you must first call AssignCertificateCount (set the CaIdentifier parameter to the value of ParentIdentifier) to allocate a certificate quota (CertTotalCount) for the CA. Otherwise, the QuotaExceeded error is returned.
 * By default, the certificate subject name is obtained from the CSR to issue the certificate. If a certificate subject name is specified, the certificate subject name in the CSR becomes invalid, and the specified certificate subject name is used to issue the certificate.
 * You must specify key usages or extension key usages based on common scenarios. The following examples show common scenarios:
 * - Server authentication certificate.
 * Key usages: digitalSignature and keyEncipherment.
 * Extended key usage: serverAuth.
 * - Client authentication certificate.
 * Key usages: digitalSignature and keyEncipherment.
 * Extended key usage: clientAuth.
 * - mTLS mutual authentication certificate.
 * Key usages: digitalSignature and keyEncipherment.
 * Extended key usages: serverAuth and clientAuth.
 * - Email signing certificate.
 * Key usages: digitalSignature and contentCommitment.
 * Extended key usage: emailProtection.
 * Note: Compliance CAs are managed by third-party authorities and do not support this API operation.
 *
 * @param request CreateCustomCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCustomCertificateResponse
 */
CreateCustomCertificateResponse Client::createCustomCertificateWithOptions(const CreateCustomCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiPassthrough()) {
    query["ApiPassthrough"] = request.getApiPassthrough();
  }

  if (!!request.hasCsr()) {
    query["Csr"] = request.getCsr();
  }

  if (!!request.hasEnableCrl()) {
    query["EnableCrl"] = request.getEnableCrl();
  }

  if (!!request.hasImmediately()) {
    query["Immediately"] = request.getImmediately();
  }

  if (!!request.hasParentIdentifier()) {
    query["ParentIdentifier"] = request.getParentIdentifier();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasValidity()) {
    query["Validity"] = request.getValidity();
  }

  if (!!request.hasCustomIdentifier()) {
    query["customIdentifier"] = request.getCustomIdentifier();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCustomCertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCustomCertificateResponse>();
}

/**
 * @summary Issues a digital certificate with the specified subject name, subject alternative names, key usages, and extended key usages.
 * Before you call this API operation, if the SUB_ROOT CA specified by ParentIdentifier is newly created, you must first call AssignCertificateCount (set the CaIdentifier parameter to the value of ParentIdentifier) to allocate a certificate quota (CertTotalCount) for the CA. Otherwise, the QuotaExceeded error is returned.
 *
 * @description Before you call this API operation, if the SUB_ROOT CA specified by ParentIdentifier is newly created, you must first call AssignCertificateCount (set the CaIdentifier parameter to the value of ParentIdentifier) to allocate a certificate quota (CertTotalCount) for the CA. Otherwise, the QuotaExceeded error is returned.
 * By default, the certificate subject name is obtained from the CSR to issue the certificate. If a certificate subject name is specified, the certificate subject name in the CSR becomes invalid, and the specified certificate subject name is used to issue the certificate.
 * You must specify key usages or extension key usages based on common scenarios. The following examples show common scenarios:
 * - Server authentication certificate.
 * Key usages: digitalSignature and keyEncipherment.
 * Extended key usage: serverAuth.
 * - Client authentication certificate.
 * Key usages: digitalSignature and keyEncipherment.
 * Extended key usage: clientAuth.
 * - mTLS mutual authentication certificate.
 * Key usages: digitalSignature and keyEncipherment.
 * Extended key usages: serverAuth and clientAuth.
 * - Email signing certificate.
 * Key usages: digitalSignature and contentCommitment.
 * Extended key usage: emailProtection.
 * Note: Compliance CAs are managed by third-party authorities and do not support this API operation.
 *
 * @param request CreateCustomCertificateRequest
 * @return CreateCustomCertificateResponse
 */
CreateCustomCertificateResponse Client::createCustomCertificate(const CreateCustomCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCustomCertificateWithOptions(request, runtime);
}

/**
 * @summary Creates and issues an external subordinate CA certificate based on a CSR and API parameters.
 *
 * @description ## Operation description
 * - This operation creates an external subordinate CA certificate based on the provided certificate signing request (CSR) and optional API pass-through parameters.
 * - `InstanceId` is required and specifies the instance ID of the external subordinate CA to be enabled.
 * - The `Csr` field must contain valid certificate signing request content.
 * - The `Validity` parameter defines the certificate validity period and supports both relative time and absolute time formats.
 * - You can use `ApiPassthrough` to overwrite specific information in the CSR or add additional certificate extensions, such as the subject and extensions.
 * - Note: For EndEntity CA certificates, the pathLenConstraint must be set to 0.
 *
 * @param tmpReq CreateExternalCACertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateExternalCACertificateResponse
 */
CreateExternalCACertificateResponse Client::createExternalCACertificateWithOptions(const CreateExternalCACertificateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateExternalCACertificateShrinkRequest request = CreateExternalCACertificateShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasApiPassthrough()) {
    request.setApiPassthroughShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getApiPassthrough(), "ApiPassthrough", "json"));
  }

  json query = {};
  if (!!request.hasApiPassthroughShrink()) {
    query["ApiPassthrough"] = request.getApiPassthroughShrink();
  }

  if (!!request.hasCertMaxTime()) {
    query["CertMaxTime"] = request.getCertMaxTime();
  }

  if (!!request.hasCsr()) {
    query["Csr"] = request.getCsr();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasValidity()) {
    query["Validity"] = request.getValidity();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateExternalCACertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateExternalCACertificateResponse>();
}

/**
 * @summary Creates and issues an external subordinate CA certificate based on a CSR and API parameters.
 *
 * @description ## Operation description
 * - This operation creates an external subordinate CA certificate based on the provided certificate signing request (CSR) and optional API pass-through parameters.
 * - `InstanceId` is required and specifies the instance ID of the external subordinate CA to be enabled.
 * - The `Csr` field must contain valid certificate signing request content.
 * - The `Validity` parameter defines the certificate validity period and supports both relative time and absolute time formats.
 * - You can use `ApiPassthrough` to overwrite specific information in the CSR or add additional certificate extensions, such as the subject and extensions.
 * - Note: For EndEntity CA certificates, the pathLenConstraint must be set to 0.
 *
 * @param request CreateExternalCACertificateRequest
 * @return CreateExternalCACertificateResponse
 */
CreateExternalCACertificateResponse Client::createExternalCACertificate(const CreateExternalCACertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createExternalCACertificateWithOptions(request, runtime);
}

/**
 * @summary Revokes a client certificate or a server certificate.
 *
 * @description After a client certificate or a server certificate is revoked, the client or server on which the certificate is installed cannot establish HTTPS connections with other devices.
 * After you revoke a client certificate or a server certificate, you can call the [DeleteClientCertificate](https://help.aliyun.com/document_detail/465981.html) operation to permanently delete the certificate.
 * ## QPS limit
 * The QPS limit on this operation is 10 queries per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call the operation at a reasonable rate.
 *
 * @param request CreateRevokeClientCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRevokeClientCertificateResponse
 */
CreateRevokeClientCertificateResponse Client::createRevokeClientCertificateWithOptions(const CreateRevokeClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRevokeClientCertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRevokeClientCertificateResponse>();
}

/**
 * @summary Revokes a client certificate or a server certificate.
 *
 * @description After a client certificate or a server certificate is revoked, the client or server on which the certificate is installed cannot establish HTTPS connections with other devices.
 * After you revoke a client certificate or a server certificate, you can call the [DeleteClientCertificate](https://help.aliyun.com/document_detail/465981.html) operation to permanently delete the certificate.
 * ## QPS limit
 * The QPS limit on this operation is 10 queries per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call the operation at a reasonable rate.
 *
 * @param request CreateRevokeClientCertificateRequest
 * @return CreateRevokeClientCertificateResponse
 */
CreateRevokeClientCertificateResponse Client::createRevokeClientCertificate(const CreateRevokeClientCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRevokeClientCertificateWithOptions(request, runtime);
}

/**
 * @summary Creates a root CA certificate.
 *
 * @description This operation creates a self-signed root CA certificate. A root CA certificate is the starting point of the trust chain for private certificates within an enterprise. You can use the root CA certificate to issue subordinate CA certificates only after you create the root CA certificate, and then use the subordinate CA certificates to issue client and server certificates.
 * Before you call this operation, you must purchase a private root CA in the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). Otherwise, the call fails. For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## Rate limit
 * The rate limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable rate.
 *
 * @param request CreateRootCACertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRootCACertificateResponse
 */
CreateRootCACertificateResponse Client::createRootCACertificateWithOptions(const CreateRootCACertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasCommonName()) {
    query["CommonName"] = request.getCommonName();
  }

  if (!!request.hasCountryCode()) {
    query["CountryCode"] = request.getCountryCode();
  }

  if (!!request.hasLocality()) {
    query["Locality"] = request.getLocality();
  }

  if (!!request.hasOrganization()) {
    query["Organization"] = request.getOrganization();
  }

  if (!!request.hasOrganizationUnit()) {
    query["OrganizationUnit"] = request.getOrganizationUnit();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasYears()) {
    query["Years"] = request.getYears();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRootCACertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRootCACertificateResponse>();
}

/**
 * @summary Creates a root CA certificate.
 *
 * @description This operation creates a self-signed root CA certificate. A root CA certificate is the starting point of the trust chain for private certificates within an enterprise. You can use the root CA certificate to issue subordinate CA certificates only after you create the root CA certificate, and then use the subordinate CA certificates to issue client and server certificates.
 * Before you call this operation, you must purchase a private root CA in the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). Otherwise, the call fails. For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## Rate limit
 * The rate limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable rate.
 *
 * @param request CreateRootCACertificateRequest
 * @return CreateRootCACertificateResponse
 */
CreateRootCACertificateResponse Client::createRootCACertificate(const CreateRootCACertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRootCACertificateWithOptions(request, runtime);
}

/**
 * @summary Issues a single server certificate based on a system-generated certificate signing request (CSR).
 *
 * @description Before you call this operation, you must have called [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and called [CreateSubCACertificate](https://help.aliyun.com/document_detail/465975.html) to create a subordinate CA certificate. Only subordinate CA certificates can issue server certificates.
 * ## QPS limit
 * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request CreateServerCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServerCertificateResponse
 */
CreateServerCertificateResponse Client::createServerCertificateWithOptions(const CreateServerCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAfterTime()) {
    query["AfterTime"] = request.getAfterTime();
  }

  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasAsynchronousFlag()) {
    query["AsynchronousFlag"] = request.getAsynchronousFlag();
  }

  if (!!request.hasBeforeTime()) {
    query["BeforeTime"] = request.getBeforeTime();
  }

  if (!!request.hasCommonName()) {
    query["CommonName"] = request.getCommonName();
  }

  if (!!request.hasCountry()) {
    query["Country"] = request.getCountry();
  }

  if (!!request.hasCustomIdentifier()) {
    query["CustomIdentifier"] = request.getCustomIdentifier();
  }

  if (!!request.hasDays()) {
    query["Days"] = request.getDays();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasEnableCrl()) {
    query["EnableCrl"] = request.getEnableCrl();
  }

  if (!!request.hasImmediately()) {
    query["Immediately"] = request.getImmediately();
  }

  if (!!request.hasLocality()) {
    query["Locality"] = request.getLocality();
  }

  if (!!request.hasMonths()) {
    query["Months"] = request.getMonths();
  }

  if (!!request.hasOrganization()) {
    query["Organization"] = request.getOrganization();
  }

  if (!!request.hasOrganizationUnit()) {
    query["OrganizationUnit"] = request.getOrganizationUnit();
  }

  if (!!request.hasParentIdentifier()) {
    query["ParentIdentifier"] = request.getParentIdentifier();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasYears()) {
    query["Years"] = request.getYears();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateServerCertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServerCertificateResponse>();
}

/**
 * @summary Issues a single server certificate based on a system-generated certificate signing request (CSR).
 *
 * @description Before you call this operation, you must have called [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and called [CreateSubCACertificate](https://help.aliyun.com/document_detail/465975.html) to create a subordinate CA certificate. Only subordinate CA certificates can issue server certificates.
 * ## QPS limit
 * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request CreateServerCertificateRequest
 * @return CreateServerCertificateResponse
 */
CreateServerCertificateResponse Client::createServerCertificate(const CreateServerCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createServerCertificateWithOptions(request, runtime);
}

/**
 * @summary Issues a single server certificate based on a custom CSR.
 *
 * @description Before you call this operation, you must have called [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and called [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a sub-CA certificate. Only sub-CA certificates can issue server certificates.
 * ## QPS limit
 * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request CreateServerCertificateWithCsrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServerCertificateWithCsrResponse
 */
CreateServerCertificateWithCsrResponse Client::createServerCertificateWithCsrWithOptions(const CreateServerCertificateWithCsrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAfterTime()) {
    query["AfterTime"] = request.getAfterTime();
  }

  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasAsynchronousFlag()) {
    query["AsynchronousFlag"] = request.getAsynchronousFlag();
  }

  if (!!request.hasBeforeTime()) {
    query["BeforeTime"] = request.getBeforeTime();
  }

  if (!!request.hasCommonName()) {
    query["CommonName"] = request.getCommonName();
  }

  if (!!request.hasCountry()) {
    query["Country"] = request.getCountry();
  }

  if (!!request.hasCsr()) {
    query["Csr"] = request.getCsr();
  }

  if (!!request.hasCustomIdentifier()) {
    query["CustomIdentifier"] = request.getCustomIdentifier();
  }

  if (!!request.hasDays()) {
    query["Days"] = request.getDays();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasEnableCrl()) {
    query["EnableCrl"] = request.getEnableCrl();
  }

  if (!!request.hasImmediately()) {
    query["Immediately"] = request.getImmediately();
  }

  if (!!request.hasLocality()) {
    query["Locality"] = request.getLocality();
  }

  if (!!request.hasMonths()) {
    query["Months"] = request.getMonths();
  }

  if (!!request.hasOrganization()) {
    query["Organization"] = request.getOrganization();
  }

  if (!!request.hasOrganizationUnit()) {
    query["OrganizationUnit"] = request.getOrganizationUnit();
  }

  if (!!request.hasParentIdentifier()) {
    query["ParentIdentifier"] = request.getParentIdentifier();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasYears()) {
    query["Years"] = request.getYears();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateServerCertificateWithCsr"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServerCertificateWithCsrResponse>();
}

/**
 * @summary Issues a single server certificate based on a custom CSR.
 *
 * @description Before you call this operation, you must have called [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and called [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a sub-CA certificate. Only sub-CA certificates can issue server certificates.
 * ## QPS limit
 * The single-user QPS limit for this operation is 10 calls per second. If the limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request CreateServerCertificateWithCsrRequest
 * @return CreateServerCertificateWithCsrResponse
 */
CreateServerCertificateWithCsrResponse Client::createServerCertificateWithCsr(const CreateServerCertificateWithCsrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createServerCertificateWithCsrWithOptions(request, runtime);
}

/**
 * @summary Creates a subordinate CA certificate.
 *
 * @description This operation issues a subordinate CA certificate by using an existing root CA certificate. Subordinate CA certificates can be used to issue client and server certificates.
 * Before calling this operation, you must call [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate.
 * ## QPS limits
 * The rate limit for a single user is 10 queries per second (QPS). If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
 *
 * @param request CreateSubCACertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSubCACertificateResponse
 */
CreateSubCACertificateResponse Client::createSubCACertificateWithOptions(const CreateSubCACertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCertMaxTime()) {
    query["CertMaxTime"] = request.getCertMaxTime();
  }

  if (!!request.hasCommonName()) {
    query["CommonName"] = request.getCommonName();
  }

  if (!!request.hasCountryCode()) {
    query["CountryCode"] = request.getCountryCode();
  }

  if (!!request.hasCrlDay()) {
    query["CrlDay"] = request.getCrlDay();
  }

  if (!!request.hasEnableCrl()) {
    query["EnableCrl"] = request.getEnableCrl();
  }

  if (!!request.hasExtendedKeyUsages()) {
    query["ExtendedKeyUsages"] = request.getExtendedKeyUsages();
  }

  if (!!request.hasLocality()) {
    query["Locality"] = request.getLocality();
  }

  if (!!request.hasOrganization()) {
    query["Organization"] = request.getOrganization();
  }

  if (!!request.hasOrganizationUnit()) {
    query["OrganizationUnit"] = request.getOrganizationUnit();
  }

  if (!!request.hasParentIdentifier()) {
    query["ParentIdentifier"] = request.getParentIdentifier();
  }

  if (!!request.hasPathLenConstraint()) {
    query["PathLenConstraint"] = request.getPathLenConstraint();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasYears()) {
    query["Years"] = request.getYears();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSubCACertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSubCACertificateResponse>();
}

/**
 * @summary Creates a subordinate CA certificate.
 *
 * @description This operation issues a subordinate CA certificate by using an existing root CA certificate. Subordinate CA certificates can be used to issue client and server certificates.
 * Before calling this operation, you must call [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate.
 * ## QPS limits
 * The rate limit for a single user is 10 queries per second (QPS). If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
 *
 * @param request CreateSubCACertificateRequest
 * @return CreateSubCACertificateResponse
 */
CreateSubCACertificateResponse Client::createSubCACertificate(const CreateSubCACertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createSubCACertificateWithOptions(request, runtime);
}

/**
 * @summary Deletes a revoked client certificate or server certificate.
 *
 * @description Before calling this operation, you must call [CreateRevokeClientCertificate](https://help.aliyun.com/document_detail/465972.html) to revoke a client certificate or server certificate.
 * ## Rate limit
 * The rate limit for this operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request DeleteClientCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteClientCertificateResponse
 */
DeleteClientCertificateResponse Client::deleteClientCertificateWithOptions(const DeleteClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteClientCertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteClientCertificateResponse>();
}

/**
 * @summary Deletes a revoked client certificate or server certificate.
 *
 * @description Before calling this operation, you must call [CreateRevokeClientCertificate](https://help.aliyun.com/document_detail/465972.html) to revoke a client certificate or server certificate.
 * ## Rate limit
 * The rate limit for this operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request DeleteClientCertificateRequest
 * @return DeleteClientCertificateResponse
 */
DeleteClientCertificateResponse Client::deleteClientCertificate(const DeleteClientCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteClientCertificateWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a certificate authority (CA).
 *
 * @description Queries the details of a single root CA certificate or subordinate CA certificate by using the unique identifier of the certificate. The details include the serial number, subject information, and certificate content of the CA certificate.
 * Before you call this operation, you must call the [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) operation to create a root CA certificate and call the [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) operation to create a subordinate CA certificate.
 * ## QPS limits
 * The queries per second (QPS) limit on this operation is 10 requests per second per user. If the number of requests per second exceeds the limit, throttling is triggered, which may affect your business. Call this operation at a reasonable frequency.
 *
 * @param request DescribeCACertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCACertificateResponse
 */
DescribeCACertificateResponse Client::describeCACertificateWithOptions(const DescribeCACertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCACertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCACertificateResponse>();
}

/**
 * @summary Queries the details of a certificate authority (CA).
 *
 * @description Queries the details of a single root CA certificate or subordinate CA certificate by using the unique identifier of the certificate. The details include the serial number, subject information, and certificate content of the CA certificate.
 * Before you call this operation, you must call the [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) operation to create a root CA certificate and call the [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) operation to create a subordinate CA certificate.
 * ## QPS limits
 * The queries per second (QPS) limit on this operation is 10 requests per second per user. If the number of requests per second exceeds the limit, throttling is triggered, which may affect your business. Call this operation at a reasonable frequency.
 *
 * @param request DescribeCACertificateRequest
 * @return DescribeCACertificateResponse
 */
DescribeCACertificateResponse Client::describeCACertificate(const DescribeCACertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCACertificateWithOptions(request, runtime);
}

/**
 * @summary Queries the number of created CA certificates.
 *
 * @description This operation queries the number of CA certificates that you have created, including root CA certificates and subordinate CA certificates.
 * ## QPS limits
 * The QPS limit per user for this API is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCACertificateCountResponse
 */
DescribeCACertificateCountResponse Client::describeCACertificateCountWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "DescribeCACertificateCount"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCACertificateCountResponse>();
}

/**
 * @summary Queries the number of created CA certificates.
 *
 * @description This operation queries the number of CA certificates that you have created, including root CA certificates and subordinate CA certificates.
 * ## QPS limits
 * The QPS limit per user for this API is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @return DescribeCACertificateCountResponse
 */
DescribeCACertificateCountResponse Client::describeCACertificateCount() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCACertificateCountWithOptions(runtime);
}

/**
 * @summary Queries the details of all root and subordinate CA certificates.
 *
 * @description This operation supports paging and paged query to retrieve the details of all CA certificates (including root and subordinate CA certificates) that you have created. The details include the unique identifier, serial number, subject information, and certificate content of the CA certificates.
 * ## QPS limits
 * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke the API at a reasonable frequency.
 *
 * @param request DescribeCACertificateListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCACertificateListResponse
 */
DescribeCACertificateListResponse Client::describeCACertificateListWithOptions(const DescribeCACertificateListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCaStatus()) {
    query["CaStatus"] = request.getCaStatus();
  }

  if (!!request.hasCertType()) {
    query["CertType"] = request.getCertType();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  if (!!request.hasIssuerType()) {
    query["IssuerType"] = request.getIssuerType();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  if (!!request.hasValidStatus()) {
    query["ValidStatus"] = request.getValidStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCACertificateList"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCACertificateListResponse>();
}

/**
 * @summary Queries the details of all root and subordinate CA certificates.
 *
 * @description This operation supports paging and paged query to retrieve the details of all CA certificates (including root and subordinate CA certificates) that you have created. The details include the unique identifier, serial number, subject information, and certificate content of the CA certificates.
 * ## QPS limits
 * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke the API at a reasonable frequency.
 *
 * @param request DescribeCACertificateListRequest
 * @return DescribeCACertificateListResponse
 */
DescribeCACertificateListResponse Client::describeCACertificateList(const DescribeCACertificateListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCACertificateListWithOptions(request, runtime);
}

/**
 * @summary Retrieves the private key (in encrypted format) of a single client certificate or server certificate.
 *
 * @description This operation applies only to certificates issued based on a system-generated certificate signing request (CSR). It is used to retrieve the private key (in encrypted format) of a client certificate or server certificate. Before you call this operation, you must call one of the following operations to issue a client certificate or server certificate:
 * - [CreateClientCertificate](https://help.aliyun.com/document_detail/465967.html)
 * - [CreateServerCertificate](https://help.aliyun.com/document_detail/465975.html)
 * To ensure the security of the private key during transmission, this operation encrypts the private key by using a private key password (an encryption string) that you specify, and returns the encrypted private key. After you obtain the private key in encrypted format, you can decrypt the private key by using one of the following methods:
 * - If the encryption algorithm of the certificate is RSA, run the `openssl rsa -in <Encrypted private key file> -passin pass:<Private key password> -out <Decrypted private key file>` command on a computer where [OpenSSL](https://www.openssl.org/source/) or [BabaSSL](https://github.com/BabaSSL/BabaSSL) is installed to decrypt the private key.
 * - If the encryption algorithm of the certificate is ECC, run the `openssl ec -in <Encrypted private key file> -passin pass:<Private key password> -out <Decrypted private key file>` command on a computer where [OpenSSL](https://www.openssl.org/source/) or [BabaSSL](https://github.com/BabaSSL/BabaSSL) is installed to decrypt the private key.
 * - If the encryption algorithm of the certificate is SM2, run the `openssl ec -in <Encrypted private key file> -passin pass:<Private key password> -out <Decrypted private key file>` command on a computer where [BabaSSL](https://github.com/BabaSSL/BabaSSL) is installed to decrypt the private key.
 * > You can call the [DescribeClientCertificate](https://help.aliyun.com/document_detail/465985.html) operation to query the encryption algorithm type of the client certificate or server certificate.
 * ## QPS limit
 * The queries per second (QPS) limit on this operation is 10 per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request DescribeCertificatePrivateKeyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCertificatePrivateKeyResponse
 */
DescribeCertificatePrivateKeyResponse Client::describeCertificatePrivateKeyWithOptions(const DescribeCertificatePrivateKeyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEncryptedCode()) {
    query["EncryptedCode"] = request.getEncryptedCode();
  }

  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCertificatePrivateKey"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCertificatePrivateKeyResponse>();
}

/**
 * @summary Retrieves the private key (in encrypted format) of a single client certificate or server certificate.
 *
 * @description This operation applies only to certificates issued based on a system-generated certificate signing request (CSR). It is used to retrieve the private key (in encrypted format) of a client certificate or server certificate. Before you call this operation, you must call one of the following operations to issue a client certificate or server certificate:
 * - [CreateClientCertificate](https://help.aliyun.com/document_detail/465967.html)
 * - [CreateServerCertificate](https://help.aliyun.com/document_detail/465975.html)
 * To ensure the security of the private key during transmission, this operation encrypts the private key by using a private key password (an encryption string) that you specify, and returns the encrypted private key. After you obtain the private key in encrypted format, you can decrypt the private key by using one of the following methods:
 * - If the encryption algorithm of the certificate is RSA, run the `openssl rsa -in <Encrypted private key file> -passin pass:<Private key password> -out <Decrypted private key file>` command on a computer where [OpenSSL](https://www.openssl.org/source/) or [BabaSSL](https://github.com/BabaSSL/BabaSSL) is installed to decrypt the private key.
 * - If the encryption algorithm of the certificate is ECC, run the `openssl ec -in <Encrypted private key file> -passin pass:<Private key password> -out <Decrypted private key file>` command on a computer where [OpenSSL](https://www.openssl.org/source/) or [BabaSSL](https://github.com/BabaSSL/BabaSSL) is installed to decrypt the private key.
 * - If the encryption algorithm of the certificate is SM2, run the `openssl ec -in <Encrypted private key file> -passin pass:<Private key password> -out <Decrypted private key file>` command on a computer where [BabaSSL](https://github.com/BabaSSL/BabaSSL) is installed to decrypt the private key.
 * > You can call the [DescribeClientCertificate](https://help.aliyun.com/document_detail/465985.html) operation to query the encryption algorithm type of the client certificate or server certificate.
 * ## QPS limit
 * The queries per second (QPS) limit on this operation is 10 per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request DescribeCertificatePrivateKeyRequest
 * @return DescribeCertificatePrivateKeyResponse
 */
DescribeCertificatePrivateKeyResponse Client::describeCertificatePrivateKey(const DescribeCertificatePrivateKeyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCertificatePrivateKeyWithOptions(request, runtime);
}

/**
 * @summary Queries the details of a single client certificate or server certificate by using the unique identifier of the certificate.
 *
 * @description Queries the details of a single client certificate or server certificate by using the unique identifier of the certificate. The details include the serial number, subject information, content, and status of the certificate.
 * Before you call this operation, you must create a client certificate or a server certificate.
 * For more information about how to call an API operation to create a client certificate, see:
 * - [CreateClientCertificate](https://help.aliyun.com/document_detail/465967.html)
 * - [CreateClientCertificateWithCsr](https://help.aliyun.com/document_detail/465970.html)
 * For more information about how to call an API operation to create a server certificate, see:
 * - [CreateServerCertificate](https://help.aliyun.com/document_detail/465975.html)
 * - [CreateServerCertificateWithCsr](https://help.aliyun.com/document_detail/465979.html)
 * ## QPS limit
 * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
 *
 * @param request DescribeClientCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeClientCertificateResponse
 */
DescribeClientCertificateResponse Client::describeClientCertificateWithOptions(const DescribeClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeClientCertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeClientCertificateResponse>();
}

/**
 * @summary Queries the details of a single client certificate or server certificate by using the unique identifier of the certificate.
 *
 * @description Queries the details of a single client certificate or server certificate by using the unique identifier of the certificate. The details include the serial number, subject information, content, and status of the certificate.
 * Before you call this operation, you must create a client certificate or a server certificate.
 * For more information about how to call an API operation to create a client certificate, see:
 * - [CreateClientCertificate](https://help.aliyun.com/document_detail/465967.html)
 * - [CreateClientCertificateWithCsr](https://help.aliyun.com/document_detail/465970.html)
 * For more information about how to call an API operation to create a server certificate, see:
 * - [CreateServerCertificate](https://help.aliyun.com/document_detail/465975.html)
 * - [CreateServerCertificateWithCsr](https://help.aliyun.com/document_detail/465979.html)
 * ## QPS limit
 * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
 *
 * @param request DescribeClientCertificateRequest
 * @return DescribeClientCertificateResponse
 */
DescribeClientCertificateResponse Client::describeClientCertificate(const DescribeClientCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeClientCertificateWithOptions(request, runtime);
}

/**
 * @deprecated OpenAPI DescribeClientCertificateForSerialNumber is deprecated, please use cas::2020-06-30::DescribeClientCertificate instead.
 *
 * @summary Queries the details of one or more client certificates or server certificates by serial number.
 *
 * @description # Usage notes
 * This operation queries the details of one or more client certificates or server certificates by serial number, such as the serial number, subject information, content, and status of the certificates.
 * Before you call this operation, make sure that you have created a client certificate or a server certificate.
 * For more information about how to call an API operation to create a client certificate, see:
 * - [CreateClientCertificate](https://help.aliyun.com/document_detail/330873.html)
 * - [CreateClientCertificateWithCsr](https://help.aliyun.com/document_detail/330875.html)
 * For more information about how to call an API operation to create a server certificate, see:
 * - [CreateServerCertificate](https://help.aliyun.com/document_detail/330877.html)
 * - [CreateServerCertificateWithCsr](https://help.aliyun.com/document_detail/330878.html)
 * # QPS limit
 * The QPS limit on this operation is 10 queries per second per account. If the number of queries per second exceeds the limit, throttling is triggered, which may affect your business. Call this operation as needed.
 *
 * @param request DescribeClientCertificateForSerialNumberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeClientCertificateForSerialNumberResponse
 */
DescribeClientCertificateForSerialNumberResponse Client::describeClientCertificateForSerialNumberWithOptions(const DescribeClientCertificateForSerialNumberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSerialNumber()) {
    query["SerialNumber"] = request.getSerialNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeClientCertificateForSerialNumber"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeClientCertificateForSerialNumberResponse>();
}

/**
 * @deprecated OpenAPI DescribeClientCertificateForSerialNumber is deprecated, please use cas::2020-06-30::DescribeClientCertificate instead.
 *
 * @summary Queries the details of one or more client certificates or server certificates by serial number.
 *
 * @description # Usage notes
 * This operation queries the details of one or more client certificates or server certificates by serial number, such as the serial number, subject information, content, and status of the certificates.
 * Before you call this operation, make sure that you have created a client certificate or a server certificate.
 * For more information about how to call an API operation to create a client certificate, see:
 * - [CreateClientCertificate](https://help.aliyun.com/document_detail/330873.html)
 * - [CreateClientCertificateWithCsr](https://help.aliyun.com/document_detail/330875.html)
 * For more information about how to call an API operation to create a server certificate, see:
 * - [CreateServerCertificate](https://help.aliyun.com/document_detail/330877.html)
 * - [CreateServerCertificateWithCsr](https://help.aliyun.com/document_detail/330878.html)
 * # QPS limit
 * The QPS limit on this operation is 10 queries per second per account. If the number of queries per second exceeds the limit, throttling is triggered, which may affect your business. Call this operation as needed.
 *
 * @param request DescribeClientCertificateForSerialNumberRequest
 * @return DescribeClientCertificateForSerialNumberResponse
 */
DescribeClientCertificateForSerialNumberResponse Client::describeClientCertificateForSerialNumber(const DescribeClientCertificateForSerialNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeClientCertificateForSerialNumberWithOptions(request, runtime);
}

/**
 * @summary Queries the status information of client certificates and server certificates by their unique identifiers.
 *
 * @description This operation allows you to query the status of client certificates or server certificates in batches by their unique identifiers. For example, you can check whether a certificate has been revoked.
 * ## QPS limit
 * The single-user QPS limit for this operation is 10 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request DescribeClientCertificateStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeClientCertificateStatusResponse
 */
DescribeClientCertificateStatusResponse Client::describeClientCertificateStatusWithOptions(const DescribeClientCertificateStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeClientCertificateStatus"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeClientCertificateStatusResponse>();
}

/**
 * @summary Queries the status information of client certificates and server certificates by their unique identifiers.
 *
 * @description This operation allows you to query the status of client certificates or server certificates in batches by their unique identifiers. For example, you can check whether a certificate has been revoked.
 * ## QPS limit
 * The single-user QPS limit for this operation is 10 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request DescribeClientCertificateStatusRequest
 * @return DescribeClientCertificateStatusResponse
 */
DescribeClientCertificateStatusResponse Client::describeClientCertificateStatus(const DescribeClientCertificateStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeClientCertificateStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the status information of client certificates and server certificates by certificate serial number.
 *
 * @description This operation queries the status of client certificates or server certificates in batches by certificate serial number, such as whether a certificate has been revoked.
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request DescribeClientCertificateStatusForSerialNumberRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeClientCertificateStatusForSerialNumberResponse
 */
DescribeClientCertificateStatusForSerialNumberResponse Client::describeClientCertificateStatusForSerialNumberWithOptions(const DescribeClientCertificateStatusForSerialNumberRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSerialNumber()) {
    query["SerialNumber"] = request.getSerialNumber();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeClientCertificateStatusForSerialNumber"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeClientCertificateStatusForSerialNumberResponse>();
}

/**
 * @summary Queries the status information of client certificates and server certificates by certificate serial number.
 *
 * @description This operation queries the status of client certificates or server certificates in batches by certificate serial number, such as whether a certificate has been revoked.
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request DescribeClientCertificateStatusForSerialNumberRequest
 * @return DescribeClientCertificateStatusForSerialNumberResponse
 */
DescribeClientCertificateStatusForSerialNumberResponse Client::describeClientCertificateStatusForSerialNumber(const DescribeClientCertificateStatusForSerialNumberRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeClientCertificateStatusForSerialNumberWithOptions(request, runtime);
}

/**
 * @summary Retrieves all CA certificates of the user, including internally generated PCA certificates and imported external certificates.
 *
 * @description This operation performs a paged query to retrieve the details of all CA certificates that you have created, including root CA certificates and subordinate CA certificates. The queried information includes the unique identifier, serial number, subject information, and certificate content of the CA certificates. The paging feature is supported.
 * ## QPS limits
 * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded when you call the API, throttling is applied, which may affect your services. Always call the API at a reasonable rate.
 *
 * @param request DescribePcaAndExternalCACertificateListRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePcaAndExternalCACertificateListResponse
 */
DescribePcaAndExternalCACertificateListResponse Client::describePcaAndExternalCACertificateListWithOptions(const DescribePcaAndExternalCACertificateListRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasIdentifiers()) {
    query["Identifiers"] = request.getIdentifiers();
  }

  if (!!request.hasKeyWord()) {
    query["KeyWord"] = request.getKeyWord();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePcaAndExternalCACertificateList"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePcaAndExternalCACertificateListResponse>();
}

/**
 * @summary Retrieves all CA certificates of the user, including internally generated PCA certificates and imported external certificates.
 *
 * @description This operation performs a paged query to retrieve the details of all CA certificates that you have created, including root CA certificates and subordinate CA certificates. The queried information includes the unique identifier, serial number, subject information, and certificate content of the CA certificates. The paging feature is supported.
 * ## QPS limits
 * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded when you call the API, throttling is applied, which may affect your services. Always call the API at a reasonable rate.
 *
 * @param request DescribePcaAndExternalCACertificateListRequest
 * @return DescribePcaAndExternalCACertificateListResponse
 */
DescribePcaAndExternalCACertificateListResponse Client::describePcaAndExternalCACertificateList(const DescribePcaAndExternalCACertificateListRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePcaAndExternalCACertificateListWithOptions(request, runtime);
}

/**
 * @summary Queries the status information of a private root CA instance or a private subordinate CA instance that you purchased from the SSL Certificate Service console.
 *
 * @description This operation queries the status information of a private CA instance that you purchased from the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates contained, and the number of certificates that have been issued.
 * Before you invoke this operation, you must purchase a private CA from the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations will be throttled, which may affect your business. Invoke the operation at a reasonable rate.
 *
 * @param request GetCAInstanceStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCAInstanceStatusResponse
 */
GetCAInstanceStatusResponse Client::getCAInstanceStatusWithOptions(const GetCAInstanceStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCAInstanceStatus"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCAInstanceStatusResponse>();
}

/**
 * @summary Queries the status information of a private root CA instance or a private subordinate CA instance that you purchased from the SSL Certificate Service console.
 *
 * @description This operation queries the status information of a private CA instance that you purchased from the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates contained, and the number of certificates that have been issued.
 * Before you invoke this operation, you must purchase a private CA from the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations will be throttled, which may affect your business. Invoke the operation at a reasonable rate.
 *
 * @param request GetCAInstanceStatusRequest
 * @return GetCAInstanceStatusResponse
 */
GetCAInstanceStatusResponse Client::getCAInstanceStatus(const GetCAInstanceStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCAInstanceStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves the CRL URL of a CA.
 *
 * @description This operation queries the status information of a private CA instance that you purchased in the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the total number of certificates, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA in the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The queries-per-second (QPS) limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke the API at a reasonable rate.
 *
 * @param request GetCaInstanceCrlAddressRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCaInstanceCrlAddressResponse
 */
GetCaInstanceCrlAddressResponse Client::getCaInstanceCrlAddressWithOptions(const GetCaInstanceCrlAddressRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCaIdentifier()) {
    query["CaIdentifier"] = request.getCaIdentifier();
  }

  if (!!request.hasUuid()) {
    query["Uuid"] = request.getUuid();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCaInstanceCrlAddress"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCaInstanceCrlAddressResponse>();
}

/**
 * @summary Retrieves the CRL URL of a CA.
 *
 * @description This operation queries the status information of a private CA instance that you purchased in the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the total number of certificates, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA in the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The queries-per-second (QPS) limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke the API at a reasonable rate.
 *
 * @param request GetCaInstanceCrlAddressRequest
 * @return GetCaInstanceCrlAddressResponse
 */
GetCaInstanceCrlAddressResponse Client::getCaInstanceCrlAddress(const GetCaInstanceCrlAddressRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCaInstanceCrlAddressWithOptions(request, runtime);
}

/**
 * @summary Queries terminal instances.
 *
 * @description This operation queries the status information of a private CA instance purchased through the SSL Certificate Service console by using the ID of the private CA instance. The information includes the status of the CA instance, the number of certificates it contains, and the number of certificates that have been issued.
 * Before you call this operation, you must purchase a private CA through the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## Rate limit
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request ListAllEndEntityInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAllEndEntityInstanceResponse
 */
ListAllEndEntityInstanceResponse Client::listAllEndEntityInstanceWithOptions(const ListAllEndEntityInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasParentId()) {
    query["ParentId"] = request.getParentId();
  }

  if (!!request.hasRecursiveChildren()) {
    query["RecursiveChildren"] = request.getRecursiveChildren();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAllEndEntityInstance"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAllEndEntityInstanceResponse>();
}

/**
 * @summary Queries terminal instances.
 *
 * @description This operation queries the status information of a private CA instance purchased through the SSL Certificate Service console by using the ID of the private CA instance. The information includes the status of the CA instance, the number of certificates it contains, and the number of certificates that have been issued.
 * Before you call this operation, you must purchase a private CA through the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## Rate limit
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request ListAllEndEntityInstanceRequest
 * @return ListAllEndEntityInstanceResponse
 */
ListAllEndEntityInstanceResponse Client::listAllEndEntityInstance(const ListAllEndEntityInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAllEndEntityInstanceWithOptions(request, runtime);
}

/**
 * @summary Queries the operation logs of a CA certificate.
 *
 * @description This operation queries the operation logs of CA certificates, including root CA certificates and subordinate CA certificates, such as CA certificate creation logs and status modification logs.
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request ListCACertificateLogRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCACertificateLogResponse
 */
ListCACertificateLogResponse Client::listCACertificateLogWithOptions(const ListCACertificateLogRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCACertificateLog"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCACertificateLogResponse>();
}

/**
 * @summary Queries the operation logs of a CA certificate.
 *
 * @description This operation queries the operation logs of CA certificates, including root CA certificates and subordinate CA certificates, such as CA certificate creation logs and status modification logs.
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request ListCACertificateLogRequest
 * @return ListCACertificateLogResponse
 */
ListCACertificateLogResponse Client::listCACertificateLog(const ListCACertificateLogRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCACertificateLogWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of certificates.
 *
 * @description This operation queries a list of certificates. If you need to query certificates issued by a specific intermediate CA but do not have the unique identifier of the CA certificate, you can first call [DescribeCACertificateList](https://help.aliyun.com/document_detail/465957.html) to query the identifier and pass the returned Identifier as ParentIdentifier.
 * ## QPS limits
 * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request ListCertRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCertResponse
 */
ListCertResponse Client::listCertWithOptions(const ListCertRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAfterDate()) {
    query["AfterDate"] = request.getAfterDate();
  }

  if (!!request.hasBeforeDate()) {
    query["BeforeDate"] = request.getBeforeDate();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasInstanceUuid()) {
    query["InstanceUuid"] = request.getInstanceUuid();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasParentIdentifier()) {
    query["ParentIdentifier"] = request.getParentIdentifier();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCert"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCertResponse>();
}

/**
 * @summary Retrieves a list of certificates.
 *
 * @description This operation queries a list of certificates. If you need to query certificates issued by a specific intermediate CA but do not have the unique identifier of the CA certificate, you can first call [DescribeCACertificateList](https://help.aliyun.com/document_detail/465957.html) to query the identifier and pass the returned Identifier as ParentIdentifier.
 * ## QPS limits
 * The QPS limit per user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request ListCertRequest
 * @return ListCertResponse
 */
ListCertResponse Client::listCert(const ListCertRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCertWithOptions(request, runtime);
}

/**
 * @summary Queries the details of all client certificates and server certificates.
 *
 * @description This operation performs a paged query to retrieve the details of all client certificates and server certificates that you have created, such as the unique identifier, serial number, subject information, content, and status of the certificates.
 * ## QPS limit
 * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
 *
 * @param request ListClientCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListClientCertificateResponse
 */
ListClientCertificateResponse Client::listClientCertificateWithOptions(const ListClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListClientCertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListClientCertificateResponse>();
}

/**
 * @summary Queries the details of all client certificates and server certificates.
 *
 * @description This operation performs a paged query to retrieve the details of all client certificates and server certificates that you have created, such as the unique identifier, serial number, subject information, content, and status of the certificates.
 * ## QPS limit
 * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable frequency.
 *
 * @param request ListClientCertificateRequest
 * @return ListClientCertificateResponse
 */
ListClientCertificateResponse Client::listClientCertificate(const ListClientCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listClientCertificateWithOptions(request, runtime);
}

/**
 * @summary Queries private CA certificates.
 *
 * @description This operation queries the list of CA certificates, including root CA certificates and subordinate CA certificates.
 * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request ListPcaCaCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPcaCaCertificateResponse
 */
ListPcaCaCertificateResponse Client::listPcaCaCertificateWithOptions(const ListPcaCaCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "ListPcaCaCertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPcaCaCertificateResponse>();
}

/**
 * @summary Queries private CA certificates.
 *
 * @description This operation queries the list of CA certificates, including root CA certificates and subordinate CA certificates.
 * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request ListPcaCaCertificateRequest
 * @return ListPcaCaCertificateResponse
 */
ListPcaCaCertificateResponse Client::listPcaCaCertificate(const ListPcaCaCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listPcaCaCertificateWithOptions(request, runtime);
}

/**
 * @summary Queries the details of all revoked client certificates and server certificates.
 *
 * @description This operation queries the details of all revoked client certificates and server certificates by page, such as the unique identifier, serial number, and revocation date of a certificate.
 * ## Rate limit
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke this operation at a reasonable frequency.
 *
 * @param request ListRevokeCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRevokeCertificateResponse
 */
ListRevokeCertificateResponse Client::listRevokeCertificateWithOptions(const ListRevokeCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRevokeCertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRevokeCertificateResponse>();
}

/**
 * @summary Queries the details of all revoked client certificates and server certificates.
 *
 * @description This operation queries the details of all revoked client certificates and server certificates by page, such as the unique identifier, serial number, and revocation date of a certificate.
 * ## Rate limit
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke this operation at a reasonable frequency.
 *
 * @param request ListRevokeCertificateRequest
 * @return ListRevokeCertificateResponse
 */
ListRevokeCertificateResponse Client::listRevokeCertificate(const ListRevokeCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listRevokeCertificateWithOptions(request, runtime);
}

/**
 * @summary Queries the mappings between resources (SSL certificate instances) and tags.
 *
 * @description Queries the status information of a private certificate authority (CA) instance that you purchased through the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates included, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA in the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The queries per second (QPS) limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke the API at a reasonable rate.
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
    {"version" , "2020-06-30"},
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
 * @summary Queries the mappings between resources (SSL certificate instances) and tags.
 *
 * @description Queries the status information of a private certificate authority (CA) instance that you purchased through the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates included, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA in the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The queries per second (QPS) limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke the API at a reasonable rate.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Modifies the resource group of a resource.
 *
 * @description This operation queries the status information of a private CA instance that you purchased from the SSL Certificate Service console by using the ID of the private CA instance. The information includes the status of the CA instance, the total number of certificates, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA from the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke API operations at a reasonable rate.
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
    {"version" , "2020-06-30"},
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
 * @summary Modifies the resource group of a resource.
 *
 * @description This operation queries the status information of a private CA instance that you purchased from the SSL Certificate Service console by using the ID of the private CA instance. The information includes the status of the CA instance, the total number of certificates, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA from the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke API operations at a reasonable rate.
 *
 * @param request MoveResourceGroupRequest
 * @return MoveResourceGroupResponse
 */
MoveResourceGroupResponse Client::moveResourceGroup(const MoveResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return moveResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Binds a tag to a specified resource (SSL certificate instance).
 *
 * @description This operation queries the status information of a private CA instance that you purchased in the SSL Certificate service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA in the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## Rate limit
 * The rate limit for this operation is 10 invocations per second per user. Exceeding this limit triggers throttling, which may affect your services. Invoke this operation as needed.
 *
 * @param request TagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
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
    {"action" , "TagResources"},
    {"version" , "2020-06-30"},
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
 * @summary Binds a tag to a specified resource (SSL certificate instance).
 *
 * @description This operation queries the status information of a private CA instance that you purchased in the SSL Certificate service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA in the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## Rate limit
 * The rate limit for this operation is 10 invocations per second per user. Exceeding this limit triggers throttling, which may affect your services. Invoke this operation as needed.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return tagResourcesWithOptions(request, runtime);
}

/**
 * @summary Removes tags.
 *
 * @description This operation queries the status information of a private CA instance purchased through the SSL Certificate Service console by using the ID of the private CA instance. The information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you call this operation, you must purchase a private CA through the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limits
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the operation at a reasonable rate.
 *
 * @param request UntagResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResourcesWithOptions(const UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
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

  if (!!request.hasTagKey()) {
    query["TagKey"] = request.getTagKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UntagResources"},
    {"version" , "2020-06-30"},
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
 * @summary Removes tags.
 *
 * @description This operation queries the status information of a private CA instance purchased through the SSL Certificate Service console by using the ID of the private CA instance. The information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you call this operation, you must purchase a private CA through the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limits
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the operation at a reasonable rate.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}

/**
 * @summary Changes the status of a root CA certificate or a subordinate CA certificate from issued to revoked.
 *
 * @description After a CA certificate is created, its default status is issued. You can call this operation to change the status of the CA certificate from issued to revoked. In the issued status, the CA certificate can be used to issue certificates. In the revoked status, the CA certificate cannot be used to issue certificates, and the certificates issued by this CA certificate also become invalid.
 * Before you call this operation, you must call [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate or call [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a subordinate CA certificate.
 * ## QPS limit
 * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request UpdateCACertificateStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCACertificateStatusResponse
 */
UpdateCACertificateStatusResponse Client::updateCACertificateStatusWithOptions(const UpdateCACertificateStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateCACertificateStatus"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCACertificateStatusResponse>();
}

/**
 * @summary Changes the status of a root CA certificate or a subordinate CA certificate from issued to revoked.
 *
 * @description After a CA certificate is created, its default status is issued. You can call this operation to change the status of the CA certificate from issued to revoked. In the issued status, the CA certificate can be used to issue certificates. In the revoked status, the CA certificate cannot be used to issue certificates, and the certificates issued by this CA certificate also become invalid.
 * Before you call this operation, you must call [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate or call [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a subordinate CA certificate.
 * ## QPS limit
 * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request UpdateCACertificateStatusRequest
 * @return UpdateCACertificateStatusResponse
 */
UpdateCACertificateStatusResponse Client::updateCACertificateStatus(const UpdateCACertificateStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateCACertificateStatusWithOptions(request, runtime);
}

/**
 * @summary Updates the attributes of a certificate.
 *
 * @description After a CA certificate is created, it is in the normal issuance state by default. You can call this operation to change the state of the CA certificate from normal issuance to revoked. In the normal issuance state, the CA certificate can be used to issue certificates. In the revoked state, the CA certificate cannot be used to issue certificates, and the certificates issued by this CA certificate also become invalid.
 * Before calling this operation, you must call [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and call [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a subordinate CA certificate.
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request UpdatePcaCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePcaCertificateResponse
 */
UpdatePcaCertificateResponse Client::updatePcaCertificateWithOptions(const UpdatePcaCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliasName()) {
    query["AliasName"] = request.getAliasName();
  }

  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePcaCertificate"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePcaCertificateResponse>();
}

/**
 * @summary Updates the attributes of a certificate.
 *
 * @description After a CA certificate is created, it is in the normal issuance state by default. You can call this operation to change the state of the CA certificate from normal issuance to revoked. In the normal issuance state, the CA certificate can be used to issue certificates. In the revoked state, the CA certificate cannot be used to issue certificates, and the certificates issued by this CA certificate also become invalid.
 * Before calling this operation, you must call [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and call [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a subordinate CA certificate.
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request UpdatePcaCertificateRequest
 * @return UpdatePcaCertificateResponse
 */
UpdatePcaCertificateResponse Client::updatePcaCertificate(const UpdatePcaCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updatePcaCertificateWithOptions(request, runtime);
}

/**
 * @summary Uploads PCA certificates to Certificate Management Service.
 *
 * @description This operation is typically used to upload PCA certificates to the certificate repository.
 * ## QPS limits
 * The QPS limit per user is 10 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
 *
 * @param request UploadPcaCertToCasRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadPcaCertToCasResponse
 */
UploadPcaCertToCasResponse Client::uploadPcaCertToCasWithOptions(const UploadPcaCertToCasRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIds()) {
    query["Ids"] = request.getIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UploadPcaCertToCas"},
    {"version" , "2020-06-30"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadPcaCertToCasResponse>();
}

/**
 * @summary Uploads PCA certificates to Certificate Management Service.
 *
 * @description This operation is typically used to upload PCA certificates to the certificate repository.
 * ## QPS limits
 * The QPS limit per user is 10 calls per second. If this limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
 *
 * @param request UploadPcaCertToCasRequest
 * @return UploadPcaCertToCasResponse
 */
UploadPcaCertToCasResponse Client::uploadPcaCertToCas(const UploadPcaCertToCasRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadPcaCertToCasWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Cas20200630