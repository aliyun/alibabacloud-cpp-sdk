#include <darabonba/Core.hpp>
#include <alibabacloud/BDRC20230808.hpp>
#include <alibabacloud/Utils.hpp>
#include <alibabacloud/Openapi.hpp>
#include <alibabacloud/gateway/POP.hpp>
#include <map>
#include <darabonba/Runtime.hpp>
#include <darabonba/encode/Encoder.hpp>
using namespace std;
using namespace Darabonba;
using json = nlohmann::json;
using namespace AlibabaCloud::Gateway;
using namespace AlibabaCloud::OpenApi;
using namespace AlibabaCloud::OpenApi::Models;
using namespace AlibabaCloud::BDRC20230808::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace BDRC20230808
{

AlibabaCloud::BDRC20230808::Client::Client(Config &config): OpenApiClient(config){
  this->_productId = "BDRC";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("bdrc", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Archives a specified session. After the session is archived, it becomes read-only. You can view historical events but cannot send messages or make modifications.
 *
 * @param request ArchiveAgentSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ArchiveAgentSessionResponse
 */
ArchiveAgentSessionResponse Client::archiveAgentSessionWithOptions(const string &SessionId, const ArchiveAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ArchiveAgentSession"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(SessionId) , "/archive")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ArchiveAgentSessionResponse>();
}

/**
 * @summary Archives a specified session. After the session is archived, it becomes read-only. You can view historical events but cannot send messages or make modifications.
 *
 * @param request ArchiveAgentSessionRequest
 * @return ArchiveAgentSessionResponse
 */
ArchiveAgentSessionResponse Client::archiveAgentSession(const string &SessionId, const ArchiveAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return archiveAgentSessionWithOptions(SessionId, request, headers, runtime);
}

/**
 * @summary Checks data protection scoring rules. Calling this operation triggers an asynchronous task to check whether your resources meet the requirements of data protection scoring.
 *
 * @param request CheckRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckRulesResponse
 */
CheckRulesResponse Client::checkRulesWithOptions(const CheckRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceArn()) {
    body["ResourceArn"] = request.getResourceArn();
  }

  if (!!request.hasRuleId()) {
    body["RuleId"] = request.getRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CheckRules"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/rules/check")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckRulesResponse>();
}

/**
 * @summary Checks data protection scoring rules. Calling this operation triggers an asynchronous task to check whether your resources meet the requirements of data protection scoring.
 *
 * @param request CheckRulesRequest
 * @return CheckRulesResponse
 */
CheckRulesResponse Client::checkRules(const CheckRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return checkRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Closes the data disaster recovery center.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CloseBdrcServiceResponse
 */
CloseBdrcServiceResponse Client::closeBdrcServiceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CloseBdrcService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/service/close")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CloseBdrcServiceResponse>();
}

/**
 * @summary Closes the data disaster recovery center.
 *
 * @return CloseBdrcServiceResponse
 */
CloseBdrcServiceResponse Client::closeBdrcService() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return closeBdrcServiceWithOptions(headers, runtime);
}

/**
 * @summary Creates a Data Protection Expert agent session and returns the session ID. After the session is created, you can call SendAgentMessage to send messages.
 *
 * @param request CreateAgentSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAgentSessionResponse
 */
CreateAgentSessionResponse Client::createAgentSessionWithOptions(const CreateAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasTitle()) {
    body["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAgentSession"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAgentSessionResponse>();
}

/**
 * @summary Creates a Data Protection Expert agent session and returns the session ID. After the session is created, you can call SendAgentMessage to send messages.
 *
 * @param request CreateAgentSessionRequest
 * @return CreateAgentSessionResponse
 */
CreateAgentSessionResponse Client::createAgentSession(const CreateAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAgentSessionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a protection policy.
 *
 * @param tmpReq CreateProtectionPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProtectionPolicyResponse
 */
CreateProtectionPolicyResponse Client::createProtectionPolicyWithOptions(const CreateProtectionPolicyRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  CreateProtectionPolicyShrinkRequest request = CreateProtectionPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBoundResourceCategoryIds()) {
    request.setBoundResourceCategoryIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBoundResourceCategoryIds(), "BoundResourceCategoryIds", "json"));
  }

  if (!!tmpReq.hasSubProtectionPolicies()) {
    request.setSubProtectionPoliciesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubProtectionPolicies(), "SubProtectionPolicies", "json"));
  }

  json body = {};
  if (!!request.hasBoundResourceCategoryIdsShrink()) {
    body["BoundResourceCategoryIds"] = request.getBoundResourceCategoryIdsShrink();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasProtectionPolicyName()) {
    body["ProtectionPolicyName"] = request.getProtectionPolicyName();
  }

  if (!!request.hasProtectionPolicyRegionId()) {
    body["ProtectionPolicyRegionId"] = request.getProtectionPolicyRegionId();
  }

  if (!!request.hasSubProtectionPoliciesShrink()) {
    body["SubProtectionPolicies"] = request.getSubProtectionPoliciesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateProtectionPolicy"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/protection-policies")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProtectionPolicyResponse>();
}

/**
 * @summary Creates a protection policy.
 *
 * @param request CreateProtectionPolicyRequest
 * @return CreateProtectionPolicyResponse
 */
CreateProtectionPolicyResponse Client::createProtectionPolicy(const CreateProtectionPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createProtectionPolicyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a resource category.
 *
 * @param request CreateResourceCategoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateResourceCategoryResponse
 */
CreateResourceCategoryResponse Client::createResourceCategoryWithOptions(const CreateResourceCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceCategoryName()) {
    body["ResourceCategoryName"] = request.getResourceCategoryName();
  }

  if (!!request.hasResourceMatcher()) {
    body["ResourceMatcher"] = request.getResourceMatcher();
  }

  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateResourceCategory"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resource-categories/create")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateResourceCategoryResponse>();
}

/**
 * @summary Creates a resource category.
 *
 * @param request CreateResourceCategoryRequest
 * @return CreateResourceCategoryResponse
 */
CreateResourceCategoryResponse Client::createResourceCategory(const CreateResourceCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createResourceCategoryWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a specified session and its associated events and file resources. This operation is irreversible.
 *
 * @param request DeleteAgentSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAgentSessionResponse
 */
DeleteAgentSessionResponse Client::deleteAgentSessionWithOptions(const string &SessionId, const DeleteAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAgentSession"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(SessionId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAgentSessionResponse>();
}

/**
 * @summary Deletes a specified session and its associated events and file resources. This operation is irreversible.
 *
 * @param request DeleteAgentSessionRequest
 * @return DeleteAgentSessionResponse
 */
DeleteAgentSessionResponse Client::deleteAgentSession(const string &SessionId, const DeleteAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAgentSessionWithOptions(SessionId, request, headers, runtime);
}

/**
 * @summary Deletes a protection policy.
 *
 * @param request DeleteProtectionPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteProtectionPolicyResponse
 */
DeleteProtectionPolicyResponse Client::deleteProtectionPolicyWithOptions(const string &ProtectionPolicyId, const DeleteProtectionPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteProtectionPolicy"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/protection-policies/" , Darabonba::Encode::Encoder::percentEncode(ProtectionPolicyId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteProtectionPolicyResponse>();
}

/**
 * @summary Deletes a protection policy.
 *
 * @param request DeleteProtectionPolicyRequest
 * @return DeleteProtectionPolicyResponse
 */
DeleteProtectionPolicyResponse Client::deleteProtectionPolicy(const string &ProtectionPolicyId, const DeleteProtectionPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteProtectionPolicyWithOptions(ProtectionPolicyId, request, headers, runtime);
}

/**
 * @summary Deletes a resource category.
 *
 * @param request DeleteResourceCategoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteResourceCategoryResponse
 */
DeleteResourceCategoryResponse Client::deleteResourceCategoryWithOptions(const DeleteResourceCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceCategoryId()) {
    body["ResourceCategoryId"] = request.getResourceCategoryId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeleteResourceCategory"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resource-categories/delete")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteResourceCategoryResponse>();
}

/**
 * @summary Deletes a resource category.
 *
 * @param request DeleteResourceCategoryRequest
 * @return DeleteResourceCategoryResponse
 */
DeleteResourceCategoryResponse Client::deleteResourceCategory(const DeleteResourceCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteResourceCategoryWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the check results of data protection rules.
 *
 * @param request DescribeCheckDetailsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeCheckDetailsResponse
 */
DescribeCheckDetailsResponse Client::describeCheckDetailsWithOptions(const DescribeCheckDetailsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceArn()) {
    query["ResourceArn"] = request.getResourceArn();
  }

  if (!!request.hasRuleId()) {
    query["RuleId"] = request.getRuleId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeCheckDetails"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/check-details")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeCheckDetailsResponse>();
}

/**
 * @summary Queries the check results of data protection rules.
 *
 * @param request DescribeCheckDetailsRequest
 * @return DescribeCheckDetailsResponse
 */
DescribeCheckDetailsResponse Client::describeCheckDetails(const DescribeCheckDetailsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeCheckDetailsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries statistics information on data redundancy types for cloud services.
 *
 * @param tmpReq DescribeProductDataRedundancyTypeStatRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProductDataRedundancyTypeStatResponse
 */
DescribeProductDataRedundancyTypeStatResponse Client::describeProductDataRedundancyTypeStatWithOptions(const DescribeProductDataRedundancyTypeStatRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeProductDataRedundancyTypeStatShrinkRequest request = DescribeProductDataRedundancyTypeStatShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceOwnerIds()) {
    request.setResourceOwnerIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceOwnerIds(), "ResourceOwnerIds", "json"));
  }

  json query = {};
  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasResourceCategoryId()) {
    query["ResourceCategoryId"] = request.getResourceCategoryId();
  }

  if (!!request.hasResourceOwnerIdsShrink()) {
    query["ResourceOwnerIds"] = request.getResourceOwnerIdsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProductDataRedundancyTypeStat"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/products/data-redundancy-type-stat")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProductDataRedundancyTypeStatResponse>();
}

/**
 * @summary Queries statistics information on data redundancy types for cloud services.
 *
 * @param request DescribeProductDataRedundancyTypeStatRequest
 * @return DescribeProductDataRedundancyTypeStatResponse
 */
DescribeProductDataRedundancyTypeStatResponse Client::describeProductDataRedundancyTypeStat(const DescribeProductDataRedundancyTypeStatRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeProductDataRedundancyTypeStatWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the data protection score status of cloud services.
 *
 * @param tmpReq DescribeProductsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeProductsResponse
 */
DescribeProductsResponse Client::describeProductsWithOptions(const DescribeProductsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeProductsShrinkRequest request = DescribeProductsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceOwnerIds()) {
    request.setResourceOwnerIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceOwnerIds(), "ResourceOwnerIds", "json"));
  }

  json query = {};
  if (!!request.hasProductType()) {
    query["ProductType"] = request.getProductType();
  }

  if (!!request.hasResourceCategoryId()) {
    query["ResourceCategoryId"] = request.getResourceCategoryId();
  }

  if (!!request.hasResourceOwnerIdsShrink()) {
    query["ResourceOwnerIds"] = request.getResourceOwnerIdsShrink();
  }

  if (!!request.hasResourceRegionId()) {
    query["ResourceRegionId"] = request.getResourceRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeProducts"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/products")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeProductsResponse>();
}

/**
 * @summary Queries the data protection score status of cloud services.
 *
 * @param request DescribeProductsRequest
 * @return DescribeProductsResponse
 */
DescribeProductsResponse Client::describeProducts(const DescribeProductsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeProductsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of regions. BDRC is a centralized service. This operation is used for features that are related to specific regions.
 *
 * @description BDRC is a centralized service. This operation is used for features that are related to specific regions.
 *
 * @param request DescribeRegionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/regions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary Queries the list of regions. BDRC is a centralized service. This operation is used for features that are related to specific regions.
 *
 * @description BDRC is a centralized service. This operation is used for features that are related to specific regions.
 *
 * @param request DescribeRegionsRequest
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegions(const DescribeRegionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeRegionsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of resources.
 *
 * @param tmpReq DescribeResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeResourcesResponse
 */
DescribeResourcesResponse Client::describeResourcesWithOptions(const DescribeResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeResourcesShrinkRequest request = DescribeResourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceOwnerIds()) {
    request.setResourceOwnerIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceOwnerIds(), "ResourceOwnerIds", "json"));
  }

  json query = {};
  if (!!request.hasDataRedundancyType()) {
    query["DataRedundancyType"] = request.getDataRedundancyType();
  }

  if (!!request.hasFailedRuleTemplate()) {
    query["FailedRuleTemplate"] = request.getFailedRuleTemplate();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceArn()) {
    query["ResourceArn"] = request.getResourceArn();
  }

  if (!!request.hasResourceCategoryId()) {
    query["ResourceCategoryId"] = request.getResourceCategoryId();
  }

  if (!!request.hasResourceId()) {
    query["ResourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceOwnerIdsShrink()) {
    query["ResourceOwnerIds"] = request.getResourceOwnerIdsShrink();
  }

  if (!!request.hasResourceRegionId()) {
    query["ResourceRegionId"] = request.getResourceRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasSortBy()) {
    query["SortBy"] = request.getSortBy();
  }

  if (!!request.hasSortOrder()) {
    query["SortOrder"] = request.getSortOrder();
  }

  if (!!request.hasStorageClass()) {
    query["StorageClass"] = request.getStorageClass();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeResources"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeResourcesResponse>();
}

/**
 * @summary Queries a list of resources.
 *
 * @param request DescribeResourcesRequest
 * @return DescribeResourcesResponse
 */
DescribeResourcesResponse Client::describeResources(const DescribeResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of data protection rules.
 *
 * @param tmpReq DescribeRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRulesResponse
 */
DescribeRulesResponse Client::describeRulesWithOptions(const DescribeRulesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeRulesShrinkRequest request = DescribeRulesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceOwnerIds()) {
    request.setResourceOwnerIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceOwnerIds(), "ResourceOwnerIds", "json"));
  }

  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceCategoryId()) {
    query["ResourceCategoryId"] = request.getResourceCategoryId();
  }

  if (!!request.hasResourceOwnerIdsShrink()) {
    query["ResourceOwnerIds"] = request.getResourceOwnerIdsShrink();
  }

  if (!!request.hasResourceRegionId()) {
    query["ResourceRegionId"] = request.getResourceRegionId();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRules"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/rules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRulesResponse>();
}

/**
 * @summary Queries a list of data protection rules.
 *
 * @param request DescribeRulesRequest
 * @return DescribeRulesResponse
 */
DescribeRulesResponse Client::describeRules(const DescribeRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of an asynchronous task.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTaskResponse
 */
DescribeTaskResponse Client::describeTaskWithOptions(const string &TaskId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTask"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tasks/" , Darabonba::Encode::Encoder::percentEncode(TaskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTaskResponse>();
}

/**
 * @summary Queries the details of an asynchronous task.
 *
 * @return DescribeTaskResponse
 */
DescribeTaskResponse Client::describeTask(const string &TaskId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeTaskWithOptions(TaskId, headers, runtime);
}

/**
 * @summary Queries the list of asynchronous tasks.
 *
 * @param request DescribeTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTasksResponse
 */
DescribeTasksResponse Client::describeTasksWithOptions(const DescribeTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasTaskStatus()) {
    query["TaskStatus"] = request.getTaskStatus();
  }

  if (!!request.hasTaskType()) {
    query["TaskType"] = request.getTaskType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTasks"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTasksResponse>();
}

/**
 * @summary Queries the list of asynchronous tasks.
 *
 * @param request DescribeTasksRequest
 * @return DescribeTasksResponse
 */
DescribeTasksResponse Client::describeTasks(const DescribeTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeTasksWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of resources with the most risks.
 *
 * @param tmpReq DescribeTopRiskyResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeTopRiskyResourcesResponse
 */
DescribeTopRiskyResourcesResponse Client::describeTopRiskyResourcesWithOptions(const DescribeTopRiskyResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  DescribeTopRiskyResourcesShrinkRequest request = DescribeTopRiskyResourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceOwnerIds()) {
    request.setResourceOwnerIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceOwnerIds(), "ResourceOwnerIds", "json"));
  }

  json query = {};
  if (!!request.hasResourceCategoryId()) {
    query["ResourceCategoryId"] = request.getResourceCategoryId();
  }

  if (!!request.hasResourceOwnerIdsShrink()) {
    query["ResourceOwnerIds"] = request.getResourceOwnerIdsShrink();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeTopRiskyResources"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resources/top-risky")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeTopRiskyResourcesResponse>();
}

/**
 * @summary Queries the list of resources with the most risks.
 *
 * @param request DescribeTopRiskyResourcesRequest
 * @return DescribeTopRiskyResourcesResponse
 */
DescribeTopRiskyResourcesResponse Client::describeTopRiskyResources(const DescribeTopRiskyResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return describeTopRiskyResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Disables the data protection scoring for a cloud service.
 *
 * @param request DisableCheckProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableCheckProductResponse
 */
DisableCheckProductResponse Client::disableCheckProductWithOptions(const DisableCheckProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasProductType()) {
    body["ProductType"] = request.getProductType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DisableCheckProduct"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/products/disable-check")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableCheckProductResponse>();
}

/**
 * @summary Disables the data protection scoring for a cloud service.
 *
 * @param request DisableCheckProductRequest
 * @return DisableCheckProductResponse
 */
DisableCheckProductResponse Client::disableCheckProduct(const DisableCheckProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableCheckProductWithOptions(request, headers, runtime);
}

/**
 * @summary Disables the data protection scoring for a resource.
 *
 * @param request DisableCheckResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DisableCheckResourceResponse
 */
DisableCheckResourceResponse Client::disableCheckResourceWithOptions(const DisableCheckResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceArn()) {
    body["ResourceArn"] = request.getResourceArn();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DisableCheckResource"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resources/disable-check")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DisableCheckResourceResponse>();
}

/**
 * @summary Disables the data protection scoring for a resource.
 *
 * @param request DisableCheckResourceRequest
 * @return DisableCheckResourceResponse
 */
DisableCheckResourceResponse Client::disableCheckResource(const DisableCheckResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return disableCheckResourceWithOptions(request, headers, runtime);
}

/**
 * @summary Enables the data protection scoring for an Alibaba Cloud service.
 *
 * @param request EnableCheckProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableCheckProductResponse
 */
EnableCheckProductResponse Client::enableCheckProductWithOptions(const EnableCheckProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasProductType()) {
    body["ProductType"] = request.getProductType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "EnableCheckProduct"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/products/enable-check")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableCheckProductResponse>();
}

/**
 * @summary Enables the data protection scoring for an Alibaba Cloud service.
 *
 * @param request EnableCheckProductRequest
 * @return EnableCheckProductResponse
 */
EnableCheckProductResponse Client::enableCheckProduct(const EnableCheckProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableCheckProductWithOptions(request, headers, runtime);
}

/**
 * @summary Enables the data protection score for a single resource.
 *
 * @param request EnableCheckResourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableCheckResourceResponse
 */
EnableCheckResourceResponse Client::enableCheckResourceWithOptions(const EnableCheckResourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceArn()) {
    body["ResourceArn"] = request.getResourceArn();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "EnableCheckResource"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resources/enable-check")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableCheckResourceResponse>();
}

/**
 * @summary Enables the data protection score for a single resource.
 *
 * @param request EnableCheckResourceRequest
 * @return EnableCheckResourceResponse
 */
EnableCheckResourceResponse Client::enableCheckResource(const EnableCheckResourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableCheckResourceWithOptions(request, headers, runtime);
}

/**
 * @summary Enables cross-account management. Only a BDRC delegated administrator can call this operation. This operation starts the trusted service on the resource directory side.
 *
 * @param request EnableCrossAccountManagementRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return EnableCrossAccountManagementResponse
 */
EnableCrossAccountManagementResponse Client::enableCrossAccountManagementWithOptions(const EnableCrossAccountManagementRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "EnableCrossAccountManagement"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/cross-accounts/enable-management")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<EnableCrossAccountManagementResponse>();
}

/**
 * @summary Enables cross-account management. Only a BDRC delegated administrator can call this operation. This operation starts the trusted service on the resource directory side.
 *
 * @param request EnableCrossAccountManagementRequest
 * @return EnableCrossAccountManagementResponse
 */
EnableCrossAccountManagementResponse Client::enableCrossAccountManagement(const EnableCrossAccountManagementRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return enableCrossAccountManagementWithOptions(request, headers, runtime);
}

/**
 * @summary Generates a temporary download URL for a file generated in a session. You must regenerate the URL after it expires.
 *
 * @param request GenerateAgentFileDownloadLinkRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GenerateAgentFileDownloadLinkResponse
 */
GenerateAgentFileDownloadLinkResponse Client::generateAgentFileDownloadLinkWithOptions(const string &FileId, const GenerateAgentFileDownloadLinkRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasSessionId()) {
    query["SessionId"] = request.getSessionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GenerateAgentFileDownloadLink"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/files/" , Darabonba::Encode::Encoder::percentEncode(FileId) , "/generate-download-link")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GenerateAgentFileDownloadLinkResponse>();
}

/**
 * @summary Generates a temporary download URL for a file generated in a session. You must regenerate the URL after it expires.
 *
 * @param request GenerateAgentFileDownloadLinkRequest
 * @return GenerateAgentFileDownloadLinkResponse
 */
GenerateAgentFileDownloadLinkResponse Client::generateAgentFileDownloadLink(const string &FileId, const GenerateAgentFileDownloadLinkRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return generateAgentFileDownloadLinkWithOptions(FileId, request, headers, runtime);
}

/**
 * @summary Queries the details of a specified session, including the session title, creation time, last message time, and archiving time.
 *
 * @param request GetAgentSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAgentSessionResponse
 */
GetAgentSessionResponse Client::getAgentSessionWithOptions(const string &SessionId, const GetAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAgentSession"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(SessionId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAgentSessionResponse>();
}

/**
 * @summary Queries the details of a specified session, including the session title, creation time, last message time, and archiving time.
 *
 * @param request GetAgentSessionRequest
 * @return GetAgentSessionResponse
 */
GetAgentSessionResponse Client::getAgentSession(const string &SessionId, const GetAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAgentSessionWithOptions(SessionId, request, headers, runtime);
}

/**
 * @summary Queries the activation status and activation time of the Data Protection Expert Agent service. If the service is not activated or is closed, the AgentServiceNotOpened error code is returned.
 *
 * @param request GetBdrcAgentServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBdrcAgentServiceResponse
 */
GetBdrcAgentServiceResponse Client::getBdrcAgentServiceWithOptions(const GetBdrcAgentServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBdrcAgentService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/service")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBdrcAgentServiceResponse>();
}

/**
 * @summary Queries the activation status and activation time of the Data Protection Expert Agent service. If the service is not activated or is closed, the AgentServiceNotOpened error code is returned.
 *
 * @param request GetBdrcAgentServiceRequest
 * @return GetBdrcAgentServiceResponse
 */
GetBdrcAgentServiceResponse Client::getBdrcAgentService(const GetBdrcAgentServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getBdrcAgentServiceWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the status of the Data Disaster Recovery center.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBdrcServiceResponse
 */
GetBdrcServiceResponse Client::getBdrcServiceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBdrcService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/service")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBdrcServiceResponse>();
}

/**
 * @summary Queries the status of the Data Disaster Recovery center.
 *
 * @return GetBdrcServiceResponse
 */
GetBdrcServiceResponse Client::getBdrcService() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getBdrcServiceWithOptions(headers, runtime);
}

/**
 * @summary Retrieves a single message.
 *
 * @param request GetMessageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMessageResponse
 */
GetMessageResponse Client::getMessageWithOptions(const string &MessageId, const GetMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMessage"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/messages/" , Darabonba::Encode::Encoder::percentEncode(MessageId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMessageResponse>();
}

/**
 * @summary Retrieves a single message.
 *
 * @param request GetMessageRequest
 * @return GetMessageResponse
 */
GetMessageResponse Client::getMessage(const string &MessageId, const GetMessageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMessageWithOptions(MessageId, request, headers, runtime);
}

/**
 * @summary Retrieves a protection policy.
 *
 * @param request GetProtectionPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetProtectionPolicyResponse
 */
GetProtectionPolicyResponse Client::getProtectionPolicyWithOptions(const string &ProtectionPolicyId, const GetProtectionPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetProtectionPolicy"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/protection-policies/" , Darabonba::Encode::Encoder::percentEncode(ProtectionPolicyId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetProtectionPolicyResponse>();
}

/**
 * @summary Retrieves a protection policy.
 *
 * @param request GetProtectionPolicyRequest
 * @return GetProtectionPolicyResponse
 */
GetProtectionPolicyResponse Client::getProtectionPolicy(const string &ProtectionPolicyId, const GetProtectionPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getProtectionPolicyWithOptions(ProtectionPolicyId, request, headers, runtime);
}

/**
 * @summary Retrieves a single resource category.
 *
 * @param request GetResourceCategoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetResourceCategoryResponse
 */
GetResourceCategoryResponse Client::getResourceCategoryWithOptions(const GetResourceCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasResourceCategoryId()) {
    query["ResourceCategoryId"] = request.getResourceCategoryId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetResourceCategory"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resource-categories/get")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetResourceCategoryResponse>();
}

/**
 * @summary Retrieves a single resource category.
 *
 * @param request GetResourceCategoryRequest
 * @return GetResourceCategoryResponse
 */
GetResourceCategoryResponse Client::getResourceCategory(const GetResourceCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getResourceCategoryWithOptions(request, headers, runtime);
}

/**
 * @summary Interrupts the task running in a specified session and returns the session to the idle state. Archived sessions cannot be interrupted.
 *
 * @param request InterruptAgentSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InterruptAgentSessionResponse
 */
InterruptAgentSessionResponse Client::interruptAgentSessionWithOptions(const string &SessionId, const InterruptAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InterruptAgentSession"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(SessionId) , "/interrupt")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InterruptAgentSessionResponse>();
}

/**
 * @summary Interrupts the task running in a specified session and returns the session to the idle state. Archived sessions cannot be interrupted.
 *
 * @param request InterruptAgentSessionRequest
 * @return InterruptAgentSessionResponse
 */
InterruptAgentSessionResponse Client::interruptAgentSession(const string &SessionId, const InterruptAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return interruptAgentSessionWithOptions(SessionId, request, headers, runtime);
}

/**
 * @summary Performs a paging query to retrieve the events of a specified session. By default, events are returned in ascending order of processing time. You can use the Order parameter to specify the sort order.
 *
 * @param request ListAgentEventsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentEventsResponse
 */
ListAgentEventsResponse Client::listAgentEventsWithOptions(const string &SessionId, const ListAgentEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasOrder()) {
    query["Order"] = request.getOrder();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgentEvents"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(SessionId) , "/events")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentEventsResponse>();
}

/**
 * @summary Performs a paging query to retrieve the events of a specified session. By default, events are returned in ascending order of processing time. You can use the Order parameter to specify the sort order.
 *
 * @param request ListAgentEventsRequest
 * @return ListAgentEventsResponse
 */
ListAgentEventsResponse Client::listAgentEvents(const string &SessionId, const ListAgentEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentEventsWithOptions(SessionId, request, headers, runtime);
}

/**
 * @summary Performs a paging query to list the sessions created by the current caller, sorted in descending order by creation time.
 *
 * @param request ListAgentSessionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentSessionsResponse
 */
ListAgentSessionsResponse Client::listAgentSessionsWithOptions(const ListAgentSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgentSessions"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentSessionsResponse>();
}

/**
 * @summary Performs a paging query to list the sessions created by the current caller, sorted in descending order by creation time.
 *
 * @param request ListAgentSessionsRequest
 * @return ListAgentSessionsResponse
 */
ListAgentSessionsResponse Client::listAgentSessions(const ListAgentSessionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentSessionsWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query to retrieve the list of available skills for the Data Protection Expert agent.
 *
 * @param request ListAgentSkillsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAgentSkillsResponse
 */
ListAgentSkillsResponse Client::listAgentSkillsWithOptions(const ListAgentSkillsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAgentSkills"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/skills")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAgentSkillsResponse>();
}

/**
 * @summary Performs a paging query to retrieve the list of available skills for the Data Protection Expert agent.
 *
 * @param request ListAgentSkillsRequest
 * @return ListAgentSkillsResponse
 */
ListAgentSkillsResponse Client::listAgentSkills(const ListAgentSkillsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAgentSkillsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of cross-account management relationships.
 *
 * @param request ListCrossAccountsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListCrossAccountsResponse
 */
ListCrossAccountsResponse Client::listCrossAccountsWithOptions(const ListCrossAccountsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCrossAccountOwnerId()) {
    query["CrossAccountOwnerId"] = request.getCrossAccountOwnerId();
  }

  if (!!request.hasManagementMode()) {
    query["ManagementMode"] = request.getManagementMode();
  }

  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasTargetId()) {
    query["TargetId"] = request.getTargetId();
  }

  if (!!request.hasTargetType()) {
    query["TargetType"] = request.getTargetType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListCrossAccounts"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/cross-accounts")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListCrossAccountsResponse>();
}

/**
 * @summary Queries the list of cross-account management relationships.
 *
 * @param request ListCrossAccountsRequest
 * @return ListCrossAccountsResponse
 */
ListCrossAccountsResponse Client::listCrossAccounts(const ListCrossAccountsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listCrossAccountsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries messages in batches.
 *
 * @param request ListMessagesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMessagesResponse
 */
ListMessagesResponse Client::listMessagesWithOptions(const ListMessagesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasMessageLevel()) {
    query["MessageLevel"] = request.getMessageLevel();
  }

  if (!!request.hasMessageTimeEarlierThan()) {
    query["MessageTimeEarlierThan"] = request.getMessageTimeEarlierThan();
  }

  if (!!request.hasMessageTimeLaterThan()) {
    query["MessageTimeLaterThan"] = request.getMessageTimeLaterThan();
  }

  if (!!request.hasMessageType()) {
    query["MessageType"] = request.getMessageType();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMessages"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/messages")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMessagesResponse>();
}

/**
 * @summary Queries messages in batches.
 *
 * @param request ListMessagesRequest
 * @return ListMessagesResponse
 */
ListMessagesResponse Client::listMessages(const ListMessagesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMessagesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of protection policies.
 *
 * @param request ListProtectionPoliciesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProtectionPoliciesResponse
 */
ListProtectionPoliciesResponse Client::listProtectionPoliciesWithOptions(const ListProtectionPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasProtectionPolicyId()) {
    query["ProtectionPolicyId"] = request.getProtectionPolicyId();
  }

  if (!!request.hasProtectionPolicyRegionId()) {
    query["ProtectionPolicyRegionId"] = request.getProtectionPolicyRegionId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProtectionPolicies"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/protection-policies")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProtectionPoliciesResponse>();
}

/**
 * @summary Retrieves a list of protection policies.
 *
 * @param request ListProtectionPoliciesRequest
 * @return ListProtectionPoliciesResponse
 */
ListProtectionPoliciesResponse Client::listProtectionPolicies(const ListProtectionPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProtectionPoliciesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the application history of a protection policy.
 *
 * @param request ListProtectionPolicyApplicationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProtectionPolicyApplicationsResponse
 */
ListProtectionPolicyApplicationsResponse Client::listProtectionPolicyApplicationsWithOptions(const string &ProtectionPolicyId, const ListProtectionPolicyApplicationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApplyStatus()) {
    query["ApplyStatus"] = request.getApplyStatus();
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

  if (!!request.hasSubProtectionPolicyType()) {
    query["SubProtectionPolicyType"] = request.getSubProtectionPolicyType();
  }

  if (!!request.hasTaskId()) {
    query["TaskId"] = request.getTaskId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProtectionPolicyApplications"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/protection-policies/" , Darabonba::Encode::Encoder::percentEncode(ProtectionPolicyId) , "/list-applications")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProtectionPolicyApplicationsResponse>();
}

/**
 * @summary Retrieves the application history of a protection policy.
 *
 * @param request ListProtectionPolicyApplicationsRequest
 * @return ListProtectionPolicyApplicationsResponse
 */
ListProtectionPolicyApplicationsResponse Client::listProtectionPolicyApplications(const string &ProtectionPolicyId, const ListProtectionPolicyApplicationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProtectionPolicyApplicationsWithOptions(ProtectionPolicyId, request, headers, runtime);
}

/**
 * @summary Retrieves the list of resource categories.
 *
 * @param request ListResourceCategoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListResourceCategoriesResponse
 */
ListResourceCategoriesResponse Client::listResourceCategoriesWithOptions(const ListResourceCategoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["MaxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceCategoryId()) {
    query["ResourceCategoryId"] = request.getResourceCategoryId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListResourceCategories"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resource-categories/list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListResourceCategoriesResponse>();
}

/**
 * @summary Retrieves the list of resource categories.
 *
 * @param request ListResourceCategoriesRequest
 * @return ListResourceCategoriesResponse
 */
ListResourceCategoriesResponse Client::listResourceCategories(const ListResourceCategoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listResourceCategoriesWithOptions(request, headers, runtime);
}

/**
 * @summary Activates the Data Protection Expert Agent service. The service is activated directly without placing an order. If the service is already activated, repeated calls still return a success response to ensure idempotence.
 *
 * @param request OpenBdrcAgentServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenBdrcAgentServiceResponse
 */
OpenBdrcAgentServiceResponse Client::openBdrcAgentServiceWithOptions(const OpenBdrcAgentServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OpenBdrcAgentService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/service/open")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenBdrcAgentServiceResponse>();
}

/**
 * @summary Activates the Data Protection Expert Agent service. The service is activated directly without placing an order. If the service is already activated, repeated calls still return a success response to ensure idempotence.
 *
 * @param request OpenBdrcAgentServiceRequest
 * @return OpenBdrcAgentServiceResponse
 */
OpenBdrcAgentServiceResponse Client::openBdrcAgentService(const OpenBdrcAgentServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return openBdrcAgentServiceWithOptions(request, headers, runtime);
}

/**
 * @summary Enables the data disaster recovery center.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return OpenBdrcServiceResponse
 */
OpenBdrcServiceResponse Client::openBdrcServiceWithOptions(const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "OpenBdrcService"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/service/open")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<OpenBdrcServiceResponse>();
}

/**
 * @summary Enables the data disaster recovery center.
 *
 * @return OpenBdrcServiceResponse
 */
OpenBdrcServiceResponse Client::openBdrcService() {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return openBdrcServiceWithOptions(headers, runtime);
}

/**
 * @summary Prechecks the resource count.
 *
 * @param tmpReq PrecheckResourceCountRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PrecheckResourceCountResponse
 */
PrecheckResourceCountResponse Client::precheckResourceCountWithOptions(const PrecheckResourceCountRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  PrecheckResourceCountShrinkRequest request = PrecheckResourceCountShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTagResourceMatchers()) {
    request.setTagResourceMatchersShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTagResourceMatchers(), "TagResourceMatchers", "json"));
  }

  json body = {};
  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagResourceMatchersShrink()) {
    body["TagResourceMatchers"] = request.getTagResourceMatchersShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PrecheckResourceCount"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resources/precheck-count")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PrecheckResourceCountResponse>();
}

/**
 * @summary Prechecks the resource count.
 *
 * @param request PrecheckResourceCountRequest
 * @return PrecheckResourceCountResponse
 */
PrecheckResourceCountResponse Client::precheckResourceCount(const PrecheckResourceCountRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return precheckResourceCountWithOptions(request, headers, runtime);
}

/**
 * @summary Sends a user message to a specified session, triggers asynchronous processing by the agent, and returns the event ID of the user message. You can receive agent replies in real time by calling StreamAgentEvents or query them by calling ListAgentEvents.
 *
 * @param request SendAgentMessageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SendAgentMessageResponse
 */
SendAgentMessageResponse Client::sendAgentMessageWithOptions(const string &SessionId, const SendAgentMessageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMessage()) {
    body["Message"] = request.getMessage();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SendAgentMessage"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(SessionId) , "/send-message")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SendAgentMessageResponse>();
}

/**
 * @summary Sends a user message to a specified session, triggers asynchronous processing by the agent, and returns the event ID of the user message. You can receive agent replies in real time by calling StreamAgentEvents or query them by calling ListAgentEvents.
 *
 * @param request SendAgentMessageRequest
 * @return SendAgentMessageResponse
 */
SendAgentMessageResponse Client::sendAgentMessage(const string &SessionId, const SendAgentMessageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return sendAgentMessageWithOptions(SessionId, request, headers, runtime);
}

/**
 * @summary Receives events for a specified session in real time over Server-Sent Events (SSE) (text/event-stream). If the connection is interrupted, you can resume the stream from the breakpoint by recalling the operation with the ID of the last received event (LastEventId).
 *
 * @param request StreamAgentEventsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StreamAgentEventsResponse
 */
FutureGenerator<StreamAgentEventsResponse> Client::streamAgentEventsWithSSE(const string &SessionId, const StreamAgentEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLastEventId()) {
    query["LastEventId"] = request.getLastEventId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StreamAgentEvents"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(SessionId) , "/events/stream")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  FutureGenerator<SSEResponse> sseResp = callSSEApi(params, req, runtime);
  for (SSEResponse resp : sseResp) {
    if (!!resp.hasEvent() && !!resp.getEvent().hasData()) {
      json data = json(json::parse(resp.getEvent().getData()));
json       __retrun = json(json({
        {"statusCode" , resp.getStatusCode()},
        {"headers" , resp.getHeaders()},
        {"id" , resp.getEvent().getId()},
        {"event" , resp.getEvent().getEvent()},
        {"body" , data}
      })).get<StreamAgentEventsResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Receives events for a specified session in real time over Server-Sent Events (SSE) (text/event-stream). If the connection is interrupted, you can resume the stream from the breakpoint by recalling the operation with the ID of the last received event (LastEventId).
 *
 * @param request StreamAgentEventsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return StreamAgentEventsResponse
 */
StreamAgentEventsResponse Client::streamAgentEventsWithOptions(const string &SessionId, const StreamAgentEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLastEventId()) {
    query["LastEventId"] = request.getLastEventId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "StreamAgentEvents"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(SessionId) , "/events/stream")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<StreamAgentEventsResponse>();
}

/**
 * @summary Receives events for a specified session in real time over Server-Sent Events (SSE) (text/event-stream). If the connection is interrupted, you can resume the stream from the breakpoint by recalling the operation with the ID of the last received event (LastEventId).
 *
 * @param request StreamAgentEventsRequest
 * @return StreamAgentEventsResponse
 */
StreamAgentEventsResponse Client::streamAgentEvents(const string &SessionId, const StreamAgentEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return streamAgentEventsWithOptions(SessionId, request, headers, runtime);
}

/**
 * @summary Submits the execute result of a custom tool (such as a follow-up card) to recover a session that is waiting for a response. The corresponding tool calling invoke must still be waiting for a response. Otherwise, a fault is returned.
 *
 * @param request SubmitAgentToolResultRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubmitAgentToolResultResponse
 */
SubmitAgentToolResultResponse Client::submitAgentToolResultWithOptions(const string &SessionId, const SubmitAgentToolResultRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasContent()) {
    body["Content"] = request.getContent();
  }

  if (!!request.hasCustomToolUseId()) {
    body["CustomToolUseId"] = request.getCustomToolUseId();
  }

  if (!!request.hasIsError()) {
    body["IsError"] = request.getIsError();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SubmitAgentToolResult"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(SessionId) , "/submit-tool-result")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubmitAgentToolResultResponse>();
}

/**
 * @summary Submits the execute result of a custom tool (such as a follow-up card) to recover a session that is waiting for a response. The corresponding tool calling invoke must still be waiting for a response. Otherwise, a fault is returned.
 *
 * @param request SubmitAgentToolResultRequest
 * @return SubmitAgentToolResultResponse
 */
SubmitAgentToolResultResponse Client::submitAgentToolResult(const string &SessionId, const SubmitAgentToolResultRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return submitAgentToolResultWithOptions(SessionId, request, headers, runtime);
}

/**
 * @summary Modifies the title of a specified session. The title can be up to 128 characters in length. Archived sessions are read-only and cannot be modified.
 *
 * @param request UpdateAgentSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAgentSessionResponse
 */
UpdateAgentSessionResponse Client::updateAgentSessionWithOptions(const string &SessionId, const UpdateAgentSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasTitle()) {
    body["Title"] = request.getTitle();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAgentSession"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/agent/sessions/" , Darabonba::Encode::Encoder::percentEncode(SessionId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAgentSessionResponse>();
}

/**
 * @summary Modifies the title of a specified session. The title can be up to 128 characters in length. Archived sessions are read-only and cannot be modified.
 *
 * @param request UpdateAgentSessionRequest
 * @return UpdateAgentSessionResponse
 */
UpdateAgentSessionResponse Client::updateAgentSession(const string &SessionId, const UpdateAgentSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAgentSessionWithOptions(SessionId, request, headers, runtime);
}

/**
 * @summary Incrementally updates cross-account management relationships. Only BDRC delegated administrators can call this operation.
 *
 * @param tmpReq UpdateCrossAccountsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCrossAccountsResponse
 */
UpdateCrossAccountsResponse Client::updateCrossAccountsWithOptions(const UpdateCrossAccountsRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateCrossAccountsShrinkRequest request = UpdateCrossAccountsShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasCreateTargets()) {
    request.setCreateTargetsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getCreateTargets(), "CreateTargets", "json"));
  }

  if (!!tmpReq.hasDeleteTargets()) {
    request.setDeleteTargetsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getDeleteTargets(), "DeleteTargets", "json"));
  }

  json body = {};
  if (!!request.hasCreateTargetsShrink()) {
    body["CreateTargets"] = request.getCreateTargetsShrink();
  }

  if (!!request.hasDeleteTargetsShrink()) {
    body["DeleteTargets"] = request.getDeleteTargetsShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateCrossAccounts"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/cross-accounts")},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCrossAccountsResponse>();
}

/**
 * @summary Incrementally updates cross-account management relationships. Only BDRC delegated administrators can call this operation.
 *
 * @param request UpdateCrossAccountsRequest
 * @return UpdateCrossAccountsResponse
 */
UpdateCrossAccountsResponse Client::updateCrossAccounts(const UpdateCrossAccountsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateCrossAccountsWithOptions(request, headers, runtime);
}

/**
 * @summary Updates a protection policy.
 *
 * @param tmpReq UpdateProtectionPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProtectionPolicyResponse
 */
UpdateProtectionPolicyResponse Client::updateProtectionPolicyWithOptions(const string &ProtectionPolicyId, const UpdateProtectionPolicyRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UpdateProtectionPolicyShrinkRequest request = UpdateProtectionPolicyShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasBoundResourceCategoryIds()) {
    request.setBoundResourceCategoryIdsShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getBoundResourceCategoryIds(), "BoundResourceCategoryIds", "json"));
  }

  if (!!tmpReq.hasSubProtectionPolicies()) {
    request.setSubProtectionPoliciesShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getSubProtectionPolicies(), "SubProtectionPolicies", "json"));
  }

  json body = {};
  if (!!request.hasBoundResourceCategoryIdsShrink()) {
    body["BoundResourceCategoryIds"] = request.getBoundResourceCategoryIdsShrink();
  }

  if (!!request.hasClientToken()) {
    body["ClientToken"] = request.getClientToken();
  }

  if (!!request.hasProtectionPolicyName()) {
    body["ProtectionPolicyName"] = request.getProtectionPolicyName();
  }

  if (!!request.hasSubProtectionPoliciesShrink()) {
    body["SubProtectionPolicies"] = request.getSubProtectionPoliciesShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateProtectionPolicy"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/protection-policies/" , Darabonba::Encode::Encoder::percentEncode(ProtectionPolicyId))},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProtectionPolicyResponse>();
}

/**
 * @summary Updates a protection policy.
 *
 * @param request UpdateProtectionPolicyRequest
 * @return UpdateProtectionPolicyResponse
 */
UpdateProtectionPolicyResponse Client::updateProtectionPolicy(const string &ProtectionPolicyId, const UpdateProtectionPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProtectionPolicyWithOptions(ProtectionPolicyId, request, headers, runtime);
}

/**
 * @summary Updates a resource categorization.
 *
 * @param request UpdateResourceCategoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateResourceCategoryResponse
 */
UpdateResourceCategoryResponse Client::updateResourceCategoryWithOptions(const UpdateResourceCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceCategoryId()) {
    body["ResourceCategoryId"] = request.getResourceCategoryId();
  }

  if (!!request.hasResourceCategoryName()) {
    body["ResourceCategoryName"] = request.getResourceCategoryName();
  }

  if (!!request.hasResourceMatcher()) {
    body["ResourceMatcher"] = request.getResourceMatcher();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateResourceCategory"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resource-categories/update")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateResourceCategoryResponse>();
}

/**
 * @summary Updates a resource categorization.
 *
 * @param request UpdateResourceCategoryRequest
 * @return UpdateResourceCategoryResponse
 */
UpdateResourceCategoryResponse Client::updateResourceCategory(const UpdateResourceCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateResourceCategoryWithOptions(request, headers, runtime);
}

/**
 * @summary Updates the resources. After you call this operation, an asynchronous task is triggered to update your resources and data protection score.
 *
 * @param request UpdateResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateResourcesResponse
 */
UpdateResourcesResponse Client::updateResourcesWithOptions(const UpdateResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceType()) {
    body["ResourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateResources"},
    {"version" , "2023-08-08"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/api/v1/resources/update")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "formData"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateResourcesResponse>();
}

/**
 * @summary Updates the resources. After you call this operation, an asynchronous task is triggered to update your resources and data protection score.
 *
 * @param request UpdateResourcesRequest
 * @return UpdateResourcesResponse
 */
UpdateResourcesResponse Client::updateResources(const UpdateResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateResourcesWithOptions(request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace BDRC20230808