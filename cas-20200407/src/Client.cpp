#include <darabonba/Core.hpp>
#include <alibabacloud/Cas20200407.hpp>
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
using namespace AlibabaCloud::Cas20200407::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace Cas20200407
{

AlibabaCloud::Cas20200407::Client::Client(Config &config): OpenApiClient(config){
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
 * @summary Adds an authorized access key.
 *
 * @description The rate limit for this API operation is 100 calls per second per user. If you exceed this limit, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request AddCloudAccessRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddCloudAccessResponse
 */
AddCloudAccessResponse Client::addCloudAccessWithOptions(const AddCloudAccessRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCloudName()) {
    query["CloudName"] = request.getCloudName();
  }

  if (!!request.hasSecretId()) {
    query["SecretId"] = request.getSecretId();
  }

  if (!!request.hasSecretKey()) {
    query["SecretKey"] = request.getSecretKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "AddCloudAccess"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddCloudAccessResponse>();
}

/**
 * @summary Adds an authorized access key.
 *
 * @description The rate limit for this API operation is 100 calls per second per user. If you exceed this limit, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request AddCloudAccessRequest
 * @return AddCloudAccessResponse
 */
AddCloudAccessResponse Client::addCloudAccess(const AddCloudAccessRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return addCloudAccessWithOptions(request, runtime);
}

/**
 * @summary Applies for a certificate.
 *
 * @description This operation queries the operation logs of CA certificates, including root CA certificates and subordinate CA certificates, such as the creation logs and status modification logs of CA certificates.
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request ApplyCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ApplyCertificateResponse
 */
ApplyCertificateResponse Client::applyCertificateWithOptions(const ApplyCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ApplyCertificate"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ApplyCertificateResponse>();
}

/**
 * @summary Applies for a certificate.
 *
 * @description This operation queries the operation logs of CA certificates, including root CA certificates and subordinate CA certificates, such as the creation logs and status modification logs of CA certificates.
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request ApplyCertificateRequest
 * @return ApplyCertificateResponse
 */
ApplyCertificateResponse Client::applyCertificate(const ApplyCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return applyCertificateWithOptions(request, runtime);
}

/**
 * @summary Updates notification statuses in batches.
 *
 * @description After a CA certificate is created, it is in the normal issuance state by default. You can call this operation to change the state of the CA certificate from normal issuance to revoked. In the normal issuance state, the CA certificate can be used to issue certificates. In the revoked state, the CA certificate cannot be used to issue certificates, and certificates issued by this CA certificate also become invalid.
 * Before you call this operation, you must call [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and call [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a subordinate CA certificate.
 * ## QPS limit
 * The QPS limit for this operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request BatchUpdateNoticeStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchUpdateNoticeStatusResponse
 */
BatchUpdateNoticeStatusResponse Client::batchUpdateNoticeStatusWithOptions(const BatchUpdateNoticeStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIds()) {
    query["Ids"] = request.getIds();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasNoticeBiz()) {
    query["NoticeBiz"] = request.getNoticeBiz();
  }

  if (!!request.hasNoticeStatus()) {
    query["NoticeStatus"] = request.getNoticeStatus();
  }

  if (!!request.hasSourceIp()) {
    query["SourceIp"] = request.getSourceIp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchUpdateNoticeStatus"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchUpdateNoticeStatusResponse>();
}

/**
 * @summary Updates notification statuses in batches.
 *
 * @description After a CA certificate is created, it is in the normal issuance state by default. You can call this operation to change the state of the CA certificate from normal issuance to revoked. In the normal issuance state, the CA certificate can be used to issue certificates. In the revoked state, the CA certificate cannot be used to issue certificates, and certificates issued by this CA certificate also become invalid.
 * Before you call this operation, you must call [CreateRootCACertificate](https://help.aliyun.com/document_detail/465962.html) to create a root CA certificate and call [CreateSubCACertificate](https://help.aliyun.com/document_detail/465959.html) to create a subordinate CA certificate.
 * ## QPS limit
 * The QPS limit for this operation is 10 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request BatchUpdateNoticeStatusRequest
 * @return BatchUpdateNoticeStatusResponse
 */
BatchUpdateNoticeStatusResponse Client::batchUpdateNoticeStatus(const BatchUpdateNoticeStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return batchUpdateNoticeStatusWithOptions(request, runtime);
}

/**
 * @summary Revokes the issued certificate for an issued order, or cancels a pending order and refunds the quota.
 *
 * @description The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request CancelCertificateForPackageRequestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelCertificateForPackageRequestResponse
 */
CancelCertificateForPackageRequestResponse Client::cancelCertificateForPackageRequestWithOptions(const CancelCertificateForPackageRequestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelCertificateForPackageRequest"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelCertificateForPackageRequestResponse>();
}

/**
 * @summary Revokes the issued certificate for an issued order, or cancels a pending order and refunds the quota.
 *
 * @description The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request CancelCertificateForPackageRequestRequest
 * @return CancelCertificateForPackageRequestResponse
 */
CancelCertificateForPackageRequestResponse Client::cancelCertificateForPackageRequest(const CancelCertificateForPackageRequestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelCertificateForPackageRequestWithOptions(request, runtime);
}

/**
 * @summary Withdraws certificate application orders that are pending verification or under review.
 *
 * @description The queries per second (QPS) limit per user for this API operation is 100. If you exceed the limit, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
 *
 * @param request CancelOrderRequestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelOrderRequestResponse
 */
CancelOrderRequestResponse Client::cancelOrderRequestWithOptions(const CancelOrderRequestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelOrderRequest"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelOrderRequestResponse>();
}

/**
 * @summary Withdraws certificate application orders that are pending verification or under review.
 *
 * @description The queries per second (QPS) limit per user for this API operation is 100. If you exceed the limit, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
 *
 * @param request CancelOrderRequestRequest
 * @return CancelOrderRequestResponse
 */
CancelOrderRequestResponse Client::cancelOrderRequest(const CancelOrderRequestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelOrderRequestWithOptions(request, runtime);
}

/**
 * @summary Withdraws a certificate application.
 * (1) Purchase a subscription instance in the Certificate Management Service console (in the format of cas_dv-cn-*).
 * (2) Call UpdateInstance to specify the certificate application information.
 * (3) Call ApplyCertificate to submit the application for review and change the instance status to pending.
 * (4) Call ListInstances(Status=\\"pending\\") to query the instances whose applications can be withdrawn.
 *
 * @description The rate limit for this API operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
 *
 * @param request CancelPendingCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CancelPendingCertificateResponse
 */
CancelPendingCertificateResponse Client::cancelPendingCertificateWithOptions(const CancelPendingCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CancelPendingCertificate"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CancelPendingCertificateResponse>();
}

/**
 * @summary Withdraws a certificate application.
 * (1) Purchase a subscription instance in the Certificate Management Service console (in the format of cas_dv-cn-*).
 * (2) Call UpdateInstance to specify the certificate application information.
 * (3) Call ApplyCertificate to submit the application for review and change the instance status to pending.
 * (4) Call ListInstances(Status=\\"pending\\") to query the instances whose applications can be withdrawn.
 *
 * @description The rate limit for this API operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation at a reasonable frequency.
 *
 * @param request CancelPendingCertificateRequest
 * @return CancelPendingCertificateResponse
 */
CancelPendingCertificateResponse Client::cancelPendingCertificate(const CancelPendingCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return cancelPendingCertificateWithOptions(request, runtime);
}

/**
 * @summary Submits a certificate application.
 *
 * @description - Before you initiate the request, make sure that you have purchased a certificate resource plan of the corresponding specifications. For more information about how to purchase a certificate resource plan, see [Purchase a certificate resource plan](https://help.aliyun.com/document_detail/28542.html). You can call the [DescribePackageState](https://help.aliyun.com/document_detail/455800.html) operation to query the usage overview of the certificate resource plan of the specified specifications, including the total number of purchased certificate resource plans of the specifications, the number of submitted certificate applications, and the number of successfully issued certificates.
 * - After you call this operation to submit a certificate application and the certificate is successfully issued, the quota of the purchased certificate resource plan of the corresponding specifications is consumed. When you initiate the request, you can use the **ProductCode** parameter to specify the specifications of the certificate for which you want to apply.
 * - After you call this operation to submit a certificate application, you must call the [DescribeCertificateState](https://help.aliyun.com/document_detail/455800.html) operation to obtain the information required to complete domain name verification. Then, you must manually complete the verification on the DNS management platform of the domain name (DNS verification) or the domain name server (file verification). After the verification is complete, the certificate application order enters the review process of the certificate authority (CA).
 *
 * @param request CreateCertificateForPackageRequestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCertificateForPackageRequestResponse
 */
CreateCertificateForPackageRequestResponse Client::createCertificateForPackageRequestWithOptions(const CreateCertificateForPackageRequestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCompanyName()) {
    query["CompanyName"] = request.getCompanyName();
  }

  if (!!request.hasCsr()) {
    query["Csr"] = request.getCsr();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasPhone()) {
    query["Phone"] = request.getPhone();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasUsername()) {
    query["Username"] = request.getUsername();
  }

  if (!!request.hasValidateType()) {
    query["ValidateType"] = request.getValidateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCertificateForPackageRequest"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCertificateForPackageRequestResponse>();
}

/**
 * @summary Submits a certificate application.
 *
 * @description - Before you initiate the request, make sure that you have purchased a certificate resource plan of the corresponding specifications. For more information about how to purchase a certificate resource plan, see [Purchase a certificate resource plan](https://help.aliyun.com/document_detail/28542.html). You can call the [DescribePackageState](https://help.aliyun.com/document_detail/455800.html) operation to query the usage overview of the certificate resource plan of the specified specifications, including the total number of purchased certificate resource plans of the specifications, the number of submitted certificate applications, and the number of successfully issued certificates.
 * - After you call this operation to submit a certificate application and the certificate is successfully issued, the quota of the purchased certificate resource plan of the corresponding specifications is consumed. When you initiate the request, you can use the **ProductCode** parameter to specify the specifications of the certificate for which you want to apply.
 * - After you call this operation to submit a certificate application, you must call the [DescribeCertificateState](https://help.aliyun.com/document_detail/455800.html) operation to obtain the information required to complete domain name verification. Then, you must manually complete the verification on the DNS management platform of the domain name (DNS verification) or the domain name server (file verification). After the verification is complete, the certificate application order enters the review process of the certificate authority (CA).
 *
 * @param request CreateCertificateForPackageRequestRequest
 * @return CreateCertificateForPackageRequestResponse
 */
CreateCertificateForPackageRequestResponse Client::createCertificateForPackageRequest(const CreateCertificateForPackageRequestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCertificateForPackageRequestWithOptions(request, runtime);
}

/**
 * @summary Completes the purchase, application, and issuance process for a DV certificate.
 *
 * @description - This operation is only used to apply for DV certificates. To apply for OV or EV certificates, we recommend that you use the [CreateCertificateForPackageRequest](https://help.aliyun.com/document_detail/455296.html) operation to submit a certificate application. This operation is active and can be used to apply for certificates of all specifications, and allows you to select the CSR generation method.
 * - Before you invoke this operation, make sure that you have purchased a certificate resource plan of the corresponding specification. For more information about how to purchase a certificate resource plan, see [Purchase a certificate resource plan](https://help.aliyun.com/document_detail/28542.html). You can invoke the [DescribePackageState](https://help.aliyun.com/document_detail/455803.html) operation to query the usage overview of a certificate resource plan of a specified specification, including the total number of purchased certificate resource plans of the specification, the number of submitted certificate applications, and the number of successfully issued certificates.
 * - When you invoke this operation, you can use the **ProductCode** parameter to specify the specification of the certificate to apply for.
 * - After you invoke this operation to submit a certificate application, Certificate Management Service automatically creates a CSR file for you and consumes a certificate from the purchased certificate resource plan of the corresponding specification. After you invoke this operation, you must invoke the [DescribeCertificateState](https://help.aliyun.com/document_detail/455800.html) operation to obtain the information required to authenticate the domain name. Then, you must manually authenticate the domain name on the DNS management platform of the domain name (to authenticate via DNS) or the domain name server (to authenticate via file). After you authenticate the domain name, the certificate application order enters the review process of the CA.
 *
 * @param request CreateCertificateRequestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCertificateRequestResponse
 */
CreateCertificateRequestResponse Client::createCertificateRequestWithOptions(const CreateCertificateRequestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasPhone()) {
    query["Phone"] = request.getPhone();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasUsername()) {
    query["Username"] = request.getUsername();
  }

  if (!!request.hasValidateType()) {
    query["ValidateType"] = request.getValidateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCertificateRequest"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCertificateRequestResponse>();
}

/**
 * @summary Completes the purchase, application, and issuance process for a DV certificate.
 *
 * @description - This operation is only used to apply for DV certificates. To apply for OV or EV certificates, we recommend that you use the [CreateCertificateForPackageRequest](https://help.aliyun.com/document_detail/455296.html) operation to submit a certificate application. This operation is active and can be used to apply for certificates of all specifications, and allows you to select the CSR generation method.
 * - Before you invoke this operation, make sure that you have purchased a certificate resource plan of the corresponding specification. For more information about how to purchase a certificate resource plan, see [Purchase a certificate resource plan](https://help.aliyun.com/document_detail/28542.html). You can invoke the [DescribePackageState](https://help.aliyun.com/document_detail/455803.html) operation to query the usage overview of a certificate resource plan of a specified specification, including the total number of purchased certificate resource plans of the specification, the number of submitted certificate applications, and the number of successfully issued certificates.
 * - When you invoke this operation, you can use the **ProductCode** parameter to specify the specification of the certificate to apply for.
 * - After you invoke this operation to submit a certificate application, Certificate Management Service automatically creates a CSR file for you and consumes a certificate from the purchased certificate resource plan of the corresponding specification. After you invoke this operation, you must invoke the [DescribeCertificateState](https://help.aliyun.com/document_detail/455800.html) operation to obtain the information required to authenticate the domain name. Then, you must manually authenticate the domain name on the DNS management platform of the domain name (to authenticate via DNS) or the domain name server (to authenticate via file). After you authenticate the domain name, the certificate application order enters the review process of the CA.
 *
 * @param request CreateCertificateRequestRequest
 * @return CreateCertificateRequestResponse
 */
CreateCertificateRequestResponse Client::createCertificateRequest(const CreateCertificateRequestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCertificateRequestWithOptions(request, runtime);
}

/**
 * @summary Purchases, applies for, and issues a Domain Validation (DV) certificate with a custom certificate signing request (CSR) file. The certificate extension service allows you to purchase and apply for a DV certificate in a single step.
 *
 * @description - This operation applies only to DV certificates and does not support Organization Validation (OV) certificates. Use the [CreateCertificateForPackageRequest](https://help.aliyun.com/document_detail/455296.html) operation to submit a certificate application. This operation supports applications for all certificate specifications and allows you to select the CSR generation method.
 * - Before you initiate a request, make sure that you have purchased a certificate resource plan of the corresponding specification. For more information about how to purchase a certificate resource plan, see [Purchase a certificate resource plan](https://help.aliyun.com/document_detail/28542.html). You can call the [DescribePackageState](https://help.aliyun.com/document_detail/455803.html) operation to query the usage overview of a certificate resource plan of a specified specification, including the total number of purchased certificate resource plans of the specification, the number of submitted certificate applications, and the number of successfully issued certificates.
 * - When you initiate a request, you can use the **ProductCode** parameter to specify the certificate specification for which you want to apply.
 * - After you call this operation to submit a certificate application, the quota of the purchased certificate resource plan of the corresponding specification is consumed. After you call this operation, you must call the [DescribeCertificateState](https://help.aliyun.com/document_detail/455800.html) operation to obtain the information required to complete domain name validation. Then, you must manually complete the validation on the DNS management platform of the domain name (DNS validation) or the domain name server (file validation). After the validation is complete, your certificate application order enters the review process of the certificate authority (CA).
 *
 * @param request CreateCertificateWithCsrRequestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCertificateWithCsrRequestResponse
 */
CreateCertificateWithCsrRequestResponse Client::createCertificateWithCsrRequestWithOptions(const CreateCertificateWithCsrRequestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCsr()) {
    query["Csr"] = request.getCsr();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasPhone()) {
    query["Phone"] = request.getPhone();
  }

  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasUsername()) {
    query["Username"] = request.getUsername();
  }

  if (!!request.hasValidateType()) {
    query["ValidateType"] = request.getValidateType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCertificateWithCsrRequest"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCertificateWithCsrRequestResponse>();
}

/**
 * @summary Purchases, applies for, and issues a Domain Validation (DV) certificate with a custom certificate signing request (CSR) file. The certificate extension service allows you to purchase and apply for a DV certificate in a single step.
 *
 * @description - This operation applies only to DV certificates and does not support Organization Validation (OV) certificates. Use the [CreateCertificateForPackageRequest](https://help.aliyun.com/document_detail/455296.html) operation to submit a certificate application. This operation supports applications for all certificate specifications and allows you to select the CSR generation method.
 * - Before you initiate a request, make sure that you have purchased a certificate resource plan of the corresponding specification. For more information about how to purchase a certificate resource plan, see [Purchase a certificate resource plan](https://help.aliyun.com/document_detail/28542.html). You can call the [DescribePackageState](https://help.aliyun.com/document_detail/455803.html) operation to query the usage overview of a certificate resource plan of a specified specification, including the total number of purchased certificate resource plans of the specification, the number of submitted certificate applications, and the number of successfully issued certificates.
 * - When you initiate a request, you can use the **ProductCode** parameter to specify the certificate specification for which you want to apply.
 * - After you call this operation to submit a certificate application, the quota of the purchased certificate resource plan of the corresponding specification is consumed. After you call this operation, you must call the [DescribeCertificateState](https://help.aliyun.com/document_detail/455800.html) operation to obtain the information required to complete domain name validation. Then, you must manually complete the validation on the DNS management platform of the domain name (DNS validation) or the domain name server (file validation). After the validation is complete, your certificate application order enters the review process of the certificate authority (CA).
 *
 * @param request CreateCertificateWithCsrRequestRequest
 * @return CreateCertificateWithCsrRequestResponse
 */
CreateCertificateWithCsrRequestResponse Client::createCertificateWithCsrRequest(const CreateCertificateWithCsrRequestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCertificateWithCsrRequestWithOptions(request, runtime);
}

/**
 * @summary Creates a company.
 *
 * @param request CreateCompanyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCompanyResponse
 */
CreateCompanyResponse Client::createCompanyWithOptions(const CreateCompanyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCity()) {
    query["City"] = request.getCity();
  }

  if (!!request.hasCompanyAddress()) {
    query["CompanyAddress"] = request.getCompanyAddress();
  }

  if (!!request.hasCompanyCode()) {
    query["CompanyCode"] = request.getCompanyCode();
  }

  if (!!request.hasCompanyEmail()) {
    query["CompanyEmail"] = request.getCompanyEmail();
  }

  if (!!request.hasCompanyName()) {
    query["CompanyName"] = request.getCompanyName();
  }

  if (!!request.hasCompanyPhone()) {
    query["CompanyPhone"] = request.getCompanyPhone();
  }

  if (!!request.hasCompanyType()) {
    query["CompanyType"] = request.getCompanyType();
  }

  if (!!request.hasCountryCode()) {
    query["CountryCode"] = request.getCountryCode();
  }

  if (!!request.hasDepartment()) {
    query["Department"] = request.getDepartment();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasPostCode()) {
    query["PostCode"] = request.getPostCode();
  }

  if (!!request.hasProvince()) {
    query["Province"] = request.getProvince();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCompany"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCompanyResponse>();
}

/**
 * @summary Creates a company.
 *
 * @param request CreateCompanyRequest
 * @return CreateCompanyResponse
 */
CreateCompanyResponse Client::createCompany(const CreateCompanyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCompanyWithOptions(request, runtime);
}

/**
 * @summary Creates a contact for certificate applications.
 *
 * @param request CreateContactRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateContactResponse
 */
CreateContactResponse Client::createContactWithOptions(const CreateContactRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasIdcard()) {
    query["Idcard"] = request.getIdcard();
  }

  if (!!request.hasMobile()) {
    query["Mobile"] = request.getMobile();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasWebhooks()) {
    query["Webhooks"] = request.getWebhooks();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateContact"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateContactResponse>();
}

/**
 * @summary Creates a contact for certificate applications.
 *
 * @param request CreateContactRequest
 * @return CreateContactResponse
 */
CreateContactResponse Client::createContact(const CreateContactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createContactWithOptions(request, runtime);
}

/**
 * @summary Creates a certificate signing request (CSR). A CSR is a certificate request file that contains your SSL certificate information, such as the domain names bound to the certificate, and the name and geographic location of the certificate holder. You must provide a CSR when you submit a certificate application to a certificate authority (CA). After the CA approves your application, it uses its root CA private key to sign the CSR and generates the SSL certificate public key, which is the SSL certificate issued to you. The private key of the SSL certificate is the private key generated when you create the CSR.
 *
 * @param request CreateCsrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateCsrResponse
 */
CreateCsrResponse Client::createCsrWithOptions(const CreateCsrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCommonName()) {
    query["CommonName"] = request.getCommonName();
  }

  if (!!request.hasCorpName()) {
    query["CorpName"] = request.getCorpName();
  }

  if (!!request.hasCountryCode()) {
    query["CountryCode"] = request.getCountryCode();
  }

  if (!!request.hasDepartment()) {
    query["Department"] = request.getDepartment();
  }

  if (!!request.hasKeySize()) {
    query["KeySize"] = request.getKeySize();
  }

  if (!!request.hasLocality()) {
    query["Locality"] = request.getLocality();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasProvince()) {
    query["Province"] = request.getProvince();
  }

  if (!!request.hasSans()) {
    query["Sans"] = request.getSans();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateCsr"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateCsrResponse>();
}

/**
 * @summary Creates a certificate signing request (CSR). A CSR is a certificate request file that contains your SSL certificate information, such as the domain names bound to the certificate, and the name and geographic location of the certificate holder. You must provide a CSR when you submit a certificate application to a certificate authority (CA). After the CA approves your application, it uses its root CA private key to sign the CSR and generates the SSL certificate public key, which is the SSL certificate issued to you. The private key of the SSL certificate is the private key generated when you create the CSR.
 *
 * @param request CreateCsrRequest
 * @return CreateCsrResponse
 */
CreateCsrResponse Client::createCsr(const CreateCsrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createCsrWithOptions(request, runtime);
}

/**
 * @summary Creates certificate deployment tasks to deploy issued SSL certificates to Alibaba Cloud or third-party cloud services. You can run the tasks immediately or at a specified time to provide trusted identity authentication and secure data transmission for your websites.
 *
 * @description After a task is created, it is in the editing state. You must call the UpdateDeploymentJobStatus operation to change the state to pending execution. Otherwise, the task will not be executed.
 *
 * @param request CreateDeploymentJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDeploymentJobResponse
 */
CreateDeploymentJobResponse Client::createDeploymentJobWithOptions(const CreateDeploymentJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertIds()) {
    query["CertIds"] = request.getCertIds();
  }

  if (!!request.hasContactIds()) {
    query["ContactIds"] = request.getContactIds();
  }

  if (!!request.hasJobType()) {
    query["JobType"] = request.getJobType();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasResourceIds()) {
    query["ResourceIds"] = request.getResourceIds();
  }

  if (!!request.hasScheduleTime()) {
    query["ScheduleTime"] = request.getScheduleTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateDeploymentJob"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDeploymentJobResponse>();
}

/**
 * @summary Creates certificate deployment tasks to deploy issued SSL certificates to Alibaba Cloud or third-party cloud services. You can run the tasks immediately or at a specified time to provide trusted identity authentication and secure data transmission for your websites.
 *
 * @description After a task is created, it is in the editing state. You must call the UpdateDeploymentJobStatus operation to change the state to pending execution. Otherwise, the task will not be executed.
 *
 * @param request CreateDeploymentJobRequest
 * @return CreateDeploymentJobResponse
 */
CreateDeploymentJobResponse Client::createDeploymentJob(const CreateDeploymentJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createDeploymentJobWithOptions(request, runtime);
}

/**
 * @summary Rolls back a deployment.
 *
 * @param request CreateRollbackTaskRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRollbackTaskResponse
 */
CreateRollbackTaskResponse Client::createRollbackTaskWithOptions(const CreateRollbackTaskRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasWorkerId()) {
    query["WorkerId"] = request.getWorkerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRollbackTask"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRollbackTaskResponse>();
}

/**
 * @summary Rolls back a deployment.
 *
 * @param request CreateRollbackTaskRequest
 * @return CreateRollbackTaskResponse
 */
CreateRollbackTaskResponse Client::createRollbackTask(const CreateRollbackTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createRollbackTaskWithOptions(request, runtime);
}

/**
 * @summary Applies for the issuance of a single client certificate in a general user certificate repository.
 *
 * @description The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request CreateWHClientCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWHClientCertificateResponse
 */
CreateWHClientCertificateResponse Client::createWHClientCertificateWithOptions(const CreateWHClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAfterTime()) {
    query["AfterTime"] = request.getAfterTime();
  }

  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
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

  if (!!request.hasDays()) {
    query["Days"] = request.getDays();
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

  if (!!request.hasSanType()) {
    query["SanType"] = request.getSanType();
  }

  if (!!request.hasSanValue()) {
    query["SanValue"] = request.getSanValue();
  }

  if (!!request.hasState()) {
    query["State"] = request.getState();
  }

  if (!!request.hasYears()) {
    query["Years"] = request.getYears();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateWHClientCertificate"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWHClientCertificateResponse>();
}

/**
 * @summary Applies for the issuance of a single client certificate in a general user certificate repository.
 *
 * @description The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request CreateWHClientCertificateRequest
 * @return CreateWHClientCertificateResponse
 */
CreateWHClientCertificateResponse Client::createWHClientCertificate(const CreateWHClientCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createWHClientCertificateWithOptions(request, runtime);
}

/**
 * @summary Creates a certificate repository.
 *
 * @description This operation is used to query the list of certificate repositories.
 * ### QPS limit
 * The China single-user QPS limit for this operation is 10 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request CreateWarehouseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateWarehouseResponse
 */
CreateWarehouseResponse Client::createWarehouseWithOptions(const CreateWarehouseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBiz()) {
    query["Biz"] = request.getBiz();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateWarehouse"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateWarehouseResponse>();
}

/**
 * @summary Creates a certificate repository.
 *
 * @description This operation is used to query the list of certificate repositories.
 * ### QPS limit
 * The China single-user QPS limit for this operation is 10 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation appropriately.
 *
 * @param request CreateWarehouseRequest
 * @return CreateWarehouseResponse
 */
CreateWarehouseResponse Client::createWarehouse(const CreateWarehouseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return createWarehouseWithOptions(request, runtime);
}

/**
 * @summary Decrypts a certificate in a certificate repository.
 *
 * @description The queries per second (QPS) limit per user for this API operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request DecryptRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DecryptResponse
 */
DecryptResponse Client::decryptWithOptions(const DecryptRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCertIdentifier()) {
    query["CertIdentifier"] = request.getCertIdentifier();
  }

  if (!!request.hasCiphertextBlob()) {
    query["CiphertextBlob"] = request.getCiphertextBlob();
  }

  if (!!request.hasCustomIdentifier()) {
    query["CustomIdentifier"] = request.getCustomIdentifier();
  }

  if (!!request.hasMessageType()) {
    query["MessageType"] = request.getMessageType();
  }

  if (!!request.hasWarehouseId()) {
    query["WarehouseId"] = request.getWarehouseId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "Decrypt"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DecryptResponse>();
}

/**
 * @summary Decrypts a certificate in a certificate repository.
 *
 * @description The queries per second (QPS) limit per user for this API operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request DecryptRequest
 * @return DecryptResponse
 */
DecryptResponse Client::decrypt(const DecryptRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return decryptWithOptions(request, runtime);
}

/**
 * @summary Deletes a failed domain validated (DV) certificate application order.
 *
 * @description You can call this operation to delete a certificate application order only in the following scenarios:
 * - The status of the order is **review failed**. You have called the [DescribeCertificateState](https://help.aliyun.com/document_detail/455800.html) operation to query the status of the certificate application order and the value of the **Type** parameter is **verify_fail**.
 * - The status of the order is **pending application**. You have called the [CancelOrderRequest](https://help.aliyun.com/document_detail/455299.html) operation to cancel a certificate application order whose status is pending review or being reviewed. The status of the certificate application order that is canceled in this case changes to **pending application**.
 *
 * @param request DeleteCertificateRequestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCertificateRequestResponse
 */
DeleteCertificateRequestResponse Client::deleteCertificateRequestWithOptions(const DeleteCertificateRequestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCertificateRequest"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCertificateRequestResponse>();
}

/**
 * @summary Deletes a failed domain validated (DV) certificate application order.
 *
 * @description You can call this operation to delete a certificate application order only in the following scenarios:
 * - The status of the order is **review failed**. You have called the [DescribeCertificateState](https://help.aliyun.com/document_detail/455800.html) operation to query the status of the certificate application order and the value of the **Type** parameter is **verify_fail**.
 * - The status of the order is **pending application**. You have called the [CancelOrderRequest](https://help.aliyun.com/document_detail/455299.html) operation to cancel a certificate application order whose status is pending review or being reviewed. The status of the certificate application order that is canceled in this case changes to **pending application**.
 *
 * @param request DeleteCertificateRequestRequest
 * @return DeleteCertificateRequestResponse
 */
DeleteCertificateRequestResponse Client::deleteCertificateRequest(const DeleteCertificateRequestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCertificateRequestWithOptions(request, runtime);
}

/**
 * @summary Deletes an access key.
 *
 * @description This operation is limited to 100 queries per second (QPS) per user. API calls that exceed this limit are throttled, which can impact your business.
 *
 * @param request DeleteCloudAccessRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCloudAccessResponse
 */
DeleteCloudAccessResponse Client::deleteCloudAccessWithOptions(const DeleteCloudAccessRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAccessId()) {
    query["AccessId"] = request.getAccessId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCloudAccess"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCloudAccessResponse>();
}

/**
 * @summary Deletes an access key.
 *
 * @description This operation is limited to 100 queries per second (QPS) per user. API calls that exceed this limit are throttled, which can impact your business.
 *
 * @param request DeleteCloudAccessRequest
 * @return DeleteCloudAccessResponse
 */
DeleteCloudAccessResponse Client::deleteCloudAccess(const DeleteCloudAccessRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCloudAccessWithOptions(request, runtime);
}

/**
 * @summary Deletes a company.
 *
 * @param request DeleteCompanyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCompanyResponse
 */
DeleteCompanyResponse Client::deleteCompanyWithOptions(const DeleteCompanyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCompanyId()) {
    query["CompanyId"] = request.getCompanyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCompany"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCompanyResponse>();
}

/**
 * @summary Deletes a company.
 *
 * @param request DeleteCompanyRequest
 * @return DeleteCompanyResponse
 */
DeleteCompanyResponse Client::deleteCompany(const DeleteCompanyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCompanyWithOptions(request, runtime);
}

/**
 * @summary Deletes a contact.
 *
 * @param request DeleteContactRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteContactResponse
 */
DeleteContactResponse Client::deleteContactWithOptions(const DeleteContactRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContactId()) {
    query["ContactId"] = request.getContactId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteContact"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteContactResponse>();
}

/**
 * @summary Deletes a contact.
 *
 * @param request DeleteContactRequest
 * @return DeleteContactResponse
 */
DeleteContactResponse Client::deleteContact(const DeleteContactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteContactWithOptions(request, runtime);
}

/**
 * @summary Deletes a certificate signing request (CSR) that is no longer needed.
 *
 * @param request DeleteCsrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteCsrResponse
 */
DeleteCsrResponse Client::deleteCsrWithOptions(const DeleteCsrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCsrId()) {
    query["CsrId"] = request.getCsrId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteCsr"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteCsrResponse>();
}

/**
 * @summary Deletes a certificate signing request (CSR) that is no longer needed.
 *
 * @param request DeleteCsrRequest
 * @return DeleteCsrResponse
 */
DeleteCsrResponse Client::deleteCsr(const DeleteCsrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteCsrWithOptions(request, runtime);
}

/**
 * @summary Deletes a certificate deployment task.
 *
 * @param request DeleteDeploymentJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDeploymentJobResponse
 */
DeleteDeploymentJobResponse Client::deleteDeploymentJobWithOptions(const DeleteDeploymentJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDeploymentJob"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDeploymentJobResponse>();
}

/**
 * @summary Deletes a certificate deployment task.
 *
 * @param request DeleteDeploymentJobRequest
 * @return DeleteDeploymentJobResponse
 */
DeleteDeploymentJobResponse Client::deleteDeploymentJob(const DeleteDeploymentJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteDeploymentJobWithOptions(request, runtime);
}

/**
 * @summary Deletes an instance.
 *
 * @description Queries the status information of a private certificate authority (CA) instance that you purchased from the Certificate Management Service console by using the instance ID. The information includes the status of the CA instance, the number of certificates included, and the number of issued certificates.
 * Before you call this operation, you must purchase a private CA from the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request DeleteInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteInstanceResponse
 */
DeleteInstanceResponse Client::deleteInstanceWithOptions(const DeleteInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteInstance"},
    {"version" , "2020-04-07"},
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
 * @summary Deletes an instance.
 *
 * @description Queries the status information of a private certificate authority (CA) instance that you purchased from the Certificate Management Service console by using the instance ID. The information includes the status of the CA instance, the number of certificates included, and the number of issued certificates.
 * Before you call this operation, you must purchase a private CA from the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request DeleteInstanceRequest
 * @return DeleteInstanceResponse
 */
DeleteInstanceResponse Client::deleteInstance(const DeleteInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteInstanceWithOptions(request, runtime);
}

/**
 * @summary Deletes a private certificate from a certificate application repository.
 *
 * @description You can call the DeletePCACert operation to delete a private certificate from a certificate application repository.
 * ### Limits
 * You can call this operation up to 10 times per second per account. If the number of the calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation.
 *
 * @param request DeletePCACertRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePCACertResponse
 */
DeletePCACertResponse Client::deletePCACertWithOptions(const DeletePCACertRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePCACert"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePCACertResponse>();
}

/**
 * @summary Deletes a private certificate from a certificate application repository.
 *
 * @description You can call the DeletePCACert operation to delete a private certificate from a certificate application repository.
 * ### Limits
 * You can call this operation up to 10 times per second per account. If the number of the calls per second exceeds the limit, throttling is triggered. As a result, your business may be affected. We recommend that you take note of the limit when you call this operation.
 *
 * @param request DeletePCACertRequest
 * @return DeletePCACertResponse
 */
DeletePCACertResponse Client::deletePCACert(const DeletePCACertRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deletePCACertWithOptions(request, runtime);
}

/**
 * @summary Deletes expired, revoked, or uploaded certificates.
 *
 * @description The rate limit for this API operation is 100 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request DeleteUserCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteUserCertificateResponse
 */
DeleteUserCertificateResponse Client::deleteUserCertificateWithOptions(const DeleteUserCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertId()) {
    query["CertId"] = request.getCertId();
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
    {"action" , "DeleteUserCertificate"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteUserCertificateResponse>();
}

/**
 * @summary Deletes expired, revoked, or uploaded certificates.
 *
 * @description The rate limit for this API operation is 100 calls per second per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
 *
 * @param request DeleteUserCertificateRequest
 * @return DeleteUserCertificateResponse
 */
DeleteUserCertificateResponse Client::deleteUserCertificate(const DeleteUserCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteUserCertificateWithOptions(request, runtime);
}

/**
 * @summary Deletes a certificate warehouse.
 *
 * @description This operation deletes a certificate warehouse.
 * ### QPS limit
 * This operation has a QPS limit of 10 requests per second per user. Exceeding this limit causes subsequent API calls to be throttled, which can impact your services. To ensure service availability, call this operation at a reasonable rate.
 *
 * @param request DeleteWarehouseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWarehouseResponse
 */
DeleteWarehouseResponse Client::deleteWarehouseWithOptions(const DeleteWarehouseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWarehouseInstanceId()) {
    query["WarehouseInstanceId"] = request.getWarehouseInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWarehouse"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWarehouseResponse>();
}

/**
 * @summary Deletes a certificate warehouse.
 *
 * @description This operation deletes a certificate warehouse.
 * ### QPS limit
 * This operation has a QPS limit of 10 requests per second per user. Exceeding this limit causes subsequent API calls to be throttled, which can impact your services. To ensure service availability, call this operation at a reasonable rate.
 *
 * @param request DeleteWarehouseRequest
 * @return DeleteWarehouseResponse
 */
DeleteWarehouseResponse Client::deleteWarehouse(const DeleteWarehouseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteWarehouseWithOptions(request, runtime);
}

/**
 * @summary Deletes a worker task from a certificate deployment task.
 *
 * @param request DeleteWorkerResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteWorkerResourceResponse
 */
DeleteWorkerResourceResponse Client::deleteWorkerResourceWithOptions(const DeleteWorkerResourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasWorkerId()) {
    query["WorkerId"] = request.getWorkerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteWorkerResource"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteWorkerResourceResponse>();
}

/**
 * @summary Deletes a worker task from a certificate deployment task.
 *
 * @param request DeleteWorkerResourceRequest
 * @return DeleteWorkerResourceResponse
 */
DeleteWorkerResourceResponse Client::deleteWorkerResource(const DeleteWorkerResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return deleteWorkerResourceWithOptions(request, runtime);
}

/**
 * @summary Queries the status of a specified certificate application order.
 *
 * @description If you have not completed domain name ownership verification after submitting a certificate application, you can call this operation to obtain the information required to complete the verification. You can complete the domain name verification on the DNS management platform of the domain name (DNS verification) or the domain name server (file verification) based on the returned verification information.
 * The certificate application enters the review process of the certificate authority (CA) only after you complete the domain name verification. After the CA approves your certificate application, the certificate is issued. If the certificate is already issued, you can call this operation to obtain the issued certificate file and the private key content.
 * <props="china">For the complete process of applying for a certificate by using the certificate resource plan API, refer to [Process of applying for a certificate by using the API](https://help.aliyun.com/document_detail/204741.html).
 *
 * @param request DescribeCertificateStateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCertificateStateResponse
 */
DescribeCertificateStateResponse Client::describeCertificateStateWithOptions(const DescribeCertificateStateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCertificateState"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCertificateStateResponse>();
}

/**
 * @summary Queries the status of a specified certificate application order.
 *
 * @description If you have not completed domain name ownership verification after submitting a certificate application, you can call this operation to obtain the information required to complete the verification. You can complete the domain name verification on the DNS management platform of the domain name (DNS verification) or the domain name server (file verification) based on the returned verification information.
 * The certificate application enters the review process of the certificate authority (CA) only after you complete the domain name verification. After the CA approves your certificate application, the certificate is issued. If the certificate is already issued, you can call this operation to obtain the issued certificate file and the private key content.
 * <props="china">For the complete process of applying for a certificate by using the certificate resource plan API, refer to [Process of applying for a certificate by using the API](https://help.aliyun.com/document_detail/204741.html).
 *
 * @param request DescribeCertificateStateRequest
 * @return DescribeCertificateStateResponse
 */
DescribeCertificateStateResponse Client::describeCertificateState(const DescribeCertificateStateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCertificateStateWithOptions(request, runtime);
}

/**
 * @summary Queries the number of cloud resources on which certificates were deployed by using a multi-cloud deployment task.
 *
 * @param request DescribeCloudResourceStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCloudResourceStatusResponse
 */
DescribeCloudResourceStatusResponse Client::describeCloudResourceStatusWithOptions(const DescribeCloudResourceStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSecretId()) {
    query["SecretId"] = request.getSecretId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCloudResourceStatus"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCloudResourceStatusResponse>();
}

/**
 * @summary Queries the number of cloud resources on which certificates were deployed by using a multi-cloud deployment task.
 *
 * @param request DescribeCloudResourceStatusRequest
 * @return DescribeCloudResourceStatusResponse
 */
DescribeCloudResourceStatusResponse Client::describeCloudResourceStatus(const DescribeCloudResourceStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeCloudResourceStatusWithOptions(request, runtime);
}

/**
 * @summary Retrieves information about a certificate deployment task, including the task status, target resources, and certificates.
 *
 * @param request DescribeDeploymentJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDeploymentJobResponse
 */
DescribeDeploymentJobResponse Client::describeDeploymentJobWithOptions(const DescribeDeploymentJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDeploymentJob"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDeploymentJobResponse>();
}

/**
 * @summary Retrieves information about a certificate deployment task, including the task status, target resources, and certificates.
 *
 * @param request DescribeDeploymentJobRequest
 * @return DescribeDeploymentJobResponse
 */
DescribeDeploymentJobResponse Client::describeDeploymentJob(const DescribeDeploymentJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDeploymentJobWithOptions(request, runtime);
}

/**
 * @summary Queries the execution status summary of a certificate deployment task, including the number of succeeded and failed workers.
 *
 * @param request DescribeDeploymentJobStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeDeploymentJobStatusResponse
 */
DescribeDeploymentJobStatusResponse Client::describeDeploymentJobStatusWithOptions(const DescribeDeploymentJobStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeDeploymentJobStatus"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeDeploymentJobStatusResponse>();
}

/**
 * @summary Queries the execution status summary of a certificate deployment task, including the number of succeeded and failed workers.
 *
 * @param request DescribeDeploymentJobStatusRequest
 * @return DescribeDeploymentJobStatusResponse
 */
DescribeDeploymentJobStatusResponse Client::describeDeploymentJobStatus(const DescribeDeploymentJobStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeDeploymentJobStatusWithOptions(request, runtime);
}

/**
 * @summary Queries the quota and usage of domain validated (DV) certificate packages.
 *
 * @param request DescribePackageStateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribePackageStateResponse
 */
DescribePackageStateResponse Client::describePackageStateWithOptions(const DescribePackageStateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProductCode()) {
    query["ProductCode"] = request.getProductCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribePackageState"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribePackageStateResponse>();
}

/**
 * @summary Queries the quota and usage of domain validated (DV) certificate packages.
 *
 * @param request DescribePackageStateRequest
 * @return DescribePackageStateResponse
 */
DescribePackageStateResponse Client::describePackageState(const DescribePackageStateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describePackageStateWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a certificate stored in a certificate warehouse.
 *
 * @param request DescribeWarehouseCertRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeWarehouseCertResponse
 */
DescribeWarehouseCertResponse Client::describeWarehouseCertWithOptions(const DescribeWarehouseCertRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertIdentifier()) {
    query["CertIdentifier"] = request.getCertIdentifier();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeWarehouseCert"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeWarehouseCertResponse>();
}

/**
 * @summary Retrieves the details of a certificate stored in a certificate warehouse.
 *
 * @param request DescribeWarehouseCertRequest
 * @return DescribeWarehouseCertResponse
 */
DescribeWarehouseCertResponse Client::describeWarehouseCert(const DescribeWarehouseCertRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return describeWarehouseCertWithOptions(request, runtime);
}

/**
 * @summary Encrypts data by using a certificate in a certificate application repository.
 *
 * @description The queries per second (QPS) limit for a single user is 10. If you exceed this limit, API calls are throttled, which may affect your business. To prevent this, call this operation at a reasonable rate.
 *
 * @param request EncryptRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return EncryptResponse
 */
EncryptResponse Client::encryptWithOptions(const EncryptRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCertIdentifier()) {
    query["CertIdentifier"] = request.getCertIdentifier();
  }

  if (!!request.hasCustomIdentifier()) {
    query["CustomIdentifier"] = request.getCustomIdentifier();
  }

  if (!!request.hasMessageType()) {
    query["MessageType"] = request.getMessageType();
  }

  if (!!request.hasPlaintext()) {
    query["Plaintext"] = request.getPlaintext();
  }

  if (!!request.hasWarehouseId()) {
    query["WarehouseId"] = request.getWarehouseId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "Encrypt"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EncryptResponse>();
}

/**
 * @summary Encrypts data by using a certificate in a certificate application repository.
 *
 * @description The queries per second (QPS) limit for a single user is 10. If you exceed this limit, API calls are throttled, which may affect your business. To prevent this, call this operation at a reasonable rate.
 *
 * @param request EncryptRequest
 * @return EncryptResponse
 */
EncryptResponse Client::encrypt(const EncryptRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return encryptWithOptions(request, runtime);
}

/**
 * @summary Queries the number of assets.
 *
 * @description Queries the number of CA certificates (including root CA certificates and subordinate CA certificates) that you have created.
 * ## QPS limit
 * The China single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this API appropriately.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAssetCountResponse
 */
GetAssetCountResponse Client::getAssetCountWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetAssetCount"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAssetCountResponse>();
}

/**
 * @summary Queries the number of assets.
 *
 * @description Queries the number of CA certificates (including root CA certificates and subordinate CA certificates) that you have created.
 * ## QPS limit
 * The China single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this API appropriately.
 *
 * @return GetAssetCountResponse
 */
GetAssetCountResponse Client::getAssetCount() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getAssetCountWithOptions(runtime);
}

/**
 * @summary Queries the remaining quota for certificate application repository operations.
 *
 * @description The queries per second (QPS) limit for this operation is 10 calls per second for each user. If you exceed the limit, your API calls are throttled. This may impact your business. Call this operation at a reasonable rate.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCertWarehouseQuotaResponse
 */
GetCertWarehouseQuotaResponse Client::getCertWarehouseQuotaWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetCertWarehouseQuota"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCertWarehouseQuotaResponse>();
}

/**
 * @summary Queries the remaining quota for certificate application repository operations.
 *
 * @description The queries per second (QPS) limit for this operation is 10 calls per second for each user. If you exceed the limit, your API calls are throttled. This may impact your business. Call this operation at a reasonable rate.
 *
 * @return GetCertWarehouseQuotaResponse
 */
GetCertWarehouseQuotaResponse Client::getCertWarehouseQuota() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCertWarehouseQuotaWithOptions(runtime);
}

/**
 * @summary Queries the details of a certificate. The certificate content and private key are not returned.
 *
 * @description The queries per second (QPS) limit for a single user is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
 *
 * @param request GetCertificateDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCertificateDetailResponse
 */
GetCertificateDetailResponse Client::getCertificateDetailWithOptions(const GetCertificateDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificateId()) {
    query["CertificateId"] = request.getCertificateId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCertificateDetail"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCertificateDetailResponse>();
}

/**
 * @summary Queries the details of a certificate. The certificate content and private key are not returned.
 *
 * @description The queries per second (QPS) limit for a single user is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call this API operation at a reasonable frequency.
 *
 * @param request GetCertificateDetailRequest
 * @return GetCertificateDetailResponse
 */
GetCertificateDetailResponse Client::getCertificateDetail(const GetCertificateDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCertificateDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the number of certificate resource plans.
 *
 * @description Queries the number of CA certificates that you have created, including root CA certificates and subordinate CA certificates.
 * ## QPS limits
 * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
 *
 * @param request GetCertificatePackageCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCertificatePackageCountResponse
 */
GetCertificatePackageCountResponse Client::getCertificatePackageCountWithOptions(const GetCertificatePackageCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetCertificatePackageCount"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCertificatePackageCountResponse>();
}

/**
 * @summary Queries the number of certificate resource plans.
 *
 * @description Queries the number of CA certificates that you have created, including root CA certificates and subordinate CA certificates.
 * ## QPS limits
 * The queries per second (QPS) limit per user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable frequency.
 *
 * @param request GetCertificatePackageCountRequest
 * @return GetCertificatePackageCountResponse
 */
GetCertificatePackageCountResponse Client::getCertificatePackageCount(const GetCertificatePackageCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCertificatePackageCountWithOptions(request, runtime);
}

/**
 * @summary Retrieves the company details.
 *
 * @param request GetCompanyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCompanyResponse
 */
GetCompanyResponse Client::getCompanyWithOptions(const GetCompanyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCompanyId()) {
    query["CompanyId"] = request.getCompanyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCompany"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCompanyResponse>();
}

/**
 * @summary Retrieves the company details.
 *
 * @param request GetCompanyRequest
 * @return GetCompanyResponse
 */
GetCompanyResponse Client::getCompany(const GetCompanyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCompanyWithOptions(request, runtime);
}

/**
 * @summary Retrieves a contact.
 *
 * @description Queries the details of a contact.
 * ## Rate limit
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Plan your calls accordingly.
 *
 * @param request GetContactRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetContactResponse
 */
GetContactResponse Client::getContactWithOptions(const GetContactRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContactId()) {
    query["ContactId"] = request.getContactId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetContact"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetContactResponse>();
}

/**
 * @summary Retrieves a contact.
 *
 * @description Queries the details of a contact.
 * ## Rate limit
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Plan your calls accordingly.
 *
 * @param request GetContactRequest
 * @return GetContactResponse
 */
GetContactResponse Client::getContact(const GetContactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getContactWithOptions(request, runtime);
}

/**
 * @summary Queries the content of a certificate signing request (CSR).
 *
 * @param request GetCsrDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetCsrDetailResponse
 */
GetCsrDetailResponse Client::getCsrDetailWithOptions(const GetCsrDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCsrId()) {
    query["CsrId"] = request.getCsrId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetCsrDetail"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetCsrDetailResponse>();
}

/**
 * @summary Queries the content of a certificate signing request (CSR).
 *
 * @param request GetCsrDetailRequest
 * @return GetCsrDetailResponse
 */
GetCsrDetailResponse Client::getCsrDetail(const GetCsrDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getCsrDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the details of an instance.
 *
 * @description Queries the status information of a private certificate authority (CA) instance purchased through the SSL Certificate Service console based on the instance ID. The information includes the instance status, the total number of certificates, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA in the [digital certificate management service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limits
 * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Invoke this operation at a reasonable frequency.
 *
 * @param request GetInstanceDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetInstanceDetailResponse
 */
GetInstanceDetailResponse Client::getInstanceDetailWithOptions(const GetInstanceDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasOwnerUserId()) {
    query["OwnerUserId"] = request.getOwnerUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetInstanceDetail"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetInstanceDetailResponse>();
}

/**
 * @summary Queries the details of an instance.
 *
 * @description Queries the status information of a private certificate authority (CA) instance purchased through the SSL Certificate Service console based on the instance ID. The information includes the instance status, the total number of certificates, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA in the [digital certificate management service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limits
 * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Invoke this operation at a reasonable frequency.
 *
 * @param request GetInstanceDetailRequest
 * @return GetInstanceDetailResponse
 */
GetInstanceDetailResponse Client::getInstanceDetail(const GetInstanceDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getInstanceDetailWithOptions(request, runtime);
}

/**
 * @summary Queries instance statistics.
 *
 * @param request GetInstanceSummaryRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetInstanceSummaryResponse
 */
GetInstanceSummaryResponse Client::getInstanceSummaryWithOptions(const GetInstanceSummaryRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasInstanceType()) {
    query["InstanceType"] = request.getInstanceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetInstanceSummary"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetInstanceSummaryResponse>();
}

/**
 * @summary Queries instance statistics.
 *
 * @param request GetInstanceSummaryRequest
 * @return GetInstanceSummaryResponse
 */
GetInstanceSummaryResponse Client::getInstanceSummary(const GetInstanceSummaryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getInstanceSummaryWithOptions(request, runtime);
}

/**
 * @summary Queries the matched resources.
 *
 * @description Queries the status information of a private CA instance that you purchased in the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates included, and the number of issued certificates.
 * Before you call this operation, you must purchase a private CA in the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limits
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request GetMatchedResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMatchedResourcesResponse
 */
GetMatchedResourcesResponse Client::getMatchedResourcesWithOptions(const GetMatchedResourcesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertIds()) {
    query["CertIds"] = request.getCertIds();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceScope()) {
    query["ResourceScope"] = request.getResourceScope();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMatchedResources"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMatchedResourcesResponse>();
}

/**
 * @summary Queries the matched resources.
 *
 * @description Queries the status information of a private CA instance that you purchased in the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates included, and the number of issued certificates.
 * Before you call this operation, you must purchase a private CA in the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limits
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request GetMatchedResourcesRequest
 * @return GetMatchedResourcesResponse
 */
GetMatchedResourcesResponse Client::getMatchedResources(const GetMatchedResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getMatchedResourcesWithOptions(request, runtime);
}

/**
 * @summary Queries the number of assets with certificate-related risks, such as expired or soon-to-expire certificates.
 *
 * @description This operation queries the number of created Certificate Authority (CA) certificates, including root and subordinate CA certificates.
 * ## QPS limits
 * The queries per second (QPS) limit for a single user is 10 calls per second. If you exceed this limit, API calls are rate-limited, which may affect your business. We recommend that you call this operation at a reasonable frequency.
 *
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRiskCountResponse
 */
GetRiskCountResponse Client::getRiskCountWithOptions(const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest();
  Params params = Params(json({
    {"action" , "GetRiskCount"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRiskCountResponse>();
}

/**
 * @summary Queries the number of assets with certificate-related risks, such as expired or soon-to-expire certificates.
 *
 * @description This operation queries the number of created Certificate Authority (CA) certificates, including root and subordinate CA certificates.
 * ## QPS limits
 * The queries per second (QPS) limit for a single user is 10 calls per second. If you exceed this limit, API calls are rate-limited, which may affect your business. We recommend that you call this operation at a reasonable frequency.
 *
 * @return GetRiskCountResponse
 */
GetRiskCountResponse Client::getRiskCount() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getRiskCountWithOptions(runtime);
}

/**
 * @summary Queries the submission result of a certificate application.
 *
 * @description This operation queries the submission result of a certificate application.
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request GetTaskAttributeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTaskAttributeResponse
 */
GetTaskAttributeResponse Client::getTaskAttributeWithOptions(const GetTaskAttributeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  if (!!request.hasTaskType()) {
    query["TaskType"] = request.getTaskType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTaskAttribute"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTaskAttributeResponse>();
}

/**
 * @summary Queries the submission result of a certificate application.
 *
 * @description This operation queries the submission result of a certificate application.
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
 *
 * @param request GetTaskAttributeRequest
 * @return GetTaskAttributeResponse
 */
GetTaskAttributeResponse Client::getTaskAttribute(const GetTaskAttributeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getTaskAttributeWithOptions(request, runtime);
}

/**
 * @summary Retrieves the details of a certificate, including basic information and public and private key content. You can use this operation to download the certificate content and the private key.
 *
 * @description The queries per second (QPS) limit per user for this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
 *
 * @param request GetUserCertificateDetailRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetUserCertificateDetailResponse
 */
GetUserCertificateDetailResponse Client::getUserCertificateDetailWithOptions(const GetUserCertificateDetailRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertFilter()) {
    query["CertFilter"] = request.getCertFilter();
  }

  if (!!request.hasCertId()) {
    query["CertId"] = request.getCertId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetUserCertificateDetail"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetUserCertificateDetailResponse>();
}

/**
 * @summary Retrieves the details of a certificate, including basic information and public and private key content. You can use this operation to download the certificate content and the private key.
 *
 * @description The queries per second (QPS) limit per user for this operation is 100. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable rate.
 *
 * @param request GetUserCertificateDetailRequest
 * @return GetUserCertificateDetailResponse
 */
GetUserCertificateDetailResponse Client::getUserCertificateDetail(const GetUserCertificateDetailRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return getUserCertificateDetailWithOptions(request, runtime);
}

/**
 * @summary Queries the resource statistics list of cloud services.
 *
 * @description Queries the number of CA certificates (including root CA certificates and subordinate CA certificates) that you have created.
 * ## QPS limit
 * The China single-user QPS limit for this operation is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request ListAssetCountRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAssetCountResponse
 */
ListAssetCountResponse Client::listAssetCountWithOptions(const ListAssetCountRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasEndDate()) {
    query["EndDate"] = request.getEndDate();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  if (!!request.hasStartDate()) {
    query["StartDate"] = request.getStartDate();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAssetCount"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAssetCountResponse>();
}

/**
 * @summary Queries the resource statistics list of cloud services.
 *
 * @description Queries the number of CA certificates (including root CA certificates and subordinate CA certificates) that you have created.
 * ## QPS limit
 * The China single-user QPS limit for this operation is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request ListAssetCountRequest
 * @return ListAssetCountResponse
 */
ListAssetCountResponse Client::listAssetCount(const ListAssetCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listAssetCountWithOptions(request, runtime);
}

/**
 * @summary This API queries certificates in the certificate store.
 *
 * @description The single-user QPS limit for this API is 10. Calls exceeding this limit are throttled, which may impact your business. Plan your API calls accordingly.
 *
 * @param request ListCertRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCertResponse
 */
ListCertResponse Client::listCertWithOptions(const ListCertRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertType()) {
    query["CertType"] = request.getCertType();
  }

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

  if (!!request.hasSourceType()) {
    query["SourceType"] = request.getSourceType();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasWarehouseId()) {
    query["WarehouseId"] = request.getWarehouseId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCert"},
    {"version" , "2020-04-07"},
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
 * @summary This API queries certificates in the certificate store.
 *
 * @description The single-user QPS limit for this API is 10. Calls exceeding this limit are throttled, which may impact your business. Plan your API calls accordingly.
 *
 * @param request ListCertRequest
 * @return ListCertResponse
 */
ListCertResponse Client::listCert(const ListCertRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCertWithOptions(request, runtime);
}

/**
 * @summary Queries the list of certificate repositories.
 *
 * @description Queries the list of certificate repositories.
 * ### QPS limit
 * The single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this API appropriately.
 *
 * @param request ListCertWarehouseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCertWarehouseResponse
 */
ListCertWarehouseResponse Client::listCertWarehouseWithOptions(const ListCertWarehouseRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  if (!!request.hasType()) {
    query["Type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCertWarehouse"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCertWarehouseResponse>();
}

/**
 * @summary Queries the list of certificate repositories.
 *
 * @description Queries the list of certificate repositories.
 * ### QPS limit
 * The single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, the API calls are throttled, which may affect your business. Call this API appropriately.
 *
 * @param request ListCertWarehouseRequest
 * @return ListCertWarehouseResponse
 */
ListCertWarehouseResponse Client::listCertWarehouse(const ListCertWarehouseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCertWarehouseWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of certificates.
 *
 * @description This operation queries the operation logs of CA certificates, including root CA certificates and subordinate CA certificates. Examples include creation logs and status modification logs.
 * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request ListCertificatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCertificatesResponse
 */
ListCertificatesResponse Client::listCertificatesWithOptions(const ListCertificatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificateSource()) {
    query["CertificateSource"] = request.getCertificateSource();
  }

  if (!!request.hasCertificateStatus()) {
    query["CertificateStatus"] = request.getCertificateStatus();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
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
    {"action" , "ListCertificates"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCertificatesResponse>();
}

/**
 * @summary Retrieves a list of certificates.
 *
 * @description This operation queries the operation logs of CA certificates, including root CA certificates and subordinate CA certificates. Examples include creation logs and status modification logs.
 * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed.
 *
 * @param request ListCertificatesRequest
 * @return ListCertificatesResponse
 */
ListCertificatesResponse Client::listCertificates(const ListCertificatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCertificatesWithOptions(request, runtime);
}

/**
 * @summary Queries the AccessKey pairs that are configured for multi-cloud certificate deployment.
 *
 * @param request ListCloudAccessRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCloudAccessResponse
 */
ListCloudAccessResponse Client::listCloudAccessWithOptions(const ListCloudAccessRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCloudName()) {
    query["CloudName"] = request.getCloudName();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasSecretId()) {
    query["SecretId"] = request.getSecretId();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCloudAccess"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCloudAccessResponse>();
}

/**
 * @summary Queries the AccessKey pairs that are configured for multi-cloud certificate deployment.
 *
 * @param request ListCloudAccessRequest
 * @return ListCloudAccessResponse
 */
ListCloudAccessResponse Client::listCloudAccess(const ListCloudAccessRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCloudAccessWithOptions(request, runtime);
}

/**
 * @summary Queries the cloud resources on which certificates are deployed, such as Server Load Balancer (SLB) instances and CDN domains.
 *
 * @param tmpReq ListCloudResourcesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCloudResourcesResponse
 */
ListCloudResourcesResponse Client::listCloudResourcesWithOptions(const ListCloudResourcesRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListCloudResourcesShrinkRequest request = ListCloudResourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCertIds()) {
    request.setCertIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCertIds(), "CertIds", "json"));
  }

  json query = {};
  if (!!request.hasCertIdsShrink()) {
    query["CertIds"] = request.getCertIdsShrink();
  }

  if (!!request.hasCloudName()) {
    query["CloudName"] = request.getCloudName();
  }

  if (!!request.hasCloudProduct()) {
    query["CloudProduct"] = request.getCloudProduct();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasSecretId()) {
    query["SecretId"] = request.getSecretId();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCloudResources"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCloudResourcesResponse>();
}

/**
 * @summary Queries the cloud resources on which certificates are deployed, such as Server Load Balancer (SLB) instances and CDN domains.
 *
 * @param request ListCloudResourcesRequest
 * @return ListCloudResourcesResponse
 */
ListCloudResourcesResponse Client::listCloudResources(const ListCloudResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCloudResourcesWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of companies.
 *
 * @param request ListCompaniesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCompaniesResponse
 */
ListCompaniesResponse Client::listCompaniesWithOptions(const ListCompaniesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCompanyId()) {
    query["CompanyId"] = request.getCompanyId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCompanies"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCompaniesResponse>();
}

/**
 * @summary Retrieves a list of companies.
 *
 * @param request ListCompaniesRequest
 * @return ListCompaniesResponse
 */
ListCompaniesResponse Client::listCompanies(const ListCompaniesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCompaniesWithOptions(request, runtime);
}

/**
 * @summary Retrieves the list of contacts.
 *
 * @param request ListContactRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListContactResponse
 */
ListContactResponse Client::listContactWithOptions(const ListContactRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListContact"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListContactResponse>();
}

/**
 * @summary Retrieves the list of contacts.
 *
 * @param request ListContactRequest
 * @return ListContactResponse
 */
ListContactResponse Client::listContact(const ListContactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listContactWithOptions(request, runtime);
}

/**
 * @summary Queries the certificate signing requests (CSRs) in your account.
 *
 * @param request ListCsrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCsrResponse
 */
ListCsrResponse Client::listCsrWithOptions(const ListCsrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAlgorithm()) {
    query["Algorithm"] = request.getAlgorithm();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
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
    {"action" , "ListCsr"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCsrResponse>();
}

/**
 * @summary Queries the certificate signing requests (CSRs) in your account.
 *
 * @param request ListCsrRequest
 * @return ListCsrResponse
 */
ListCsrResponse Client::listCsr(const ListCsrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listCsrWithOptions(request, runtime);
}

/**
 * @summary Queries the list of deployment tasks.
 *
 * @description After a task is created, it is in the editing state. You must call the UpdateDeploymentJobStatus operation to change the state to pending. Otherwise, the task will not be executed.
 *
 * @param request ListDeploymentJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDeploymentJobResponse
 */
ListDeploymentJobResponse Client::listDeploymentJobWithOptions(const ListDeploymentJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertId()) {
    query["CertId"] = request.getCertId();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasJobType()) {
    query["JobType"] = request.getJobType();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDeploymentJob"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDeploymentJobResponse>();
}

/**
 * @summary Queries the list of deployment tasks.
 *
 * @description After a task is created, it is in the editing state. You must call the UpdateDeploymentJobStatus operation to change the state to pending. Otherwise, the task will not be executed.
 *
 * @param request ListDeploymentJobRequest
 * @return ListDeploymentJobResponse
 */
ListDeploymentJobResponse Client::listDeploymentJob(const ListDeploymentJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDeploymentJobWithOptions(request, runtime);
}

/**
 * @summary Retrieves the basic information of certificates deployed to cloud services after a deployment task is created, such as the certificate instance ID, certificate type, and certificate name.
 *
 * @param request ListDeploymentJobCertRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDeploymentJobCertResponse
 */
ListDeploymentJobCertResponse Client::listDeploymentJobCertWithOptions(const ListDeploymentJobCertRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDeploymentJobCert"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDeploymentJobCertResponse>();
}

/**
 * @summary Retrieves the basic information of certificates deployed to cloud services after a deployment task is created, such as the certificate instance ID, certificate type, and certificate name.
 *
 * @param request ListDeploymentJobCertRequest
 * @return ListDeploymentJobCertResponse
 */
ListDeploymentJobCertResponse Client::listDeploymentJobCert(const ListDeploymentJobCertRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDeploymentJobCertWithOptions(request, runtime);
}

/**
 * @summary Queries the cloud resources associated with a deployment task. An empty list indicates that the resources are invalid and must be re-associated.
 *
 * @param request ListDeploymentJobResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDeploymentJobResourceResponse
 */
ListDeploymentJobResourceResponse Client::listDeploymentJobResourceWithOptions(const ListDeploymentJobResourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDeploymentJobResource"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDeploymentJobResourceResponse>();
}

/**
 * @summary Queries the cloud resources associated with a deployment task. An empty list indicates that the resources are invalid and must be re-associated.
 *
 * @param request ListDeploymentJobResourceRequest
 * @return ListDeploymentJobResourceResponse
 */
ListDeploymentJobResourceResponse Client::listDeploymentJobResource(const ListDeploymentJobResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listDeploymentJobResourceWithOptions(request, runtime);
}

/**
 * @summary Retrieves a list of instances.
 *
 * @description Queries the status information of a private certificate authority (CA) instance that you purchased from the Certificate Management Service console by using the instance ID. The status information includes the instance status, the total number of certificates, and the number of issued certificates.
 * Before you call this operation, you must purchase a private CA from the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limits
 * You can call this operation up to 10 times per second per user. If the number of calls per second exceeds the limit, throttling is triggered, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request ListInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInstancesResponse
 */
ListInstancesResponse Client::listInstancesWithOptions(const ListInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoReissueFlag()) {
    query["AutoReissueFlag"] = request.getAutoReissueFlag();
  }

  if (!!request.hasBrand()) {
    query["Brand"] = request.getBrand();
  }

  if (!!request.hasCertificateStatus()) {
    query["CertificateStatus"] = request.getCertificateStatus();
  }

  if (!!request.hasCertificateType()) {
    query["CertificateType"] = request.getCertificateType();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasInstanceType()) {
    query["InstanceType"] = request.getInstanceType();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasServerDeployFlag()) {
    query["ServerDeployFlag"] = request.getServerDeployFlag();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasVersionType()) {
    query["VersionType"] = request.getVersionType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListInstances"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInstancesResponse>();
}

/**
 * @summary Retrieves a list of instances.
 *
 * @description Queries the status information of a private certificate authority (CA) instance that you purchased from the Certificate Management Service console by using the instance ID. The status information includes the instance status, the total number of certificates, and the number of issued certificates.
 * Before you call this operation, you must purchase a private CA from the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limits
 * You can call this operation up to 10 times per second per user. If the number of calls per second exceeds the limit, throttling is triggered, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request ListInstancesRequest
 * @return ListInstancesResponse
 */
ListInstancesResponse Client::listInstances(const ListInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of tag keys and values.
 *
 * @description Queries the status information of a private CA instance purchased through the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA through the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your services. Make API invocations at a reasonable rate.
 *
 * @param request ListTagKeysRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagKeysResponse
 */
ListTagKeysResponse Client::listTagKeysWithOptions(const ListTagKeysRequest &request, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasPageSize()) {
    query["PageSize"] = request.getPageSize();
  }

  if (!!request.hasRegionId()) {
    query["RegionId"] = request.getRegionId();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagKeys"},
    {"version" , "2020-04-07"},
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
 * @summary Queries the list of tag keys and values.
 *
 * @description Queries the status information of a private CA instance purchased through the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA through the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your services. Make API invocations at a reasonable rate.
 *
 * @param request ListTagKeysRequest
 * @return ListTagKeysResponse
 */
ListTagKeysResponse Client::listTagKeys(const ListTagKeysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagKeysWithOptions(request, runtime);
}

/**
 * @summary Queries the tags associated with a resource.
 *
 * @description This operation queries the status information of a private certificate authority (CA) instance that you purchased through the SSL Certificate Service console by using the ID of the private CA instance. The information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA through the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## Rate limit
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke this operation at a reasonable rate.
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
    {"version" , "2020-04-07"},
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
 * @summary Queries the tags associated with a resource.
 *
 * @description This operation queries the status information of a private certificate authority (CA) instance that you purchased through the SSL Certificate Service console by using the ID of the private CA instance. The information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA through the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## Rate limit
 * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke this operation at a reasonable rate.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTagResourcesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of managed orders.
 *
 * @description This operation queries the managed orders for a certificate or an order.
 * ## QPS limits
 * The queries per second (QPS) limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable rate.
 *
 * @param request ListTrusteeOrderRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTrusteeOrderResponse
 */
ListTrusteeOrderResponse Client::listTrusteeOrderWithOptions(const ListTrusteeOrderRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificateId()) {
    query["CertificateId"] = request.getCertificateId();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTrusteeOrder"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTrusteeOrderResponse>();
}

/**
 * @summary Queries the list of managed orders.
 *
 * @description This operation queries the managed orders for a certificate or an order.
 * ## QPS limits
 * The queries per second (QPS) limit per user for this operation is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable rate.
 *
 * @param request ListTrusteeOrderRequest
 * @return ListTrusteeOrderResponse
 */
ListTrusteeOrderResponse Client::listTrusteeOrder(const ListTrusteeOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listTrusteeOrderWithOptions(request, runtime);
}

/**
 * @summary Queries the certificate list of an upload instance.
 *
 * @description This operation queries the status information of a private certificate authority (CA) instance that you purchased through the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA through the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request ListUploadInstanceCertificatesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUploadInstanceCertificatesResponse
 */
ListUploadInstanceCertificatesResponse Client::listUploadInstanceCertificatesWithOptions(const ListUploadInstanceCertificatesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificateStatus()) {
    query["CertificateStatus"] = request.getCertificateStatus();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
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

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUploadInstanceCertificates"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUploadInstanceCertificatesResponse>();
}

/**
 * @summary Queries the certificate list of an upload instance.
 *
 * @description This operation queries the status information of a private certificate authority (CA) instance that you purchased through the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA through the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable rate.
 *
 * @param request ListUploadInstanceCertificatesRequest
 * @return ListUploadInstanceCertificatesResponse
 */
ListUploadInstanceCertificatesResponse Client::listUploadInstanceCertificates(const ListUploadInstanceCertificatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listUploadInstanceCertificatesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of uploaded certificate instances.
 *
 * @description Queries the status information of a Private Certificate Authority (PCA) instance that you purchased in the SSL Certificate Service console by using the ID of the PCA instance. The information includes the instance status of the PCA instance, the total number of certificates, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA in the [digital certificate management service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit per user is 10 queries per second. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke this operation as needed.
 *
 * @param request ListUploadInstancesRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUploadInstancesResponse
 */
ListUploadInstancesResponse Client::listUploadInstancesWithOptions(const ListUploadInstancesRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificateStatus()) {
    query["CertificateStatus"] = request.getCertificateStatus();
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

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTrusteeFlag()) {
    query["TrusteeFlag"] = request.getTrusteeFlag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUploadInstances"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUploadInstancesResponse>();
}

/**
 * @summary Queries the list of uploaded certificate instances.
 *
 * @description Queries the status information of a Private Certificate Authority (PCA) instance that you purchased in the SSL Certificate Service console by using the ID of the PCA instance. The information includes the instance status of the PCA instance, the total number of certificates, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA in the [digital certificate management service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit per user is 10 queries per second. If the limit is exceeded, API invocations are throttled, which may affect your services. Invoke this operation as needed.
 *
 * @param request ListUploadInstancesRequest
 * @return ListUploadInstancesResponse
 */
ListUploadInstancesResponse Client::listUploadInstances(const ListUploadInstancesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listUploadInstancesWithOptions(request, runtime);
}

/**
 * @summary Queries the list of user certificates or orders.
 *
 * @description This operation is generally used to query the list of user certificates or orders. If OrderType is set to CERT or UPLOAD, the certificate list is queried. If OrderType is set to CPACK or BUY, the order list is queried.
 * ## QPS limits
 * The QPS limit per user is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request ListUserCertificateOrderRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListUserCertificateOrderResponse
 */
ListUserCertificateOrderResponse Client::listUserCertificateOrderWithOptions(const ListUserCertificateOrderRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasKeyword()) {
    query["Keyword"] = request.getKeyword();
  }

  if (!!request.hasOrderType()) {
    query["OrderType"] = request.getOrderType();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListUserCertificateOrder"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListUserCertificateOrderResponse>();
}

/**
 * @summary Queries the list of user certificates or orders.
 *
 * @description This operation is generally used to query the list of user certificates or orders. If OrderType is set to CERT or UPLOAD, the certificate list is queried. If OrderType is set to CPACK or BUY, the order list is queried.
 * ## QPS limits
 * The QPS limit per user is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
 *
 * @param request ListUserCertificateOrderRequest
 * @return ListUserCertificateOrderResponse
 */
ListUserCertificateOrderResponse Client::listUserCertificateOrder(const ListUserCertificateOrderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listUserCertificateOrderWithOptions(request, runtime);
}

/**
 * @summary Lists warehouses.
 *
 * @description This operation lists your warehouses.
 * ### QPS limit
 * This operation has a per-user QPS limit of 10 requests per second. Calls exceeding this limit are throttled, which can affect your business.
 *
 * @param tmpReq ListWarehouseRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWarehouseResponse
 */
ListWarehouseResponse Client::listWarehouseWithOptions(const ListWarehouseRequest &tmpReq, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListWarehouseShrinkRequest request = ListWarehouseShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasWarehouseInstanceIds()) {
    request.setWarehouseInstanceIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getWarehouseInstanceIds(), "WarehouseInstanceIds", "json"));
  }

  if (!!tmpReq.hasWarehouseTypes()) {
    request.setWarehouseTypesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getWarehouseTypes(), "WarehouseTypes", "json"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasWarehouseInstanceIdsShrink()) {
    query["WarehouseInstanceIds"] = request.getWarehouseInstanceIdsShrink();
  }

  if (!!request.hasWarehouseTypesShrink()) {
    query["WarehouseTypes"] = request.getWarehouseTypesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWarehouse"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWarehouseResponse>();
}

/**
 * @summary Lists warehouses.
 *
 * @description This operation lists your warehouses.
 * ### QPS limit
 * This operation has a per-user QPS limit of 10 requests per second. Calls exceeding this limit are throttled, which can affect your business.
 *
 * @param request ListWarehouseRequest
 * @return ListWarehouseResponse
 */
ListWarehouseResponse Client::listWarehouse(const ListWarehouseRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listWarehouseWithOptions(request, runtime);
}

/**
 * @summary Queries the worker tasks of a deployment task. Each worker task deploys a certificate to a specific cloud resource in a cloud service.
 *
 * @param request ListWorkerResourceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListWorkerResourceResponse
 */
ListWorkerResourceResponse Client::listWorkerResourceWithOptions(const ListWorkerResourceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCloudProduct()) {
    query["CloudProduct"] = request.getCloudProduct();
  }

  if (!!request.hasCurrentPage()) {
    query["CurrentPage"] = request.getCurrentPage();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasShowSize()) {
    query["ShowSize"] = request.getShowSize();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListWorkerResource"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListWorkerResourceResponse>();
}

/**
 * @summary Queries the worker tasks of a deployment task. Each worker task deploys a certificate to a specific cloud resource in a cloud service.
 *
 * @param request ListWorkerResourceRequest
 * @return ListWorkerResourceResponse
 */
ListWorkerResourceResponse Client::listWorkerResource(const ListWorkerResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return listWorkerResourceWithOptions(request, runtime);
}

/**
 * @summary Changes the resource group to which a certificate or certificate order belongs.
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
    {"version" , "2020-04-07"},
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
 * @summary Changes the resource group to which a certificate or certificate order belongs.
 *
 * @param request MoveResourceGroupRequest
 * @return MoveResourceGroupResponse
 */
MoveResourceGroupResponse Client::moveResourceGroup(const MoveResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return moveResourceGroupWithOptions(request, runtime);
}

/**
 * @summary Refunds an instance within 7 days.
 *
 * @description This operation refunds an instance within 7 days. You must first purchase a subscription instance in the console and then call ListInstances to obtain the instance ID.
 * ## Rate limit
 * The rate limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable rate.
 *
 * @param request RefundInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefundInstanceResponse
 */
RefundInstanceResponse Client::refundInstanceWithOptions(const RefundInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RefundInstance"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefundInstanceResponse>();
}

/**
 * @summary Refunds an instance within 7 days.
 *
 * @description This operation refunds an instance within 7 days. You must first purchase a subscription instance in the console and then call ListInstances to obtain the instance ID.
 * ## Rate limit
 * The rate limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the operation at a reasonable rate.
 *
 * @param request RefundInstanceRequest
 * @return RefundInstanceResponse
 */
RefundInstanceResponse Client::refundInstance(const RefundInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return refundInstanceWithOptions(request, runtime);
}

/**
 * @summary Submits a renewal application for an issued SSL certificate.
 *
 * @description You can call the RenewCertificateOrderForPackageRequest operation to submit a renewal application for a certificate only when the order of the certificate is in the expiring state. After the renewal is complete, a new certificate order whose status is pending application is generated. You must submit a certificate application for the new certificate order and install the new certificate after the new certificate is issued.
 * > You can call the [DescribeCertificateState](https://help.aliyun.com/document_detail/164111.html) operation to query the status of a certificate application order. If the value of the **Type** response parameter is **certificate**, the certificate is issued.
 *
 * @param request RenewCertificateOrderForPackageRequestRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RenewCertificateOrderForPackageRequestResponse
 */
RenewCertificateOrderForPackageRequestResponse Client::renewCertificateOrderForPackageRequestWithOptions(const RenewCertificateOrderForPackageRequestRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCsr()) {
    query["Csr"] = request.getCsr();
  }

  if (!!request.hasOrderId()) {
    query["OrderId"] = request.getOrderId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RenewCertificateOrderForPackageRequest"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RenewCertificateOrderForPackageRequestResponse>();
}

/**
 * @summary Submits a renewal application for an issued SSL certificate.
 *
 * @description You can call the RenewCertificateOrderForPackageRequest operation to submit a renewal application for a certificate only when the order of the certificate is in the expiring state. After the renewal is complete, a new certificate order whose status is pending application is generated. You must submit a certificate application for the new certificate order and install the new certificate after the new certificate is issued.
 * > You can call the [DescribeCertificateState](https://help.aliyun.com/document_detail/164111.html) operation to query the status of a certificate application order. If the value of the **Type** response parameter is **certificate**, the certificate is issued.
 *
 * @param request RenewCertificateOrderForPackageRequestRequest
 * @return RenewCertificateOrderForPackageRequestResponse
 */
RenewCertificateOrderForPackageRequestResponse Client::renewCertificateOrderForPackageRequest(const RenewCertificateOrderForPackageRequestRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return renewCertificateOrderForPackageRequestWithOptions(request, runtime);
}

/**
 * @summary Revokes a certificate.
 *
 * @description This operation performs a paged query to retrieve the details of all revoked client certificates and server certificates. Paging allows you to retrieve information such as the unique identifier, serial number, and revocation date of a certificate.
 * ## QPS limit
 * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API at a reasonable rate.
 *
 * @param request RevokeCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeCertificateResponse
 */
RevokeCertificateResponse Client::revokeCertificateWithOptions(const RevokeCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificateId()) {
    query["CertificateId"] = request.getCertificateId();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RevokeCertificate"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevokeCertificateResponse>();
}

/**
 * @summary Revokes a certificate.
 *
 * @description This operation performs a paged query to retrieve the details of all revoked client certificates and server certificates. Paging allows you to retrieve information such as the unique identifier, serial number, and revocation date of a certificate.
 * ## QPS limit
 * The QPS limit per user for this operation is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your business. Call the API at a reasonable rate.
 *
 * @param request RevokeCertificateRequest
 * @return RevokeCertificateResponse
 */
RevokeCertificateResponse Client::revokeCertificate(const RevokeCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return revokeCertificateWithOptions(request, runtime);
}

/**
 * @summary Revokes a client certificate from the certificate repository.
 *
 * @description The rate limit for this API is 10 queries per second (QPS) per user. If you exceed this limit, subsequent API calls will be throttled, which can disrupt your services. We recommend that you call this API at a reasonable rate.
 *
 * @param request RevokeWHClientCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeWHClientCertificateResponse
 */
RevokeWHClientCertificateResponse Client::revokeWHClientCertificateWithOptions(const RevokeWHClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasIdentifier()) {
    query["Identifier"] = request.getIdentifier();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RevokeWHClientCertificate"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevokeWHClientCertificateResponse>();
}

/**
 * @summary Revokes a client certificate from the certificate repository.
 *
 * @description The rate limit for this API is 10 queries per second (QPS) per user. If you exceed this limit, subsequent API calls will be throttled, which can disrupt your services. We recommend that you call this API at a reasonable rate.
 *
 * @param request RevokeWHClientCertificateRequest
 * @return RevokeWHClientCertificateResponse
 */
RevokeWHClientCertificateResponse Client::revokeWHClientCertificate(const RevokeWHClientCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return revokeWHClientCertificateWithOptions(request, runtime);
}

/**
 * @summary Shares a certificate. Notes: 1) The definition and configuration methods of a company entity, such as through enterprise financial management or a resource directory. 2) The constraint that the source and target accounts must belong to the same company entity. 3) How to query the company entity association of the current account by calling the ListCompanies API.
 *
 * @param request ShareCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return ShareCertificateResponse
 */
ShareCertificateResponse Client::shareCertificateWithOptions(const ShareCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificateId()) {
    query["CertificateId"] = request.getCertificateId();
  }

  if (!!request.hasTargetUserId()) {
    query["TargetUserId"] = request.getTargetUserId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ShareCertificate"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ShareCertificateResponse>();
}

/**
 * @summary Shares a certificate. Notes: 1) The definition and configuration methods of a company entity, such as through enterprise financial management or a resource directory. 2) The constraint that the source and target accounts must belong to the same company entity. 3) How to query the company entity association of the current account by calling the ListCompanies API.
 *
 * @param request ShareCertificateRequest
 * @return ShareCertificateResponse
 */
ShareCertificateResponse Client::shareCertificate(const ShareCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return shareCertificateWithOptions(request, runtime);
}

/**
 * @summary This operation creates a digital signature with a PCA certificate from a certificate repository.
 *
 * @description This operation creates a digital signature with a PCA certificate from a certificate repository.
 * ### QPS limit
 * This operation supports up to 1,000 queries per second (QPS) for a single user. If you exceed this limit, the system throttles your API calls, which can impact your business. Plan your API calls accordingly.
 *
 * @param request SignRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return SignResponse
 */
SignResponse Client::signWithOptions(const SignRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertIdentifier()) {
    query["CertIdentifier"] = request.getCertIdentifier();
  }

  if (!!request.hasCustomIdentifier()) {
    query["CustomIdentifier"] = request.getCustomIdentifier();
  }

  if (!!request.hasMessage()) {
    query["Message"] = request.getMessage();
  }

  if (!!request.hasMessageType()) {
    query["MessageType"] = request.getMessageType();
  }

  if (!!request.hasSigningAlgorithm()) {
    query["SigningAlgorithm"] = request.getSigningAlgorithm();
  }

  if (!!request.hasWarehouseId()) {
    query["WarehouseId"] = request.getWarehouseId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "Sign"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SignResponse>();
}

/**
 * @summary This operation creates a digital signature with a PCA certificate from a certificate repository.
 *
 * @description This operation creates a digital signature with a PCA certificate from a certificate repository.
 * ### QPS limit
 * This operation supports up to 1,000 queries per second (QPS) for a single user. If you exceed this limit, the system throttles your API calls, which can impact your business. Plan your API calls accordingly.
 *
 * @param request SignRequest
 * @return SignResponse
 */
SignResponse Client::sign(const SignRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return signWithOptions(request, runtime);
}

/**
 * @summary Adds tags to a resource.
 *
 * @description This operation queries the status information of a private CA instance purchased through the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA through the [digital certificate management service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke the API at a reasonable rate.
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
    {"version" , "2020-04-07"},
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
 * @summary Adds tags to a resource.
 *
 * @description This operation queries the status information of a private CA instance purchased through the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates contained, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA through the [digital certificate management service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke the API at a reasonable rate.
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
 * @description This operation queries the status information of a private CA instance that you purchased in the SSL Certificate Service console by using the instance ID. The status information includes the status of the CA instance, the total number of digital certificates, and the number of issued digital certificates.
 * Before you invoke this operation, you must purchase a private CA in the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke the operation at a reasonable rate.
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
    {"version" , "2020-04-07"},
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
 * @description This operation queries the status information of a private CA instance that you purchased in the SSL Certificate Service console by using the instance ID. The status information includes the status of the CA instance, the total number of digital certificates, and the number of issued digital certificates.
 * Before you invoke this operation, you must purchase a private CA in the [Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 invocations per second. If the limit is exceeded, API invocations are throttled, which may affect your business. Invoke the operation at a reasonable rate.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return untagResourcesWithOptions(request, runtime);
}

/**
 * @summary Updates the company information.
 *
 * @param request UpdateCompanyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCompanyResponse
 */
UpdateCompanyResponse Client::updateCompanyWithOptions(const UpdateCompanyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCity()) {
    query["City"] = request.getCity();
  }

  if (!!request.hasCompanyAddress()) {
    query["CompanyAddress"] = request.getCompanyAddress();
  }

  if (!!request.hasCompanyCode()) {
    query["CompanyCode"] = request.getCompanyCode();
  }

  if (!!request.hasCompanyEmail()) {
    query["CompanyEmail"] = request.getCompanyEmail();
  }

  if (!!request.hasCompanyId()) {
    query["CompanyId"] = request.getCompanyId();
  }

  if (!!request.hasCompanyName()) {
    query["CompanyName"] = request.getCompanyName();
  }

  if (!!request.hasCompanyPhone()) {
    query["CompanyPhone"] = request.getCompanyPhone();
  }

  if (!!request.hasCompanyType()) {
    query["CompanyType"] = request.getCompanyType();
  }

  if (!!request.hasCountryCode()) {
    query["CountryCode"] = request.getCountryCode();
  }

  if (!!request.hasDepartment()) {
    query["Department"] = request.getDepartment();
  }

  if (!!request.hasLang()) {
    query["Lang"] = request.getLang();
  }

  if (!!request.hasPostCode()) {
    query["PostCode"] = request.getPostCode();
  }

  if (!!request.hasProvince()) {
    query["Province"] = request.getProvince();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateCompany"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCompanyResponse>();
}

/**
 * @summary Updates the company information.
 *
 * @param request UpdateCompanyRequest
 * @return UpdateCompanyResponse
 */
UpdateCompanyResponse Client::updateCompany(const UpdateCompanyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateCompanyWithOptions(request, runtime);
}

/**
 * @summary Updates a contact.
 *
 * @param request UpdateContactRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateContactResponse
 */
UpdateContactResponse Client::updateContactWithOptions(const UpdateContactRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasContactId()) {
    query["ContactId"] = request.getContactId();
  }

  if (!!request.hasEmail()) {
    query["Email"] = request.getEmail();
  }

  if (!!request.hasIdcard()) {
    query["Idcard"] = request.getIdcard();
  }

  if (!!request.hasMobile()) {
    query["Mobile"] = request.getMobile();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasWebhooks()) {
    query["Webhooks"] = request.getWebhooks();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateContact"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateContactResponse>();
}

/**
 * @summary Updates a contact.
 *
 * @param request UpdateContactRequest
 * @return UpdateContactResponse
 */
UpdateContactResponse Client::updateContact(const UpdateContactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateContactWithOptions(request, runtime);
}

/**
 * @summary Uploads the private key corresponding to a CSR if you did not provide the CSR private key when uploading the local CSR.
 *
 * @param request UpdateCsrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCsrResponse
 */
UpdateCsrResponse Client::updateCsrWithOptions(const UpdateCsrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCsrId()) {
    query["CsrId"] = request.getCsrId();
  }

  if (!!request.hasKey()) {
    query["Key"] = request.getKey();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateCsr"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCsrResponse>();
}

/**
 * @summary Uploads the private key corresponding to a CSR if you did not provide the CSR private key when uploading the local CSR.
 *
 * @param request UpdateCsrRequest
 * @return UpdateCsrResponse
 */
UpdateCsrResponse Client::updateCsr(const UpdateCsrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateCsrWithOptions(request, runtime);
}

/**
 * @summary Updates the configuration of a certificate deployment task, such as the certificates or target resources.
 *
 * @param request UpdateDeploymentJobRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDeploymentJobResponse
 */
UpdateDeploymentJobResponse Client::updateDeploymentJobWithOptions(const UpdateDeploymentJobRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertIds()) {
    query["CertIds"] = request.getCertIds();
  }

  if (!!request.hasContactIds()) {
    query["ContactIds"] = request.getContactIds();
  }

  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasResourceIds()) {
    query["ResourceIds"] = request.getResourceIds();
  }

  if (!!request.hasScheduleTime()) {
    query["ScheduleTime"] = request.getScheduleTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDeploymentJob"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDeploymentJobResponse>();
}

/**
 * @summary Updates the configuration of a certificate deployment task, such as the certificates or target resources.
 *
 * @param request UpdateDeploymentJobRequest
 * @return UpdateDeploymentJobResponse
 */
UpdateDeploymentJobResponse Client::updateDeploymentJob(const UpdateDeploymentJobRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDeploymentJobWithOptions(request, runtime);
}

/**
 * @summary Updates the status of a certificate deployment task, such as changing from editing to pending execution.
 *
 * @param request UpdateDeploymentJobStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDeploymentJobStatusResponse
 */
UpdateDeploymentJobStatusResponse Client::updateDeploymentJobStatusWithOptions(const UpdateDeploymentJobStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateDeploymentJobStatus"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDeploymentJobStatusResponse>();
}

/**
 * @summary Updates the status of a certificate deployment task, such as changing from editing to pending execution.
 *
 * @param request UpdateDeploymentJobStatusRequest
 * @return UpdateDeploymentJobStatusResponse
 */
UpdateDeploymentJobStatusResponse Client::updateDeploymentJobStatus(const UpdateDeploymentJobStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateDeploymentJobStatusWithOptions(request, runtime);
}

/**
 * @summary Updates an instance.
 *
 * @description This operation queries the status information of a private certificate authority (CA) instance that you purchased from the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates included, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA from the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke this operation as needed.
 *
 * @param request UpdateInstanceRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateInstanceResponse
 */
UpdateInstanceResponse Client::updateInstanceWithOptions(const UpdateInstanceRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAutoReissue()) {
    query["AutoReissue"] = request.getAutoReissue();
  }

  if (!!request.hasAutoRenewalStatus()) {
    query["AutoRenewalStatus"] = request.getAutoRenewalStatus();
  }

  if (!!request.hasCertificateName()) {
    query["CertificateName"] = request.getCertificateName();
  }

  if (!!request.hasCity()) {
    query["City"] = request.getCity();
  }

  if (!!request.hasCompanyId()) {
    query["CompanyId"] = request.getCompanyId();
  }

  if (!!request.hasContactIdList()) {
    query["ContactIdList"] = request.getContactIdList();
  }

  if (!!request.hasCountryCode()) {
    query["CountryCode"] = request.getCountryCode();
  }

  if (!!request.hasCsr()) {
    query["Csr"] = request.getCsr();
  }

  if (!!request.hasDomain()) {
    query["Domain"] = request.getDomain();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasGenerateCsrMethod()) {
    query["GenerateCsrMethod"] = request.getGenerateCsrMethod();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasKeyAlgorithm()) {
    query["KeyAlgorithm"] = request.getKeyAlgorithm();
  }

  if (!!request.hasProvince()) {
    query["Province"] = request.getProvince();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  if (!!request.hasValidationMethod()) {
    query["ValidationMethod"] = request.getValidationMethod();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateInstance"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateInstanceResponse>();
}

/**
 * @summary Updates an instance.
 *
 * @description This operation queries the status information of a private certificate authority (CA) instance that you purchased from the SSL Certificate Service console by using the ID of the private CA instance. The status information includes the status of the CA instance, the number of certificates included, and the number of issued certificates.
 * Before you invoke this operation, you must purchase a private CA from the [Digital Certificate Management Service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 queries per second. If the limit is exceeded, API calls are throttled, which may affect your services. Invoke this operation as needed.
 *
 * @param request UpdateInstanceRequest
 * @return UpdateInstanceResponse
 */
UpdateInstanceResponse Client::updateInstance(const UpdateInstanceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateInstanceWithOptions(request, runtime);
}

/**
 * @summary Updates the configuration of an uploaded certificate instance.
 *
 * @description Queries the status information of a private CA instance by using the instance ID. The status information includes the status of the CA instance, the number of certificates it contains, and the number of issued certificates.
 * Before you call this operation, you must purchase a private CA from the [digital certificate management service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable rate.
 *
 * @param request UpdateUploadInstanceTrusteeRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateUploadInstanceTrusteeResponse
 */
UpdateUploadInstanceTrusteeResponse Client::updateUploadInstanceTrusteeWithOptions(const UpdateUploadInstanceTrusteeRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertificateId()) {
    query["CertificateId"] = request.getCertificateId();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasTrusteeFlag()) {
    query["TrusteeFlag"] = request.getTrusteeFlag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateUploadInstanceTrustee"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateUploadInstanceTrusteeResponse>();
}

/**
 * @summary Updates the configuration of an uploaded certificate instance.
 *
 * @description Queries the status information of a private CA instance by using the instance ID. The status information includes the status of the CA instance, the number of certificates it contains, and the number of issued certificates.
 * Before you call this operation, you must purchase a private CA from the [digital certificate management service console](https://yundun.console.aliyun.com/?p=cas#/pca/rootlist). For more information, see [Purchase a private CA](https://help.aliyun.com/document_detail/208553.html).
 * ## QPS limit
 * The QPS limit for a single user is 10 calls per second. If the limit is exceeded, API calls are throttled, which may affect your services. Call the API at a reasonable rate.
 *
 * @param request UpdateUploadInstanceTrusteeRequest
 * @return UpdateUploadInstanceTrusteeResponse
 */
UpdateUploadInstanceTrusteeResponse Client::updateUploadInstanceTrustee(const UpdateUploadInstanceTrusteeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateUploadInstanceTrusteeWithOptions(request, runtime);
}

/**
 * @summary Updates the status of a worker task in a deployment task.
 *
 * @param request UpdateWorkerResourceStatusRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateWorkerResourceStatusResponse
 */
UpdateWorkerResourceStatusResponse Client::updateWorkerResourceStatusWithOptions(const UpdateWorkerResourceStatusRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasJobId()) {
    query["JobId"] = request.getJobId();
  }

  if (!!request.hasStatus()) {
    query["Status"] = request.getStatus();
  }

  if (!!request.hasWorkerId()) {
    query["WorkerId"] = request.getWorkerId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateWorkerResourceStatus"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateWorkerResourceStatusResponse>();
}

/**
 * @summary Updates the status of a worker task in a deployment task.
 *
 * @param request UpdateWorkerResourceStatusRequest
 * @return UpdateWorkerResourceStatusResponse
 */
UpdateWorkerResourceStatusResponse Client::updateWorkerResourceStatus(const UpdateWorkerResourceStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return updateWorkerResourceStatusWithOptions(request, runtime);
}

/**
 * @summary Uploads an existing certificate signing request (CSR) to Certificate Management Service. After the upload, you can use the CSR to apply for certificates.
 *
 * @param request UploadCsrRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadCsrResponse
 */
UploadCsrResponse Client::uploadCsrWithOptions(const UploadCsrRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCsr()) {
    query["Csr"] = request.getCsr();
  }

  if (!!request.hasKey()) {
    query["Key"] = request.getKey();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UploadCsr"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadCsrResponse>();
}

/**
 * @summary Uploads an existing certificate signing request (CSR) to Certificate Management Service. After the upload, you can use the CSR to apply for certificates.
 *
 * @param request UploadCsrRequest
 * @return UploadCsrResponse
 */
UploadCsrResponse Client::uploadCsr(const UploadCsrRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadCsrWithOptions(request, runtime);
}

/**
 * @summary Uploads a PCA certificate to a certificate repository.
 *
 * @description Uploads a PCA certificate to a certificate repository.
 * ## QPS limit
 * The single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation as needed.
 *
 * @param request UploadPCACertRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadPCACertResponse
 */
UploadPCACertResponse Client::uploadPCACertWithOptions(const UploadPCACertRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCert()) {
    query["Cert"] = request.getCert();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasPrivateKey()) {
    query["PrivateKey"] = request.getPrivateKey();
  }

  if (!!request.hasWarehouseId()) {
    query["WarehouseId"] = request.getWarehouseId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UploadPCACert"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadPCACertResponse>();
}

/**
 * @summary Uploads a PCA certificate to a certificate repository.
 *
 * @description Uploads a PCA certificate to a certificate repository.
 * ## QPS limit
 * The single-user QPS limit for this API is 10 calls per second. If this limit is exceeded, the API call is throttled, which may affect your business. Call this operation as needed.
 *
 * @param request UploadPCACertRequest
 * @return UploadPCACertResponse
 */
UploadPCACertResponse Client::uploadPCACert(const UploadPCACertRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadPCACertWithOptions(request, runtime);
}

/**
 * @summary Uploads a certificate, including standard ShangMi (SM) or non-ShangMi (SM) certificates.
 *
 * @description The queries per second (QPS) limit per user is 100. If this limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable frequency.
 *
 * @param request UploadUserCertificateRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return UploadUserCertificateResponse
 */
UploadUserCertificateResponse Client::uploadUserCertificateWithOptions(const UploadUserCertificateRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCert()) {
    query["Cert"] = request.getCert();
  }

  if (!!request.hasClientToken()) {
    query["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["DryRun"] = request.getDryRun();
  }

  if (!!request.hasEncryptCert()) {
    query["EncryptCert"] = request.getEncryptCert();
  }

  if (!!request.hasEncryptPrivateKey()) {
    query["EncryptPrivateKey"] = request.getEncryptPrivateKey();
  }

  if (!!request.hasInstanceId()) {
    query["InstanceId"] = request.getInstanceId();
  }

  if (!!request.hasKey()) {
    query["Key"] = request.getKey();
  }

  if (!!request.hasName()) {
    query["Name"] = request.getName();
  }

  if (!!request.hasResourceGroupId()) {
    query["ResourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSignCert()) {
    query["SignCert"] = request.getSignCert();
  }

  if (!!request.hasSignPrivateKey()) {
    query["SignPrivateKey"] = request.getSignPrivateKey();
  }

  if (!!request.hasTags()) {
    query["Tags"] = request.getTags();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UploadUserCertificate"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UploadUserCertificateResponse>();
}

/**
 * @summary Uploads a certificate, including standard ShangMi (SM) or non-ShangMi (SM) certificates.
 *
 * @description The queries per second (QPS) limit per user is 100. If this limit is exceeded, API calls are throttled, which may affect your business. Call this API operation at a reasonable frequency.
 *
 * @param request UploadUserCertificateRequest
 * @return UploadUserCertificateResponse
 */
UploadUserCertificateResponse Client::uploadUserCertificate(const UploadUserCertificateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return uploadUserCertificateWithOptions(request, runtime);
}

/**
 * @summary Verifies a data signature by using a private certificate in a certificate application repository.
 *
 * @description This API verifies the signatures of PCA certificates and SSL certificates in the certificate repository.
 * ### QPS limits
 * The queries per second (QPS) limit for this API is 1,000 for a single user. For your specific QPS limit, refer to the certificate repository. If you exceed this limit, API calls are throttled, which may affect your business. Plan your API calls accordingly.
 *
 * @param request VerifyRequest
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyResponse
 */
VerifyResponse Client::verifyWithOptions(const VerifyRequest &request, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertIdentifier()) {
    query["CertIdentifier"] = request.getCertIdentifier();
  }

  if (!!request.hasCustomIdentifier()) {
    query["CustomIdentifier"] = request.getCustomIdentifier();
  }

  if (!!request.hasMessage()) {
    query["Message"] = request.getMessage();
  }

  if (!!request.hasMessageType()) {
    query["MessageType"] = request.getMessageType();
  }

  if (!!request.hasSignatureValue()) {
    query["SignatureValue"] = request.getSignatureValue();
  }

  if (!!request.hasSigningAlgorithm()) {
    query["SigningAlgorithm"] = request.getSigningAlgorithm();
  }

  if (!!request.hasWarehouseId()) {
    query["WarehouseId"] = request.getWarehouseId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "Verify"},
    {"version" , "2020-04-07"},
    {"protocol" , "HTTPS"},
    {"pathname" , "/"},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "RPC"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyResponse>();
}

/**
 * @summary Verifies a data signature by using a private certificate in a certificate application repository.
 *
 * @description This API verifies the signatures of PCA certificates and SSL certificates in the certificate repository.
 * ### QPS limits
 * The queries per second (QPS) limit for this API is 1,000 for a single user. For your specific QPS limit, refer to the certificate repository. If you exceed this limit, API calls are throttled, which may affect your business. Plan your API calls accordingly.
 *
 * @param request VerifyRequest
 * @return VerifyResponse
 */
VerifyResponse Client::verify(const VerifyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  return verifyWithOptions(request, runtime);
}
} // namespace AlibabaCloud
} // namespace Cas20200407