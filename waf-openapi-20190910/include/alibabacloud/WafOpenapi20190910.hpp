// This file is auto-generated, don't edit it. Thanks.
#ifndef ALIBABACLOUD_WAFOPENAPI20190910_HPP_
#define ALIBABACLOUD_WAFOPENAPI20190910_HPP_
#include <darabonba/Core.hpp>
#include <alibabacloud/WafOpenapi20190910Model.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/Utils.hpp>
#include <map>
#include <alibabacloud/WafOpenapi20190910.hpp>
#include <darabonba/Runtime.hpp>
using namespace std;
using json = nlohmann::json;
namespace AlibabaCloud
{
namespace WafOpenapi20190910
{
  class Client : public AlibabaCloud::OpenApi::Client {
    public:

      Client(AlibabaCloud::OpenApi::Utils::Models::Config &config);
      string getEndpoint(const string &productId, const string &regionId, const string &endpointRule, const string &network, const string &suffix, const map<string, string> &endpointMap, const string &endpoint);

      /**
       * @summary Uploads the certificate and private key for an added domain name.
       *
       * @description Updates the uploaded certificate and private key for a specified domain name.
       *
       * @param request CreateCertificateRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCertificateResponse
       */
      Models::CreateCertificateResponse createCertificateWithOptions(const Models::CreateCertificateRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Uploads the certificate and private key for an added domain name.
       *
       * @description Updates the uploaded certificate and private key for a specified domain name.
       *
       * @param request CreateCertificateRequest
       * @return CreateCertificateResponse
       */
      Models::CreateCertificateResponse createCertificate(const Models::CreateCertificateRequest &request);

      /**
       * @summary Creates a certificate for a specified domain name based on the certificate ID.
       *
       * @description This operation adds an SSL certificate to a specified domain name by using the certificate ID. Before you call this operation, you can call [DescribeCertificates](https://help.aliyun.com/document_detail/160783.html) to query the IDs of all SSL certificates associated with the domain name. To ensure system stability, the queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Plan your API calls accordingly.
       *
       * @param request CreateCertificateByCertificateIdRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateCertificateByCertificateIdResponse
       */
      Models::CreateCertificateByCertificateIdResponse createCertificateByCertificateIdWithOptions(const Models::CreateCertificateByCertificateIdRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a certificate for a specified domain name based on the certificate ID.
       *
       * @description This operation adds an SSL certificate to a specified domain name by using the certificate ID. Before you call this operation, you can call [DescribeCertificates](https://help.aliyun.com/document_detail/160783.html) to query the IDs of all SSL certificates associated with the domain name. To ensure system stability, the queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Plan your API calls accordingly.
       *
       * @param request CreateCertificateByCertificateIdRequest
       * @return CreateCertificateByCertificateIdResponse
       */
      Models::CreateCertificateByCertificateIdResponse createCertificateByCertificateId(const Models::CreateCertificateByCertificateIdRequest &request);

      /**
       * @summary Adds a domain name to a WAF instance for protection.
       *
       * @param request CreateDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return CreateDomainResponse
       */
      Models::CreateDomainResponse createDomainWithOptions(const Models::CreateDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Adds a domain name to a WAF instance for protection.
       *
       * @param request CreateDomainRequest
       * @return CreateDomainResponse
       */
      Models::CreateDomainResponse createDomain(const Models::CreateDomainRequest &request);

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
      Models::CreateProtectionModuleRuleResponse createProtectionModuleRuleWithOptions(const Models::CreateProtectionModuleRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Creates a configuration rule in a specified Web Application Firewall (WAF) protection module, such as web intrusion prevention, data security, advanced protection, bot management, access control, or rate limiting.
       *
       * @description This operation creates a rule configuration in a specified WAF protection module, such as web intrusion prevention, data security, advanced protection, bot management, access control, or rate limiting. You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
       * Note: To ensure system stability, the queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed.
       *
       * @param request CreateProtectionModuleRuleRequest
       * @return CreateProtectionModuleRuleResponse
       */
      Models::CreateProtectionModuleRuleResponse createProtectionModuleRule(const Models::CreateProtectionModuleRuleRequest &request);

      /**
       * @summary Deletes the configuration of a specified domain name.
       *
       * @param request DeleteDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteDomainResponse
       */
      Models::DeleteDomainResponse deleteDomainWithOptions(const Models::DeleteDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes the configuration of a specified domain name.
       *
       * @param request DeleteDomainRequest
       * @return DeleteDomainResponse
       */
      Models::DeleteDomainResponse deleteDomain(const Models::DeleteDomainRequest &request);

      /**
       * @summary Releases a pay-as-you-go Web Application Firewall (WAF) instance or an expired subscription instance.
       *
       * @description After an instance is released, all data related to the instance is permanently lost and unrecoverable. Proceed with caution.
       *
       * @param request DeleteInstanceRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteInstanceResponse
       */
      Models::DeleteInstanceResponse deleteInstanceWithOptions(const Models::DeleteInstanceRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Releases a pay-as-you-go Web Application Firewall (WAF) instance or an expired subscription instance.
       *
       * @description After an instance is released, all data related to the instance is permanently lost and unrecoverable. Proceed with caution.
       *
       * @param request DeleteInstanceRequest
       * @return DeleteInstanceResponse
       */
      Models::DeleteInstanceResponse deleteInstance(const Models::DeleteInstanceRequest &request);

      /**
       * @summary Deletes a rule configured in a specified protection module.
       *
       * @description This operation deletes a rule configured in a specified protection module. To ensure system stability, the queries per second (QPS) limit per user is 10. If you exceed this limit, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
       *
       * @param request DeleteProtectionModuleRuleRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DeleteProtectionModuleRuleResponse
       */
      Models::DeleteProtectionModuleRuleResponse deleteProtectionModuleRuleWithOptions(const Models::DeleteProtectionModuleRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Deletes a rule configured in a specified protection module.
       *
       * @description This operation deletes a rule configured in a specified protection module. To ensure system stability, the queries per second (QPS) limit per user is 10. If you exceed this limit, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
       *
       * @param request DeleteProtectionModuleRuleRequest
       * @return DeleteProtectionModuleRuleResponse
       */
      Models::DeleteProtectionModuleRuleResponse deleteProtectionModuleRule(const Models::DeleteProtectionModuleRuleRequest &request);

      /**
       * @summary Checks whether the uploaded certificate and private key match for the configuration of a specified domain name.
       *
       * @param request DescribeCertMatchStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCertMatchStatusResponse
       */
      Models::DescribeCertMatchStatusResponse describeCertMatchStatusWithOptions(const Models::DescribeCertMatchStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Checks whether the uploaded certificate and private key match for the configuration of a specified domain name.
       *
       * @param request DescribeCertMatchStatusRequest
       * @return DescribeCertMatchStatusResponse
       */
      Models::DescribeCertMatchStatusResponse describeCertMatchStatus(const Models::DescribeCertMatchStatusRequest &request);

      /**
       * @summary Retrieves the available existing certificates for a specified domain name, which are certificates already managed in SSL Certificates Service.
       *
       * @description This operation queries the SSL certificates associated with a domain name. These certificates are purchased through Alibaba Cloud SSL Certificates Service or uploaded to the service for hosting. The query returns information such as the certificate ID, name, associated domain names, and Subject Alternative Name (SAN) extension attributes. To ensure system stability, the queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DescribeCertificatesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeCertificatesResponse
       */
      Models::DescribeCertificatesResponse describeCertificatesWithOptions(const Models::DescribeCertificatesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Retrieves the available existing certificates for a specified domain name, which are certificates already managed in SSL Certificates Service.
       *
       * @description This operation queries the SSL certificates associated with a domain name. These certificates are purchased through Alibaba Cloud SSL Certificates Service or uploaded to the service for hosting. The query returns information such as the certificate ID, name, associated domain names, and Subject Alternative Name (SAN) extension attributes. To ensure system stability, the queries per second (QPS) limit per user is 10. If this limit is exceeded, API calls are throttled, which may affect your services. Call this operation at a reasonable frequency.
       *
       * @param request DescribeCertificatesRequest
       * @return DescribeCertificatesResponse
       */
      Models::DescribeCertificatesResponse describeCertificates(const Models::DescribeCertificatesRequest &request);

      /**
       * @summary Queries the configuration information of a domain name added to WAF.
       *
       * @param request DescribeDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainResponse
       */
      Models::DescribeDomainResponse describeDomainWithOptions(const Models::DescribeDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the configuration information of a domain name added to WAF.
       *
       * @param request DescribeDomainRequest
       * @return DescribeDomainResponse
       */
      Models::DescribeDomainResponse describeDomain(const Models::DescribeDomainRequest &request);

      /**
       * @summary Queries the detailed configurations of domain names added to WAF for protection.
       *
       * @description This operation queries the detailed configurations of domain names added to WAF for protection, such as the CNAME address, origin server addresses, and HTTP and HTTPS port lists. To ensure system stability, the queries per second (QPS) limit per user is 50. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
       *
       * @param request DescribeDomainAdvanceConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainAdvanceConfigsResponse
       */
      Models::DescribeDomainAdvanceConfigsResponse describeDomainAdvanceConfigsWithOptions(const Models::DescribeDomainAdvanceConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the detailed configurations of domain names added to WAF for protection.
       *
       * @description This operation queries the detailed configurations of domain names added to WAF for protection, such as the CNAME address, origin server addresses, and HTTP and HTTPS port lists. To ensure system stability, the queries per second (QPS) limit per user is 50. If this limit is exceeded, API calls are throttled, which may affect your services. Make API calls at a reasonable frequency.
       *
       * @param request DescribeDomainAdvanceConfigsRequest
       * @return DescribeDomainAdvanceConfigsResponse
       */
      Models::DescribeDomainAdvanceConfigsResponse describeDomainAdvanceConfigs(const Models::DescribeDomainAdvanceConfigsRequest &request);

      /**
       * @summary Queries the basic configurations of website domains that are added to WAF for protection.
       *
       * @description This operation performs a paging query on the basic configurations (hereinafter referred to as domain configurations) of website domains that are added to WAF for protection. The configurations include the status of domain configurations and the status and mode of default protection modules, such as the rule protection engine, HTTP flood protection, and custom mitigation policy. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If you call the API beyond the limit, the requests will be throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DescribeDomainBasicConfigsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainBasicConfigsResponse
       */
      Models::DescribeDomainBasicConfigsResponse describeDomainBasicConfigsWithOptions(const Models::DescribeDomainBasicConfigsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the basic configurations of website domains that are added to WAF for protection.
       *
       * @description This operation performs a paging query on the basic configurations (hereinafter referred to as domain configurations) of website domains that are added to WAF for protection. The configurations include the status of domain configurations and the status and mode of default protection modules, such as the rule protection engine, HTTP flood protection, and custom mitigation policy. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If you call the API beyond the limit, the requests will be throttled, which may affect your business. Call this operation at a reasonable frequency.
       *
       * @param request DescribeDomainBasicConfigsRequest
       * @return DescribeDomainBasicConfigsResponse
       */
      Models::DescribeDomainBasicConfigsResponse describeDomainBasicConfigs(const Models::DescribeDomainBasicConfigsRequest &request);

      /**
       * @summary Invokes DescribeDomainList to perform a paged query for the list of domain names added to WAF protection with paging support.
       *
       * @description This operation can also be used to query all domain names added to WAF protection, but it does not support paged query (that is, it can only return all domain names at once without paging). For scenarios with a large number of domain names, invoke this operation to perform a paged query (which displays results by paging and supports conditional query).
       *
       * @param request DescribeDomainListRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainListResponse
       */
      Models::DescribeDomainListResponse describeDomainListWithOptions(const Models::DescribeDomainListRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Invokes DescribeDomainList to perform a paged query for the list of domain names added to WAF protection with paging support.
       *
       * @description This operation can also be used to query all domain names added to WAF protection, but it does not support paged query (that is, it can only return all domain names at once without paging). For scenarios with a large number of domain names, invoke this operation to perform a paged query (which displays results by paging and supports conditional query).
       *
       * @param request DescribeDomainListRequest
       * @return DescribeDomainListResponse
       */
      Models::DescribeDomainListResponse describeDomainList(const Models::DescribeDomainListRequest &request);

      /**
       * @summary Queries the list of domain names added to a specified WAF instance.
       *
       * @param request DescribeDomainNamesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeDomainNamesResponse
       */
      Models::DescribeDomainNamesResponse describeDomainNamesWithOptions(const Models::DescribeDomainNamesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the list of domain names added to a specified WAF instance.
       *
       * @param request DescribeDomainNamesRequest
       * @return DescribeDomainNamesResponse
       */
      Models::DescribeDomainNamesResponse describeDomainNames(const Models::DescribeDomainNamesRequest &request);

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
      Models::DescribeDomainRuleGroupResponse describeDomainRuleGroupWithOptions(const Models::DescribeDomainRuleGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the ID of the protection rule group bound to a domain name and the status of the intelligent rule hosting feature.
       *
       * @description Queries the ID of the protection rule group bound to a specified domain name and the status of the intelligent rule hosting feature in the rule protection engine.
       * Note that to ensure system stability, the queries per second (QPS) limit for a single user is 10. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation as needed.
       *
       * @param request DescribeDomainRuleGroupRequest
       * @return DescribeDomainRuleGroupResponse
       */
      Models::DescribeDomainRuleGroupResponse describeDomainRuleGroup(const Models::DescribeDomainRuleGroupRequest &request);

      /**
       * @summary Queries the details of the WAF instance within the current Alibaba Cloud account.
       *
       * @description This operation queries the details of the WAF instance within the current Alibaba Cloud account, such as the instance ID, edition, status, and expiration time. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request DescribeInstanceInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceInfoResponse
       */
      Models::DescribeInstanceInfoResponse describeInstanceInfoWithOptions(const Models::DescribeInstanceInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the details of the WAF instance within the current Alibaba Cloud account.
       *
       * @description This operation queries the details of the WAF instance within the current Alibaba Cloud account, such as the instance ID, edition, status, and expiration time. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request DescribeInstanceInfoRequest
       * @return DescribeInstanceInfoResponse
       */
      Models::DescribeInstanceInfoResponse describeInstanceInfo(const Models::DescribeInstanceInfoRequest &request);

      /**
       * @summary Queries the specification information of a WAF instance.
       *
       * @param request DescribeInstanceSpecInfoRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeInstanceSpecInfoResponse
       */
      Models::DescribeInstanceSpecInfoResponse describeInstanceSpecInfoWithOptions(const Models::DescribeInstanceSpecInfoRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the specification information of a WAF instance.
       *
       * @param request DescribeInstanceSpecInfoRequest
       * @return DescribeInstanceSpecInfoResponse
       */
      Models::DescribeInstanceSpecInfoResponse describeInstanceSpecInfo(const Models::DescribeInstanceSpecInfoRequest &request);

      /**
       * @summary Queries the log collection status of domain names that are added to WAF for protection.
       *
       * @param request DescribeLogServiceStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeLogServiceStatusResponse
       */
      Models::DescribeLogServiceStatusResponse describeLogServiceStatusWithOptions(const Models::DescribeLogServiceStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the log collection status of domain names that are added to WAF for protection.
       *
       * @param request DescribeLogServiceStatusRequest
       * @return DescribeLogServiceStatusResponse
       */
      Models::DescribeLogServiceStatusResponse describeLogServiceStatus(const Models::DescribeLogServiceStatusRequest &request);

      /**
       * @summary Queries the region codes supported by the region-level IP blacklist of WAF.
       *
       * @description Queries the region codes supported by the region-level IP blacklist of Web Application Firewall (WAF). To ensure system stability, the queries per second (QPS) limit per user is 100. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
       *
       * @param request DescribeProtectionModuleCodeConfigRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeProtectionModuleCodeConfigResponse
       */
      Models::DescribeProtectionModuleCodeConfigResponse describeProtectionModuleCodeConfigWithOptions(const Models::DescribeProtectionModuleCodeConfigRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the region codes supported by the region-level IP blacklist of WAF.
       *
       * @description Queries the region codes supported by the region-level IP blacklist of Web Application Firewall (WAF). To ensure system stability, the queries per second (QPS) limit per user is 100. If this limit is exceeded, API calls are throttled, which may affect your services. Call this API at a reasonable frequency.
       *
       * @param request DescribeProtectionModuleCodeConfigRequest
       * @return DescribeProtectionModuleCodeConfigResponse
       */
      Models::DescribeProtectionModuleCodeConfigResponse describeProtectionModuleCodeConfig(const Models::DescribeProtectionModuleCodeConfigRequest &request);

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
      Models::DescribeProtectionModuleModeResponse describeProtectionModuleModeWithOptions(const Models::DescribeProtectionModuleModeRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DescribeProtectionModuleModeResponse describeProtectionModuleMode(const Models::DescribeProtectionModuleModeRequest &request);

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
      Models::DescribeProtectionModuleRulesResponse describeProtectionModuleRulesWithOptions(const Models::DescribeProtectionModuleRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::DescribeProtectionModuleRulesResponse describeProtectionModuleRules(const Models::DescribeProtectionModuleRulesRequest &request);

      /**
       * @summary Queries the status of WAF protection features, including web intrusion prevention, data security, advanced protection, bot management, and access control or throttling modules.
       *
       * @description Queries the enabling status of a specified WAF protection feature module. You can set the **DefenseType** parameter to specify the protection feature module to query. For the meaning of specific parameter values, refer to the description of the **DefenseType** request parameter. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request DescribeProtectionModuleStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeProtectionModuleStatusResponse
       */
      Models::DescribeProtectionModuleStatusResponse describeProtectionModuleStatusWithOptions(const Models::DescribeProtectionModuleStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the status of WAF protection features, including web intrusion prevention, data security, advanced protection, bot management, and access control or throttling modules.
       *
       * @description Queries the enabling status of a specified WAF protection feature module. You can set the **DefenseType** parameter to specify the protection feature module to query. For the meaning of specific parameter values, refer to the description of the **DefenseType** request parameter. To ensure system stability, the queries per second (QPS) limit for a single user is 50. If the limit is exceeded, API calls are throttled, which may affect your business. Make API calls at a reasonable frequency.
       *
       * @param request DescribeProtectionModuleStatusRequest
       * @return DescribeProtectionModuleStatusResponse
       */
      Models::DescribeProtectionModuleStatusResponse describeProtectionModuleStatus(const Models::DescribeProtectionModuleStatusRequest &request);

      /**
       * @summary Performs a paging query on regular expression rule groups.
       *
       * @param request DescribeRuleGroupsRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRuleGroupsResponse
       */
      Models::DescribeRuleGroupsResponse describeRuleGroupsWithOptions(const Models::DescribeRuleGroupsRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs a paging query on regular expression rule groups.
       *
       * @param request DescribeRuleGroupsRequest
       * @return DescribeRuleGroupsResponse
       */
      Models::DescribeRuleGroupsResponse describeRuleGroups(const Models::DescribeRuleGroupsRequest &request);

      /**
       * @summary Performs paging for a paged query of rules in a regular expression rule group.
       *
       * @param request DescribeRulesRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeRulesResponse
       */
      Models::DescribeRulesResponse describeRulesWithOptions(const Models::DescribeRulesRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Performs paging for a paged query of rules in a regular expression rule group.
       *
       * @param request DescribeRulesRequest
       * @return DescribeRulesResponse
       */
      Models::DescribeRulesResponse describeRules(const Models::DescribeRulesRequest &request);

      /**
       * @summary Queries the CIDR blocks of back-to-origin IP addresses used by WAF protection clusters.
       *
       * @param request DescribeWafSourceIpSegmentRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return DescribeWafSourceIpSegmentResponse
       */
      Models::DescribeWafSourceIpSegmentResponse describeWafSourceIpSegmentWithOptions(const Models::DescribeWafSourceIpSegmentRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Queries the CIDR blocks of back-to-origin IP addresses used by WAF protection clusters.
       *
       * @param request DescribeWafSourceIpSegmentRequest
       * @return DescribeWafSourceIpSegmentResponse
       */
      Models::DescribeWafSourceIpSegmentResponse describeWafSourceIpSegment(const Models::DescribeWafSourceIpSegmentRequest &request);

      /**
       * @summary Modifies the configuration of an existing domain name.
       *
       * @param request ModifyDomainRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDomainResponse
       */
      Models::ModifyDomainResponse modifyDomainWithOptions(const Models::ModifyDomainRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration of an existing domain name.
       *
       * @param request ModifyDomainRequest
       * @return ModifyDomainResponse
       */
      Models::ModifyDomainResponse modifyDomain(const Models::ModifyDomainRequest &request);

      /**
       * @summary Enables or disables the IPv6 security protection feature for a specified domain name.
       *
       * @param request ModifyDomainIpv6StatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyDomainIpv6StatusResponse
       */
      Models::ModifyDomainIpv6StatusResponse modifyDomainIpv6StatusWithOptions(const Models::ModifyDomainIpv6StatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the IPv6 security protection feature for a specified domain name.
       *
       * @param request ModifyDomainIpv6StatusRequest
       * @return ModifyDomainIpv6StatusResponse
       */
      Models::ModifyDomainIpv6StatusResponse modifyDomainIpv6Status(const Models::ModifyDomainIpv6StatusRequest &request);

      /**
       * @summary Enables or disables the log search feature for a specified domain name.
       *
       * @description The log search feature has been upgraded to the Simple Log Service for WAF feature. For more information, see [Simple Log Service for WAF](https://help.aliyun.com/document_detail/100503.html). This operation is applicable only to existing users who have the log search feature. To enable or disable Simple Log Service for WAF for a domain name, call the [ModifyLogServiceStatus](https://help.aliyun.com/document_detail/162742.html) operation.
       *
       * @param request ModifyLogRetrievalStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyLogRetrievalStatusResponse
       */
      Models::ModifyLogRetrievalStatusResponse modifyLogRetrievalStatusWithOptions(const Models::ModifyLogRetrievalStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the log search feature for a specified domain name.
       *
       * @description The log search feature has been upgraded to the Simple Log Service for WAF feature. For more information, see [Simple Log Service for WAF](https://help.aliyun.com/document_detail/100503.html). This operation is applicable only to existing users who have the log search feature. To enable or disable Simple Log Service for WAF for a domain name, call the [ModifyLogServiceStatus](https://help.aliyun.com/document_detail/162742.html) operation.
       *
       * @param request ModifyLogRetrievalStatusRequest
       * @return ModifyLogRetrievalStatusResponse
       */
      Models::ModifyLogRetrievalStatusResponse modifyLogRetrievalStatus(const Models::ModifyLogRetrievalStatusRequest &request);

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
      Models::ModifyLogServiceStatusResponse modifyLogServiceStatusWithOptions(const Models::ModifyLogServiceStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables the log collection feature for a specified domain name.
       *
       * @description Before you enable the log collection feature for a domain name, make sure that the real-time log query and analysis feature is enabled for the WAF instance and that WAF is authorized to deliver recorded logs to your dedicated Logstore in Simple Log Service.
       * For more information, see [Real-time log query and analysis](https://help.aliyun.com/document_detail/100503.html).
       *
       * @param request ModifyLogServiceStatusRequest
       * @return ModifyLogServiceStatusResponse
       */
      Models::ModifyLogServiceStatusResponse modifyLogServiceStatus(const Models::ModifyLogServiceStatusRequest &request);

      /**
       * @summary Modifies the WAF protection mode for modules such as the RegEx protection engine, big data deep learning engine, CC attack protection, data risk control, and proactive defense.
       *
       * @description You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
       *
       * @param request ModifyProtectionModuleModeRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyProtectionModuleModeResponse
       */
      Models::ModifyProtectionModuleModeResponse modifyProtectionModuleModeWithOptions(const Models::ModifyProtectionModuleModeRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the WAF protection mode for modules such as the RegEx protection engine, big data deep learning engine, CC attack protection, data risk control, and proactive defense.
       *
       * @description You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
       *
       * @param request ModifyProtectionModuleModeRequest
       * @return ModifyProtectionModuleModeResponse
       */
      Models::ModifyProtectionModuleModeResponse modifyProtectionModuleMode(const Models::ModifyProtectionModuleModeRequest &request);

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
      Models::ModifyProtectionModuleRuleResponse modifyProtectionModuleRuleWithOptions(const Models::ModifyProtectionModuleRuleRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Modifies the configuration rules of WAF protection features, such as web intrusion prevention, data security, advanced protection, bot management, access control, throttling, and whitelists.
       *
       * @description This operation modifies the rule configurations of a specified WAF protection module, including web intrusion prevention, data security, advanced protection, bot management, access control or throttling, and whitelist modules. You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
       * To ensure system stability, the queries per second (QPS) is limited to 10 per user. If the limit is exceeded, API calls are throttled, which may affect your business. Call this operation appropriately.
       *
       * @param request ModifyProtectionModuleRuleRequest
       * @return ModifyProtectionModuleRuleResponse
       */
      Models::ModifyProtectionModuleRuleResponse modifyProtectionModuleRule(const Models::ModifyProtectionModuleRuleRequest &request);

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
      Models::ModifyProtectionModuleStatusResponse modifyProtectionModuleStatusWithOptions(const Models::ModifyProtectionModuleStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::ModifyProtectionModuleStatusResponse modifyProtectionModuleStatus(const Models::ModifyProtectionModuleStatusRequest &request);

      /**
       * @summary Updates the cache of a page protected by a specified web tamper-proofing rule.
       *
       * @param request ModifyProtectionRuleCacheStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyProtectionRuleCacheStatusResponse
       */
      Models::ModifyProtectionRuleCacheStatusResponse modifyProtectionRuleCacheStatusWithOptions(const Models::ModifyProtectionRuleCacheStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Updates the cache of a page protected by a specified web tamper-proofing rule.
       *
       * @param request ModifyProtectionRuleCacheStatusRequest
       * @return ModifyProtectionRuleCacheStatusResponse
       */
      Models::ModifyProtectionRuleCacheStatusResponse modifyProtectionRuleCacheStatus(const Models::ModifyProtectionRuleCacheStatusRequest &request);

      /**
       * @summary Enables or disables WAF protection feature modules for a domain name, such as web tamper-proofing, legitimate crawlers, crawler threat intelligence, custom protection policies, and website whitelists.
       *
       * @description You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
       *
       * @param request ModifyProtectionRuleStatusRequest
       * @param runtime runtime options for this request RuntimeOptions
       * @return ModifyProtectionRuleStatusResponse
       */
      Models::ModifyProtectionRuleStatusResponse modifyProtectionRuleStatusWithOptions(const Models::ModifyProtectionRuleStatusRequest &request, const Darabonba::RuntimeOptions &runtime);

      /**
       * @summary Enables or disables WAF protection feature modules for a domain name, such as web tamper-proofing, legitimate crawlers, crawler threat intelligence, custom protection policies, and website whitelists.
       *
       * @description You can specify the protection module by setting the **DefenseType** parameter. For more information about the valid values, see the description of the **DefenseType** request parameter.
       *
       * @param request ModifyProtectionRuleStatusRequest
       * @return ModifyProtectionRuleStatusResponse
       */
      Models::ModifyProtectionRuleStatusResponse modifyProtectionRuleStatus(const Models::ModifyProtectionRuleStatusRequest &request);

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
      Models::MoveResourceGroupResponse moveResourceGroupWithOptions(const Models::MoveResourceGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::MoveResourceGroupResponse moveResourceGroup(const Models::MoveResourceGroupRequest &request);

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
      Models::SetDomainRuleGroupResponse setDomainRuleGroupWithOptions(const Models::SetDomainRuleGroupRequest &request, const Darabonba::RuntimeOptions &runtime);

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
      Models::SetDomainRuleGroupResponse setDomainRuleGroup(const Models::SetDomainRuleGroupRequest &request);
  };
} // namespace AlibabaCloud
} // namespace WafOpenapi20190910
#endif
