// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_CAS20200630_HPP_
#define ALIBABACLOUD_CAS20200630_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/Cas20200630Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/Cas20200630.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace Cas20200630
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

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
      Models::AssignCertificateCountResponse assignCertificateCountWithOptions(const Models::AssignCertificateCountRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::AssignCertificateCountResponse assignCertificateCount(const Models::AssignCertificateCountRequest &request);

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
      Models::CreateClientCertificateResponse createClientCertificateWithOptions(const Models::CreateClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateClientCertificateResponse createClientCertificate(const Models::CreateClientCertificateRequest &request);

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
      Models::CreateClientCertificateWithCsrResponse createClientCertificateWithCsrWithOptions(const Models::CreateClientCertificateWithCsrRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateClientCertificateWithCsrResponse createClientCertificateWithCsr(const Models::CreateClientCertificateWithCsrRequest &request);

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
      Models::CreateCustomCertificateResponse createCustomCertificateWithOptions(const Models::CreateCustomCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateCustomCertificateResponse createCustomCertificate(const Models::CreateCustomCertificateRequest &request);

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
      Models::CreateExternalCACertificateResponse createExternalCACertificateWithOptions(const Models::CreateExternalCACertificateRequest &tmpReq, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateExternalCACertificateResponse createExternalCACertificate(const Models::CreateExternalCACertificateRequest &request);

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
      Models::CreateRevokeClientCertificateResponse createRevokeClientCertificateWithOptions(const Models::CreateRevokeClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateRevokeClientCertificateResponse createRevokeClientCertificate(const Models::CreateRevokeClientCertificateRequest &request);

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
      Models::CreateRootCACertificateResponse createRootCACertificateWithOptions(const Models::CreateRootCACertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateRootCACertificateResponse createRootCACertificate(const Models::CreateRootCACertificateRequest &request);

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
      Models::CreateServerCertificateResponse createServerCertificateWithOptions(const Models::CreateServerCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateServerCertificateResponse createServerCertificate(const Models::CreateServerCertificateRequest &request);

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
      Models::CreateServerCertificateWithCsrResponse createServerCertificateWithCsrWithOptions(const Models::CreateServerCertificateWithCsrRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateServerCertificateWithCsrResponse createServerCertificateWithCsr(const Models::CreateServerCertificateWithCsrRequest &request);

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
      Models::CreateSubCACertificateResponse createSubCACertificateWithOptions(const Models::CreateSubCACertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::CreateSubCACertificateResponse createSubCACertificate(const Models::CreateSubCACertificateRequest &request);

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
      Models::DeleteClientCertificateResponse deleteClientCertificateWithOptions(const Models::DeleteClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DeleteClientCertificateResponse deleteClientCertificate(const Models::DeleteClientCertificateRequest &request);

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
      Models::DescribeCACertificateResponse describeCACertificateWithOptions(const Models::DescribeCACertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DescribeCACertificateResponse describeCACertificate(const Models::DescribeCACertificateRequest &request);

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
      Models::DescribeCACertificateCountResponse describeCACertificateCountWithOptions(const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the number of created CA certificates.
       *
       * @description This operation queries the number of CA certificates that you have created, including root CA certificates and subordinate CA certificates.
       * ## QPS limits
       * The QPS limit per user for this API is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable rate.
       *
       * @return DescribeCACertificateCountResponse
       */
      Models::DescribeCACertificateCountResponse describeCACertificateCount();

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
      Models::DescribeCACertificateListResponse describeCACertificateListWithOptions(const Models::DescribeCACertificateListRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DescribeCACertificateListResponse describeCACertificateList(const Models::DescribeCACertificateListRequest &request);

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
      Models::DescribeCertificatePrivateKeyResponse describeCertificatePrivateKeyWithOptions(const Models::DescribeCertificatePrivateKeyRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DescribeCertificatePrivateKeyResponse describeCertificatePrivateKey(const Models::DescribeCertificatePrivateKeyRequest &request);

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
      Models::DescribeClientCertificateResponse describeClientCertificateWithOptions(const Models::DescribeClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DescribeClientCertificateResponse describeClientCertificate(const Models::DescribeClientCertificateRequest &request);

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
      Models::DescribeClientCertificateForSerialNumberResponse describeClientCertificateForSerialNumberWithOptions(const Models::DescribeClientCertificateForSerialNumberRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DescribeClientCertificateForSerialNumberResponse describeClientCertificateForSerialNumber(const Models::DescribeClientCertificateForSerialNumberRequest &request);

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
      Models::DescribeClientCertificateStatusResponse describeClientCertificateStatusWithOptions(const Models::DescribeClientCertificateStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DescribeClientCertificateStatusResponse describeClientCertificateStatus(const Models::DescribeClientCertificateStatusRequest &request);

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
      Models::DescribeClientCertificateStatusForSerialNumberResponse describeClientCertificateStatusForSerialNumberWithOptions(const Models::DescribeClientCertificateStatusForSerialNumberRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DescribeClientCertificateStatusForSerialNumberResponse describeClientCertificateStatusForSerialNumber(const Models::DescribeClientCertificateStatusForSerialNumberRequest &request);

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
      Models::DescribePcaAndExternalCACertificateListResponse describePcaAndExternalCACertificateListWithOptions(const Models::DescribePcaAndExternalCACertificateListRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DescribePcaAndExternalCACertificateListResponse describePcaAndExternalCACertificateList(const Models::DescribePcaAndExternalCACertificateListRequest &request);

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
      Models::GetCAInstanceStatusResponse getCAInstanceStatusWithOptions(const Models::GetCAInstanceStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetCAInstanceStatusResponse getCAInstanceStatus(const Models::GetCAInstanceStatusRequest &request);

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
      Models::GetCaInstanceCrlAddressResponse getCaInstanceCrlAddressWithOptions(const Models::GetCaInstanceCrlAddressRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::GetCaInstanceCrlAddressResponse getCaInstanceCrlAddress(const Models::GetCaInstanceCrlAddressRequest &request);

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
      Models::ListAllEndEntityInstanceResponse listAllEndEntityInstanceWithOptions(const Models::ListAllEndEntityInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListAllEndEntityInstanceResponse listAllEndEntityInstance(const Models::ListAllEndEntityInstanceRequest &request);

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
      Models::ListCACertificateLogResponse listCACertificateLogWithOptions(const Models::ListCACertificateLogRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the operation logs of a CA certificate.
       *
       * @description This operation queries the operation logs of CA certificates, including root CA certificates and subordinate CA certificates, such as CA certificate creation logs and status modification logs.
       * The rate limit for this operation is 10 queries per second (QPS) per user. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request ListCACertificateLogRequest
       * @return ListCACertificateLogResponse
       */
      Models::ListCACertificateLogResponse listCACertificateLog(const Models::ListCACertificateLogRequest &request);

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
      Models::ListCertResponse listCertWithOptions(const Models::ListCertRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListCertResponse listCert(const Models::ListCertRequest &request);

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
      Models::ListClientCertificateResponse listClientCertificateWithOptions(const Models::ListClientCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListClientCertificateResponse listClientCertificate(const Models::ListClientCertificateRequest &request);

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
      Models::ListPcaCaCertificateResponse listPcaCaCertificateWithOptions(const Models::ListPcaCaCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries private CA certificates.
       *
       * @description This operation queries the list of CA certificates, including root CA certificates and subordinate CA certificates.
       * The queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your services. Call this operation as needed.
       *
       * @param request ListPcaCaCertificateRequest
       * @return ListPcaCaCertificateResponse
       */
      Models::ListPcaCaCertificateResponse listPcaCaCertificate(const Models::ListPcaCaCertificateRequest &request);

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
      Models::ListRevokeCertificateResponse listRevokeCertificateWithOptions(const Models::ListRevokeCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListRevokeCertificateResponse listRevokeCertificate(const Models::ListRevokeCertificateRequest &request);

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
      Models::ListTagResourcesResponse listTagResourcesWithOptions(const Models::ListTagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ListTagResourcesResponse listTagResources(const Models::ListTagResourcesRequest &request);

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
      Models::MoveResourceGroupResponse moveResourceGroupWithOptions(const Models::MoveResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::MoveResourceGroupResponse moveResourceGroup(const Models::MoveResourceGroupRequest &request);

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
      Models::TagResourcesResponse tagResourcesWithOptions(const Models::TagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::TagResourcesResponse tagResources(const Models::TagResourcesRequest &request);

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
      Models::UntagResourcesResponse untagResourcesWithOptions(const Models::UntagResourcesRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::UntagResourcesResponse untagResources(const Models::UntagResourcesRequest &request);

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
      Models::UpdateCACertificateStatusResponse updateCACertificateStatusWithOptions(const Models::UpdateCACertificateStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::UpdateCACertificateStatusResponse updateCACertificateStatus(const Models::UpdateCACertificateStatusRequest &request);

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
      Models::UpdatePcaCertificateResponse updatePcaCertificateWithOptions(const Models::UpdatePcaCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::UpdatePcaCertificateResponse updatePcaCertificate(const Models::UpdatePcaCertificateRequest &request);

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
      Models::UploadPcaCertToCasResponse uploadPcaCertToCasWithOptions(const Models::UploadPcaCertToCasRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::UploadPcaCertToCasResponse uploadPcaCertToCas(const Models::UploadPcaCertToCasRequest &request);
  };
} // namespace AlibabaCloud
} // namespace Cas20200630
#endif
