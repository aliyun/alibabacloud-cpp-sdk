#include <darabonba/Core.hpp>
#include <alibabacloud/APIG20240327.hpp>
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
using namespace AlibabaCloud::APIG20240327::Models;
using OpenApiClient = AlibabaCloud::OpenApi::Client;
using namespace AlibabaCloud::OpenApi::Utils::Models;
namespace AlibabaCloud
{
namespace APIG20240327
{

AlibabaCloud::APIG20240327::Client::Client(Config &config): OpenApiClient(config){
  string endpointSource_ = this->_endpoint;
  this->_productId = "APIG";
  shared_ptr<POP> gatewayClient = make_shared<POP>();
  this->_spi = gatewayClient;
  this->_endpointRule = "regional";
  checkConfig(config);
  this->_endpoint = getEndpoint("apig", _regionId, _endpointRule, _network, _suffix, _endpointMap, _endpoint);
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
 * @summary Creates a gateway quota throttling rule.
 *
 * @description This operation adds a quota rule based on consumers or consumer groups for an AI gateway. Note that this operation takes effect only for AI gateways of a version later than 2.1.21.
 * > 
 * >  Recommended call logic:
 * > - 1. Perform a dry run to check for rule conflicts.
 * > - - Set dryRun=true.
 * > - - The response returns a conflict preview containing a conflictHash.
 * > - 2. Formally submit the request after confirmation.
 * > - - If no conflicts exist: Set dryRun=false and overwrite=false.
 * > - - If conflicts exist and you confirm to overwrite: Set dryRun=false, overwrite=true, and conflictHash=<the value returned in the previous step>.
 *
 * @param request AddGatewayQuotaRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddGatewayQuotaRuleResponse
 */
AddGatewayQuotaRuleResponse Client::addGatewayQuotaRuleWithOptions(const string &gatewayId, const AddGatewayQuotaRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConflictHash()) {
    body["conflictHash"] = request.getConflictHash();
  }

  if (!!request.hasConsumerGroupIds()) {
    body["consumerGroupIds"] = request.getConsumerGroupIds();
  }

  if (!!request.hasConsumerIds()) {
    body["consumerIds"] = request.getConsumerIds();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasOverwrite()) {
    body["overwrite"] = request.getOverwrite();
  }

  if (!!request.hasPeriodMultiplier()) {
    body["periodMultiplier"] = request.getPeriodMultiplier();
  }

  if (!!request.hasPeriodType()) {
    body["periodType"] = request.getPeriodType();
  }

  if (!!request.hasQuotaDimension()) {
    body["quotaDimension"] = request.getQuotaDimension();
  }

  if (!!request.hasQuotaLimit()) {
    body["quotaLimit"] = request.getQuotaLimit();
  }

  if (!!request.hasRuleName()) {
    body["ruleName"] = request.getRuleName();
  }

  if (!!request.hasSubjectType()) {
    body["subjectType"] = request.getSubjectType();
  }

  if (!!request.hasTimezone()) {
    body["timezone"] = request.getTimezone();
  }

  if (!!request.hasWindowAlignment()) {
    body["windowAlignment"] = request.getWindowAlignment();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddGatewayQuotaRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddGatewayQuotaRuleResponse>();
}

/**
 * @summary Creates a gateway quota throttling rule.
 *
 * @description This operation adds a quota rule based on consumers or consumer groups for an AI gateway. Note that this operation takes effect only for AI gateways of a version later than 2.1.21.
 * > 
 * >  Recommended call logic:
 * > - 1. Perform a dry run to check for rule conflicts.
 * > - - Set dryRun=true.
 * > - - The response returns a conflict preview containing a conflictHash.
 * > - 2. Formally submit the request after confirmation.
 * > - - If no conflicts exist: Set dryRun=false and overwrite=false.
 * > - - If conflicts exist and you confirm to overwrite: Set dryRun=false, overwrite=true, and conflictHash=<the value returned in the previous step>.
 *
 * @param request AddGatewayQuotaRuleRequest
 * @return AddGatewayQuotaRuleResponse
 */
AddGatewayQuotaRuleResponse Client::addGatewayQuotaRule(const string &gatewayId, const AddGatewayQuotaRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addGatewayQuotaRuleWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Authorizes a security group for gateway access to services.
 *
 * @param request AddGatewaySecurityGroupRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AddGatewaySecurityGroupRuleResponse
 */
AddGatewaySecurityGroupRuleResponse Client::addGatewaySecurityGroupRuleWithOptions(const string &gatewayId, const AddGatewaySecurityGroupRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasPortRanges()) {
    body["portRanges"] = request.getPortRanges();
  }

  if (!!request.hasSecurityGroupId()) {
    body["securityGroupId"] = request.getSecurityGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AddGatewaySecurityGroupRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/security-group-rules")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AddGatewaySecurityGroupRuleResponse>();
}

/**
 * @summary Authorizes a security group for gateway access to services.
 *
 * @param request AddGatewaySecurityGroupRuleRequest
 * @return AddGatewaySecurityGroupRuleResponse
 */
AddGatewaySecurityGroupRuleResponse Client::addGatewaySecurityGroupRule(const string &gatewayId, const AddGatewaySecurityGroupRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return addGatewaySecurityGroupRuleWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Grants model card licenses to consumers.
 *
 * @param request AuthorizeConsumerModelCardGrantsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return AuthorizeConsumerModelCardGrantsResponse
 */
AuthorizeConsumerModelCardGrantsResponse Client::authorizeConsumerModelCardGrantsWithOptions(const string &httpApiId, const AuthorizeConsumerModelCardGrantsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasModelCardIds()) {
    body["modelCardIds"] = request.getModelCardIds();
  }

  if (!!request.hasModelGroupIds()) {
    body["modelGroupIds"] = request.getModelGroupIds();
  }

  if (!!request.hasPrincipalId()) {
    body["principalId"] = request.getPrincipalId();
  }

  if (!!request.hasPrincipalType()) {
    body["principalType"] = request.getPrincipalType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "AuthorizeConsumerModelCardGrants"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/model-card-grants")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<AuthorizeConsumerModelCardGrantsResponse>();
}

/**
 * @summary Grants model card licenses to consumers.
 *
 * @param request AuthorizeConsumerModelCardGrantsRequest
 * @return AuthorizeConsumerModelCardGrantsResponse
 */
AuthorizeConsumerModelCardGrantsResponse Client::authorizeConsumerModelCardGrants(const string &httpApiId, const AuthorizeConsumerModelCardGrantsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return authorizeConsumerModelCardGrantsWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Adds members to a consumer group in batches.
 *
 * @param request BatchAddConsumerGroupConsumersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchAddConsumerGroupConsumersResponse
 */
BatchAddConsumerGroupConsumersResponse Client::batchAddConsumerGroupConsumersWithOptions(const string &consumerGroupId, const BatchAddConsumerGroupConsumersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConsumerIds()) {
    body["consumerIds"] = request.getConsumerIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchAddConsumerGroupConsumers"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-groups/" , Darabonba::Encode::Encoder::percentEncode(consumerGroupId) , "/consumers/batch-add")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchAddConsumerGroupConsumersResponse>();
}

/**
 * @summary Adds members to a consumer group in batches.
 *
 * @param request BatchAddConsumerGroupConsumersRequest
 * @return BatchAddConsumerGroupConsumersResponse
 */
BatchAddConsumerGroupConsumersResponse Client::batchAddConsumerGroupConsumers(const string &consumerGroupId, const BatchAddConsumerGroupConsumersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchAddConsumerGroupConsumersWithOptions(consumerGroupId, request, headers, runtime);
}

/**
 * @summary Revokes consumer authorization rules in batches.
 *
 * @param request BatchDeleteConsumerAuthorizationRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchDeleteConsumerAuthorizationRuleResponse
 */
BatchDeleteConsumerAuthorizationRuleResponse Client::batchDeleteConsumerAuthorizationRuleWithOptions(const BatchDeleteConsumerAuthorizationRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConsumerAuthorizationRuleIds()) {
    query["consumerAuthorizationRuleIds"] = request.getConsumerAuthorizationRuleIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "BatchDeleteConsumerAuthorizationRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/authorization-rules")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchDeleteConsumerAuthorizationRuleResponse>();
}

/**
 * @summary Revokes consumer authorization rules in batches.
 *
 * @param request BatchDeleteConsumerAuthorizationRuleRequest
 * @return BatchDeleteConsumerAuthorizationRuleResponse
 */
BatchDeleteConsumerAuthorizationRuleResponse Client::batchDeleteConsumerAuthorizationRule(const BatchDeleteConsumerAuthorizationRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchDeleteConsumerAuthorizationRuleWithOptions(request, headers, runtime);
}

/**
 * @summary Synchronously deletes multiple routes under a specified HTTP API and returns the deletion result for each route along with the count of successful and failed deletions.
 *
 * @description Built-in routes cannot be deleted. Non-built-in routes can be deleted only when they are unpublished (`NotDeployed`), failed to publish (`DeployFailed`), or failed to go offline (`UndeployFailed`). Published routes must be taken offline first. If a route is being published or taken offline, you must wait until the operation completes. If clearing the route configuration fails, the route is retained. The failure of a single deletion does not affect other routes in the same batch, and deleted routes are not rolled back.
 *
 * @param request BatchDeleteHttpApiRoutesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchDeleteHttpApiRoutesResponse
 */
BatchDeleteHttpApiRoutesResponse Client::batchDeleteHttpApiRoutesWithOptions(const string &httpApiId, const BatchDeleteHttpApiRoutesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDeleteAll()) {
    body["deleteAll"] = request.getDeleteAll();
  }

  if (!!request.hasRouteIds()) {
    body["routeIds"] = request.getRouteIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchDeleteHttpApiRoutes"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/routes/batch-delete")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchDeleteHttpApiRoutesResponse>();
}

/**
 * @summary Synchronously deletes multiple routes under a specified HTTP API and returns the deletion result for each route along with the count of successful and failed deletions.
 *
 * @description Built-in routes cannot be deleted. Non-built-in routes can be deleted only when they are unpublished (`NotDeployed`), failed to publish (`DeployFailed`), or failed to go offline (`UndeployFailed`). Published routes must be taken offline first. If a route is being published or taken offline, you must wait until the operation completes. If clearing the route configuration fails, the route is retained. The failure of a single deletion does not affect other routes in the same batch, and deleted routes are not rolled back.
 *
 * @param request BatchDeleteHttpApiRoutesRequest
 * @return BatchDeleteHttpApiRoutesResponse
 */
BatchDeleteHttpApiRoutesResponse Client::batchDeleteHttpApiRoutes(const string &httpApiId, const BatchDeleteHttpApiRoutesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchDeleteHttpApiRoutesWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Publishes the specified routes or all visible routes under the same HTTP API in a batch.
 *
 * @description Batch requests are processed individually after passing route ownership validation. If the publishing of some routes fails, other successfully published routes remain valid.
 *
 * @param request BatchDeployHttpApiRoutesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchDeployHttpApiRoutesResponse
 */
BatchDeployHttpApiRoutesResponse Client::batchDeployHttpApiRoutesWithOptions(const string &httpApiId, const BatchDeployHttpApiRoutesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAsync()) {
    body["async"] = request.getAsync();
  }

  if (!!request.hasDeployAll()) {
    body["deployAll"] = request.getDeployAll();
  }

  if (!!request.hasRouteIds()) {
    body["routeIds"] = request.getRouteIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchDeployHttpApiRoutes"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/routes/batch-deploy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchDeployHttpApiRoutesResponse>();
}

/**
 * @summary Publishes the specified routes or all visible routes under the same HTTP API in a batch.
 *
 * @description Batch requests are processed individually after passing route ownership validation. If the publishing of some routes fails, other successfully published routes remain valid.
 *
 * @param request BatchDeployHttpApiRoutesRequest
 * @return BatchDeployHttpApiRoutesResponse
 */
BatchDeployHttpApiRoutesResponse Client::batchDeployHttpApiRoutes(const string &httpApiId, const BatchDeployHttpApiRoutesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchDeployHttpApiRoutesWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Performs a batch export of HTTP APIs.
 *
 * @param request BatchExportHttpApisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchExportHttpApisResponse
 */
BatchExportHttpApisResponse Client::batchExportHttpApisWithOptions(const BatchExportHttpApisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApiIds()) {
    body["apiIds"] = request.getApiIds();
  }

  if (!!request.hasApiType()) {
    body["apiType"] = request.getApiType();
  }

  if (!!request.hasExtensionConfig()) {
    body["extensionConfig"] = request.getExtensionConfig();
  }

  if (!!request.hasFormat()) {
    body["format"] = request.getFormat();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchExportHttpApis"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/batch-export")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchExportHttpApisResponse>();
}

/**
 * @summary Performs a batch export of HTTP APIs.
 *
 * @param request BatchExportHttpApisRequest
 * @return BatchExportHttpApisResponse
 */
BatchExportHttpApisResponse Client::batchExportHttpApis(const BatchExportHttpApisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchExportHttpApisWithOptions(request, headers, runtime);
}

/**
 * @summary Imports HTTP APIs in batches.
 *
 * @param request BatchImportHttpApisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchImportHttpApisResponse
 */
BatchImportHttpApisResponse Client::batchImportHttpApisWithOptions(const BatchImportHttpApisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAllowUpdate()) {
    body["allowUpdate"] = request.getAllowUpdate();
  }

  if (!!request.hasApiType()) {
    body["apiType"] = request.getApiType();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSpecContentBase64()) {
    body["specContentBase64"] = request.getSpecContentBase64();
  }

  if (!!request.hasSpecFileUrl()) {
    body["specFileUrl"] = request.getSpecFileUrl();
  }

  if (!!request.hasSpecOssConfig()) {
    body["specOssConfig"] = request.getSpecOssConfig();
  }

  if (!!request.hasStrategy()) {
    body["strategy"] = request.getStrategy();
  }

  if (!!request.hasWithGatewayExtension()) {
    body["withGatewayExtension"] = request.getWithGatewayExtension();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchImportHttpApis"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/batch-import")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchImportHttpApisResponse>();
}

/**
 * @summary Imports HTTP APIs in batches.
 *
 * @param request BatchImportHttpApisRequest
 * @return BatchImportHttpApisResponse
 */
BatchImportHttpApisResponse Client::batchImportHttpApis(const BatchImportHttpApisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchImportHttpApisWithOptions(request, headers, runtime);
}

/**
 * @summary Removes members from a consumer group in batches.
 *
 * @param request BatchRemoveConsumerGroupConsumersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchRemoveConsumerGroupConsumersResponse
 */
BatchRemoveConsumerGroupConsumersResponse Client::batchRemoveConsumerGroupConsumersWithOptions(const string &consumerGroupId, const BatchRemoveConsumerGroupConsumersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConsumerIds()) {
    body["consumerIds"] = request.getConsumerIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchRemoveConsumerGroupConsumers"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-groups/" , Darabonba::Encode::Encoder::percentEncode(consumerGroupId) , "/consumers/batch-remove")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchRemoveConsumerGroupConsumersResponse>();
}

/**
 * @summary Removes members from a consumer group in batches.
 *
 * @param request BatchRemoveConsumerGroupConsumersRequest
 * @return BatchRemoveConsumerGroupConsumersResponse
 */
BatchRemoveConsumerGroupConsumersResponse Client::batchRemoveConsumerGroupConsumers(const string &consumerGroupId, const BatchRemoveConsumerGroupConsumersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchRemoveConsumerGroupConsumersWithOptions(consumerGroupId, request, headers, runtime);
}

/**
 * @summary Undeploys routes in batches under a specified HTTP API while retaining route definitions. By default, the request is processed asynchronously, but you can also synchronously wait for the undeployment result of each route.
 *
 * @description Routes that are already in the unpublished state (`NotDeployed`) are skipped. The undeployment can partially succeed, and the failure of a single route does not affect other routes in the same batch. Asynchronous calls return the acceptance results. For routes that return `Pending`, you can call `GetHttpApiRoute` to check the subsequent deployment status. To obtain the final results in the current response, set `async=false`.
 *
 * @param request BatchUndeployHttpApiRoutesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchUndeployHttpApiRoutesResponse
 */
BatchUndeployHttpApiRoutesResponse Client::batchUndeployHttpApiRoutesWithOptions(const string &httpApiId, const BatchUndeployHttpApiRoutesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAsync()) {
    body["async"] = request.getAsync();
  }

  if (!!request.hasRouteIds()) {
    body["routeIds"] = request.getRouteIds();
  }

  if (!!request.hasUndeployAll()) {
    body["undeployAll"] = request.getUndeployAll();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchUndeployHttpApiRoutes"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/routes/batch-undeploy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchUndeployHttpApiRoutesResponse>();
}

/**
 * @summary Undeploys routes in batches under a specified HTTP API while retaining route definitions. By default, the request is processed asynchronously, but you can also synchronously wait for the undeployment result of each route.
 *
 * @description Routes that are already in the unpublished state (`NotDeployed`) are skipped. The undeployment can partially succeed, and the failure of a single route does not affect other routes in the same batch. Asynchronous calls return the acceptance results. For routes that return `Pending`, you can call `GetHttpApiRoute` to check the subsequent deployment status. To obtain the final results in the current response, set `async=false`.
 *
 * @param request BatchUndeployHttpApiRoutesRequest
 * @return BatchUndeployHttpApiRoutesResponse
 */
BatchUndeployHttpApiRoutesResponse Client::batchUndeployHttpApiRoutes(const string &httpApiId, const BatchUndeployHttpApiRoutesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchUndeployHttpApiRoutesWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Batch updates HTTP API operations.
 *
 * @param request BatchUpdateHttpApiOperationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return BatchUpdateHttpApiOperationResponse
 */
BatchUpdateHttpApiOperationResponse Client::batchUpdateHttpApiOperationWithOptions(const string &httpApiId, const BatchUpdateHttpApiOperationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAuthConfig()) {
    body["authConfig"] = request.getAuthConfig();
  }

  if (!!request.hasEnableAuth()) {
    body["enableAuth"] = request.getEnableAuth();
  }

  if (!!request.hasOperationIds()) {
    body["operationIds"] = request.getOperationIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "BatchUpdateHttpApiOperation"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/operations")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<BatchUpdateHttpApiOperationResponse>();
}

/**
 * @summary Batch updates HTTP API operations.
 *
 * @param request BatchUpdateHttpApiOperationRequest
 * @return BatchUpdateHttpApiOperationResponse
 */
BatchUpdateHttpApiOperationResponse Client::batchUpdateHttpApiOperation(const string &httpApiId, const BatchUpdateHttpApiOperationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return batchUpdateHttpApiOperationWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Converts a specified pay-as-you-go gateway to a subscription gateway in place. The subscription is fixed for one month and auto-renewal is disabled. You can view the expiration time by using the ExpireTimestamp parameter in the GetGateway operation. The gateway must belong to the current caller and be in the Running state. Serverless and MultiTenantServerless gateways do not support this conversion. A successful response only indicates that the conversion order has been accepted and submitted. Payment and fulfillment are completed asynchronously. Duplicate orders for the same gateway and target billing method are not placed within the acceptance window. If the order result is unknown, the acceptance lock is retained until the validity period expires before you can retry. If the target billing method is the same as the current billing method, the Conflict.GatewayChargeTypeUnchanged error is returned.
 *
 * @description Converts a specified pay-as-you-go gateway to a subscription gateway in place. The conversion is fixed for one month and auto-renewal is disabled. A successful response only indicates that the order has been accepted. Payment and fulfillment are completed asynchronously.
 *
 * @param request ChangeGatewayChargeTypeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeGatewayChargeTypeResponse
 */
ChangeGatewayChargeTypeResponse Client::changeGatewayChargeTypeWithOptions(const string &gatewayId, const ChangeGatewayChargeTypeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChargeType()) {
    body["chargeType"] = request.getChargeType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ChangeGatewayChargeType"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/charge-type")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeGatewayChargeTypeResponse>();
}

/**
 * @summary Converts a specified pay-as-you-go gateway to a subscription gateway in place. The subscription is fixed for one month and auto-renewal is disabled. You can view the expiration time by using the ExpireTimestamp parameter in the GetGateway operation. The gateway must belong to the current caller and be in the Running state. Serverless and MultiTenantServerless gateways do not support this conversion. A successful response only indicates that the conversion order has been accepted and submitted. Payment and fulfillment are completed asynchronously. Duplicate orders for the same gateway and target billing method are not placed within the acceptance window. If the order result is unknown, the acceptance lock is retained until the validity period expires before you can retry. If the target billing method is the same as the current billing method, the Conflict.GatewayChargeTypeUnchanged error is returned.
 *
 * @description Converts a specified pay-as-you-go gateway to a subscription gateway in place. The conversion is fixed for one month and auto-renewal is disabled. A successful response only indicates that the order has been accepted. Payment and fulfillment are completed asynchronously.
 *
 * @param request ChangeGatewayChargeTypeRequest
 * @return ChangeGatewayChargeTypeResponse
 */
ChangeGatewayChargeTypeResponse Client::changeGatewayChargeType(const string &gatewayId, const ChangeGatewayChargeTypeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return changeGatewayChargeTypeWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Submits an upgrade or downgrade order for a dedicated API gateway.
 *
 * @description Submits an order to upgrade or downgrade a running dedicated API gateway. Both pay-as-you-go and subscription billing methods are supported. Before you call this operation, make sure that you have the apig:ChangeGatewaySpec permission on the gateway and disable auto-scaling. The system determines whether to upgrade or downgrade based on the capacity difference between the current and target specifications. The order is automatically paid, which may result in additional charges, refunds, or changes to subsequent unit prices.
 * Each call is submitted independently. Disable automatic retries in the SDK. A response of Ok indicates that the transaction has been accepted. You can use data.orderId to query the order in the Order Center. If the order ID is missing, a call timeout occurs, a concurrent conflict occurs, or the acceptance result is unknown, query the order in the Order Center by gateway instance and submission time first, and retry only after confirming that no order was generated. Call GetGateway until the target specification is returned and the gateway status is Running to confirm that the specification change has taken effect.
 *
 * @param request ChangeGatewaySpecRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeGatewaySpecResponse
 */
ChangeGatewaySpecResponse Client::changeGatewaySpecWithOptions(const string &gatewayId, const ChangeGatewaySpecRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSpec()) {
    body["spec"] = request.getSpec();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ChangeGatewaySpec"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/spec-orders")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeGatewaySpecResponse>();
}

/**
 * @summary Submits an upgrade or downgrade order for a dedicated API gateway.
 *
 * @description Submits an order to upgrade or downgrade a running dedicated API gateway. Both pay-as-you-go and subscription billing methods are supported. Before you call this operation, make sure that you have the apig:ChangeGatewaySpec permission on the gateway and disable auto-scaling. The system determines whether to upgrade or downgrade based on the capacity difference between the current and target specifications. The order is automatically paid, which may result in additional charges, refunds, or changes to subsequent unit prices.
 * Each call is submitted independently. Disable automatic retries in the SDK. A response of Ok indicates that the transaction has been accepted. You can use data.orderId to query the order in the Order Center. If the order ID is missing, a call timeout occurs, a concurrent conflict occurs, or the acceptance result is unknown, query the order in the Order Center by gateway instance and submission time first, and retry only after confirming that no order was generated. Call GetGateway until the target specification is returned and the gateway status is Running to confirm that the specification change has taken effect.
 *
 * @param request ChangeGatewaySpecRequest
 * @return ChangeGatewaySpecResponse
 */
ChangeGatewaySpecResponse Client::changeGatewaySpec(const string &gatewayId, const ChangeGatewaySpecRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return changeGatewaySpecWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Moves a resource to a different resource group.
 *
 * @param request ChangeResourceGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroupWithOptions(const ChangeResourceGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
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

  if (!!request.hasService()) {
    query["Service"] = request.getService();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ChangeResourceGroup"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/move-resource-group")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ChangeResourceGroupResponse>();
}

/**
 * @summary Moves a resource to a different resource group.
 *
 * @param request ChangeResourceGroupRequest
 * @return ChangeResourceGroupResponse
 */
ChangeResourceGroupResponse Client::changeResourceGroup(const ChangeResourceGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return changeResourceGroupWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the activation status of the API management service.
 *
 * @param request CheckCommodityStatusRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CheckCommodityStatusResponse
 */
CheckCommodityStatusResponse Client::checkCommodityStatusWithOptions(const CheckCommodityStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CheckCommodityStatus"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/sales/commodity-status")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CheckCommodityStatusResponse>();
}

/**
 * @summary Retrieves the activation status of the API management service.
 *
 * @param request CheckCommodityStatusRequest
 * @return CheckCommodityStatusResponse
 */
CheckCommodityStatusResponse Client::checkCommodityStatus(const CheckCommodityStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return checkCommodityStatusWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an AI model card.
 *
 * @description Creates a model card for model creation under an existing model provider of a specified AI gateway instance. The target gateway must exist, belong to the current account, and be of the AI gateway type. The modelProvider parameter must reference an existing model provider in the gateway.
 * The modelName must be unique within the same AI gateway instance and model provider. A single gateway instance supports up to 1,000 model cards. The credit parameter currently supports only the fixed type, and the billing unit is Credits per million tokens. If this parameter is not specified, the type defaults to fixed and all costs default to 0. Each item in availablePaths must include both path and type.
 *
 * @param request CreateAiModelCardRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAiModelCardResponse
 */
CreateAiModelCardResponse Client::createAiModelCardWithOptions(const CreateAiModelCardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAvailablePaths()) {
    body["availablePaths"] = request.getAvailablePaths();
  }

  if (!!request.hasCredit()) {
    body["credit"] = request.getCredit();
  }

  if (!!request.hasFeatures()) {
    body["features"] = request.getFeatures();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasMeta()) {
    body["meta"] = request.getMeta();
  }

  if (!!request.hasModelName()) {
    body["modelName"] = request.getModelName();
  }

  if (!!request.hasModelProvider()) {
    body["modelProvider"] = request.getModelProvider();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAiModelCard"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-cards")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAiModelCardResponse>();
}

/**
 * @summary Creates an AI model card.
 *
 * @description Creates a model card for model creation under an existing model provider of a specified AI gateway instance. The target gateway must exist, belong to the current account, and be of the AI gateway type. The modelProvider parameter must reference an existing model provider in the gateway.
 * The modelName must be unique within the same AI gateway instance and model provider. A single gateway instance supports up to 1,000 model cards. The credit parameter currently supports only the fixed type, and the billing unit is Credits per million tokens. If this parameter is not specified, the type defaults to fixed and all costs default to 0. Each item in availablePaths must include both path and type.
 *
 * @param request CreateAiModelCardRequest
 * @return CreateAiModelCardResponse
 */
CreateAiModelCardResponse Client::createAiModelCard(const CreateAiModelCardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAiModelCardWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an AI model provider.
 *
 * @param request CreateAiModelProviderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAiModelProviderResponse
 */
CreateAiModelProviderResponse Client::createAiModelProviderWithOptions(const CreateAiModelProviderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDefaultServiceId()) {
    body["defaultServiceId"] = request.getDefaultServiceId();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasProvider()) {
    body["provider"] = request.getProvider();
  }

  if (!!request.hasServiceIds()) {
    body["serviceIds"] = request.getServiceIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAiModelProvider"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-providers")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAiModelProviderResponse>();
}

/**
 * @summary Creates an AI model provider.
 *
 * @param request CreateAiModelProviderRequest
 * @return CreateAiModelProviderResponse
 */
CreateAiModelProviderResponse Client::createAiModelProvider(const CreateAiModelProviderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAiModelProviderWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a standalone AI model source.
 *
 * @param request CreateAiModelSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAiModelSourceResponse
 */
CreateAiModelSourceResponse Client::createAiModelSourceWithOptions(const CreateAiModelSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasCallNamePrefix()) {
    body["callNamePrefix"] = request.getCallNamePrefix();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasProvider()) {
    body["provider"] = request.getProvider();
  }

  if (!!request.hasServiceId()) {
    body["serviceId"] = request.getServiceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAiModelSource"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-sources")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAiModelSourceResponse>();
}

/**
 * @summary Creates a standalone AI model source.
 *
 * @param request CreateAiModelSourceRequest
 * @return CreateAiModelSourceResponse
 */
CreateAiModelSourceResponse Client::createAiModelSource(const CreateAiModelSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAiModelSourceWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an in-source AI model.
 *
 * @description Confirm the pricing template from ListModelCards by using the provider and model name of the model source. When configuring multimodal unit prices for a dedicated Professional AI gateway, commit itemized unit prices in meta.usageWeights and explicitly set the three token unit prices for credit to 0 to avoid using the default catalog prices. The current DPI engine version must be 2.1.30 or later.
 *
 * @param request CreateAiModelSourceModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAiModelSourceModelResponse
 */
CreateAiModelSourceModelResponse Client::createAiModelSourceModelWithOptions(const CreateAiModelSourceModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasAvailablePaths()) {
    body["availablePaths"] = request.getAvailablePaths();
  }

  if (!!request.hasCredit()) {
    body["credit"] = request.getCredit();
  }

  if (!!request.hasEndpointSchemaVersion()) {
    body["endpointSchemaVersion"] = request.getEndpointSchemaVersion();
  }

  if (!!request.hasExpectedEndpointBasis()) {
    body["expectedEndpointBasis"] = request.getExpectedEndpointBasis();
  }

  if (!!request.hasFeatures()) {
    body["features"] = request.getFeatures();
  }

  if (!!request.hasMeta()) {
    body["meta"] = request.getMeta();
  }

  if (!!request.hasModelName()) {
    body["modelName"] = request.getModelName();
  }

  if (!!request.hasModelSourceId()) {
    body["modelSourceId"] = request.getModelSourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAiModelSourceModel"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-source-models")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAiModelSourceModelResponse>();
}

/**
 * @summary Creates an in-source AI model.
 *
 * @description Confirm the pricing template from ListModelCards by using the provider and model name of the model source. When configuring multimodal unit prices for a dedicated Professional AI gateway, commit itemized unit prices in meta.usageWeights and explicitly set the three token unit prices for credit to 0 to avoid using the default catalog prices. The current DPI engine version must be 2.1.30 or later.
 *
 * @param request CreateAiModelSourceModelRequest
 * @return CreateAiModelSourceModelResponse
 */
CreateAiModelSourceModelResponse Client::createAiModelSourceModel(const CreateAiModelSourceModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAiModelSourceModelWithOptions(request, headers, runtime);
}

/**
 * @summary Creates and attaches a policy.
 *
 * @param request CreateAndAttachPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateAndAttachPolicyResponse
 */
CreateAndAttachPolicyResponse Client::createAndAttachPolicyWithOptions(const CreateAndAttachPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttachResourceIds()) {
    body["attachResourceIds"] = request.getAttachResourceIds();
  }

  if (!!request.hasAttachResourceType()) {
    body["attachResourceType"] = request.getAttachResourceType();
  }

  if (!!request.hasClassName()) {
    body["className"] = request.getClassName();
  }

  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEnvironmentId()) {
    body["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateAndAttachPolicy"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/policies")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateAndAttachPolicyResponse>();
}

/**
 * @summary Creates and attaches a policy.
 *
 * @param request CreateAndAttachPolicyRequest
 * @return CreateAndAttachPolicyResponse
 */
CreateAndAttachPolicyResponse Client::createAndAttachPolicy(const CreateAndAttachPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createAndAttachPolicyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a HiMarket chat session with a specified conversation type and associated products, and returns the ID of the newly created session.
 *
 * @param request CreateChatSessionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateChatSessionResponse
 */
CreateChatSessionResponse Client::createChatSessionWithOptions(const CreateChatSessionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasProducts()) {
    body["products"] = request.getProducts();
  }

  if (!!request.hasTalkType()) {
    body["talkType"] = request.getTalkType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateChatSession"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/sessions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateChatSessionResponse>();
}

/**
 * @summary Creates a HiMarket chat session with a specified conversation type and associated products, and returns the ID of the newly created session.
 *
 * @param request CreateChatSessionRequest
 * @return CreateChatSessionResponse
 */
CreateChatSessionResponse Client::createChatSession(const CreateChatSessionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createChatSessionWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a consumer.
 *
 * @param request CreateConsumerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateConsumerResponse
 */
CreateConsumerResponse Client::createConsumerWithOptions(const CreateConsumerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  json body = {};
  if (!!request.hasAkSkIdentityConfigs()) {
    body["akSkIdentityConfigs"] = request.getAkSkIdentityConfigs();
  }

  if (!!request.hasApikeyIdentityConfig()) {
    body["apikeyIdentityConfig"] = request.getApikeyIdentityConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasExpireAt()) {
    body["expireAt"] = request.getExpireAt();
  }

  if (!!request.hasExtInfo()) {
    body["extInfo"] = request.getExtInfo();
  }

  if (!!request.hasGatewayType()) {
    body["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasJwtIdentityConfig()) {
    body["jwtIdentityConfig"] = request.getJwtIdentityConfig();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateConsumer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateConsumerResponse>();
}

/**
 * @summary Creates a consumer.
 *
 * @param request CreateConsumerRequest
 * @return CreateConsumerResponse
 */
CreateConsumerResponse Client::createConsumer(const CreateConsumerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createConsumerWithOptions(request, headers, runtime);
}

/**
 * @deprecated OpenAPI CreateConsumerAuthorizationRule is deprecated
 *
 * @summary Creates a consumer authorization rule.
 *
 * @description **[Deprecated]** This operation is deprecated. To create consumer authorization rules, use CreateConsumerAuthorizationRules (POST /v1/authorization-rules) instead. Move the consumerId from the original path to the authorizationRules array element in the request body, and specify the resourceType and resourceIdentifier for each authorized resource. Even if you create only one rule, you must pass an array containing a single element. After the rules are created, read the list of authorization rule IDs from data.consumerAuthorizationRuleIds.
 *
 * @param request CreateConsumerAuthorizationRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateConsumerAuthorizationRuleResponse
 */
CreateConsumerAuthorizationRuleResponse Client::createConsumerAuthorizationRuleWithOptions(const string &consumerId, const CreateConsumerAuthorizationRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAuthorizationResourceInfos()) {
    body["authorizationResourceInfos"] = request.getAuthorizationResourceInfos();
  }

  if (!!request.hasExpireMode()) {
    body["expireMode"] = request.getExpireMode();
  }

  if (!!request.hasExpireTimestamp()) {
    body["expireTimestamp"] = request.getExpireTimestamp();
  }

  if (!!request.hasParentResourceType()) {
    body["parentResourceType"] = request.getParentResourceType();
  }

  if (!!request.hasResourceType()) {
    body["resourceType"] = request.getResourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateConsumerAuthorizationRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId) , "/authorization-rules")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateConsumerAuthorizationRuleResponse>();
}

/**
 * @deprecated OpenAPI CreateConsumerAuthorizationRule is deprecated
 *
 * @summary Creates a consumer authorization rule.
 *
 * @description **[Deprecated]** This operation is deprecated. To create consumer authorization rules, use CreateConsumerAuthorizationRules (POST /v1/authorization-rules) instead. Move the consumerId from the original path to the authorizationRules array element in the request body, and specify the resourceType and resourceIdentifier for each authorized resource. Even if you create only one rule, you must pass an array containing a single element. After the rules are created, read the list of authorization rule IDs from data.consumerAuthorizationRuleIds.
 *
 * @param request CreateConsumerAuthorizationRuleRequest
 * @return CreateConsumerAuthorizationRuleResponse
 */
CreateConsumerAuthorizationRuleResponse Client::createConsumerAuthorizationRule(const string &consumerId, const CreateConsumerAuthorizationRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createConsumerAuthorizationRuleWithOptions(consumerId, request, headers, runtime);
}

/**
 * @summary Creates a consumer authorization rule.
 *
 * @description Prerequisites: Before creating a consumer authorization rule, you must prepare resources according to the following dependency chain (the parentheses indicate the corresponding creation API and ID passing relationship):
 * Gateway instance (CreateGateway → gatewayId, gw- prefix)
 * Environment (A default environment is automatically created after the gateway is created. You can also call CreateEnvironment → environmentId, env- prefix. The environment must be associated with the gatewayId from Step 1.)
 * HTTP API (CreateHttpApi → httpApiId, api- prefix)
 * Route and publish (CreateHttpApiRoute → routeId, hr- prefix, which belongs to the API from Step 3; then call DeployHttpApi to publish the route to the environment from Step 2. Unpublished routes cannot be authorized.)
 * Consumer (CreateConsumer → consumerId, cs- prefix; or consumer group consumerGroupId, csg- prefix. Specify either consumerId or consumerGroupId.)
 *
 * @param request CreateConsumerAuthorizationRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateConsumerAuthorizationRulesResponse
 */
CreateConsumerAuthorizationRulesResponse Client::createConsumerAuthorizationRulesWithOptions(const CreateConsumerAuthorizationRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAuthorizationRules()) {
    body["authorizationRules"] = request.getAuthorizationRules();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateConsumerAuthorizationRules"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/authorization-rules")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateConsumerAuthorizationRulesResponse>();
}

/**
 * @summary Creates a consumer authorization rule.
 *
 * @description Prerequisites: Before creating a consumer authorization rule, you must prepare resources according to the following dependency chain (the parentheses indicate the corresponding creation API and ID passing relationship):
 * Gateway instance (CreateGateway → gatewayId, gw- prefix)
 * Environment (A default environment is automatically created after the gateway is created. You can also call CreateEnvironment → environmentId, env- prefix. The environment must be associated with the gatewayId from Step 1.)
 * HTTP API (CreateHttpApi → httpApiId, api- prefix)
 * Route and publish (CreateHttpApiRoute → routeId, hr- prefix, which belongs to the API from Step 3; then call DeployHttpApi to publish the route to the environment from Step 2. Unpublished routes cannot be authorized.)
 * Consumer (CreateConsumer → consumerId, cs- prefix; or consumer group consumerGroupId, csg- prefix. Specify either consumerId or consumerGroupId.)
 *
 * @param request CreateConsumerAuthorizationRulesRequest
 * @return CreateConsumerAuthorizationRulesResponse
 */
CreateConsumerAuthorizationRulesResponse Client::createConsumerAuthorizationRules(const CreateConsumerAuthorizationRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createConsumerAuthorizationRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a consumer group.
 *
 * @param request CreateConsumerGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateConsumerGroupResponse
 */
CreateConsumerGroupResponse Client::createConsumerGroupWithOptions(const CreateConsumerGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConsumerGroupId()) {
    body["consumerGroupId"] = request.getConsumerGroupId();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasGatewayType()) {
    body["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateConsumerGroup"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-groups")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateConsumerGroupResponse>();
}

/**
 * @summary Creates a consumer group.
 *
 * @param request CreateConsumerGroupRequest
 * @return CreateConsumerGroupResponse
 */
CreateConsumerGroupResponse Client::createConsumerGroup(const CreateConsumerGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createConsumerGroupWithOptions(request, headers, runtime);
}

/**
 * @summary Registers a HiMarket developer account and returns the ID of the new developer.
 *
 * @param request CreateDeveloperRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDeveloperResponse
 */
CreateDeveloperResponse Client::createDeveloperWithOptions(const CreateDeveloperRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPassword()) {
    body["password"] = request.getPassword();
  }

  if (!!request.hasUsername()) {
    body["username"] = request.getUsername();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDeveloper"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/developers")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDeveloperResponse>();
}

/**
 * @summary Registers a HiMarket developer account and returns the ID of the new developer.
 *
 * @param request CreateDeveloperRequest
 * @return CreateDeveloperResponse
 */
CreateDeveloperResponse Client::createDeveloper(const CreateDeveloperRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDeveloperWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a domain name.
 *
 * @param request CreateDomainRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateDomainResponse
 */
CreateDomainResponse Client::createDomainWithOptions(const CreateDomainRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  json body = {};
  if (!!request.hasCaCertIdentifier()) {
    body["caCertIdentifier"] = request.getCaCertIdentifier();
  }

  if (!!request.hasCertIdentifier()) {
    body["certIdentifier"] = request.getCertIdentifier();
  }

  if (!!request.hasClientCACert()) {
    body["clientCACert"] = request.getClientCACert();
  }

  if (!!request.hasDomainScope()) {
    body["domainScope"] = request.getDomainScope();
  }

  if (!!request.hasForceHttps()) {
    body["forceHttps"] = request.getForceHttps();
  }

  if (!!request.hasGatewayType()) {
    body["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasHttp2Option()) {
    body["http2Option"] = request.getHttp2Option();
  }

  if (!!request.hasMTLSEnabled()) {
    body["mTLSEnabled"] = request.getMTLSEnabled();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasProtocol()) {
    body["protocol"] = request.getProtocol();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTlsCipherSuitesConfig()) {
    body["tlsCipherSuitesConfig"] = request.getTlsCipherSuitesConfig();
  }

  if (!!request.hasTlsMax()) {
    body["tlsMax"] = request.getTlsMax();
  }

  if (!!request.hasTlsMin()) {
    body["tlsMin"] = request.getTlsMin();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateDomain"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/domains")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateDomainResponse>();
}

/**
 * @summary Creates a domain name.
 *
 * @param request CreateDomainRequest
 * @return CreateDomainResponse
 */
CreateDomainResponse Client::createDomain(const CreateDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createDomainWithOptions(request, headers, runtime);
}

/**
 * @deprecated OpenAPI CreateEnvironment is deprecated
 *
 * @summary Creates an environment.
 *
 * @param request CreateEnvironmentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateEnvironmentResponse
 */
CreateEnvironmentResponse Client::createEnvironmentWithOptions(const CreateEnvironmentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlias()) {
    body["alias"] = request.getAlias();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateEnvironment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/environments")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateEnvironmentResponse>();
}

/**
 * @deprecated OpenAPI CreateEnvironment is deprecated
 *
 * @summary Creates an environment.
 *
 * @param request CreateEnvironmentRequest
 * @return CreateEnvironmentResponse
 */
CreateEnvironmentResponse Client::createEnvironment(const CreateEnvironmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createEnvironmentWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a cloud-native gateway.
 *
 * @description Creates a cloud-native API gateway instance. You can specify the instance edition, gateway type, node specifications, network access configuration, zones, and log configuration.
 *
 * @param request CreateGatewayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGatewayResponse
 */
CreateGatewayResponse Client::createGatewayWithOptions(const CreateGatewayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasChargeType()) {
    body["chargeType"] = request.getChargeType();
  }

  if (!!request.hasGatewayEdition()) {
    body["gatewayEdition"] = request.getGatewayEdition();
  }

  if (!!request.hasGatewayMode()) {
    body["gatewayMode"] = request.getGatewayMode();
  }

  if (!!request.hasGatewayType()) {
    body["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasLogConfig()) {
    body["logConfig"] = request.getLogConfig();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasNetworkAccessConfig()) {
    body["networkAccessConfig"] = request.getNetworkAccessConfig();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSpec()) {
    body["spec"] = request.getSpec();
  }

  if (!!request.hasTag()) {
    body["tag"] = request.getTag();
  }

  if (!!request.hasVpcId()) {
    body["vpcId"] = request.getVpcId();
  }

  if (!!request.hasZoneConfig()) {
    body["zoneConfig"] = request.getZoneConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateGateway"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayResponse>();
}

/**
 * @summary Creates a cloud-native gateway.
 *
 * @description Creates a cloud-native API gateway instance. You can specify the instance edition, gateway type, node specifications, network access configuration, zones, and log configuration.
 *
 * @param request CreateGatewayRequest
 * @return CreateGatewayResponse
 */
CreateGatewayResponse Client::createGateway(const CreateGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createGatewayWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an asynchronous export task for the consumption details of a single consumer or consumer group under a gateway quota rule.
 *
 * @description ## Procedure
 * This operation creates an export task for the consumption details of a consumer or consumer group under a specified gateway quota rule. The exported data is sourced from gateway access logs.
 * 1. Call this operation to obtain the taskId. A new task returns Pending, which indicates that the task is submitted and the file is not yet generated.
 * 2. Call GetGatewayQuotaRuleSubjectUsageExportTask with the same gatewayId, ruleId, subjectId, and the returned taskId to poll the task status.
 * 3. When the polled status is Success and the file has not expired, download the csv.gz file by using GetGatewayQuotaRuleSubjectUsageExportTask. If the status is Failed, troubleshoot the issue based on the errorMessage and recreate the task.
 * ## Limits
 * - When you create a task, the quota rule must exist, and the target subject must be bound to the rule. Use a consumer ID for a consumer rule and a consumer group ID for a consumer group rule.
 * - The details within the valid export time range depend on the delivery of gateway access logs. Enable log delivery first and ensure that the logs for the required time period are queryable.
 * - The time span for a single export cannot exceed one rule period. A single export can contain up to 100,000 details. If the background statistics exceed this limit, the task fails. Narrow the time range and try again.
 * - If the same user already has a Pending or Running task for the same gateway, rule, and subject in the current region within the last 10 minutes, repeated creation is rejected. Creation is also rejected if the total number of export tasks created within the last 10 minutes that are still Pending or Running reaches three. Wait for the existing tasks to complete. Idempotent retries with the same clientToken and parameters can reuse existing tasks.
 * - The processing timeout for a task is 10 minutes from creation. If the task times out, it is processed as Failed. This is not a guarantee that the task will successfully complete within the time limit.
 * - The export time range, metering dimension, and subject name are determined at creation. Subsequent queries do not recalculate these conditions. After a file is successfully generated, you can obtain the download link within 24 hours. The signed link generated for each query is valid for 10 minutes. The exact validity period is subject to the query result.
 *
 * @param request CreateGatewayQuotaRuleSubjectUsageExportTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateGatewayQuotaRuleSubjectUsageExportTaskResponse
 */
CreateGatewayQuotaRuleSubjectUsageExportTaskResponse Client::createGatewayQuotaRuleSubjectUsageExportTaskWithOptions(const string &gatewayId, const string &ruleId, const string &subjectId, const CreateGatewayQuotaRuleSubjectUsageExportTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClientToken()) {
    body["clientToken"] = request.getClientToken();
  }

  if (!!request.hasEndTime()) {
    body["endTime"] = request.getEndTime();
  }

  if (!!request.hasFilterFailedRequests()) {
    body["filterFailedRequests"] = request.getFilterFailedRequests();
  }

  if (!!request.hasFormat()) {
    body["format"] = request.getFormat();
  }

  if (!!request.hasStartTime()) {
    body["startTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateGatewayQuotaRuleSubjectUsageExportTask"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId) , "/subjects/" , Darabonba::Encode::Encoder::percentEncode(subjectId) , "/usage/export-tasks")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateGatewayQuotaRuleSubjectUsageExportTaskResponse>();
}

/**
 * @summary Creates an asynchronous export task for the consumption details of a single consumer or consumer group under a gateway quota rule.
 *
 * @description ## Procedure
 * This operation creates an export task for the consumption details of a consumer or consumer group under a specified gateway quota rule. The exported data is sourced from gateway access logs.
 * 1. Call this operation to obtain the taskId. A new task returns Pending, which indicates that the task is submitted and the file is not yet generated.
 * 2. Call GetGatewayQuotaRuleSubjectUsageExportTask with the same gatewayId, ruleId, subjectId, and the returned taskId to poll the task status.
 * 3. When the polled status is Success and the file has not expired, download the csv.gz file by using GetGatewayQuotaRuleSubjectUsageExportTask. If the status is Failed, troubleshoot the issue based on the errorMessage and recreate the task.
 * ## Limits
 * - When you create a task, the quota rule must exist, and the target subject must be bound to the rule. Use a consumer ID for a consumer rule and a consumer group ID for a consumer group rule.
 * - The details within the valid export time range depend on the delivery of gateway access logs. Enable log delivery first and ensure that the logs for the required time period are queryable.
 * - The time span for a single export cannot exceed one rule period. A single export can contain up to 100,000 details. If the background statistics exceed this limit, the task fails. Narrow the time range and try again.
 * - If the same user already has a Pending or Running task for the same gateway, rule, and subject in the current region within the last 10 minutes, repeated creation is rejected. Creation is also rejected if the total number of export tasks created within the last 10 minutes that are still Pending or Running reaches three. Wait for the existing tasks to complete. Idempotent retries with the same clientToken and parameters can reuse existing tasks.
 * - The processing timeout for a task is 10 minutes from creation. If the task times out, it is processed as Failed. This is not a guarantee that the task will successfully complete within the time limit.
 * - The export time range, metering dimension, and subject name are determined at creation. Subsequent queries do not recalculate these conditions. After a file is successfully generated, you can obtain the download link within 24 hours. The signed link generated for each query is valid for 10 minutes. The exact validity period is subject to the query result.
 *
 * @param request CreateGatewayQuotaRuleSubjectUsageExportTaskRequest
 * @return CreateGatewayQuotaRuleSubjectUsageExportTaskResponse
 */
CreateGatewayQuotaRuleSubjectUsageExportTaskResponse Client::createGatewayQuotaRuleSubjectUsageExportTask(const string &gatewayId, const string &ruleId, const string &subjectId, const CreateGatewayQuotaRuleSubjectUsageExportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createGatewayQuotaRuleSubjectUsageExportTaskWithOptions(gatewayId, ruleId, subjectId, request, headers, runtime);
}

/**
 * @summary Creates an HTTP API.
 *
 * @param request CreateHttpApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateHttpApiResponse
 */
CreateHttpApiResponse Client::createHttpApiWithOptions(const CreateHttpApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasAgentProtocols()) {
    body["agentProtocols"] = request.getAgentProtocols();
  }

  if (!!request.hasAiProtocols()) {
    body["aiProtocols"] = request.getAiProtocols();
  }

  if (!!request.hasAuthConfig()) {
    body["authConfig"] = request.getAuthConfig();
  }

  if (!!request.hasBasePath()) {
    body["basePath"] = request.getBasePath();
  }

  if (!!request.hasBelongGatewayId()) {
    body["belongGatewayId"] = request.getBelongGatewayId();
  }

  if (!!request.hasDeployConfigs()) {
    body["deployConfigs"] = request.getDeployConfigs();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasEnableAuth()) {
    body["enableAuth"] = request.getEnableAuth();
  }

  if (!!request.hasFirstByteTimeout()) {
    body["firstByteTimeout"] = request.getFirstByteTimeout();
  }

  if (!!request.hasIngressConfig()) {
    body["ingressConfig"] = request.getIngressConfig();
  }

  if (!!request.hasModelCategory()) {
    body["modelCategory"] = request.getModelCategory();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasProtocols()) {
    body["protocols"] = request.getProtocols();
  }

  if (!!request.hasRemoveBasePathOnForward()) {
    body["removeBasePathOnForward"] = request.getRemoveBasePathOnForward();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasStrategy()) {
    body["strategy"] = request.getStrategy();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  if (!!request.hasVersionConfig()) {
    body["versionConfig"] = request.getVersionConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateHttpApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateHttpApiResponse>();
}

/**
 * @summary Creates an HTTP API.
 *
 * @param request CreateHttpApiRequest
 * @return CreateHttpApiResponse
 */
CreateHttpApiResponse Client::createHttpApi(const CreateHttpApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createHttpApiWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an API operation for an HTTP API.
 *
 * @param request CreateHttpApiOperationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateHttpApiOperationResponse
 */
CreateHttpApiOperationResponse Client::createHttpApiOperationWithOptions(const string &httpApiId, const CreateHttpApiOperationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOperations()) {
    body["operations"] = request.getOperations();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateHttpApiOperation"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/operations")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateHttpApiOperationResponse>();
}

/**
 * @summary Creates an API operation for an HTTP API.
 *
 * @param request CreateHttpApiOperationRequest
 * @return CreateHttpApiOperationResponse
 */
CreateHttpApiOperationResponse Client::createHttpApiOperation(const string &httpApiId, const CreateHttpApiOperationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createHttpApiOperationWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Creates a route for an HTTP API.
 *
 * @param request CreateHttpApiRouteRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateHttpApiRouteResponse
 */
CreateHttpApiRouteResponse Client::createHttpApiRouteWithOptions(const string &httpApiId, const CreateHttpApiRouteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBackendConfig()) {
    body["backendConfig"] = request.getBackendConfig();
  }

  if (!!request.hasDeployConfigs()) {
    body["deployConfigs"] = request.getDeployConfigs();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDfpConfig()) {
    body["dfpConfig"] = request.getDfpConfig();
  }

  if (!!request.hasDomainIds()) {
    body["domainIds"] = request.getDomainIds();
  }

  if (!!request.hasEnvironmentId()) {
    body["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasMatch()) {
    body["match"] = request.getMatch();
  }

  if (!!request.hasMcpRouteConfig()) {
    body["mcpRouteConfig"] = request.getMcpRouteConfig();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasPolicyConfigs()) {
    body["policyConfigs"] = request.getPolicyConfigs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateHttpApiRoute"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/routes")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateHttpApiRouteResponse>();
}

/**
 * @summary Creates a route for an HTTP API.
 *
 * @param request CreateHttpApiRouteRequest
 * @return CreateHttpApiRouteResponse
 */
CreateHttpApiRouteResponse Client::createHttpApiRoute(const string &httpApiId, const CreateHttpApiRouteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createHttpApiRouteWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Creates an API version.
 *
 * @description This operation supports creating multiple services.
 *
 * @param request CreateHttpApiVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateHttpApiVersionResponse
 */
CreateHttpApiVersionResponse Client::createHttpApiVersionWithOptions(const string &httpApiId, const CreateHttpApiVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasVersionConfig()) {
    body["versionConfig"] = request.getVersionConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateHttpApiVersion"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/versions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateHttpApiVersionResponse>();
}

/**
 * @summary Creates an API version.
 *
 * @description This operation supports creating multiple services.
 *
 * @param request CreateHttpApiVersionRequest
 * @return CreateHttpApiVersionResponse
 */
CreateHttpApiVersionResponse Client::createHttpApiVersion(const string &httpApiId, const CreateHttpApiVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createHttpApiVersionWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Creates a logical model.
 *
 * @param request CreateLogicalModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateLogicalModelResponse
 */
CreateLogicalModelResponse Client::createLogicalModelWithOptions(const CreateLogicalModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBillingMode()) {
    body["billingMode"] = request.getBillingMode();
  }

  if (!!request.hasCallStrategy()) {
    body["callStrategy"] = request.getCallStrategy();
  }

  if (!!request.hasCredit()) {
    body["credit"] = request.getCredit();
  }

  if (!!request.hasFallbackTargets()) {
    body["fallbackTargets"] = request.getFallbackTargets();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasResponseModel()) {
    body["responseModel"] = request.getResponseModel();
  }

  if (!!request.hasRoutingPolicy()) {
    body["routingPolicy"] = request.getRoutingPolicy();
  }

  if (!!request.hasSlots()) {
    body["slots"] = request.getSlots();
  }

  if (!!request.hasTargets()) {
    body["targets"] = request.getTargets();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateLogicalModel"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/logical-models")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateLogicalModelResponse>();
}

/**
 * @summary Creates a logical model.
 *
 * @param request CreateLogicalModelRequest
 * @return CreateLogicalModelResponse
 */
CreateLogicalModelResponse Client::createLogicalModel(const CreateLogicalModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createLogicalModelWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a Model Context Protocol (MCP) server.
 *
 * @description Only sources of the **Container Service** type are allowed to update Ingress listener configurations.
 *
 * @param request CreateMcpServerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMcpServerResponse
 */
CreateMcpServerResponse Client::createMcpServerWithOptions(const CreateMcpServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAssembledSources()) {
    body["assembledSources"] = request.getAssembledSources();
  }

  if (!!request.hasBackendConfig()) {
    body["backendConfig"] = request.getBackendConfig();
  }

  if (!!request.hasCreateFromType()) {
    body["createFromType"] = request.getCreateFromType();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDomainIds()) {
    body["domainIds"] = request.getDomainIds();
  }

  if (!!request.hasExposedUriPath()) {
    body["exposedUriPath"] = request.getExposedUriPath();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGrayMcpServerConfigs()) {
    body["grayMcpServerConfigs"] = request.getGrayMcpServerConfigs();
  }

  if (!!request.hasInstructions()) {
    body["instructions"] = request.getInstructions();
  }

  if (!!request.hasMatch()) {
    body["match"] = request.getMatch();
  }

  if (!!request.hasMcpServerConfig()) {
    body["mcpServerConfig"] = request.getMcpServerConfig();
  }

  if (!!request.hasMcpStatisticsEnable()) {
    body["mcpStatisticsEnable"] = request.getMcpStatisticsEnable();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasProtocol()) {
    body["protocol"] = request.getProtocol();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMcpServer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/mcp-servers")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMcpServerResponse>();
}

/**
 * @summary Creates a Model Context Protocol (MCP) server.
 *
 * @description Only sources of the **Container Service** type are allowed to update Ingress listener configurations.
 *
 * @param request CreateMcpServerRequest
 * @return CreateMcpServerResponse
 */
CreateMcpServerResponse Client::createMcpServer(const CreateMcpServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMcpServerWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a migration task.
 *
 * @param request CreateMigrationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateMigrationTaskResponse
 */
CreateMigrationTaskResponse Client::createMigrationTaskWithOptions(const CreateMigrationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClusterId()) {
    body["clusterId"] = request.getClusterId();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEnvironmentId()) {
    body["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasHttpApiId()) {
    body["httpApiId"] = request.getHttpApiId();
  }

  if (!!request.hasIngressClass()) {
    body["ingressClass"] = request.getIngressClass();
  }

  if (!!request.hasMigrationType()) {
    body["migrationType"] = request.getMigrationType();
  }

  if (!!request.hasWatchNamespace()) {
    body["watchNamespace"] = request.getWatchNamespace();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateMigrationTask"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/migration-tasks")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateMigrationTaskResponse>();
}

/**
 * @summary Creates a migration task.
 *
 * @param request CreateMigrationTaskRequest
 * @return CreateMigrationTaskResponse
 */
CreateMigrationTaskResponse Client::createMigrationTask(const CreateMigrationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createMigrationTaskWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a model creation API.
 *
 * @param request CreateModelApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateModelApiResponse
 */
CreateModelApiResponse Client::createModelApiWithOptions(const CreateModelApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasBasePath()) {
    body["basePath"] = request.getBasePath();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDirectSupplyFallbackEnabled()) {
    body["directSupplyFallbackEnabled"] = request.getDirectSupplyFallbackEnabled();
  }

  if (!!request.hasDomainIds()) {
    body["domainIds"] = request.getDomainIds();
  }

  if (!!request.hasEnableAuth()) {
    body["enableAuth"] = request.getEnableAuth();
  }

  if (!!request.hasFirstByteTimeout()) {
    body["firstByteTimeout"] = request.getFirstByteTimeout();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasInitialConfiguration()) {
    body["initialConfiguration"] = request.getInitialConfiguration();
  }

  if (!!request.hasModelSelection()) {
    body["modelSelection"] = request.getModelSelection();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasPolicyConfigs()) {
    body["policyConfigs"] = request.getPolicyConfigs();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateModelApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-apis")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateModelApiResponse>();
}

/**
 * @summary Creates a model creation API.
 *
 * @param request CreateModelApiRequest
 * @return CreateModelApiResponse
 */
CreateModelApiResponse Client::createModelApi(const CreateModelApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createModelApiWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a model group for model creation.
 *
 * @param request CreateModelGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateModelGroupResponse
 */
CreateModelGroupResponse Client::createModelGroupWithOptions(const CreateModelGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasModelCardIds()) {
    body["modelCardIds"] = request.getModelCardIds();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateModelGroup"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-groups")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateModelGroupResponse>();
}

/**
 * @summary Creates a model group for model creation.
 *
 * @param request CreateModelGroupRequest
 * @return CreateModelGroupResponse
 */
CreateModelGroupResponse Client::createModelGroup(const CreateModelGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createModelGroupWithOptions(request, headers, runtime);
}

/**
 * @summary Mounts a plugin.
 *
 * @param request CreatePluginAttachmentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePluginAttachmentResponse
 */
CreatePluginAttachmentResponse Client::createPluginAttachmentWithOptions(const CreatePluginAttachmentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttachResourceIds()) {
    body["attachResourceIds"] = request.getAttachResourceIds();
  }

  if (!!request.hasAttachResourceType()) {
    body["attachResourceType"] = request.getAttachResourceType();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasEnvironmentId()) {
    body["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPluginConfig()) {
    body["pluginConfig"] = request.getPluginConfig();
  }

  if (!!request.hasPluginId()) {
    body["pluginId"] = request.getPluginId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePluginAttachment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-attachments")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePluginAttachmentResponse>();
}

/**
 * @summary Mounts a plugin.
 *
 * @param request CreatePluginAttachmentRequest
 * @return CreatePluginAttachmentResponse
 */
CreatePluginAttachmentResponse Client::createPluginAttachment(const CreatePluginAttachmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPluginAttachmentWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a custom plug-in class.
 *
 * @param request CreatePluginClassRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePluginClassResponse
 */
CreatePluginClassResponse Client::createPluginClassWithOptions(const CreatePluginClassRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlias()) {
    body["alias"] = request.getAlias();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasExecutePriority()) {
    body["executePriority"] = request.getExecutePriority();
  }

  if (!!request.hasExecuteStage()) {
    body["executeStage"] = request.getExecuteStage();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasSupportedMinGatewayVersion()) {
    body["supportedMinGatewayVersion"] = request.getSupportedMinGatewayVersion();
  }

  if (!!request.hasVersion()) {
    body["version"] = request.getVersion();
  }

  if (!!request.hasVersionDescription()) {
    body["versionDescription"] = request.getVersionDescription();
  }

  if (!!request.hasWasmLanguage()) {
    body["wasmLanguage"] = request.getWasmLanguage();
  }

  if (!!request.hasWasmUrl()) {
    body["wasmUrl"] = request.getWasmUrl();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePluginClass"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-classes")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePluginClassResponse>();
}

/**
 * @summary Creates a custom plug-in class.
 *
 * @param request CreatePluginClassRequest
 * @return CreatePluginClassResponse
 */
CreatePluginClassResponse Client::createPluginClass(const CreatePluginClassRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPluginClassWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a plugin WebIDE workspace.
 *
 * @param request CreatePluginWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePluginWorkspaceResponse
 */
CreatePluginWorkspaceResponse Client::createPluginWorkspaceWithOptions(const CreatePluginWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayType()) {
    body["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasOrganizationId()) {
    body["organizationId"] = request.getOrganizationId();
  }

  if (!!request.hasRepoName()) {
    body["repoName"] = request.getRepoName();
  }

  if (!!request.hasWorkspaceName()) {
    body["workspaceName"] = request.getWorkspaceName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePluginWorkspace"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-workspaces")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePluginWorkspaceResponse>();
}

/**
 * @summary Creates a plugin WebIDE workspace.
 *
 * @param request CreatePluginWorkspaceRequest
 * @return CreatePluginWorkspaceResponse
 */
CreatePluginWorkspaceResponse Client::createPluginWorkspace(const CreatePluginWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPluginWorkspaceWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a policy.
 *
 * @param request CreatePolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePolicyResponse
 */
CreatePolicyResponse Client::createPolicyWithOptions(const CreatePolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClassName()) {
    body["className"] = request.getClassName();
  }

  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePolicy"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/policies")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePolicyResponse>();
}

/**
 * @summary Creates a policy.
 *
 * @param request CreatePolicyRequest
 * @return CreatePolicyResponse
 */
CreatePolicyResponse Client::createPolicy(const CreatePolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPolicyWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a policy resource attachment.
 *
 * @param request CreatePolicyAttachmentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePolicyAttachmentResponse
 */
CreatePolicyAttachmentResponse Client::createPolicyAttachmentWithOptions(const CreatePolicyAttachmentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttachResourceId()) {
    body["attachResourceId"] = request.getAttachResourceId();
  }

  if (!!request.hasAttachResourceType()) {
    body["attachResourceType"] = request.getAttachResourceType();
  }

  if (!!request.hasEnvironmentId()) {
    body["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPolicyId()) {
    body["policyId"] = request.getPolicyId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePolicyAttachment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/policy-attachments")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePolicyAttachmentResponse>();
}

/**
 * @summary Creates a policy resource attachment.
 *
 * @param request CreatePolicyAttachmentRequest
 * @return CreatePolicyAttachmentResponse
 */
CreatePolicyAttachmentResponse Client::createPolicyAttachment(const CreatePolicyAttachmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPolicyAttachmentWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a HiMarket developer portal and returns the ID of the newly created portal upon success.
 *
 * @param request CreatePortalRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreatePortalResponse
 */
CreatePortalResponse Client::createPortalWithOptions(const CreatePortalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreatePortal"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/portals")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreatePortalResponse>();
}

/**
 * @summary Creates a HiMarket developer portal and returns the ID of the newly created portal upon success.
 *
 * @param request CreatePortalRequest
 * @return CreatePortalResponse
 */
CreatePortalResponse Client::createPortal(const CreatePortalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createPortalWithOptions(request, headers, runtime);
}

/**
 * @summary Creates an API product in the product catalog of the HiMarket portal and returns the ID of the new product upon successful creation.
 *
 * @description Creates an API product with a specified name and type.
 *
 * @param request CreateProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProductResponse
 */
CreateProductResponse Client::createProductWithOptions(const CreateProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasAutoApprove()) {
    body["autoApprove"] = request.getAutoApprove();
  }

  if (!!request.hasCategories()) {
    body["categories"] = request.getCategories();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDocument()) {
    body["document"] = request.getDocument();
  }

  if (!!request.hasFeature()) {
    body["feature"] = request.getFeature();
  }

  if (!!request.hasIcon()) {
    body["icon"] = request.getIcon();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateProduct"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProductResponse>();
}

/**
 * @summary Creates an API product in the product catalog of the HiMarket portal and returns the ID of the new product upon successful creation.
 *
 * @description Creates an API product with a specified name and type.
 *
 * @param request CreateProductRequest
 * @return CreateProductResponse
 */
CreateProductResponse Client::createProduct(const CreateProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createProductWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a product category for an API product and returns the ID and name of the new category.
 *
 * @param request CreateProductCategoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProductCategoryResponse
 */
CreateProductCategoryResponse Client::createProductCategoryWithOptions(const CreateProductCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasIcon()) {
    body["icon"] = request.getIcon();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateProductCategory"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/product-categories")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProductCategoryResponse>();
}

/**
 * @summary Creates a product category for an API product and returns the ID and name of the new category.
 *
 * @param request CreateProductCategoryRequest
 * @return CreateProductCategoryResponse
 */
CreateProductCategoryResponse Client::createProductCategory(const CreateProductCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createProductCategoryWithOptions(request, headers, runtime);
}

/**
 * @summary Associates an API configuration with a specified API product by submitting the gateway ID and API gateway reference configuration to the /himarket/v1/products/{productId}/ref endpoint. The association can be queried by GetProductRef and removed by DeleteProductRef on the same path.
 *
 * @param request CreateProductRefRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateProductRefResponse
 */
CreateProductRefResponse Client::createProductRefWithOptions(const string &productId, const CreateProductRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasApigRefConfig()) {
    body["apigRefConfig"] = request.getApigRefConfig();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateProductRef"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId) , "/ref")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateProductRefResponse>();
}

/**
 * @summary Associates an API configuration with a specified API product by submitting the gateway ID and API gateway reference configuration to the /himarket/v1/products/{productId}/ref endpoint. The association can be queried by GetProductRef and removed by DeleteProductRef on the same path.
 *
 * @param request CreateProductRefRequest
 * @return CreateProductRefResponse
 */
CreateProductRefResponse Client::createProductRef(const string &productId, const CreateProductRefRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createProductRefWithOptions(productId, request, headers, runtime);
}

/**
 * @summary Creates a risk check task.
 *
 * @param request CreateRiskCheckTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateRiskCheckTaskResponse
 */
CreateRiskCheckTaskResponse Client::createRiskCheckTaskWithOptions(const string &gatewayId, const CreateRiskCheckTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "CreateRiskCheckTask"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/risk-check/tasks")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateRiskCheckTaskResponse>();
}

/**
 * @summary Creates a risk check task.
 *
 * @param request CreateRiskCheckTaskRequest
 * @return CreateRiskCheckTaskResponse
 */
CreateRiskCheckTaskResponse Client::createRiskCheckTask(const string &gatewayId, const CreateRiskCheckTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createRiskCheckTaskWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Generates a secret.
 *
 * @description ## Before you begin
 * Before calling this operation, you must prepare the following resources in Key Management Service (KMS):
 * - KMS instance: Create an instance in KMS and obtain the instance ID. Pass the instance ID as the kmsConfig.kmsInstanceId parameter.
 * - KMS key: Create a key in the instance and obtain the key ID. Pass the key ID as the kmsConfig.kmsKeyId parameter.
 * When calling this operation, you must set secretSource to KMS and pass the preceding two identifiers in kmsConfig. After the secret is created, you can call ListSecrets to query the list of secrets under your account.
 *
 * @param request CreateSecretRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSecretResponse
 */
CreateSecretResponse Client::createSecretWithOptions(const CreateSecretRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasGatewayType()) {
    body["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasKmsConfig()) {
    body["kmsConfig"] = request.getKmsConfig();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasSecretData()) {
    body["secretData"] = request.getSecretData();
  }

  if (!!request.hasSecretSource()) {
    body["secretSource"] = request.getSecretSource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSecret"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/secrets")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSecretResponse>();
}

/**
 * @summary Generates a secret.
 *
 * @description ## Before you begin
 * Before calling this operation, you must prepare the following resources in Key Management Service (KMS):
 * - KMS instance: Create an instance in KMS and obtain the instance ID. Pass the instance ID as the kmsConfig.kmsInstanceId parameter.
 * - KMS key: Create a key in the instance and obtain the key ID. Pass the key ID as the kmsConfig.kmsKeyId parameter.
 * When calling this operation, you must set secretSource to KMS and pass the preceding two identifiers in kmsConfig. After the secret is created, you can call ListSecrets to query the list of secrets under your account.
 *
 * @param request CreateSecretRequest
 * @return CreateSecretResponse
 */
CreateSecretResponse Client::createSecret(const CreateSecretRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSecretWithOptions(request, headers, runtime);
}

/**
 * @summary Creates one or more services.
 *
 * @description This operation supports creating multiple services.
 *
 * @param request CreateServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceResponse
 */
CreateServiceResponse Client::createServiceWithOptions(const CreateServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasServiceConfigs()) {
    body["serviceConfigs"] = request.getServiceConfigs();
  }

  if (!!request.hasSourceType()) {
    body["sourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateService"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/services")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceResponse>();
}

/**
 * @summary Creates one or more services.
 *
 * @description This operation supports creating multiple services.
 *
 * @param request CreateServiceRequest
 * @return CreateServiceResponse
 */
CreateServiceResponse Client::createService(const CreateServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceWithOptions(request, headers, runtime);
}

/**
 * @summary Creates a service version.
 *
 * @param request CreateServiceVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateServiceVersionResponse
 */
CreateServiceVersionResponse Client::createServiceVersionWithOptions(const string &serviceId, const CreateServiceVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["labels"] = request.getLabels();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateServiceVersion"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/services/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/versions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateServiceVersionResponse>();
}

/**
 * @summary Creates a service version.
 *
 * @param request CreateServiceVersionRequest
 * @return CreateServiceVersionResponse
 */
CreateServiceVersionResponse Client::createServiceVersion(const string &serviceId, const CreateServiceVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createServiceVersionWithOptions(serviceId, request, headers, runtime);
}

/**
 * @summary Creates a source.
 *
 * @description Before you create a source, prepare the dependent resources for the source. For the K8S type, an existing Container Service for Kubernetes (ACK) cluster is required. You can call ListK8sClusterSources to query available clusters. For the MSE_NACOS type, an existing Microservices Engine (MSE) Nacos instance is required. You can call ListMseNacosSources to query available instances.
 *
 * @param request CreateSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return CreateSourceResponse
 */
CreateSourceResponse Client::createSourceWithOptions(const CreateSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasK8sSourceConfig()) {
    body["k8sSourceConfig"] = request.getK8sSourceConfig();
  }

  if (!!request.hasNacosSourceConfig()) {
    body["nacosSourceConfig"] = request.getNacosSourceConfig();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "CreateSource"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/sources")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<CreateSourceResponse>();
}

/**
 * @summary Creates a source.
 *
 * @description Before you create a source, prepare the dependent resources for the source. For the K8S type, an existing Container Service for Kubernetes (ACK) cluster is required. You can call ListK8sClusterSources to query available clusters. For the MSE_NACOS type, an existing Microservices Engine (MSE) Nacos instance is required. You can call ListMseNacosSources to query available instances.
 *
 * @param request CreateSourceRequest
 * @return CreateSourceResponse
 */
CreateSourceResponse Client::createSource(const CreateSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return createSourceWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes an AI model card.
 *
 * @param request DeleteAiModelCardRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAiModelCardResponse
 */
DeleteAiModelCardResponse Client::deleteAiModelCardWithOptions(const string &modelCardId, const DeleteAiModelCardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAiModelCard"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-cards/" , Darabonba::Encode::Encoder::percentEncode(modelCardId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAiModelCardResponse>();
}

/**
 * @summary Deletes an AI model card.
 *
 * @param request DeleteAiModelCardRequest
 * @return DeleteAiModelCardResponse
 */
DeleteAiModelCardResponse Client::deleteAiModelCard(const string &modelCardId, const DeleteAiModelCardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAiModelCardWithOptions(modelCardId, request, headers, runtime);
}

/**
 * @summary Deletes an AI model provider.
 *
 * @param request DeleteAiModelProviderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAiModelProviderResponse
 */
DeleteAiModelProviderResponse Client::deleteAiModelProviderWithOptions(const string &modelProviderId, const DeleteAiModelProviderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAiModelProvider"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-providers/" , Darabonba::Encode::Encoder::percentEncode(modelProviderId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAiModelProviderResponse>();
}

/**
 * @summary Deletes an AI model provider.
 *
 * @param request DeleteAiModelProviderRequest
 * @return DeleteAiModelProviderResponse
 */
DeleteAiModelProviderResponse Client::deleteAiModelProvider(const string &modelProviderId, const DeleteAiModelProviderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAiModelProviderWithOptions(modelProviderId, request, headers, runtime);
}

/**
 * @summary Deletes a standalone AI model source.
 *
 * @param request DeleteAiModelSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAiModelSourceResponse
 */
DeleteAiModelSourceResponse Client::deleteAiModelSourceWithOptions(const string &modelSourceId, const DeleteAiModelSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpectedVersion()) {
    query["expectedVersion"] = request.getExpectedVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAiModelSource"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-sources/" , Darabonba::Encode::Encoder::percentEncode(modelSourceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAiModelSourceResponse>();
}

/**
 * @summary Deletes a standalone AI model source.
 *
 * @param request DeleteAiModelSourceRequest
 * @return DeleteAiModelSourceResponse
 */
DeleteAiModelSourceResponse Client::deleteAiModelSource(const string &modelSourceId, const DeleteAiModelSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAiModelSourceWithOptions(modelSourceId, request, headers, runtime);
}

/**
 * @summary Deletes an AI model in the source.
 *
 * @param request DeleteAiModelSourceModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteAiModelSourceModelResponse
 */
DeleteAiModelSourceModelResponse Client::deleteAiModelSourceModelWithOptions(const string &modelCardId, const DeleteAiModelSourceModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpectedVersion()) {
    query["expectedVersion"] = request.getExpectedVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteAiModelSourceModel"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-source-models/" , Darabonba::Encode::Encoder::percentEncode(modelCardId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteAiModelSourceModelResponse>();
}

/**
 * @summary Deletes an AI model in the source.
 *
 * @param request DeleteAiModelSourceModelRequest
 * @return DeleteAiModelSourceModelResponse
 */
DeleteAiModelSourceModelResponse Client::deleteAiModelSourceModel(const string &modelCardId, const DeleteAiModelSourceModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteAiModelSourceModelWithOptions(modelCardId, request, headers, runtime);
}

/**
 * @summary Deletes a consumer.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteConsumerResponse
 */
DeleteConsumerResponse Client::deleteConsumerWithOptions(const string &consumerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteConsumer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteConsumerResponse>();
}

/**
 * @summary Deletes a consumer.
 *
 * @return DeleteConsumerResponse
 */
DeleteConsumerResponse Client::deleteConsumer(const string &consumerId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteConsumerWithOptions(consumerId, headers, runtime);
}

/**
 * @deprecated OpenAPI DeleteConsumerAuthorizationRule is deprecated
 *
 * @summary Deletes a consumer authorization rule.
 *
 * @description **[Deprecated]** This operation is deprecated. The route for this operation is not deployed at the APIG gateway layer. Calls to this operation return a gateway-level 404 error with an empty response body. To delete a consumer authorization rule, use RemoveConsumerAuthorizationRule instead. This alternative operation is reachable and returns a structured JSON response.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteConsumerAuthorizationRuleResponse
 */
DeleteConsumerAuthorizationRuleResponse Client::deleteConsumerAuthorizationRuleWithOptions(const string &consumerAuthorizationRuleId, const string &consumerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteConsumerAuthorizationRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId) , "/authorization-rules/" , Darabonba::Encode::Encoder::percentEncode(consumerAuthorizationRuleId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteConsumerAuthorizationRuleResponse>();
}

/**
 * @deprecated OpenAPI DeleteConsumerAuthorizationRule is deprecated
 *
 * @summary Deletes a consumer authorization rule.
 *
 * @description **[Deprecated]** This operation is deprecated. The route for this operation is not deployed at the APIG gateway layer. Calls to this operation return a gateway-level 404 error with an empty response body. To delete a consumer authorization rule, use RemoveConsumerAuthorizationRule instead. This alternative operation is reachable and returns a structured JSON response.
 *
 * @return DeleteConsumerAuthorizationRuleResponse
 */
DeleteConsumerAuthorizationRuleResponse Client::deleteConsumerAuthorizationRule(const string &consumerAuthorizationRuleId, const string &consumerId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteConsumerAuthorizationRuleWithOptions(consumerAuthorizationRuleId, consumerId, headers, runtime);
}

/**
 * @summary Deletes a consumer group.
 *
 * @param request DeleteConsumerGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteConsumerGroupResponse
 */
DeleteConsumerGroupResponse Client::deleteConsumerGroupWithOptions(const string &consumerGroupId, const DeleteConsumerGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteConsumerGroup"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-groups/" , Darabonba::Encode::Encoder::percentEncode(consumerGroupId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteConsumerGroupResponse>();
}

/**
 * @summary Deletes a consumer group.
 *
 * @param request DeleteConsumerGroupRequest
 * @return DeleteConsumerGroupResponse
 */
DeleteConsumerGroupResponse Client::deleteConsumerGroup(const string &consumerGroupId, const DeleteConsumerGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteConsumerGroupWithOptions(consumerGroupId, request, headers, runtime);
}

/**
 * @summary Deletes a domain name.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteDomainResponse
 */
DeleteDomainResponse Client::deleteDomainWithOptions(const string &domainId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteDomain"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/domains/" , Darabonba::Encode::Encoder::percentEncode(domainId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteDomainResponse>();
}

/**
 * @summary Deletes a domain name.
 *
 * @return DeleteDomainResponse
 */
DeleteDomainResponse Client::deleteDomain(const string &domainId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteDomainWithOptions(domainId, headers, runtime);
}

/**
 * @deprecated OpenAPI DeleteEnvironment is deprecated
 *
 * @summary Deletes an environment.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteEnvironmentResponse
 */
DeleteEnvironmentResponse Client::deleteEnvironmentWithOptions(const string &environmentId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteEnvironment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/environments/" , Darabonba::Encode::Encoder::percentEncode(environmentId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteEnvironmentResponse>();
}

/**
 * @deprecated OpenAPI DeleteEnvironment is deprecated
 *
 * @summary Deletes an environment.
 *
 * @return DeleteEnvironmentResponse
 */
DeleteEnvironmentResponse Client::deleteEnvironment(const string &environmentId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteEnvironmentWithOptions(environmentId, headers, runtime);
}

/**
 * @summary Deletes a gateway.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGatewayResponse
 */
DeleteGatewayResponse Client::deleteGatewayWithOptions(const string &gatewayId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGateway"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayResponse>();
}

/**
 * @summary Deletes a gateway.
 *
 * @return DeleteGatewayResponse
 */
DeleteGatewayResponse Client::deleteGateway(const string &gatewayId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteGatewayWithOptions(gatewayId, headers, runtime);
}

/**
 * @summary Deletes a quota throttling rule for a gateway.
 *
 * @description Deletes a quota rule based on an API consumer or API consumer group for an AI gateway. Note that this operation applies only to AI gateways of a version later than 2.1.19.
 *
 * @param request DeleteGatewayQuotaRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGatewayQuotaRuleResponse
 */
DeleteGatewayQuotaRuleResponse Client::deleteGatewayQuotaRuleWithOptions(const string &gatewayId, const string &ruleId, const DeleteGatewayQuotaRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGatewayQuotaRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewayQuotaRuleResponse>();
}

/**
 * @summary Deletes a quota throttling rule for a gateway.
 *
 * @description Deletes a quota rule based on an API consumer or API consumer group for an AI gateway. Note that this operation applies only to AI gateways of a version later than 2.1.19.
 *
 * @param request DeleteGatewayQuotaRuleRequest
 * @return DeleteGatewayQuotaRuleResponse
 */
DeleteGatewayQuotaRuleResponse Client::deleteGatewayQuotaRule(const string &gatewayId, const string &ruleId, const DeleteGatewayQuotaRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteGatewayQuotaRuleWithOptions(gatewayId, ruleId, request, headers, runtime);
}

/**
 * @summary Deletes a gateway security group rule.
 *
 * @param request DeleteGatewaySecurityGroupRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteGatewaySecurityGroupRuleResponse
 */
DeleteGatewaySecurityGroupRuleResponse Client::deleteGatewaySecurityGroupRuleWithOptions(const string &gatewayId, const string &securityGroupRuleId, const DeleteGatewaySecurityGroupRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCascadingDelete()) {
    query["cascadingDelete"] = request.getCascadingDelete();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteGatewaySecurityGroupRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/security-group-rules/" , Darabonba::Encode::Encoder::percentEncode(securityGroupRuleId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteGatewaySecurityGroupRuleResponse>();
}

/**
 * @summary Deletes a gateway security group rule.
 *
 * @param request DeleteGatewaySecurityGroupRuleRequest
 * @return DeleteGatewaySecurityGroupRuleResponse
 */
DeleteGatewaySecurityGroupRuleResponse Client::deleteGatewaySecurityGroupRule(const string &gatewayId, const string &securityGroupRuleId, const DeleteGatewaySecurityGroupRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteGatewaySecurityGroupRuleWithOptions(gatewayId, securityGroupRuleId, request, headers, runtime);
}

/**
 * @summary Deletes a specified HTTP API.
 *
 * @description Deletes a specified HTTP API. You can use the dryRun parameter to perform a dry run for deletion admission and use the clientToken parameter to ensure idempotence.
 *
 * @param request DeleteHttpApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteHttpApiResponse
 */
DeleteHttpApiResponse Client::deleteHttpApiWithOptions(const string &httpApiId, const DeleteHttpApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteHttpApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteHttpApiResponse>();
}

/**
 * @summary Deletes a specified HTTP API.
 *
 * @description Deletes a specified HTTP API. You can use the dryRun parameter to perform a dry run for deletion admission and use the clientToken parameter to ensure idempotence.
 *
 * @param request DeleteHttpApiRequest
 * @return DeleteHttpApiResponse
 */
DeleteHttpApiResponse Client::deleteHttpApi(const string &httpApiId, const DeleteHttpApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteHttpApiWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Deletes a specified API operation.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteHttpApiOperationResponse
 */
DeleteHttpApiOperationResponse Client::deleteHttpApiOperationWithOptions(const string &httpApiId, const string &operationId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteHttpApiOperation"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/operations/" , Darabonba::Encode::Encoder::percentEncode(operationId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteHttpApiOperationResponse>();
}

/**
 * @summary Deletes a specified API operation.
 *
 * @return DeleteHttpApiOperationResponse
 */
DeleteHttpApiOperationResponse Client::deleteHttpApiOperation(const string &httpApiId, const string &operationId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteHttpApiOperationWithOptions(httpApiId, operationId, headers, runtime);
}

/**
 * @summary Deletes a route of an HTTP API.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteHttpApiRouteResponse
 */
DeleteHttpApiRouteResponse Client::deleteHttpApiRouteWithOptions(const string &httpApiId, const string &routeId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteHttpApiRoute"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/routes/" , Darabonba::Encode::Encoder::percentEncode(routeId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteHttpApiRouteResponse>();
}

/**
 * @summary Deletes a route of an HTTP API.
 *
 * @return DeleteHttpApiRouteResponse
 */
DeleteHttpApiRouteResponse Client::deleteHttpApiRoute(const string &httpApiId, const string &routeId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteHttpApiRouteWithOptions(httpApiId, routeId, headers, runtime);
}

/**
 * @summary Deletes a specified logical model.
 *
 * @param request DeleteLogicalModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteLogicalModelResponse
 */
DeleteLogicalModelResponse Client::deleteLogicalModelWithOptions(const string &logicalModelId, const DeleteLogicalModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpectedRevision()) {
    query["expectedRevision"] = request.getExpectedRevision();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteLogicalModel"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/logical-models/" , Darabonba::Encode::Encoder::percentEncode(logicalModelId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteLogicalModelResponse>();
}

/**
 * @summary Deletes a specified logical model.
 *
 * @param request DeleteLogicalModelRequest
 * @return DeleteLogicalModelResponse
 */
DeleteLogicalModelResponse Client::deleteLogicalModel(const string &logicalModelId, const DeleteLogicalModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteLogicalModelWithOptions(logicalModelId, request, headers, runtime);
}

/**
 * @summary Deletes an MCP server.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMcpServerResponse
 */
DeleteMcpServerResponse Client::deleteMcpServerWithOptions(const string &mcpServerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMcpServer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMcpServerResponse>();
}

/**
 * @summary Deletes an MCP server.
 *
 * @return DeleteMcpServerResponse
 */
DeleteMcpServerResponse Client::deleteMcpServer(const string &mcpServerId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMcpServerWithOptions(mcpServerId, headers, runtime);
}

/**
 * @summary Deletes a migration task.
 *
 * @param request DeleteMigrationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteMigrationTaskResponse
 */
DeleteMigrationTaskResponse Client::deleteMigrationTaskWithOptions(const string &taskId, const DeleteMigrationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteMigrationTask"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/migration-tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteMigrationTaskResponse>();
}

/**
 * @summary Deletes a migration task.
 *
 * @param request DeleteMigrationTaskRequest
 * @return DeleteMigrationTaskResponse
 */
DeleteMigrationTaskResponse Client::deleteMigrationTask(const string &taskId, const DeleteMigrationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteMigrationTaskWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Deletes a model API.
 *
 * @description When you delete a published new-version model API, the system automatically stops the service and cleans up the dedicated resources of the API. A successful response indicates that the request is accepted or is an idempotent replay of a completed deletion, but it does not indicate that all background steps are complete. Monitor the progress by checking the deleteStatus parameter of GetModelApi. Only a NotFound.ModelApi error explicitly indicates that the deletion is fully complete. The object is retained if the deletion is in progress or fails. Shared model sources, model groups, models, services, consumers, and keys are not deleted.
 *
 * @param request DeleteModelApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteModelApiResponse
 */
DeleteModelApiResponse Client::deleteModelApiWithOptions(const string &httpApiId, const DeleteModelApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteModelApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteModelApiResponse>();
}

/**
 * @summary Deletes a model API.
 *
 * @description When you delete a published new-version model API, the system automatically stops the service and cleans up the dedicated resources of the API. A successful response indicates that the request is accepted or is an idempotent replay of a completed deletion, but it does not indicate that all background steps are complete. Monitor the progress by checking the deleteStatus parameter of GetModelApi. Only a NotFound.ModelApi error explicitly indicates that the deletion is fully complete. The object is retained if the deletion is in progress or fails. Shared model sources, model groups, models, services, consumers, and keys are not deleted.
 *
 * @param request DeleteModelApiRequest
 * @return DeleteModelApiResponse
 */
DeleteModelApiResponse Client::deleteModelApi(const string &httpApiId, const DeleteModelApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteModelApiWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Deletes a model group.
 *
 * @param request DeleteModelGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteModelGroupResponse
 */
DeleteModelGroupResponse Client::deleteModelGroupWithOptions(const string &modelGroupId, const DeleteModelGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpectedVersion()) {
    query["expectedVersion"] = request.getExpectedVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteModelGroup"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-groups/" , Darabonba::Encode::Encoder::percentEncode(modelGroupId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteModelGroupResponse>();
}

/**
 * @summary Deletes a model group.
 *
 * @param request DeleteModelGroupRequest
 * @return DeleteModelGroupResponse
 */
DeleteModelGroupResponse Client::deleteModelGroup(const string &modelGroupId, const DeleteModelGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteModelGroupWithOptions(modelGroupId, request, headers, runtime);
}

/**
 * @summary Deletes a plugin mount.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePluginAttachmentResponse
 */
DeletePluginAttachmentResponse Client::deletePluginAttachmentWithOptions(const string &pluginAttachmentId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePluginAttachment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-attachments/" , Darabonba::Encode::Encoder::percentEncode(pluginAttachmentId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePluginAttachmentResponse>();
}

/**
 * @summary Deletes a plugin mount.
 *
 * @return DeletePluginAttachmentResponse
 */
DeletePluginAttachmentResponse Client::deletePluginAttachment(const string &pluginAttachmentId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePluginAttachmentWithOptions(pluginAttachmentId, headers, runtime);
}

/**
 * @summary Deletes a custom plugin class.
 *
 * @param request DeletePluginClassRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePluginClassResponse
 */
DeletePluginClassResponse Client::deletePluginClassWithOptions(const string &pluginClassId, const DeletePluginClassRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePluginClass"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-classes/" , Darabonba::Encode::Encoder::percentEncode(pluginClassId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePluginClassResponse>();
}

/**
 * @summary Deletes a custom plugin class.
 *
 * @param request DeletePluginClassRequest
 * @return DeletePluginClassResponse
 */
DeletePluginClassResponse Client::deletePluginClass(const string &pluginClassId, const DeletePluginClassRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePluginClassWithOptions(pluginClassId, request, headers, runtime);
}

/**
 * @summary Deletes a policy.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePolicyResponse
 */
DeletePolicyResponse Client::deletePolicyWithOptions(const string &policyId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePolicy"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/policies/" , Darabonba::Encode::Encoder::percentEncode(policyId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePolicyResponse>();
}

/**
 * @summary Deletes a policy.
 *
 * @return DeletePolicyResponse
 */
DeletePolicyResponse Client::deletePolicy(const string &policyId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePolicyWithOptions(policyId, headers, runtime);
}

/**
 * @summary Deletes a policy attachment.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePolicyAttachmentResponse
 */
DeletePolicyAttachmentResponse Client::deletePolicyAttachmentWithOptions(const string &policyAttachmentId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePolicyAttachment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/policy-attachments/" , Darabonba::Encode::Encoder::percentEncode(policyAttachmentId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePolicyAttachmentResponse>();
}

/**
 * @summary Deletes a policy attachment.
 *
 * @return DeletePolicyAttachmentResponse
 */
DeletePolicyAttachmentResponse Client::deletePolicyAttachment(const string &policyAttachmentId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePolicyAttachmentWithOptions(policyAttachmentId, headers, runtime);
}

/**
 * @summary Deletes a specified HiMarket developer portal by portal ID.
 *
 * @param request DeletePortalRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeletePortalResponse
 */
DeletePortalResponse Client::deletePortalWithOptions(const string &portalId, const DeletePortalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeletePortal"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/portals/" , Darabonba::Encode::Encoder::percentEncode(portalId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeletePortalResponse>();
}

/**
 * @summary Deletes a specified HiMarket developer portal by portal ID.
 *
 * @param request DeletePortalRequest
 * @return DeletePortalResponse
 */
DeletePortalResponse Client::deletePortal(const string &portalId, const DeletePortalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deletePortalWithOptions(portalId, request, headers, runtime);
}

/**
 * @summary Deletes a specified API product by API product ID.
 *
 * @description Deletes an API product by product ID.
 *
 * @param request DeleteProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteProductResponse
 */
DeleteProductResponse Client::deleteProductWithOptions(const string &productId, const DeleteProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteProduct"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteProductResponse>();
}

/**
 * @summary Deletes a specified API product by API product ID.
 *
 * @description Deletes an API product by product ID.
 *
 * @param request DeleteProductRequest
 * @return DeleteProductResponse
 */
DeleteProductResponse Client::deleteProduct(const string &productId, const DeleteProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteProductWithOptions(productId, request, headers, runtime);
}

/**
 * @summary Deletes a specified product category by its ID.
 *
 * @param request DeleteProductCategoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteProductCategoryResponse
 */
DeleteProductCategoryResponse Client::deleteProductCategoryWithOptions(const string &categoryId, const DeleteProductCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteProductCategory"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/product-categories/" , Darabonba::Encode::Encoder::percentEncode(categoryId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteProductCategoryResponse>();
}

/**
 * @summary Deletes a specified product category by its ID.
 *
 * @param request DeleteProductCategoryRequest
 * @return DeleteProductCategoryResponse
 */
DeleteProductCategoryResponse Client::deleteProductCategory(const string &categoryId, const DeleteProductCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteProductCategoryWithOptions(categoryId, request, headers, runtime);
}

/**
 * @summary Dissociates an API product from an API by API product ID. The association is created by CreateProductRef on the same resource path and can be queried by GetProductRef.
 *
 * @param request DeleteProductRefRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteProductRefResponse
 */
DeleteProductRefResponse Client::deleteProductRefWithOptions(const string &productId, const DeleteProductRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteProductRef"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId) , "/ref")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteProductRefResponse>();
}

/**
 * @summary Dissociates an API product from an API by API product ID. The association is created by CreateProductRef on the same resource path and can be queried by GetProductRef.
 *
 * @param request DeleteProductRefRequest
 * @return DeleteProductRefResponse
 */
DeleteProductRefResponse Client::deleteProductRef(const string &productId, const DeleteProductRefRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteProductRefWithOptions(productId, request, headers, runtime);
}

/**
 * @summary Deletes a secret value.
 *
 * @description This operation supports creating multiple services.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSecretResponse
 */
DeleteSecretResponse Client::deleteSecretWithOptions(const string &secretId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSecret"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/secrets/" , Darabonba::Encode::Encoder::percentEncode(secretId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSecretResponse>();
}

/**
 * @summary Deletes a secret value.
 *
 * @description This operation supports creating multiple services.
 *
 * @return DeleteSecretResponse
 */
DeleteSecretResponse Client::deleteSecret(const string &secretId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSecretWithOptions(secretId, headers, runtime);
}

/**
 * @summary Deletes a service.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceResponse
 */
DeleteServiceResponse Client::deleteServiceWithOptions(const string &serviceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteService"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/services/" , Darabonba::Encode::Encoder::percentEncode(serviceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceResponse>();
}

/**
 * @summary Deletes a service.
 *
 * @return DeleteServiceResponse
 */
DeleteServiceResponse Client::deleteService(const string &serviceId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceWithOptions(serviceId, headers, runtime);
}

/**
 * @summary Deletes a service version.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteServiceVersionResponse
 */
DeleteServiceVersionResponse Client::deleteServiceVersionWithOptions(const string &serviceId, const string &name, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteServiceVersion"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/services/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteServiceVersionResponse>();
}

/**
 * @summary Deletes a service version.
 *
 * @return DeleteServiceVersionResponse
 */
DeleteServiceVersionResponse Client::deleteServiceVersion(const string &serviceId, const string &name) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteServiceVersionWithOptions(serviceId, name, headers, runtime);
}

/**
 * @summary Deletes a service source.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeleteSourceResponse
 */
DeleteSourceResponse Client::deleteSourceWithOptions(const string &sourceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeleteSource"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/sources/" , Darabonba::Encode::Encoder::percentEncode(sourceId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeleteSourceResponse>();
}

/**
 * @summary Deletes a service source.
 *
 * @return DeleteSourceResponse
 */
DeleteSourceResponse Client::deleteSource(const string &sourceId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deleteSourceWithOptions(sourceId, headers, runtime);
}

/**
 * @summary Publishes an HTTP API, including routes for REST APIs and HTTP APIs.
 *
 * @description Before deployment, the following prerequisites must be met in order: (1) A gateway is created. (2) An HTTP API is created and associated with the gateway (belongGatewayId). (3) A route is created and associated with an environment (environmentId). (4) The route is associated with the default subdomain of the environment. Associating only a custom dedicated domain name is not sufficient to trigger deployment. You must first call UpdateHttpApiRoute to add the default subdomain of the environment to the route.
 *
 * @param request DeployHttpApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeployHttpApiResponse
 */
DeployHttpApiResponse Client::deployHttpApiWithOptions(const string &httpApiId, const DeployHttpApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasHttpApiConfig()) {
    body["httpApiConfig"] = request.getHttpApiConfig();
  }

  if (!!request.hasRestApiConfig()) {
    body["restApiConfig"] = request.getRestApiConfig();
  }

  if (!!request.hasRouteId()) {
    body["routeId"] = request.getRouteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DeployHttpApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/deploy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeployHttpApiResponse>();
}

/**
 * @summary Publishes an HTTP API, including routes for REST APIs and HTTP APIs.
 *
 * @description Before deployment, the following prerequisites must be met in order: (1) A gateway is created. (2) An HTTP API is created and associated with the gateway (belongGatewayId). (3) A route is created and associated with an environment (environmentId). (4) The route is associated with the default subdomain of the environment. Associating only a custom dedicated domain name is not sufficient to trigger deployment. You must first call UpdateHttpApiRoute to add the default subdomain of the environment to the route.
 *
 * @param request DeployHttpApiRequest
 * @return DeployHttpApiResponse
 */
DeployHttpApiResponse Client::deployHttpApi(const string &httpApiId, const DeployHttpApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deployHttpApiWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Publishes an MCP server.
 *
 * @description Before deployment, the MCP server must have domainIds configured through CreateMcpServer or UpdateMcpServer. Call GetMcpServer to verify the domain binding status.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DeployMcpServerResponse
 */
DeployMcpServerResponse Client::deployMcpServerWithOptions(const string &mcpServerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DeployMcpServer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId) , "/deploy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DeployMcpServerResponse>();
}

/**
 * @summary Publishes an MCP server.
 *
 * @description Before deployment, the MCP server must have domainIds configured through CreateMcpServer or UpdateMcpServer. Call GetMcpServer to verify the domain binding status.
 *
 * @return DeployMcpServerResponse
 */
DeployMcpServerResponse Client::deployMcpServer(const string &mcpServerId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return deployMcpServerWithOptions(mcpServerId, headers, runtime);
}

/**
 * @summary Queries the regions where Cloud-native API Gateway is available for the current account.
 *
 * @param request DescribeRegionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DescribeRegionsResponse
 */
DescribeRegionsResponse Client::describeRegionsWithOptions(const DescribeRegionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasLanguage()) {
    query["language"] = request.getLanguage();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DescribeRegions"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/regions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DescribeRegionsResponse>();
}

/**
 * @summary Queries the regions where Cloud-native API Gateway is available for the current account.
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
 * @summary Unmounts and deletes a policy.
 *
 * @param request DetachAndDeletePolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DetachAndDeletePolicyResponse
 */
DetachAndDeletePolicyResponse Client::detachAndDeletePolicyWithOptions(const string &policyId, const DetachAndDeletePolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPolicyAttachmentId()) {
    query["policyAttachmentId"] = request.getPolicyAttachmentId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "DetachAndDeletePolicy"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/policies/" , Darabonba::Encode::Encoder::percentEncode(policyId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DetachAndDeletePolicyResponse>();
}

/**
 * @summary Unmounts and deletes a policy.
 *
 * @param request DetachAndDeletePolicyRequest
 * @return DetachAndDeletePolicyResponse
 */
DetachAndDeletePolicyResponse Client::detachAndDeletePolicy(const string &policyId, const DetachAndDeletePolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return detachAndDeletePolicyWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Checks whether existing routes on the target gateway conflict with the matching rules before you publish a route entry. You can check an HTTP or WebSocket route, or a REST API.
 *
 * @description The detection is performed by domain name. If a conflict occurs, you can identify the conflicting parties by using the resource IDs, route information, and matching rules in the result. This call only performs a dry run. During actual publishing, the system performs another check based on the gateway configuration at that time.
 *
 * @param request DetectHttpApiConflictsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return DetectHttpApiConflictsResponse
 */
DetectHttpApiConflictsResponse Client::detectHttpApiConflictsWithOptions(const string &httpApiId, const DetectHttpApiConflictsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasRestApiConfig()) {
    body["restApiConfig"] = request.getRestApiConfig();
  }

  if (!!request.hasRouteId()) {
    body["routeId"] = request.getRouteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "DetectHttpApiConflicts"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/detect-conflicts")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<DetectHttpApiConflictsResponse>();
}

/**
 * @summary Checks whether existing routes on the target gateway conflict with the matching rules before you publish a route entry. You can check an HTTP or WebSocket route, or a REST API.
 *
 * @description The detection is performed by domain name. If a conflict occurs, you can identify the conflicting parties by using the resource IDs, route information, and matching rules in the result. This call only performs a dry run. During actual publishing, the system performs another check based on the gateway configuration at that time.
 *
 * @param request DetectHttpApiConflictsRequest
 * @return DetectHttpApiConflictsResponse
 */
DetectHttpApiConflictsResponse Client::detectHttpApiConflicts(const string &httpApiId, const DetectHttpApiConflictsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return detectHttpApiConflictsWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Exports a specified HTTP API.
 *
 * @param request ExportHttpApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ExportHttpApiResponse
 */
ExportHttpApiResponse Client::exportHttpApiWithOptions(const string &httpApiId, const ExportHttpApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasExtensionConfig()) {
    body["extensionConfig"] = request.getExtensionConfig();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasOperationIds()) {
    body["operationIds"] = request.getOperationIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ExportHttpApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/export")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ExportHttpApiResponse>();
}

/**
 * @summary Exports a specified HTTP API.
 *
 * @param request ExportHttpApiRequest
 * @return ExportHttpApiResponse
 */
ExportHttpApiResponse Client::exportHttpApi(const string &httpApiId, const ExportHttpApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return exportHttpApiWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Previews the impact of removing a mounted ACK source on gateway services and routes, and removes the source upon user confirmation.
 *
 * @description First, set dryRun to true to view the affected services, routes, and traffic interruption risks, and then submit the request with the confirmation token. A force delete retains the original gateway services and routes. To invoke this operation, you must have the apig:ForceDeleteSource and apig:DeleteSource permissions on the target source. The preview also verifies the query permissions on the related sources, services, and routes.
 *
 * @param request ForceDeleteSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ForceDeleteSourceResponse
 */
ForceDeleteSourceResponse Client::forceDeleteSourceWithOptions(const string &sourceId, const ForceDeleteSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfirmationToken()) {
    body["confirmationToken"] = request.getConfirmationToken();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ForceDeleteSource"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/sources/" , Darabonba::Encode::Encoder::percentEncode(sourceId) , "/force-delete")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ForceDeleteSourceResponse>();
}

/**
 * @summary Previews the impact of removing a mounted ACK source on gateway services and routes, and removes the source upon user confirmation.
 *
 * @description First, set dryRun to true to view the affected services, routes, and traffic interruption risks, and then submit the request with the confirmation token. A force delete retains the original gateway services and routes. To invoke this operation, you must have the apig:ForceDeleteSource and apig:DeleteSource permissions on the target source. The preview also verifies the query permissions on the related sources, services, and routes.
 *
 * @param request ForceDeleteSourceRequest
 * @return ForceDeleteSourceResponse
 */
ForceDeleteSourceResponse Client::forceDeleteSource(const string &sourceId, const ForceDeleteSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return forceDeleteSourceWithOptions(sourceId, request, headers, runtime);
}

/**
 * @summary Queries the details of an AI model card.
 *
 * @description View the pricing template of the current model from mediaPricing and read the instance unit price from meta.usageWeights. Retain the required meta fields when updating. mediaPricing is for query purposes only.
 *
 * @param request GetAiModelCardRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiModelCardResponse
 */
GetAiModelCardResponse Client::getAiModelCardWithOptions(const string &modelCardId, const GetAiModelCardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiModelCard"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-cards/" , Darabonba::Encode::Encoder::percentEncode(modelCardId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiModelCardResponse>();
}

/**
 * @summary Queries the details of an AI model card.
 *
 * @description View the pricing template of the current model from mediaPricing and read the instance unit price from meta.usageWeights. Retain the required meta fields when updating. mediaPricing is for query purposes only.
 *
 * @param request GetAiModelCardRequest
 * @return GetAiModelCardResponse
 */
GetAiModelCardResponse Client::getAiModelCard(const string &modelCardId, const GetAiModelCardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAiModelCardWithOptions(modelCardId, request, headers, runtime);
}

/**
 * @summary Queries the details of an AI model provider.
 *
 * @param request GetAiModelProviderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiModelProviderResponse
 */
GetAiModelProviderResponse Client::getAiModelProviderWithOptions(const string &modelProviderId, const GetAiModelProviderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiModelProvider"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-providers/" , Darabonba::Encode::Encoder::percentEncode(modelProviderId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiModelProviderResponse>();
}

/**
 * @summary Queries the details of an AI model provider.
 *
 * @param request GetAiModelProviderRequest
 * @return GetAiModelProviderResponse
 */
GetAiModelProviderResponse Client::getAiModelProvider(const string &modelProviderId, const GetAiModelProviderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAiModelProviderWithOptions(modelProviderId, request, headers, runtime);
}

/**
 * @summary Queries an independent AI model source.
 *
 * @description Queries the details of a specified AI model source, including the associated gateway, model provider, call name prefix, and number of models.
 *
 * @param request GetAiModelSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiModelSourceResponse
 */
GetAiModelSourceResponse Client::getAiModelSourceWithOptions(const string &modelSourceId, const GetAiModelSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiModelSource"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-sources/" , Darabonba::Encode::Encoder::percentEncode(modelSourceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiModelSourceResponse>();
}

/**
 * @summary Queries an independent AI model source.
 *
 * @description Queries the details of a specified AI model source, including the associated gateway, model provider, call name prefix, and number of models.
 *
 * @param request GetAiModelSourceRequest
 * @return GetAiModelSourceResponse
 */
GetAiModelSourceResponse Client::getAiModelSource(const string &modelSourceId, const GetAiModelSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAiModelSourceWithOptions(modelSourceId, request, headers, runtime);
}

/**
 * @summary Queries the impact of editing an AI model source.
 *
 * @param request GetAiModelSourceEditImpactRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiModelSourceEditImpactResponse
 */
GetAiModelSourceEditImpactResponse Client::getAiModelSourceEditImpactWithOptions(const string &modelSourceId, const GetAiModelSourceEditImpactRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiModelSourceEditImpact"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-sources/" , Darabonba::Encode::Encoder::percentEncode(modelSourceId) , "/edit-impact")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiModelSourceEditImpactResponse>();
}

/**
 * @summary Queries the impact of editing an AI model source.
 *
 * @param request GetAiModelSourceEditImpactRequest
 * @return GetAiModelSourceEditImpactResponse
 */
GetAiModelSourceEditImpactResponse Client::getAiModelSourceEditImpact(const string &modelSourceId, const GetAiModelSourceEditImpactRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAiModelSourceEditImpactWithOptions(modelSourceId, request, headers, runtime);
}

/**
 * @summary Queries the AI models within a source.
 *
 * @description Reads the unit price from meta.usageWeights. Queries ListModelCards by using modelProvider and the model name to obtain the standard template. If meta.mediaTemplate is bound, this template name is used. A pricingStatus of Ready indicates that the price of the current version is synchronized.
 *
 * @param request GetAiModelSourceModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetAiModelSourceModelResponse
 */
GetAiModelSourceModelResponse Client::getAiModelSourceModelWithOptions(const string &modelCardId, const GetAiModelSourceModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetAiModelSourceModel"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-source-models/" , Darabonba::Encode::Encoder::percentEncode(modelCardId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetAiModelSourceModelResponse>();
}

/**
 * @summary Queries the AI models within a source.
 *
 * @description Reads the unit price from meta.usageWeights. Queries ListModelCards by using modelProvider and the model name to obtain the standard template. If meta.mediaTemplate is bound, this template name is used. A pricingStatus of Ready indicates that the price of the current version is synchronized.
 *
 * @param request GetAiModelSourceModelRequest
 * @return GetAiModelSourceModelResponse
 */
GetAiModelSourceModelResponse Client::getAiModelSourceModel(const string &modelCardId, const GetAiModelSourceModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getAiModelSourceModelWithOptions(modelCardId, request, headers, runtime);
}

/**
 * @summary Queries the effective field collection configurations for each URI of the request of an HTTP API under a specified cloud-native API gateway, including the field source, JSONPath, collection status, switch permission, and template origin.
 *
 * @param request GetApiPathFieldConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetApiPathFieldConfigResponse
 */
GetApiPathFieldConfigResponse Client::getApiPathFieldConfigWithOptions(const GetApiPathFieldConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasHttpApiId()) {
    query["httpApiId"] = request.getHttpApiId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetApiPathFieldConfig"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api-path-fields/configs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetApiPathFieldConfigResponse>();
}

/**
 * @summary Queries the effective field collection configurations for each URI of the request of an HTTP API under a specified cloud-native API gateway, including the field source, JSONPath, collection status, switch permission, and template origin.
 *
 * @param request GetApiPathFieldConfigRequest
 * @return GetApiPathFieldConfigResponse
 */
GetApiPathFieldConfigResponse Client::getApiPathFieldConfig(const GetApiPathFieldConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getApiPathFieldConfigWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the field template corresponding to the API request path and returns the template name, applicable protocol, template description, and the set of fields defined by the template, including field keys, JSONPaths, value sources, and statistical categories.
 *
 * @param request GetApiPathFieldTemplateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetApiPathFieldTemplateResponse
 */
GetApiPathFieldTemplateResponse Client::getApiPathFieldTemplateWithOptions(const GetApiPathFieldTemplateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPath()) {
    query["path"] = request.getPath();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetApiPathFieldTemplate"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api-path-fields/template")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetApiPathFieldTemplateResponse>();
}

/**
 * @summary Queries the field template corresponding to the API request path and returns the template name, applicable protocol, template description, and the set of fields defined by the template, including field keys, JSONPaths, value sources, and statistical categories.
 *
 * @param request GetApiPathFieldTemplateRequest
 * @return GetApiPathFieldTemplateResponse
 */
GetApiPathFieldTemplateResponse Client::getApiPathFieldTemplate(const GetApiPathFieldTemplateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getApiPathFieldTemplateWithOptions(request, headers, runtime);
}

/**
 * @summary Queries batch export tasks.
 *
 * @param request GetBatchExportTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBatchExportTaskResponse
 */
GetBatchExportTaskResponse Client::getBatchExportTaskWithOptions(const string &taskId, const GetBatchExportTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBatchExportTask"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-api-batch-export-tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBatchExportTaskResponse>();
}

/**
 * @summary Queries batch export tasks.
 *
 * @param request GetBatchExportTaskRequest
 * @return GetBatchExportTaskResponse
 */
GetBatchExportTaskResponse Client::getBatchExportTask(const string &taskId, const GetBatchExportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getBatchExportTaskWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Queries batch import tasks. The task ID is returned after a batch import task is created by calling BatchImportHttpApis. Pass an empty string to list all existing batch import tasks.
 *
 * @param request GetBatchImportTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetBatchImportTaskResponse
 */
GetBatchImportTaskResponse Client::getBatchImportTaskWithOptions(const string &taskId, const GetBatchImportTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetBatchImportTask"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-api-batch-import-tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetBatchImportTaskResponse>();
}

/**
 * @summary Queries batch import tasks. The task ID is returned after a batch import task is created by calling BatchImportHttpApis. Pass an empty string to list all existing batch import tasks.
 *
 * @param request GetBatchImportTaskRequest
 * @return GetBatchImportTaskResponse
 */
GetBatchImportTaskResponse Client::getBatchImportTask(const string &taskId, const GetBatchImportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getBatchImportTaskWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Retrieves a consumer.
 *
 * @description Queries the details of a specified consumer, including the name, description, enabled status, validity period, identity authentication configuration, and associated consumer groups.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetConsumerResponse
 */
GetConsumerResponse Client::getConsumerWithOptions(const string &consumerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetConsumer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetConsumerResponse>();
}

/**
 * @summary Retrieves a consumer.
 *
 * @description Queries the details of a specified consumer, including the name, description, enabled status, validity period, identity authentication configuration, and associated consumer groups.
 *
 * @return GetConsumerResponse
 */
GetConsumerResponse Client::getConsumer(const string &consumerId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getConsumerWithOptions(consumerId, headers, runtime);
}

/**
 * @summary Queries the access overview of a consumer.
 *
 * @description Queries the access overview of a specified consumer, including access details across dimensions such as gateways, resources, models, and quotas.
 *
 * @param request GetConsumerAccessOverviewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetConsumerAccessOverviewResponse
 */
GetConsumerAccessOverviewResponse Client::getConsumerAccessOverviewWithOptions(const string &consumerId, const GetConsumerAccessOverviewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIncludeModelConcurrency()) {
    query["includeModelConcurrency"] = request.getIncludeModelConcurrency();
  }

  if (!!request.hasIncludeModelRpm()) {
    query["includeModelRpm"] = request.getIncludeModelRpm();
  }

  if (!!request.hasIncludeModelTpm()) {
    query["includeModelTpm"] = request.getIncludeModelTpm();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetConsumerAccessOverview"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-access/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId) , "/overview")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetConsumerAccessOverviewResponse>();
}

/**
 * @summary Queries the access overview of a consumer.
 *
 * @description Queries the access overview of a specified consumer, including access details across dimensions such as gateways, resources, models, and quotas.
 *
 * @param request GetConsumerAccessOverviewRequest
 * @return GetConsumerAccessOverviewResponse
 */
GetConsumerAccessOverviewResponse Client::getConsumerAccessOverview(const string &consumerId, const GetConsumerAccessOverviewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getConsumerAccessOverviewWithOptions(consumerId, request, headers, runtime);
}

/**
 * @deprecated OpenAPI GetConsumerAuthorizationRule is deprecated
 *
 * @summary Retrieves a consumer authorization rule.
 *
 * @description **[Deprecated]** This operation is deprecated. To query a single authorization rule for a specified consumer, use QueryConsumerAuthorizationRules (GET /v1/authorization-rules) instead. Pass the consumerId from the original path as a query parameter and set groupByApi to false. The new operation does not support direct queries by consumerAuthorizationRuleId. Use pageNumber and pageSize for pagination, and match the target rule by consumerAuthorizationRuleId in the data.items array of each page.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetConsumerAuthorizationRuleResponse
 */
GetConsumerAuthorizationRuleResponse Client::getConsumerAuthorizationRuleWithOptions(const string &consumerAuthorizationRuleId, const string &consumerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetConsumerAuthorizationRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId) , "/authorization-rules/" , Darabonba::Encode::Encoder::percentEncode(consumerAuthorizationRuleId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetConsumerAuthorizationRuleResponse>();
}

/**
 * @deprecated OpenAPI GetConsumerAuthorizationRule is deprecated
 *
 * @summary Retrieves a consumer authorization rule.
 *
 * @description **[Deprecated]** This operation is deprecated. To query a single authorization rule for a specified consumer, use QueryConsumerAuthorizationRules (GET /v1/authorization-rules) instead. Pass the consumerId from the original path as a query parameter and set groupByApi to false. The new operation does not support direct queries by consumerAuthorizationRuleId. Use pageNumber and pageSize for pagination, and match the target rule by consumerAuthorizationRuleId in the data.items array of each page.
 *
 * @return GetConsumerAuthorizationRuleResponse
 */
GetConsumerAuthorizationRuleResponse Client::getConsumerAuthorizationRule(const string &consumerAuthorizationRuleId, const string &consumerId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getConsumerAuthorizationRuleWithOptions(consumerAuthorizationRuleId, consumerId, headers, runtime);
}

/**
 * @summary Queries a consumer group.
 *
 * @param request GetConsumerGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetConsumerGroupResponse
 */
GetConsumerGroupResponse Client::getConsumerGroupWithOptions(const string &consumerGroupId, const GetConsumerGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetConsumerGroup"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-groups/" , Darabonba::Encode::Encoder::percentEncode(consumerGroupId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetConsumerGroupResponse>();
}

/**
 * @summary Queries a consumer group.
 *
 * @param request GetConsumerGroupRequest
 * @return GetConsumerGroupResponse
 */
GetConsumerGroupResponse Client::getConsumerGroup(const string &consumerGroupId, const GetConsumerGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getConsumerGroupWithOptions(consumerGroupId, request, headers, runtime);
}

/**
 * @summary Retrieves the monitoring log dashboard.
 *
 * @param tmpReq GetDashboardRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDashboardResponse
 */
GetDashboardResponse Client::getDashboardWithOptions(const string &gatewayId, const GetDashboardRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  GetDashboardShrinkRequest request = GetDashboardShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasFilter()) {
    request.setFilterShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getFilter(), "filter", "json"));
  }

  json query = {};
  if (!!request.hasAcceptLanguage()) {
    query["acceptLanguage"] = request.getAcceptLanguage();
  }

  if (!!request.hasApiId()) {
    query["apiId"] = request.getApiId();
  }

  if (!!request.hasFilterShrink()) {
    query["filter"] = request.getFilterShrink();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPluginClassId()) {
    query["pluginClassId"] = request.getPluginClassId();
  }

  if (!!request.hasPluginId()) {
    query["pluginId"] = request.getPluginId();
  }

  if (!!request.hasRouteId()) {
    query["routeId"] = request.getRouteId();
  }

  if (!!request.hasSource()) {
    query["source"] = request.getSource();
  }

  if (!!request.hasUpstreamCluster()) {
    query["upstreamCluster"] = request.getUpstreamCluster();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDashboard"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/dashboards")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDashboardResponse>();
}

/**
 * @summary Retrieves the monitoring log dashboard.
 *
 * @param request GetDashboardRequest
 * @return GetDashboardResponse
 */
GetDashboardResponse Client::getDashboard(const string &gatewayId, const GetDashboardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDashboardWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Queries the account information of the currently logged-on developer and returns the developer ID, portal ID, username, and status.
 *
 * @description ## Before you begin and call sequence
 * This operation queries the account information of the currently logged-on developer. You must complete the following steps in order:
 * 1. Call CreatePortal to create a developer portal and obtain the portalId.
 * 2. Call CreateDeveloper to register a developer account under the portal.
 * 3. Call LoginDeveloper to log on to the developer account and obtain the accessToken.
 * 4. Call this operation with the accessToken obtained in the previous step.
 * Related operations: CreatePortal, CreateDeveloper, and LoginDeveloper.
 *
 * @param request GetDeveloperRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDeveloperResponse
 */
GetDeveloperResponse Client::getDeveloperWithOptions(const GetDeveloperRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDeveloper"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/developers/profile")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDeveloperResponse>();
}

/**
 * @summary Queries the account information of the currently logged-on developer and returns the developer ID, portal ID, username, and status.
 *
 * @description ## Before you begin and call sequence
 * This operation queries the account information of the currently logged-on developer. You must complete the following steps in order:
 * 1. Call CreatePortal to create a developer portal and obtain the portalId.
 * 2. Call CreateDeveloper to register a developer account under the portal.
 * 3. Call LoginDeveloper to log on to the developer account and obtain the accessToken.
 * 4. Call this operation with the accessToken obtained in the previous step.
 * Related operations: CreatePortal, CreateDeveloper, and LoginDeveloper.
 *
 * @param request GetDeveloperRequest
 * @return GetDeveloperResponse
 */
GetDeveloperResponse Client::getDeveloper(const GetDeveloperRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDeveloperWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the direct-supply models and candidate models for a specified gateway, including billing, capabilities, and available invocation paths.
 *
 * @param request GetDirectSupplyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDirectSupplyResponse
 */
GetDirectSupplyResponse Client::getDirectSupplyWithOptions(const GetDirectSupplyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDirectSupply"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/direct-supply")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDirectSupplyResponse>();
}

/**
 * @summary Queries the direct-supply models and candidate models for a specified gateway, including billing, capabilities, and available invocation paths.
 *
 * @param request GetDirectSupplyRequest
 * @return GetDirectSupplyResponse
 */
GetDirectSupplyResponse Client::getDirectSupply(const GetDirectSupplyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDirectSupplyWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a domain name.
 *
 * @param request GetDomainRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetDomainResponse
 */
GetDomainResponse Client::getDomainWithOptions(const string &domainId, const GetDomainRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWithStatistics()) {
    query["withStatistics"] = request.getWithStatistics();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetDomain"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/domains/" , Darabonba::Encode::Encoder::percentEncode(domainId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetDomainResponse>();
}

/**
 * @summary Queries a domain name.
 *
 * @param request GetDomainRequest
 * @return GetDomainResponse
 */
GetDomainResponse Client::getDomain(const string &domainId, const GetDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getDomainWithOptions(domainId, request, headers, runtime);
}

/**
 * @deprecated OpenAPI GetEnvironment is deprecated
 *
 * @summary Queries an environment.
 *
 * @param request GetEnvironmentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetEnvironmentResponse
 */
GetEnvironmentResponse Client::getEnvironmentWithOptions(const string &environmentId, const GetEnvironmentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasWithStatistics()) {
    query["withStatistics"] = request.getWithStatistics();
  }

  if (!!request.hasWithVpcInfo()) {
    query["withVpcInfo"] = request.getWithVpcInfo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetEnvironment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/environments/" , Darabonba::Encode::Encoder::percentEncode(environmentId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetEnvironmentResponse>();
}

/**
 * @deprecated OpenAPI GetEnvironment is deprecated
 *
 * @summary Queries an environment.
 *
 * @param request GetEnvironmentRequest
 * @return GetEnvironmentResponse
 */
GetEnvironmentResponse Client::getEnvironment(const string &environmentId, const GetEnvironmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getEnvironmentWithOptions(environmentId, request, headers, runtime);
}

/**
 * @summary Retrieves the basic information of a gateway, such as the associated VPC, vSwitch, and gateway endpoint.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGatewayResponse
 */
GetGatewayResponse Client::getGatewayWithOptions(const string &gatewayId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGateway"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGatewayResponse>();
}

/**
 * @summary Retrieves the basic information of a gateway, such as the associated VPC, vSwitch, and gateway endpoint.
 *
 * @return GetGatewayResponse
 */
GetGatewayResponse Client::getGateway(const string &gatewayId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGatewayWithOptions(gatewayId, headers, runtime);
}

/**
 * @summary Retrieves the dynamic forwarding ExtProc service bound to the gateway.
 *
 * @description Queries the dynamic forwarding ExtProc gRPC service and port currently bound to the specified gateway. Returns bound=false if no service is bound.
 *
 * @param request GetGatewayDfpExtProcServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGatewayDfpExtProcServiceResponse
 */
GetGatewayDfpExtProcServiceResponse Client::getGatewayDfpExtProcServiceWithOptions(const string &gatewayId, const GetGatewayDfpExtProcServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGatewayDfpExtProcService"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/dfp-ext-proc-service")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGatewayDfpExtProcServiceResponse>();
}

/**
 * @summary Retrieves the dynamic forwarding ExtProc service bound to the gateway.
 *
 * @description Queries the dynamic forwarding ExtProc gRPC service and port currently bound to the specified gateway. Returns bound=false if no service is bound.
 *
 * @param request GetGatewayDfpExtProcServiceRequest
 * @return GetGatewayDfpExtProcServiceResponse
 */
GetGatewayDfpExtProcServiceResponse Client::getGatewayDfpExtProcService(const string &gatewayId, const GetGatewayDfpExtProcServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGatewayDfpExtProcServiceWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Retrieves the elastic rules of a gateway.
 *
 * @param request GetGatewayElasticPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGatewayElasticPolicyResponse
 */
GetGatewayElasticPolicyResponse Client::getGatewayElasticPolicyWithOptions(const string &gatewayId, const GetGatewayElasticPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGatewayElasticPolicy"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/elastic-policy")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGatewayElasticPolicyResponse>();
}

/**
 * @summary Retrieves the elastic rules of a gateway.
 *
 * @param request GetGatewayElasticPolicyRequest
 * @return GetGatewayElasticPolicyResponse
 */
GetGatewayElasticPolicyResponse Client::getGatewayElasticPolicy(const string &gatewayId, const GetGatewayElasticPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGatewayElasticPolicyWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Queries the details of a gateway quota throttling rule.
 *
 * @description Queries a specific consumer quota rule on an AI gateway.
 *
 * @param request GetGatewayQuotaRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGatewayQuotaRuleResponse
 */
GetGatewayQuotaRuleResponse Client::getGatewayQuotaRuleWithOptions(const string &gatewayId, const string &ruleId, const GetGatewayQuotaRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConsumerPageNumber()) {
    query["consumerPageNumber"] = request.getConsumerPageNumber();
  }

  if (!!request.hasConsumerPageSize()) {
    query["consumerPageSize"] = request.getConsumerPageSize();
  }

  if (!!request.hasWithConsumers()) {
    query["withConsumers"] = request.getWithConsumers();
  }

  if (!!request.hasWithSubjects()) {
    query["withSubjects"] = request.getWithSubjects();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGatewayQuotaRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGatewayQuotaRuleResponse>();
}

/**
 * @summary Queries the details of a gateway quota throttling rule.
 *
 * @description Queries a specific consumer quota rule on an AI gateway.
 *
 * @param request GetGatewayQuotaRuleRequest
 * @return GetGatewayQuotaRuleResponse
 */
GetGatewayQuotaRuleResponse Client::getGatewayQuotaRule(const string &gatewayId, const string &ruleId, const GetGatewayQuotaRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGatewayQuotaRuleWithOptions(gatewayId, ruleId, request, headers, runtime);
}

/**
 * @summary Queries the usage details of a subject under a gateway quota throttling rule, including the used quota, total quota, whether the limit is exceeded, usage details, and consumption records.
 *
 * @description This operation retrieves the usage details of a specific consumption subject under a quota rule. Note that this operation takes effect only for AI gateways of a version later than 2.1.19. Prerequisites: Before you call this operation, make sure that Simple Log Service (SLS) log delivery is enabled for the target gateway by calling UpdateGatewayFeature(name=log-config, value={"enable":true}). Otherwise, the CloudProductInactive.LogDeliveryNotEnabled error is returned.
 *
 * @param request GetGatewayQuotaRuleSubjectUsageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGatewayQuotaRuleSubjectUsageResponse
 */
GetGatewayQuotaRuleSubjectUsageResponse Client::getGatewayQuotaRuleSubjectUsageWithOptions(const string &gatewayId, const string &ruleId, const string &subjectId, const GetGatewayQuotaRuleSubjectUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasFilterFailedRequests()) {
    query["filterFailedRequests"] = request.getFilterFailedRequests();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGatewayQuotaRuleSubjectUsage"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId) , "/subjects/" , Darabonba::Encode::Encoder::percentEncode(subjectId) , "/usage")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGatewayQuotaRuleSubjectUsageResponse>();
}

/**
 * @summary Queries the usage details of a subject under a gateway quota throttling rule, including the used quota, total quota, whether the limit is exceeded, usage details, and consumption records.
 *
 * @description This operation retrieves the usage details of a specific consumption subject under a quota rule. Note that this operation takes effect only for AI gateways of a version later than 2.1.19. Prerequisites: Before you call this operation, make sure that Simple Log Service (SLS) log delivery is enabled for the target gateway by calling UpdateGatewayFeature(name=log-config, value={"enable":true}). Otherwise, the CloudProductInactive.LogDeliveryNotEnabled error is returned.
 *
 * @param request GetGatewayQuotaRuleSubjectUsageRequest
 * @return GetGatewayQuotaRuleSubjectUsageResponse
 */
GetGatewayQuotaRuleSubjectUsageResponse Client::getGatewayQuotaRuleSubjectUsage(const string &gatewayId, const string &ruleId, const string &subjectId, const GetGatewayQuotaRuleSubjectUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGatewayQuotaRuleSubjectUsageWithOptions(gatewayId, ruleId, subjectId, request, headers, runtime);
}

/**
 * @summary Queries the status, processing progress, failure cause, and file download information of an export task for quota rule subject usage details.
 *
 * @description ## Call flow
 * First, call CreateGatewayQuotaRuleSubjectUsageExportTask to create a task. Then, use the returned taskId along with the same gatewayId, ruleId, and subjectId to call this operation in the same region.
 * - Pending or Running: The task is not yet complete. You can query again after a period of time.
 * - Success: Check result.fileExpired and result.downloadUrl. If the file has not expired and a link is returned, you can download the file.
 * - Failed: Troubleshoot the issue based on errorMessage. To re-export, call the create operation with a new clientToken.
 * ## Download link and file validity period
 * Each successful query for a task whose file has not expired generates a signed link valid for 10 minutes. Download the file promptly based on downloadUrlExpiredAt. If the link expires but the file has not reached fileExpiredAt, you can query again to obtain a new link. Re-querying does not regenerate the file or extend its 24-hour validity period.
 * After the file reaches fileExpiredAt, this operation no longer issues new links. It returns fileExpired=true and omits downloadUrl and downloadUrlExpiredAt. The task status remains Success. To export again, create a new task.
 * ## Query scope and task progress
 * This operation returns only export tasks that match the current user, region, gateway, rule, and subject path. If the path does not match or the task does not exist, a not found error is returned. Existing tasks are queried based on the information recorded at creation. The export conditions are not recalculated due to subsequent rule resets or subject name changes.
 * If a task remains in the Pending or Running state for more than 10 minutes after creation, the query treats it as a timeout failure. Determine completion based on the status field, not just totalCount or processedCount.
 *
 * @param request GetGatewayQuotaRuleSubjectUsageExportTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGatewayQuotaRuleSubjectUsageExportTaskResponse
 */
GetGatewayQuotaRuleSubjectUsageExportTaskResponse Client::getGatewayQuotaRuleSubjectUsageExportTaskWithOptions(const string &gatewayId, const string &ruleId, const string &subjectId, const string &taskId, const GetGatewayQuotaRuleSubjectUsageExportTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGatewayQuotaRuleSubjectUsageExportTask"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId) , "/subjects/" , Darabonba::Encode::Encoder::percentEncode(subjectId) , "/usage/export-tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGatewayQuotaRuleSubjectUsageExportTaskResponse>();
}

/**
 * @summary Queries the status, processing progress, failure cause, and file download information of an export task for quota rule subject usage details.
 *
 * @description ## Call flow
 * First, call CreateGatewayQuotaRuleSubjectUsageExportTask to create a task. Then, use the returned taskId along with the same gatewayId, ruleId, and subjectId to call this operation in the same region.
 * - Pending or Running: The task is not yet complete. You can query again after a period of time.
 * - Success: Check result.fileExpired and result.downloadUrl. If the file has not expired and a link is returned, you can download the file.
 * - Failed: Troubleshoot the issue based on errorMessage. To re-export, call the create operation with a new clientToken.
 * ## Download link and file validity period
 * Each successful query for a task whose file has not expired generates a signed link valid for 10 minutes. Download the file promptly based on downloadUrlExpiredAt. If the link expires but the file has not reached fileExpiredAt, you can query again to obtain a new link. Re-querying does not regenerate the file or extend its 24-hour validity period.
 * After the file reaches fileExpiredAt, this operation no longer issues new links. It returns fileExpired=true and omits downloadUrl and downloadUrlExpiredAt. The task status remains Success. To export again, create a new task.
 * ## Query scope and task progress
 * This operation returns only export tasks that match the current user, region, gateway, rule, and subject path. If the path does not match or the task does not exist, a not found error is returned. Existing tasks are queried based on the information recorded at creation. The export conditions are not recalculated due to subsequent rule resets or subject name changes.
 * If a task remains in the Pending or Running state for more than 10 minutes after creation, the query treats it as a timeout failure. Determine completion based on the status field, not just totalCount or processedCount.
 *
 * @param request GetGatewayQuotaRuleSubjectUsageExportTaskRequest
 * @return GetGatewayQuotaRuleSubjectUsageExportTaskResponse
 */
GetGatewayQuotaRuleSubjectUsageExportTaskResponse Client::getGatewayQuotaRuleSubjectUsageExportTask(const string &gatewayId, const string &ruleId, const string &subjectId, const string &taskId, const GetGatewayQuotaRuleSubjectUsageExportTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGatewayQuotaRuleSubjectUsageExportTaskWithOptions(gatewayId, ruleId, subjectId, taskId, request, headers, runtime);
}

/**
 * @summary Queries the resource quotas and usage of a gateway.
 *
 * @description Queries the usage, effective limits, and statistical scopes of nine resource quotas for a specified API gateway or AI gateway. This operation is read-only, and a successful response includes all nine items. Quota values for custom plug-ins are not displayed. The result is a current observation read independently from various sources and does not guarantee the success of adding new resources.
 *
 * @param request GetGatewayResourceQuotaUsageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGatewayResourceQuotaUsageResponse
 */
GetGatewayResourceQuotaUsageResponse Client::getGatewayResourceQuotaUsageWithOptions(const string &gatewayId, const GetGatewayResourceQuotaUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGatewayResourceQuotaUsage"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/resource-quota-usage")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGatewayResourceQuotaUsageResponse>();
}

/**
 * @summary Queries the resource quotas and usage of a gateway.
 *
 * @description Queries the usage, effective limits, and statistical scopes of nine resource quotas for a specified API gateway or AI gateway. This operation is read-only, and a successful response includes all nine items. Quota values for custom plug-ins are not displayed. The result is a current observation read independently from various sources and does not guarantee the success of adding new resources.
 *
 * @param request GetGatewayResourceQuotaUsageRequest
 * @return GetGatewayResourceQuotaUsageResponse
 */
GetGatewayResourceQuotaUsageResponse Client::getGatewayResourceQuotaUsage(const string &gatewayId, const GetGatewayResourceQuotaUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGatewayResourceQuotaUsageWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Retrieves the current period usage of the configured metering policy for a dedicated Professional AI gateway. Returns a specific error if periodic metering is not configured, and does not pad with zeros when no period data is available.
 *
 * @description Retrieves the Redis summary for the current half-open period of the configured metering policy for the dedicated Professional AI gateway of the current user. Only the total number of instances is supported. Time ranges, models, connections, or SLS destination filters are not accepted. A value of false for data_present indicates that no period data is available, and the value is not padded with zeros.
 *
 * @param request GetGatewayWebsocketUsageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetGatewayWebsocketUsageResponse
 */
GetGatewayWebsocketUsageResponse Client::getGatewayWebsocketUsageWithOptions(const string &gatewayId, const GetGatewayWebsocketUsageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetGatewayWebsocketUsage"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/websocket-observability/usage")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetGatewayWebsocketUsageResponse>();
}

/**
 * @summary Retrieves the current period usage of the configured metering policy for a dedicated Professional AI gateway. Returns a specific error if periodic metering is not configured, and does not pad with zeros when no period data is available.
 *
 * @description Retrieves the Redis summary for the current half-open period of the configured metering policy for the dedicated Professional AI gateway of the current user. Only the total number of instances is supported. Time ranges, models, connections, or SLS destination filters are not accepted. A value of false for data_present indicates that no period data is available, and the value is not padded with zeros.
 *
 * @param request GetGatewayWebsocketUsageRequest
 * @return GetGatewayWebsocketUsageResponse
 */
GetGatewayWebsocketUsageResponse Client::getGatewayWebsocketUsage(const string &gatewayId, const GetGatewayWebsocketUsageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getGatewayWebsocketUsageWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Queries the details of a single HiMarket consumer by consumer ID and returns the consumer ID, name, description, and whether the consumer is a primary consumer.
 *
 * @param request GetHiMarketConsumerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHiMarketConsumerResponse
 */
GetHiMarketConsumerResponse Client::getHiMarketConsumerWithOptions(const string &consumerId, const GetHiMarketConsumerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHiMarketConsumer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHiMarketConsumerResponse>();
}

/**
 * @summary Queries the details of a single HiMarket consumer by consumer ID and returns the consumer ID, name, description, and whether the consumer is a primary consumer.
 *
 * @param request GetHiMarketConsumerRequest
 * @return GetHiMarketConsumerResponse
 */
GetHiMarketConsumerResponse Client::getHiMarketConsumer(const string &consumerId, const GetHiMarketConsumerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHiMarketConsumerWithOptions(consumerId, request, headers, runtime);
}

/**
 * @summary Queries the credential information of a HiMarket consumer by consumer ID. The response includes API key and HMAC credential configurations. The credential members are defined by the common data structures HiMarketApiKeyConfig and HiMarketHmacConfig.
 *
 * @param request GetHiMarketConsumerCredentialRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHiMarketConsumerCredentialResponse
 */
GetHiMarketConsumerCredentialResponse Client::getHiMarketConsumerCredentialWithOptions(const string &consumerId, const GetHiMarketConsumerCredentialRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHiMarketConsumerCredential"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId) , "/credentials")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHiMarketConsumerCredentialResponse>();
}

/**
 * @summary Queries the credential information of a HiMarket consumer by consumer ID. The response includes API key and HMAC credential configurations. The credential members are defined by the common data structures HiMarketApiKeyConfig and HiMarketHmacConfig.
 *
 * @param request GetHiMarketConsumerCredentialRequest
 * @return GetHiMarketConsumerCredentialResponse
 */
GetHiMarketConsumerCredentialResponse Client::getHiMarketConsumerCredential(const string &consumerId, const GetHiMarketConsumerCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHiMarketConsumerCredentialWithOptions(consumerId, request, headers, runtime);
}

/**
 * @summary Retrieves HTTP API information.
 *
 * @description Retrieves the details of a specified HTTP API, including basic information and configurations.
 *
 * @param request GetHttpApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHttpApiResponse
 */
GetHttpApiResponse Client::getHttpApiWithOptions(const string &httpApiId, const GetHttpApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasExpandPolicyConfigs()) {
    query["expandPolicyConfigs"] = request.getExpandPolicyConfigs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHttpApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHttpApiResponse>();
}

/**
 * @summary Retrieves HTTP API information.
 *
 * @description Retrieves the details of a specified HTTP API, including basic information and configurations.
 *
 * @param request GetHttpApiRequest
 * @return GetHttpApiResponse
 */
GetHttpApiResponse Client::getHttpApi(const string &httpApiId, const GetHttpApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHttpApiWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Retrieves API operation information.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHttpApiOperationResponse
 */
GetHttpApiOperationResponse Client::getHttpApiOperationWithOptions(const string &httpApiId, const string &operationId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHttpApiOperation"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/operations/" , Darabonba::Encode::Encoder::percentEncode(operationId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHttpApiOperationResponse>();
}

/**
 * @summary Retrieves API operation information.
 *
 * @return GetHttpApiOperationResponse
 */
GetHttpApiOperationResponse Client::getHttpApiOperation(const string &httpApiId, const string &operationId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHttpApiOperationWithOptions(httpApiId, operationId, headers, runtime);
}

/**
 * @summary Retrieves the route details of an HTTP API.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetHttpApiRouteResponse
 */
GetHttpApiRouteResponse Client::getHttpApiRouteWithOptions(const string &httpApiId, const string &routeId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetHttpApiRoute"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/routes/" , Darabonba::Encode::Encoder::percentEncode(routeId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetHttpApiRouteResponse>();
}

/**
 * @summary Retrieves the route details of an HTTP API.
 *
 * @return GetHttpApiRouteResponse
 */
GetHttpApiRouteResponse Client::getHttpApiRoute(const string &httpApiId, const string &routeId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getHttpApiRouteWithOptions(httpApiId, routeId, headers, runtime);
}

/**
 * @summary Queries the details of a logical model.
 *
 * @param request GetLogicalModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLogicalModelResponse
 */
GetLogicalModelResponse Client::getLogicalModelWithOptions(const string &logicalModelId, const GetLogicalModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLogicalModel"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/logical-models/" , Darabonba::Encode::Encoder::percentEncode(logicalModelId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLogicalModelResponse>();
}

/**
 * @summary Queries the details of a logical model.
 *
 * @param request GetLogicalModelRequest
 * @return GetLogicalModelResponse
 */
GetLogicalModelResponse Client::getLogicalModel(const string &logicalModelId, const GetLogicalModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLogicalModelWithOptions(logicalModelId, request, headers, runtime);
}

/**
 * @summary Queries the logical model configuration delivery.
 *
 * @param request GetLogicalModelDeploymentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetLogicalModelDeploymentResponse
 */
GetLogicalModelDeploymentResponse Client::getLogicalModelDeploymentWithOptions(const string &operationId, const GetLogicalModelDeploymentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetLogicalModelDeployment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/logical-model-deployments/" , Darabonba::Encode::Encoder::percentEncode(operationId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetLogicalModelDeploymentResponse>();
}

/**
 * @summary Queries the logical model configuration delivery.
 *
 * @param request GetLogicalModelDeploymentRequest
 * @return GetLogicalModelDeploymentResponse
 */
GetLogicalModelDeploymentResponse Client::getLogicalModelDeployment(const string &operationId, const GetLogicalModelDeploymentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getLogicalModelDeploymentWithOptions(operationId, request, headers, runtime);
}

/**
 * @summary Retrieves an MCP server.
 *
 * @description This operation supports creating multiple services.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMcpServerResponse
 */
GetMcpServerResponse Client::getMcpServerWithOptions(const string &mcpServerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMcpServer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMcpServerResponse>();
}

/**
 * @summary Retrieves an MCP server.
 *
 * @description This operation supports creating multiple services.
 *
 * @return GetMcpServerResponse
 */
GetMcpServerResponse Client::getMcpServer(const string &mcpServerId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMcpServerWithOptions(mcpServerId, headers, runtime);
}

/**
 * @summary Retrieves the namespaced services for migration.
 *
 * @param request GetMigrationNamespacedServicesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMigrationNamespacedServicesResponse
 */
GetMigrationNamespacedServicesResponse Client::getMigrationNamespacedServicesWithOptions(const string &taskId, const GetMigrationNamespacedServicesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMigrationNamespacedServices"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/migration-tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId) , "/namespaced-services")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMigrationNamespacedServicesResponse>();
}

/**
 * @summary Retrieves the namespaced services for migration.
 *
 * @param request GetMigrationNamespacedServicesRequest
 * @return GetMigrationNamespacedServicesResponse
 */
GetMigrationNamespacedServicesResponse Client::getMigrationNamespacedServices(const string &taskId, const GetMigrationNamespacedServicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMigrationNamespacedServicesWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Retrieves a migration task.
 *
 * @param request GetMigrationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetMigrationTaskResponse
 */
GetMigrationTaskResponse Client::getMigrationTaskWithOptions(const string &taskId, const GetMigrationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetMigrationTask"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/migration-tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetMigrationTaskResponse>();
}

/**
 * @summary Retrieves a migration task.
 *
 * @param request GetMigrationTaskRequest
 * @return GetMigrationTaskResponse
 */
GetMigrationTaskResponse Client::getMigrationTask(const string &taskId, const GetMigrationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getMigrationTaskWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Queries the details of a model API.
 *
 * @description During deletion, check the deleteStatus for Deleting or DeleteFailed and review the deployErrorMessage. The NotFound.ModelApi error is returned only after the target model API is completely deleted. Missing dependencies, permission errors, or storage errors do not indicate that the deletion is complete.
 *
 * @param request GetModelApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetModelApiResponse
 */
GetModelApiResponse Client::getModelApiWithOptions(const string &httpApiId, const GetModelApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetModelApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetModelApiResponse>();
}

/**
 * @summary Queries the details of a model API.
 *
 * @description During deletion, check the deleteStatus for Deleting or DeleteFailed and review the deployErrorMessage. The NotFound.ModelApi error is returned only after the target model API is completely deleted. Missing dependencies, permission errors, or storage errors do not indicate that the deletion is complete.
 *
 * @param request GetModelApiRequest
 * @return GetModelApiResponse
 */
GetModelApiResponse Client::getModelApi(const string &httpApiId, const GetModelApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getModelApiWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Queries the concurrency throttling rules for a model.
 *
 * @param request GetModelConcurrencyLimitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetModelConcurrencyLimitResponse
 */
GetModelConcurrencyLimitResponse Client::getModelConcurrencyLimitWithOptions(const string &gatewayId, const string &modelId, const GetModelConcurrencyLimitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetModelConcurrencyLimit"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/model-concurrency/" , Darabonba::Encode::Encoder::percentEncode(modelId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetModelConcurrencyLimitResponse>();
}

/**
 * @summary Queries the concurrency throttling rules for a model.
 *
 * @param request GetModelConcurrencyLimitRequest
 * @return GetModelConcurrencyLimitResponse
 */
GetModelConcurrencyLimitResponse Client::getModelConcurrencyLimit(const string &gatewayId, const string &modelId, const GetModelConcurrencyLimitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getModelConcurrencyLimitWithOptions(gatewayId, modelId, request, headers, runtime);
}

/**
 * @summary Queries the configuration, entitlement status, and the summary of the latest configuration deployment for a specified model group.
 *
 * @param request GetModelGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetModelGroupResponse
 */
GetModelGroupResponse Client::getModelGroupWithOptions(const string &modelGroupId, const GetModelGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetModelGroup"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-groups/" , Darabonba::Encode::Encoder::percentEncode(modelGroupId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetModelGroupResponse>();
}

/**
 * @summary Queries the configuration, entitlement status, and the summary of the latest configuration deployment for a specified model group.
 *
 * @param request GetModelGroupRequest
 * @return GetModelGroupResponse
 */
GetModelGroupResponse Client::getModelGroup(const string &modelGroupId, const GetModelGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getModelGroupWithOptions(modelGroupId, request, headers, runtime);
}

/**
 * @summary Queries the request rate limiting rules for a specified model in a dedicated AI gateway, and returns the global limit, the requests per minute (RPM) limits for each consumer and consumer group, and the current revision.
 *
 * @param request GetModelRequestRateLimitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetModelRequestRateLimitResponse
 */
GetModelRequestRateLimitResponse Client::getModelRequestRateLimitWithOptions(const string &gatewayId, const string &modelId, const GetModelRequestRateLimitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetModelRequestRateLimit"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/model-rpm/" , Darabonba::Encode::Encoder::percentEncode(modelId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetModelRequestRateLimitResponse>();
}

/**
 * @summary Queries the request rate limiting rules for a specified model in a dedicated AI gateway, and returns the global limit, the requests per minute (RPM) limits for each consumer and consumer group, and the current revision.
 *
 * @param request GetModelRequestRateLimitRequest
 * @return GetModelRequestRateLimitResponse
 */
GetModelRequestRateLimitResponse Client::getModelRequestRateLimit(const string &gatewayId, const string &modelId, const GetModelRequestRateLimitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getModelRequestRateLimitWithOptions(gatewayId, modelId, request, headers, runtime);
}

/**
 * @summary Queries the token throttling rules for a model.
 *
 * @param request GetModelTokenRateLimitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetModelTokenRateLimitResponse
 */
GetModelTokenRateLimitResponse Client::getModelTokenRateLimitWithOptions(const string &gatewayId, const string &modelId, const GetModelTokenRateLimitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetModelTokenRateLimit"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/model-tpm/" , Darabonba::Encode::Encoder::percentEncode(modelId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetModelTokenRateLimitResponse>();
}

/**
 * @summary Queries the token throttling rules for a model.
 *
 * @param request GetModelTokenRateLimitRequest
 * @return GetModelTokenRateLimitResponse
 */
GetModelTokenRateLimitResponse Client::getModelTokenRateLimit(const string &gatewayId, const string &modelId, const GetModelTokenRateLimitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getModelTokenRateLimitWithOptions(gatewayId, modelId, request, headers, runtime);
}

/**
 * @summary Queries a plug-in attachment.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPluginAttachmentResponse
 */
GetPluginAttachmentResponse Client::getPluginAttachmentWithOptions(const string &pluginAttachmentId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPluginAttachment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-attachments/" , Darabonba::Encode::Encoder::percentEncode(pluginAttachmentId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPluginAttachmentResponse>();
}

/**
 * @summary Queries a plug-in attachment.
 *
 * @return GetPluginAttachmentResponse
 */
GetPluginAttachmentResponse Client::getPluginAttachment(const string &pluginAttachmentId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPluginAttachmentWithOptions(pluginAttachmentId, headers, runtime);
}

/**
 * @summary Retrieves a custom plugin class.
 *
 * @param request GetPluginClassRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPluginClassResponse
 */
GetPluginClassResponse Client::getPluginClassWithOptions(const string &pluginClassId, const GetPluginClassRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPluginClass"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-classes/" , Darabonba::Encode::Encoder::percentEncode(pluginClassId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPluginClassResponse>();
}

/**
 * @summary Retrieves a custom plugin class.
 *
 * @param request GetPluginClassRequest
 * @return GetPluginClassResponse
 */
GetPluginClassResponse Client::getPluginClass(const string &pluginClassId, const GetPluginClassRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPluginClassWithOptions(pluginClassId, request, headers, runtime);
}

/**
 * @summary Queries the plug-in WebIDE workspace.
 *
 * @param request GetPluginWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPluginWorkspaceResponse
 */
GetPluginWorkspaceResponse Client::getPluginWorkspaceWithOptions(const string &workspaceId, const GetPluginWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPluginWorkspace"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPluginWorkspaceResponse>();
}

/**
 * @summary Queries the plug-in WebIDE workspace.
 *
 * @param request GetPluginWorkspaceRequest
 * @return GetPluginWorkspaceResponse
 */
GetPluginWorkspaceResponse Client::getPluginWorkspace(const string &workspaceId, const GetPluginWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPluginWorkspaceWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Retrieves a policy.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPolicyResponse
 */
GetPolicyResponse Client::getPolicyWithOptions(const string &policyId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPolicy"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/policies/" , Darabonba::Encode::Encoder::percentEncode(policyId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPolicyResponse>();
}

/**
 * @summary Retrieves a policy.
 *
 * @return GetPolicyResponse
 */
GetPolicyResponse Client::getPolicy(const string &policyId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPolicyWithOptions(policyId, headers, runtime);
}

/**
 * @summary Queries policy resource attachments.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPolicyAttachmentResponse
 */
GetPolicyAttachmentResponse Client::getPolicyAttachmentWithOptions(const string &policyAttachmentId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPolicyAttachment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/policy-attachments/" , Darabonba::Encode::Encoder::percentEncode(policyAttachmentId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPolicyAttachmentResponse>();
}

/**
 * @summary Queries policy resource attachments.
 *
 * @return GetPolicyAttachmentResponse
 */
GetPolicyAttachmentResponse Client::getPolicyAttachment(const string &policyAttachmentId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPolicyAttachmentWithOptions(policyAttachmentId, headers, runtime);
}

/**
 * @summary Queries the details of a single HiMarket developer portal by portal ID, and returns the portal name, description, region ID, portal configuration, and portal domain name configuration.
 *
 * @param request GetPortalRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetPortalResponse
 */
GetPortalResponse Client::getPortalWithOptions(const string &portalId, const GetPortalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetPortal"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/portals/" , Darabonba::Encode::Encoder::percentEncode(portalId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetPortalResponse>();
}

/**
 * @summary Queries the details of a single HiMarket developer portal by portal ID, and returns the portal name, description, region ID, portal configuration, and portal domain name configuration.
 *
 * @param request GetPortalRequest
 * @return GetPortalResponse
 */
GetPortalResponse Client::getPortal(const string &portalId, const GetPortalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getPortalWithOptions(portalId, request, headers, runtime);
}

/**
 * @summary Queries the details of a single API product by API product ID and returns information such as the name, description, status, type, documentation, icon, automatic subscription approval setting, MCP, agent, and model configurations, product capability configurations, and region.
 *
 * @param request GetProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetProductResponse
 */
GetProductResponse Client::getProductWithOptions(const string &productId, const GetProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetProduct"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetProductResponse>();
}

/**
 * @summary Queries the details of a single API product by API product ID and returns information such as the name, description, status, type, documentation, icon, automatic subscription approval setting, MCP, agent, and model configurations, product capability configurations, and region.
 *
 * @param request GetProductRequest
 * @return GetProductResponse
 */
GetProductResponse Client::getProduct(const string &productId, const GetProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getProductWithOptions(productId, request, headers, runtime);
}

/**
 * @summary Queries the details of a single product category by category ID and returns the ID, name, description, and icon of the category.
 *
 * @param request GetProductCategoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetProductCategoryResponse
 */
GetProductCategoryResponse Client::getProductCategoryWithOptions(const string &categoryId, const GetProductCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetProductCategory"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/product-categories/" , Darabonba::Encode::Encoder::percentEncode(categoryId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetProductCategoryResponse>();
}

/**
 * @summary Queries the details of a single product category by category ID and returns the ID, name, description, and icon of the category.
 *
 * @param request GetProductCategoryRequest
 * @return GetProductCategoryResponse
 */
GetProductCategoryResponse Client::getProductCategory(const string &categoryId, const GetProductCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getProductCategoryWithOptions(categoryId, request, headers, runtime);
}

/**
 * @summary Queries the API configurations associated with an API product by product ID, and returns the gateway ID and APIG association configurations.
 *
 * @param request GetProductRefRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetProductRefResponse
 */
GetProductRefResponse Client::getProductRefWithOptions(const string &productId, const GetProductRefRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetProductRef"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId) , "/ref")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetProductRefResponse>();
}

/**
 * @summary Queries the API configurations associated with an API product by product ID, and returns the gateway ID and APIG association configurations.
 *
 * @param request GetProductRefRequest
 * @return GetProductRefResponse
 */
GetProductRefResponse Client::getProductRef(const string &productId, const GetProductRefRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getProductRefWithOptions(productId, request, headers, runtime);
}

/**
 * @summary Retrieves resource overview information.
 *
 * @param request GetResourceOverviewRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetResourceOverviewResponse
 */
GetResourceOverviewResponse Client::getResourceOverviewWithOptions(const GetResourceOverviewRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetResourceOverview"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/overview/resources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetResourceOverviewResponse>();
}

/**
 * @summary Retrieves resource overview information.
 *
 * @param request GetResourceOverviewRequest
 * @return GetResourceOverviewResponse
 */
GetResourceOverviewResponse Client::getResourceOverview(const GetResourceOverviewRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getResourceOverviewWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the risk item notification configuration.
 *
 * @param request GetRiskNotificationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetRiskNotificationResponse
 */
GetRiskNotificationResponse Client::getRiskNotificationWithOptions(const string &gatewayId, const GetRiskNotificationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasRiskCode()) {
    query["riskCode"] = request.getRiskCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetRiskNotification"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/risk-check/notifications")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetRiskNotificationResponse>();
}

/**
 * @summary Retrieves the risk item notification configuration.
 *
 * @param request GetRiskNotificationRequest
 * @return GetRiskNotificationResponse
 */
GetRiskNotificationResponse Client::getRiskNotification(const string &gatewayId, const GetRiskNotificationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getRiskNotificationWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Retrieves a secret.
 *
 * @description This operation supports creating multiple services.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSecretResponse
 */
GetSecretResponse Client::getSecretWithOptions(const string &secretId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSecret"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/secrets/" , Darabonba::Encode::Encoder::percentEncode(secretId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSecretResponse>();
}

/**
 * @summary Retrieves a secret.
 *
 * @description This operation supports creating multiple services.
 *
 * @return GetSecretResponse
 */
GetSecretResponse Client::getSecret(const string &secretId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSecretWithOptions(secretId, headers, runtime);
}

/**
 * @summary Retrieves the secret value.
 *
 * @description The API supports creating multiple services.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSecretValueResponse
 */
GetSecretValueResponse Client::getSecretValueWithOptions(const string &name, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSecretValue"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/secrets/name/" , Darabonba::Encode::Encoder::percentEncode(name) , "/value")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSecretValueResponse>();
}

/**
 * @summary Retrieves the secret value.
 *
 * @description The API supports creating multiple services.
 *
 * @return GetSecretValueResponse
 */
GetSecretValueResponse Client::getSecretValue(const string &name) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSecretValueWithOptions(name, headers, runtime);
}

/**
 * @summary Retrieves the details of a service.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetServiceResponse
 */
GetServiceResponse Client::getServiceWithOptions(const string &serviceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetService"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/services/" , Darabonba::Encode::Encoder::percentEncode(serviceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetServiceResponse>();
}

/**
 * @summary Retrieves the details of a service.
 *
 * @return GetServiceResponse
 */
GetServiceResponse Client::getService(const string &serviceId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getServiceWithOptions(serviceId, headers, runtime);
}

/**
 * @summary Retrieves the details of a service source.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetSourceResponse
 */
GetSourceResponse Client::getSourceWithOptions(const string &sourceId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetSource"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/sources/" , Darabonba::Encode::Encoder::percentEncode(sourceId))},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetSourceResponse>();
}

/**
 * @summary Retrieves the details of a service source.
 *
 * @return GetSourceResponse
 */
GetSourceResponse Client::getSource(const string &sourceId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getSourceWithOptions(sourceId, headers, runtime);
}

/**
 * @summary Retrieves the Tracing Analysis configuration.
 *
 * @param request GetTraceConfigRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return GetTraceConfigResponse
 */
GetTraceConfigResponse Client::getTraceConfigWithOptions(const string &gatewayId, const GetTraceConfigRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAcceptLanguage()) {
    query["acceptLanguage"] = request.getAcceptLanguage();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "GetTraceConfig"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/trace")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<GetTraceConfigResponse>();
}

/**
 * @summary Retrieves the Tracing Analysis configuration.
 *
 * @param request GetTraceConfigRequest
 * @return GetTraceConfigResponse
 */
GetTraceConfigResponse Client::getTraceConfig(const string &gatewayId, const GetTraceConfigRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return getTraceConfigWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Executes the callback step in the OIDC logon flow by submitting the code and state query parameters via the GET method. The response data includes the accessToken, tokenType, and expiresIn fields.
 *
 * @param request HandleOidcCallbackRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return HandleOidcCallbackResponse
 */
HandleOidcCallbackResponse Client::handleOidcCallbackWithOptions(const HandleOidcCallbackRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCode()) {
    query["code"] = request.getCode();
  }

  if (!!request.hasState()) {
    query["state"] = request.getState();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "HandleOidcCallback"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/oidc/callback")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<HandleOidcCallbackResponse>();
}

/**
 * @summary Executes the callback step in the OIDC logon flow by submitting the code and state query parameters via the GET method. The response data includes the accessToken, tokenType, and expiresIn fields.
 *
 * @param request HandleOidcCallbackRequest
 * @return HandleOidcCallbackResponse
 */
HandleOidcCallbackResponse Client::handleOidcCallback(const HandleOidcCallbackRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return handleOidcCallbackWithOptions(request, headers, runtime);
}

/**
 * @summary Imports an HTTP API. This operation supports importing OpenAPI 2.0 and OpenAPI 3.0.x definition files as REST APIs.
 *
 * @param request ImportHttpApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ImportHttpApiResponse
 */
ImportHttpApiResponse Client::importHttpApiWithOptions(const ImportHttpApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDeployConfigs()) {
    body["deployConfigs"] = request.getDeployConfigs();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasMcpRouteId()) {
    body["mcpRouteId"] = request.getMcpRouteId();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasResourceGroupId()) {
    body["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSpecContentBase64()) {
    body["specContentBase64"] = request.getSpecContentBase64();
  }

  if (!!request.hasSpecFileUrl()) {
    body["specFileUrl"] = request.getSpecFileUrl();
  }

  if (!!request.hasSpecOssConfig()) {
    body["specOssConfig"] = request.getSpecOssConfig();
  }

  if (!!request.hasStrategy()) {
    body["strategy"] = request.getStrategy();
  }

  if (!!request.hasTargetHttpApiId()) {
    body["targetHttpApiId"] = request.getTargetHttpApiId();
  }

  if (!!request.hasVersionConfig()) {
    body["versionConfig"] = request.getVersionConfig();
  }

  if (!!request.hasWithGatewayExtension()) {
    body["withGatewayExtension"] = request.getWithGatewayExtension();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ImportHttpApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/import")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ImportHttpApiResponse>();
}

/**
 * @summary Imports an HTTP API. This operation supports importing OpenAPI 2.0 and OpenAPI 3.0.x definition files as REST APIs.
 *
 * @param request ImportHttpApiRequest
 * @return ImportHttpApiResponse
 */
ImportHttpApiResponse Client::importHttpApi(const ImportHttpApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return importHttpApiWithOptions(request, headers, runtime);
}

/**
 * @summary Initiates the Authorize step in the OIDC logon process based on the OIDC provider identifier. The response body contains only the requestId, code, and message fields, and does not include the business output parameter data.
 *
 * @param request InitiateOidcAuthRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InitiateOidcAuthResponse
 */
InitiateOidcAuthResponse Client::initiateOidcAuthWithOptions(const InitiateOidcAuthRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasProvider()) {
    query["provider"] = request.getProvider();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "InitiateOidcAuth"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/oidc/authorize")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InitiateOidcAuthResponse>();
}

/**
 * @summary Initiates the Authorize step in the OIDC logon process based on the OIDC provider identifier. The response body contains only the requestId, code, and message fields, and does not include the business output parameter data.
 *
 * @param request InitiateOidcAuthRequest
 * @return InitiateOidcAuthResponse
 */
InitiateOidcAuthResponse Client::initiateOidcAuth(const InitiateOidcAuthRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return initiateOidcAuthWithOptions(request, headers, runtime);
}

/**
 * @summary Installs a plug-in.
 *
 * @param request InstallPluginRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InstallPluginResponse
 */
InstallPluginResponse Client::installPluginWithOptions(const InstallPluginRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasGatewayIds()) {
    body["gatewayIds"] = request.getGatewayIds();
  }

  if (!!request.hasPluginClassId()) {
    body["pluginClassId"] = request.getPluginClassId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InstallPlugin"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugins/")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InstallPluginResponse>();
}

/**
 * @summary Installs a plug-in.
 *
 * @param request InstallPluginRequest
 * @return InstallPluginResponse
 */
InstallPluginResponse Client::installPlugin(const InstallPluginRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return installPluginWithOptions(request, headers, runtime);
}

/**
 * @summary Invokes an AI agent.
 *
 * @param request InvokeAIAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InvokeAIAgentResponse
 */
FutureGenerator<InvokeAIAgentResponse> Client::invokeAIAgentWithSSE(const InvokeAIAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["agentName"] = request.getAgentName();
  }

  if (!!request.hasBizParams()) {
    body["bizParams"] = request.getBizParams();
  }

  if (!!request.hasHistory()) {
    body["history"] = request.getHistory();
  }

  if (!!request.hasOutputLanguage()) {
    body["outputLanguage"] = request.getOutputLanguage();
  }

  if (!!request.hasPrompt()) {
    body["prompt"] = request.getPrompt();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InvokeAIAgent"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-agents/invoke")},
    {"method" , "POST"},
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
      })).get<InvokeAIAgentResponse>();
return Darabonba::FutureGenerator<json>(__retrun);
    }

  }
}

/**
 * @summary Invokes an AI agent.
 *
 * @param request InvokeAIAgentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return InvokeAIAgentResponse
 */
InvokeAIAgentResponse Client::invokeAIAgentWithOptions(const InvokeAIAgentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAgentName()) {
    body["agentName"] = request.getAgentName();
  }

  if (!!request.hasBizParams()) {
    body["bizParams"] = request.getBizParams();
  }

  if (!!request.hasHistory()) {
    body["history"] = request.getHistory();
  }

  if (!!request.hasOutputLanguage()) {
    body["outputLanguage"] = request.getOutputLanguage();
  }

  if (!!request.hasPrompt()) {
    body["prompt"] = request.getPrompt();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "InvokeAIAgent"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-agents/invoke")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<InvokeAIAgentResponse>();
}

/**
 * @summary Invokes an AI agent.
 *
 * @param request InvokeAIAgentRequest
 * @return InvokeAIAgentResponse
 */
InvokeAIAgentResponse Client::invokeAIAgent(const InvokeAIAgentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return invokeAIAgentWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of AI model cards.
 *
 * @description For each card in the list, mediaPricing provides metrics and optional tiers, while meta.usageWeights returns the configured itemized unit prices.
 *
 * @param request ListAiModelCardsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiModelCardsResponse
 */
ListAiModelCardsResponse Client::listAiModelCardsWithOptions(const ListAiModelCardsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiModelCards"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-cards")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiModelCardsResponse>();
}

/**
 * @summary Queries the list of AI model cards.
 *
 * @description For each card in the list, mediaPricing provides metrics and optional tiers, while meta.usageWeights returns the configured itemized unit prices.
 *
 * @param request ListAiModelCardsRequest
 * @return ListAiModelCardsResponse
 */
ListAiModelCardsResponse Client::listAiModelCards(const ListAiModelCardsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAiModelCardsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries AI model providers.
 *
 * @param request ListAiModelProvidersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiModelProvidersResponse
 */
ListAiModelProvidersResponse Client::listAiModelProvidersWithOptions(const ListAiModelProvidersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIncludeTaskScenarioModels()) {
    query["includeTaskScenarioModels"] = request.getIncludeTaskScenarioModels();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProvider()) {
    query["provider"] = request.getProvider();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiModelProviders"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-providers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiModelProvidersResponse>();
}

/**
 * @summary Queries AI model providers.
 *
 * @param request ListAiModelProvidersRequest
 * @return ListAiModelProvidersResponse
 */
ListAiModelProvidersResponse Client::listAiModelProviders(const ListAiModelProvidersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAiModelProvidersWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the AI models in a model source.
 *
 * @description Reads the configured itemized unit prices from the meta.usageWeights of each model card in the source. When pricingStatus is Pending, the prices are not yet synchronized. Use the version of the card when updating.
 *
 * @param request ListAiModelSourceModelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiModelSourceModelsResponse
 */
ListAiModelSourceModelsResponse Client::listAiModelSourceModelsWithOptions(const ListAiModelSourceModelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasModelSourceId()) {
    query["modelSourceId"] = request.getModelSourceId();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiModelSourceModels"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-source-models")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiModelSourceModelsResponse>();
}

/**
 * @summary Queries the AI models in a model source.
 *
 * @description Reads the configured itemized unit prices from the meta.usageWeights of each model card in the source. When pricingStatus is Pending, the prices are not yet synchronized. Use the version of the card when updating.
 *
 * @param request ListAiModelSourceModelsRequest
 * @return ListAiModelSourceModelsResponse
 */
ListAiModelSourceModelsResponse Client::listAiModelSourceModels(const ListAiModelSourceModelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAiModelSourceModelsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of independent AI model sources.
 *
 * @param request ListAiModelSourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListAiModelSourcesResponse
 */
ListAiModelSourcesResponse Client::listAiModelSourcesWithOptions(const ListAiModelSourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasProvider()) {
    query["provider"] = request.getProvider();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListAiModelSources"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-sources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListAiModelSourcesResponse>();
}

/**
 * @summary Queries a list of independent AI model sources.
 *
 * @param request ListAiModelSourcesRequest
 * @return ListAiModelSourcesResponse
 */
ListAiModelSourcesResponse Client::listAiModelSources(const ListAiModelSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listAiModelSourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query on the field template list and returns the template ID, API request path, and applicable protocol for each template record.
 *
 * @param request ListApiPathFieldTemplatesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListApiPathFieldTemplatesResponse
 */
ListApiPathFieldTemplatesResponse Client::listApiPathFieldTemplatesWithOptions(const ListApiPathFieldTemplatesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListApiPathFieldTemplates"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/api-path-fields/templates")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListApiPathFieldTemplatesResponse>();
}

/**
 * @summary Performs a paging query on the field template list and returns the template ID, API request path, and applicable protocol for each template record.
 *
 * @param request ListApiPathFieldTemplatesRequest
 * @return ListApiPathFieldTemplatesResponse
 */
ListApiPathFieldTemplatesResponse Client::listApiPathFieldTemplates(const ListApiPathFieldTemplatesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listApiPathFieldTemplatesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of batch export tasks.
 *
 * @param request ListBatchExportTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListBatchExportTasksResponse
 */
ListBatchExportTasksResponse Client::listBatchExportTasksWithOptions(const ListBatchExportTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasStatuses()) {
    query["statuses"] = request.getStatuses();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListBatchExportTasks"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-api-batch-export-tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListBatchExportTasksResponse>();
}

/**
 * @summary Queries the list of batch export tasks.
 *
 * @param request ListBatchExportTasksRequest
 * @return ListBatchExportTasksResponse
 */
ListBatchExportTasksResponse Client::listBatchExportTasks(const ListBatchExportTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listBatchExportTasksWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of batch import tasks.
 *
 * @param request ListBatchImportTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListBatchImportTasksResponse
 */
ListBatchImportTasksResponse Client::listBatchImportTasksWithOptions(const ListBatchImportTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasStatuses()) {
    query["statuses"] = request.getStatuses();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListBatchImportTasks"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-api-batch-import-tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListBatchImportTasksResponse>();
}

/**
 * @summary Queries a list of batch import tasks.
 *
 * @param request ListBatchImportTasksRequest
 * @return ListBatchImportTasksResponse
 */
ListBatchImportTasksResponse Client::listBatchImportTasks(const ListBatchImportTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listBatchImportTasksWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query on the HiMarket chat session list, returning the session ID, name, conversation type, and associated API products for each session. The response also returns the paging page number, paging size, and total count.
 *
 * @param request ListChatSessionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListChatSessionsResponse
 */
ListChatSessionsResponse Client::listChatSessionsWithOptions(const ListChatSessionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListChatSessions"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/sessions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListChatSessionsResponse>();
}

/**
 * @summary Performs a paged query on the HiMarket chat session list, returning the session ID, name, conversation type, and associated API products for each session. The response also returns the paging page number, paging size, and total count.
 *
 * @param request ListChatSessionsRequest
 * @return ListChatSessionsResponse
 */
ListChatSessionsResponse Client::listChatSessions(const ListChatSessionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listChatSessionsWithOptions(request, headers, runtime);
}

/**
 * @deprecated OpenAPI ListConsumerAuthorizationRules is deprecated
 *
 * @summary Retrieves a list of consumer authorization rules.
 *
 * @description This operation is deprecated. To query the list of consumer authorization rules, use QueryConsumerAuthorizationRules (GET /v1/authorization-rules) instead. Change consumerId in the original path to a query parameter with the same name, and use pageNumber and pageSize for pagination. Read the authorization rules for the current page from data.items, and read the total number of entries from data.totalSize.
 *
 * @param request ListConsumerAuthorizationRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConsumerAuthorizationRulesResponse
 */
ListConsumerAuthorizationRulesResponse Client::listConsumerAuthorizationRulesWithOptions(const string &consumerId, const ListConsumerAuthorizationRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiNameLike()) {
    query["apiNameLike"] = request.getApiNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConsumerAuthorizationRules"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId) , "/authorization-rules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConsumerAuthorizationRulesResponse>();
}

/**
 * @deprecated OpenAPI ListConsumerAuthorizationRules is deprecated
 *
 * @summary Retrieves a list of consumer authorization rules.
 *
 * @description This operation is deprecated. To query the list of consumer authorization rules, use QueryConsumerAuthorizationRules (GET /v1/authorization-rules) instead. Change consumerId in the original path to a query parameter with the same name, and use pageNumber and pageSize for pagination. Read the authorization rules for the current page from data.items, and read the total number of entries from data.totalSize.
 *
 * @param request ListConsumerAuthorizationRulesRequest
 * @return ListConsumerAuthorizationRulesResponse
 */
ListConsumerAuthorizationRulesResponse Client::listConsumerAuthorizationRules(const string &consumerId, const ListConsumerAuthorizationRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConsumerAuthorizationRulesWithOptions(consumerId, request, headers, runtime);
}

/**
 * @summary Queries the summary list of consumers in the console.
 *
 * @param request ListConsumerConsoleSummariesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConsumerConsoleSummariesResponse
 */
ListConsumerConsoleSummariesResponse Client::listConsumerConsoleSummariesWithOptions(const ListConsumerConsoleSummariesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasFilter()) {
    query["filter"] = request.getFilter();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConsumerConsoleSummaries"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-access/console-summaries")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConsumerConsoleSummariesResponse>();
}

/**
 * @summary Queries the summary list of consumers in the console.
 *
 * @param request ListConsumerConsoleSummariesRequest
 * @return ListConsumerConsoleSummariesResponse
 */
ListConsumerConsoleSummariesResponse Client::listConsumerConsoleSummaries(const ListConsumerConsoleSummariesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConsumerConsoleSummariesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the members of a consumer group.
 *
 * @param request ListConsumerGroupConsumersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConsumerGroupConsumersResponse
 */
ListConsumerGroupConsumersResponse Client::listConsumerGroupConsumersWithOptions(const string &consumerGroupId, const ListConsumerGroupConsumersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConsumerGroupConsumers"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-groups/" , Darabonba::Encode::Encoder::percentEncode(consumerGroupId) , "/consumers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConsumerGroupConsumersResponse>();
}

/**
 * @summary Queries the members of a consumer group.
 *
 * @param request ListConsumerGroupConsumersRequest
 * @return ListConsumerGroupConsumersResponse
 */
ListConsumerGroupConsumersResponse Client::listConsumerGroupConsumers(const string &consumerGroupId, const ListConsumerGroupConsumersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConsumerGroupConsumersWithOptions(consumerGroupId, request, headers, runtime);
}

/**
 * @summary Queries the quota throttling rules for a consumer group.
 *
 * @description Queries the quota rules directly bound to a specified consumer group without expanding the rules bound to individual consumers within the group. Returns an empty list if no direct binding exists.
 *
 * @param request ListConsumerGroupQuotaRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConsumerGroupQuotaRulesResponse
 */
ListConsumerGroupQuotaRulesResponse Client::listConsumerGroupQuotaRulesWithOptions(const string &consumerGroupId, const ListConsumerGroupQuotaRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRuleStatus()) {
    query["ruleStatus"] = request.getRuleStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConsumerGroupQuotaRules"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-groups/" , Darabonba::Encode::Encoder::percentEncode(consumerGroupId) , "/quota-rules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConsumerGroupQuotaRulesResponse>();
}

/**
 * @summary Queries the quota throttling rules for a consumer group.
 *
 * @description Queries the quota rules directly bound to a specified consumer group without expanding the rules bound to individual consumers within the group. Returns an empty list if no direct binding exists.
 *
 * @param request ListConsumerGroupQuotaRulesRequest
 * @return ListConsumerGroupQuotaRulesResponse
 */
ListConsumerGroupQuotaRulesResponse Client::listConsumerGroupQuotaRules(const string &consumerGroupId, const ListConsumerGroupQuotaRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConsumerGroupQuotaRulesWithOptions(consumerGroupId, request, headers, runtime);
}

/**
 * @summary Queries consumer groups.
 *
 * @param request ListConsumerGroupsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConsumerGroupsResponse
 */
ListConsumerGroupsResponse Client::listConsumerGroupsWithOptions(const ListConsumerGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConsumerGroups"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-groups")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConsumerGroupsResponse>();
}

/**
 * @summary Queries consumer groups.
 *
 * @param request ListConsumerGroupsRequest
 * @return ListConsumerGroupsResponse
 */
ListConsumerGroupsResponse Client::listConsumerGroups(const ListConsumerGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConsumerGroupsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of consumer model card entitlements.
 *
 * @param request ListConsumerModelCardGrantsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConsumerModelCardGrantsResponse
 */
ListConsumerModelCardGrantsResponse Client::listConsumerModelCardGrantsWithOptions(const string &httpApiId, const ListConsumerModelCardGrantsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasModelCardId()) {
    query["modelCardId"] = request.getModelCardId();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPrincipalId()) {
    query["principalId"] = request.getPrincipalId();
  }

  if (!!request.hasPrincipalType()) {
    query["principalType"] = request.getPrincipalType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConsumerModelCardGrants"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/model-card-grants")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConsumerModelCardGrantsResponse>();
}

/**
 * @summary Queries the list of consumer model card entitlements.
 *
 * @param request ListConsumerModelCardGrantsRequest
 * @return ListConsumerModelCardGrantsResponse
 */
ListConsumerModelCardGrantsResponse Client::listConsumerModelCardGrants(const string &httpApiId, const ListConsumerModelCardGrantsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConsumerModelCardGrantsWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Queries the configured quota rules for a consumer.
 *
 * @param request ListConsumerQuotaRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConsumerQuotaRulesResponse
 */
ListConsumerQuotaRulesResponse Client::listConsumerQuotaRulesWithOptions(const string &consumerId, const ListConsumerQuotaRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRuleStatus()) {
    query["ruleStatus"] = request.getRuleStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConsumerQuotaRules"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId) , "/quota-rules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConsumerQuotaRulesResponse>();
}

/**
 * @summary Queries the configured quota rules for a consumer.
 *
 * @param request ListConsumerQuotaRulesRequest
 * @return ListConsumerQuotaRulesResponse
 */
ListConsumerQuotaRulesResponse Client::listConsumerQuotaRules(const string &consumerId, const ListConsumerQuotaRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConsumerQuotaRulesWithOptions(consumerId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of consumers.
 *
 * @param request ListConsumersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListConsumersResponse
 */
ListConsumersResponse Client::listConsumersWithOptions(const ListConsumersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDescriptionLike()) {
    query["descriptionLike"] = request.getDescriptionLike();
  }

  if (!!request.hasExpireStatus()) {
    query["expireStatus"] = request.getExpireStatus();
  }

  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasIncludeExpirationSummary()) {
    query["includeExpirationSummary"] = request.getIncludeExpirationSummary();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListConsumers"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListConsumersResponse>();
}

/**
 * @summary Retrieves a list of consumers.
 *
 * @param request ListConsumersRequest
 * @return ListConsumersResponse
 */
ListConsumersResponse Client::listConsumers(const ListConsumersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listConsumersWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the HiMarket developer list with paging. You can filter developers by portal ID, username, and developer status. The response includes the developer ID, portal ID, username, and status.
 *
 * @param request ListDevelopersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDevelopersResponse
 */
ListDevelopersResponse Client::listDevelopersWithOptions(const ListDevelopersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPortalId()) {
    query["portalId"] = request.getPortalId();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasUsername()) {
    query["username"] = request.getUsername();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDevelopers"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/developers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDevelopersResponse>();
}

/**
 * @summary Queries the HiMarket developer list with paging. You can filter developers by portal ID, username, and developer status. The response includes the developer ID, portal ID, username, and status.
 *
 * @param request ListDevelopersRequest
 * @return ListDevelopersResponse
 */
ListDevelopersResponse Client::listDevelopers(const ListDevelopersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDevelopersWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of domain names.
 *
 * @param request ListDomainsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListDomainsResponse
 */
ListDomainsResponse Client::listDomainsWithOptions(const ListDomainsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDomainScope()) {
    query["domainScope"] = request.getDomainScope();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListDomains"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/domains")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListDomainsResponse>();
}

/**
 * @summary Queries a list of domain names.
 *
 * @param request ListDomainsRequest
 * @return ListDomainsResponse
 */
ListDomainsResponse Client::listDomains(const ListDomainsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listDomainsWithOptions(request, headers, runtime);
}

/**
 * @deprecated OpenAPI ListEnvironments is deprecated
 *
 * @summary Queries the list of environments.
 *
 * @param request ListEnvironmentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListEnvironmentsResponse
 */
ListEnvironmentsResponse Client::listEnvironmentsWithOptions(const ListEnvironmentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliasLike()) {
    query["aliasLike"] = request.getAliasLike();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayNameLike()) {
    query["gatewayNameLike"] = request.getGatewayNameLike();
  }

  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListEnvironments"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/environments")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListEnvironmentsResponse>();
}

/**
 * @deprecated OpenAPI ListEnvironments is deprecated
 *
 * @summary Queries the list of environments.
 *
 * @param request ListEnvironmentsRequest
 * @return ListEnvironmentsResponse
 */
ListEnvironmentsResponse Client::listEnvironments(const ListEnvironmentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listEnvironmentsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the external service information of a gateway.
 *
 * @description This operation supports creating multiple services.
 *
 * @param request ListExternalServicesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListExternalServicesResponse
 */
ListExternalServicesResponse Client::listExternalServicesWithOptions(const string &gatewayId, const ListExternalServicesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasImportableOnly()) {
    query["importableOnly"] = request.getImportableOnly();
  }

  if (!!request.hasLimit()) {
    query["limit"] = request.getLimit();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPaiWorkspaceId()) {
    query["paiWorkspaceId"] = request.getPaiWorkspaceId();
  }

  if (!!request.hasSourceType()) {
    query["sourceType"] = request.getSourceType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListExternalServices"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/external-services")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListExternalServicesResponse>();
}

/**
 * @summary Retrieves the external service information of a gateway.
 *
 * @description This operation supports creating multiple services.
 *
 * @param request ListExternalServicesRequest
 * @return ListExternalServicesResponse
 */
ListExternalServicesResponse Client::listExternalServices(const string &gatewayId, const ListExternalServicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listExternalServicesWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Queries the list of security groups that can be authorized for a gateway.
 *
 * @param request ListGatewayAuthorizableSecurityGroupsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayAuthorizableSecurityGroupsResponse
 */
ListGatewayAuthorizableSecurityGroupsResponse Client::listGatewayAuthorizableSecurityGroupsWithOptions(const string &gatewayId, const ListGatewayAuthorizableSecurityGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCsClusterId()) {
    query["csClusterId"] = request.getCsClusterId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayAuthorizableSecurityGroups"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/authorizable-security-groups")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayAuthorizableSecurityGroupsResponse>();
}

/**
 * @summary Queries the list of security groups that can be authorized for a gateway.
 *
 * @param request ListGatewayAuthorizableSecurityGroupsRequest
 * @return ListGatewayAuthorizableSecurityGroupsResponse
 */
ListGatewayAuthorizableSecurityGroupsResponse Client::listGatewayAuthorizableSecurityGroups(const string &gatewayId, const ListGatewayAuthorizableSecurityGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayAuthorizableSecurityGroupsWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Queries the authorized security group rules for a gateway.
 *
 * @param request ListGatewayAuthorizedSecurityGroupRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayAuthorizedSecurityGroupRulesResponse
 */
ListGatewayAuthorizedSecurityGroupRulesResponse Client::listGatewayAuthorizedSecurityGroupRulesWithOptions(const string &gatewayId, const ListGatewayAuthorizedSecurityGroupRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayAuthorizedSecurityGroupRules"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/authorized-security-groups-rules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayAuthorizedSecurityGroupRulesResponse>();
}

/**
 * @summary Queries the authorized security group rules for a gateway.
 *
 * @param request ListGatewayAuthorizedSecurityGroupRulesRequest
 * @return ListGatewayAuthorizedSecurityGroupRulesResponse
 */
ListGatewayAuthorizedSecurityGroupRulesResponse Client::listGatewayAuthorizedSecurityGroupRules(const string &gatewayId, const ListGatewayAuthorizedSecurityGroupRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayAuthorizedSecurityGroupRulesWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Lists gateway error access logs.
 *
 * @param request ListGatewayErrorAccessLogsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayErrorAccessLogsResponse
 */
ListGatewayErrorAccessLogsResponse Client::listGatewayErrorAccessLogsWithOptions(const string &gatewayId, const ListGatewayErrorAccessLogsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAuthority()) {
    query["authority"] = request.getAuthority();
  }

  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasGatewayRequestId()) {
    query["gatewayRequestId"] = request.getGatewayRequestId();
  }

  if (!!request.hasPath()) {
    query["path"] = request.getPath();
  }

  if (!!request.hasResponseCode()) {
    query["responseCode"] = request.getResponseCode();
  }

  if (!!request.hasRouteName()) {
    query["routeName"] = request.getRouteName();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayErrorAccessLogs"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/error-access-logs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayErrorAccessLogsResponse>();
}

/**
 * @summary Lists gateway error access logs.
 *
 * @param request ListGatewayErrorAccessLogsRequest
 * @return ListGatewayErrorAccessLogsResponse
 */
ListGatewayErrorAccessLogsResponse Client::listGatewayErrorAccessLogs(const string &gatewayId, const ListGatewayErrorAccessLogsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayErrorAccessLogsWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Queries the attribute parameter settings of a gateway.
 *
 * @description Queries the attribute parameter settings of a specified gateway and returns the configuration information of each parameter, such as the name, type, current value, and value range.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayFeaturesResponse
 */
ListGatewayFeaturesResponse Client::listGatewayFeaturesWithOptions(const string &gatewayId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayFeatures"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/gateway-features")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayFeaturesResponse>();
}

/**
 * @summary Queries the attribute parameter settings of a gateway.
 *
 * @description Queries the attribute parameter settings of a specified gateway and returns the configuration information of each parameter, such as the name, type, current value, and value range.
 *
 * @return ListGatewayFeaturesResponse
 */
ListGatewayFeaturesResponse Client::listGatewayFeatures(const string &gatewayId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayFeaturesWithOptions(gatewayId, headers, runtime);
}

/**
 * @summary Retrieves the list of gateway load balancers.
 *
 * @param request ListGatewayLoadBalancersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayLoadBalancersResponse
 */
ListGatewayLoadBalancersResponse Client::listGatewayLoadBalancersWithOptions(const string &gatewayId, const ListGatewayLoadBalancersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAll()) {
    query["all"] = request.getAll();
  }

  if (!!request.hasLoadBalancerId()) {
    query["loadBalancerId"] = request.getLoadBalancerId();
  }

  if (!!request.hasNetwork()) {
    query["network"] = request.getNetwork();
  }

  if (!!request.hasRelated()) {
    query["related"] = request.getRelated();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  if (!!request.hasVpcId()) {
    query["vpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayLoadBalancers"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/list-load-balancers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayLoadBalancersResponse>();
}

/**
 * @summary Retrieves the list of gateway load balancers.
 *
 * @param request ListGatewayLoadBalancersRequest
 * @return ListGatewayLoadBalancersResponse
 */
ListGatewayLoadBalancersResponse Client::listGatewayLoadBalancers(const string &gatewayId, const ListGatewayLoadBalancersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayLoadBalancersWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Queries all operation records of the current add-on package under a gateway quota rule.
 *
 * @description Paginates results in descending order of operation time and record ID. The current add-on package retains all original operations when the cycle is reset. Original package records are not returned after a natural cycle transition or rebinding. An empty page is returned if no package currently exists.
 *
 * @param request ListGatewayQuotaRuleSubjectPackageOperationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayQuotaRuleSubjectPackageOperationsResponse
 */
ListGatewayQuotaRuleSubjectPackageOperationsResponse Client::listGatewayQuotaRuleSubjectPackageOperationsWithOptions(const string &gatewayId, const string &ruleId, const string &subjectId, const ListGatewayQuotaRuleSubjectPackageOperationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayQuotaRuleSubjectPackageOperations"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId) , "/subjects/" , Darabonba::Encode::Encoder::percentEncode(subjectId) , "/package-operations")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayQuotaRuleSubjectPackageOperationsResponse>();
}

/**
 * @summary Queries all operation records of the current add-on package under a gateway quota rule.
 *
 * @description Paginates results in descending order of operation time and record ID. The current add-on package retains all original operations when the cycle is reset. Original package records are not returned after a natural cycle transition or rebinding. An empty page is returned if no package currently exists.
 *
 * @param request ListGatewayQuotaRuleSubjectPackageOperationsRequest
 * @return ListGatewayQuotaRuleSubjectPackageOperationsResponse
 */
ListGatewayQuotaRuleSubjectPackageOperationsResponse Client::listGatewayQuotaRuleSubjectPackageOperations(const string &gatewayId, const string &ruleId, const string &subjectId, const ListGatewayQuotaRuleSubjectPackageOperationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayQuotaRuleSubjectPackageOperationsWithOptions(gatewayId, ruleId, subjectId, request, headers, runtime);
}

/**
 * @summary Queries the FinOps quota rules associated with a gateway.
 *
 * @description Queries the FinOps quota rules associated with a gateway.
 *
 * @param request ListGatewayQuotaRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayQuotaRulesResponse
 */
ListGatewayQuotaRulesResponse Client::listGatewayQuotaRulesWithOptions(const string &gatewayId, const ListGatewayQuotaRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasRuleStatus()) {
    query["ruleStatus"] = request.getRuleStatus();
  }

  if (!!request.hasSubjectNameLike()) {
    query["subjectNameLike"] = request.getSubjectNameLike();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayQuotaRules"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayQuotaRulesResponse>();
}

/**
 * @summary Queries the FinOps quota rules associated with a gateway.
 *
 * @description Queries the FinOps quota rules associated with a gateway.
 *
 * @param request ListGatewayQuotaRulesRequest
 * @return ListGatewayQuotaRulesResponse
 */
ListGatewayQuotaRulesResponse Client::listGatewayQuotaRules(const string &gatewayId, const ListGatewayQuotaRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayQuotaRulesWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Queries historical WebSocket events delivered by a dedicated Professional AI gateway to the current user\\"s Simple Log Service (SLS). Supports a time range of up to 31 days, conditional filtering, and cursor-based pagination. The results do not represent the online connection status.
 *
 * @description Retrieves historical events delivered by the current user\\"s dedicated Professional AI gateway to the user\\"s Simple Log Service (SLS). Standard user log delivery and corresponding indexes must be enabled. The query time range is a left-closed and right-open interval that spans no more than 31 days and cannot include future time. Uses maxResults and nextToken for cursor-based pagination. The results do not represent an online connection directory, and missing logs do not indicate that no calls occurred.
 *
 * @param request ListGatewayWebsocketEventsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewayWebsocketEventsResponse
 */
ListGatewayWebsocketEventsResponse Client::listGatewayWebsocketEventsWithOptions(const string &gatewayId, const ListGatewayWebsocketEventsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConnectionId()) {
    query["connectionId"] = request.getConnectionId();
  }

  if (!!request.hasEndTime()) {
    query["endTime"] = request.getEndTime();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasModel()) {
    query["model"] = request.getModel();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasProvider()) {
    query["provider"] = request.getProvider();
  }

  if (!!request.hasSource()) {
    query["source"] = request.getSource();
  }

  if (!!request.hasStartTime()) {
    query["startTime"] = request.getStartTime();
  }

  if (!!request.hasTurnId()) {
    query["turnId"] = request.getTurnId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGatewayWebsocketEvents"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/websocket-observability/events")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewayWebsocketEventsResponse>();
}

/**
 * @summary Queries historical WebSocket events delivered by a dedicated Professional AI gateway to the current user\\"s Simple Log Service (SLS). Supports a time range of up to 31 days, conditional filtering, and cursor-based pagination. The results do not represent the online connection status.
 *
 * @description Retrieves historical events delivered by the current user\\"s dedicated Professional AI gateway to the user\\"s Simple Log Service (SLS). Standard user log delivery and corresponding indexes must be enabled. The query time range is a left-closed and right-open interval that spans no more than 31 days and cannot include future time. Uses maxResults and nextToken for cursor-based pagination. The results do not represent an online connection directory, and missing logs do not indicate that no calls occurred.
 *
 * @param request ListGatewayWebsocketEventsRequest
 * @return ListGatewayWebsocketEventsResponse
 */
ListGatewayWebsocketEventsResponse Client::listGatewayWebsocketEvents(const string &gatewayId, const ListGatewayWebsocketEventsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewayWebsocketEventsWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Queries a list of gateways.
 *
 * @param tmpReq ListGatewaysRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGatewaysResponse
 */
ListGatewaysResponse Client::listGatewaysWithOptions(const ListGatewaysRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListGatewaysShrinkRequest request = ListGatewaysShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "tag", "json"));
  }

  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTagShrink()) {
    query["tag"] = request.getTagShrink();
  }

  if (!!request.hasVpcId()) {
    query["vpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGateways"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGatewaysResponse>();
}

/**
 * @summary Queries a list of gateways.
 *
 * @param request ListGatewaysRequest
 * @return ListGatewaysResponse
 */
ListGatewaysResponse Client::listGateways(const ListGatewaysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGatewaysWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves global policies.
 *
 * @param request ListGlobalPoliciesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListGlobalPoliciesResponse
 */
ListGlobalPoliciesResponse Client::listGlobalPoliciesWithOptions(const ListGlobalPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAttachResourceType()) {
    query["attachResourceType"] = request.getAttachResourceType();
  }

  if (!!request.hasClassName()) {
    query["className"] = request.getClassName();
  }

  if (!!request.hasEnable()) {
    query["enable"] = request.getEnable();
  }

  if (!!request.hasEnvironmentId()) {
    query["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGlobalPolicyType()) {
    query["globalPolicyType"] = request.getGlobalPolicyType();
  }

  if (!!request.hasIpAccessControlContent()) {
    query["ipAccessControlContent"] = request.getIpAccessControlContent();
  }

  if (!!request.hasIpAccessControlProtocolLayer()) {
    query["ipAccessControlProtocolLayer"] = request.getIpAccessControlProtocolLayer();
  }

  if (!!request.hasIpAccessControlResourceName()) {
    query["ipAccessControlResourceName"] = request.getIpAccessControlResourceName();
  }

  if (!!request.hasIpAccessControlType()) {
    query["ipAccessControlType"] = request.getIpAccessControlType();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListGlobalPolicies"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/global-policies")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListGlobalPoliciesResponse>();
}

/**
 * @summary Retrieves global policies.
 *
 * @param request ListGlobalPoliciesRequest
 * @return ListGlobalPoliciesResponse
 */
ListGlobalPoliciesResponse Client::listGlobalPolicies(const ListGlobalPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listGlobalPoliciesWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query to retrieve the API product subscriptions of a specified HiMarket consumer. You can filter the subscriptions by status and use paging to navigate through the results. Each subscription record includes the subscription ID, the ID, name, and type of the subscribed API product, the consumer ID and name, and the subscription status.
 *
 * @param request ListHiMarketConsumerSubscriptionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListHiMarketConsumerSubscriptionsResponse
 */
ListHiMarketConsumerSubscriptionsResponse Client::listHiMarketConsumerSubscriptionsWithOptions(const string &consumerId, const ListHiMarketConsumerSubscriptionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListHiMarketConsumerSubscriptions"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId) , "/subscriptions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListHiMarketConsumerSubscriptionsResponse>();
}

/**
 * @summary Performs a paged query to retrieve the API product subscriptions of a specified HiMarket consumer. You can filter the subscriptions by status and use paging to navigate through the results. Each subscription record includes the subscription ID, the ID, name, and type of the subscribed API product, the consumer ID and name, and the subscription status.
 *
 * @param request ListHiMarketConsumerSubscriptionsRequest
 * @return ListHiMarketConsumerSubscriptionsResponse
 */
ListHiMarketConsumerSubscriptionsResponse Client::listHiMarketConsumerSubscriptions(const string &consumerId, const ListHiMarketConsumerSubscriptionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listHiMarketConsumerSubscriptionsWithOptions(consumerId, request, headers, runtime);
}

/**
 * @summary Performs a paging query on the HiMarket consumer list. You can filter the results by consumer name keyword, portal ID, or developer ID. For each consumer, the response returns the consumer ID, name, description, and whether the consumer is a primary consumer.
 *
 * @param request ListHiMarketConsumersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListHiMarketConsumersResponse
 */
ListHiMarketConsumersResponse Client::listHiMarketConsumersWithOptions(const ListHiMarketConsumersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasDeveloperId()) {
    query["developerId"] = request.getDeveloperId();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPortalId()) {
    query["portalId"] = request.getPortalId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListHiMarketConsumers"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/consumers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListHiMarketConsumersResponse>();
}

/**
 * @summary Performs a paging query on the HiMarket consumer list. You can filter the results by consumer name keyword, portal ID, or developer ID. For each consumer, the response returns the consumer ID, name, description, and whether the consumer is a primary consumer.
 *
 * @param request ListHiMarketConsumersRequest
 * @return ListHiMarketConsumersResponse
 */
ListHiMarketConsumersResponse Client::listHiMarketConsumers(const ListHiMarketConsumersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listHiMarketConsumersWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of API operations.
 *
 * @description Queries the API operations of a specified HTTP API. Supports filtering by request method, path prefix, and API operation name, and returns pagination information.
 *
 * @param request ListHttpApiOperationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListHttpApiOperationsResponse
 */
ListHttpApiOperationsResponse Client::listHttpApiOperationsWithOptions(const string &httpApiId, const ListHttpApiOperationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConsumerAuthorizationRuleId()) {
    query["consumerAuthorizationRuleId"] = request.getConsumerAuthorizationRuleId();
  }

  if (!!request.hasEnableAuth()) {
    query["enableAuth"] = request.getEnableAuth();
  }

  if (!!request.hasForDeploy()) {
    query["forDeploy"] = request.getForDeploy();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasMethod()) {
    query["method"] = request.getMethod();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPathLike()) {
    query["pathLike"] = request.getPathLike();
  }

  if (!!request.hasWithConsumerInEnvironmentId()) {
    query["withConsumerInEnvironmentId"] = request.getWithConsumerInEnvironmentId();
  }

  if (!!request.hasWithConsumerInfoById()) {
    query["withConsumerInfoById"] = request.getWithConsumerInfoById();
  }

  if (!!request.hasWithPluginAttachmentByPluginId()) {
    query["withPluginAttachmentByPluginId"] = request.getWithPluginAttachmentByPluginId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListHttpApiOperations"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/operations")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListHttpApiOperationsResponse>();
}

/**
 * @summary Retrieves a list of API operations.
 *
 * @description Queries the API operations of a specified HTTP API. Supports filtering by request method, path prefix, and API operation name, and returns pagination information.
 *
 * @param request ListHttpApiOperationsRequest
 * @return ListHttpApiOperationsResponse
 */
ListHttpApiOperationsResponse Client::listHttpApiOperations(const string &httpApiId, const ListHttpApiOperationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listHttpApiOperationsWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Queries the routes of an HTTP API.
 *
 * @param request ListHttpApiRoutesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListHttpApiRoutesResponse
 */
ListHttpApiRoutesResponse Client::listHttpApiRoutesWithOptions(const string &httpApiId, const ListHttpApiRoutesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasBackendServiceName()) {
    query["backendServiceName"] = request.getBackendServiceName();
  }

  if (!!request.hasConsumerAuthorizationRuleId()) {
    query["consumerAuthorizationRuleId"] = request.getConsumerAuthorizationRuleId();
  }

  if (!!request.hasDeployStatuses()) {
    query["deployStatuses"] = request.getDeployStatuses();
  }

  if (!!request.hasDomainId()) {
    query["domainId"] = request.getDomainId();
  }

  if (!!request.hasEnvironmentId()) {
    query["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasForDeploy()) {
    query["forDeploy"] = request.getForDeploy();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPathLike()) {
    query["pathLike"] = request.getPathLike();
  }

  if (!!request.hasWithAuthPolicyInfo()) {
    query["withAuthPolicyInfo"] = request.getWithAuthPolicyInfo();
  }

  if (!!request.hasWithConsumerInfoById()) {
    query["withConsumerInfoById"] = request.getWithConsumerInfoById();
  }

  if (!!request.hasWithPluginAttachmentByPluginId()) {
    query["withPluginAttachmentByPluginId"] = request.getWithPluginAttachmentByPluginId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListHttpApiRoutes"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/routes")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListHttpApiRoutesResponse>();
}

/**
 * @summary Queries the routes of an HTTP API.
 *
 * @param request ListHttpApiRoutesRequest
 * @return ListHttpApiRoutesResponse
 */
ListHttpApiRoutesResponse Client::listHttpApiRoutes(const string &httpApiId, const ListHttpApiRoutesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listHttpApiRoutesWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Retrieves the list of HTTP APIs.
 *
 * @param request ListHttpApisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListHttpApisResponse
 */
ListHttpApisResponse Client::listHttpApisWithOptions(const ListHttpApisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasTypes()) {
    query["types"] = request.getTypes();
  }

  if (!!request.hasWithAPIsPublishedToEnvironment()) {
    query["withAPIsPublishedToEnvironment"] = request.getWithAPIsPublishedToEnvironment();
  }

  if (!!request.hasWithAuthPolicyInEnvironmentId()) {
    query["withAuthPolicyInEnvironmentId"] = request.getWithAuthPolicyInEnvironmentId();
  }

  if (!!request.hasWithAuthPolicyList()) {
    query["withAuthPolicyList"] = request.getWithAuthPolicyList();
  }

  if (!!request.hasWithConsumerInfoById()) {
    query["withConsumerInfoById"] = request.getWithConsumerInfoById();
  }

  if (!!request.hasWithEnvironmentInfo()) {
    query["withEnvironmentInfo"] = request.getWithEnvironmentInfo();
  }

  if (!!request.hasWithEnvironmentInfoById()) {
    query["withEnvironmentInfoById"] = request.getWithEnvironmentInfoById();
  }

  if (!!request.hasWithIngressInfo()) {
    query["withIngressInfo"] = request.getWithIngressInfo();
  }

  if (!!request.hasWithPluginAttachmentByPluginId()) {
    query["withPluginAttachmentByPluginId"] = request.getWithPluginAttachmentByPluginId();
  }

  if (!!request.hasWithPolicyConfigs()) {
    query["withPolicyConfigs"] = request.getWithPolicyConfigs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListHttpApis"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListHttpApisResponse>();
}

/**
 * @summary Retrieves the list of HTTP APIs.
 *
 * @param request ListHttpApisRequest
 * @return ListHttpApisResponse
 */
ListHttpApisResponse Client::listHttpApis(const ListHttpApisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listHttpApisWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves installable gateways.
 *
 * @param request ListInstallableGatewaysRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListInstallableGatewaysResponse
 */
ListInstallableGatewaysResponse Client::listInstallableGatewaysWithOptions(const string &pluginClassId, const ListInstallableGatewaysRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListInstallableGateways"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-classes/" , Darabonba::Encode::Encoder::percentEncode(pluginClassId) , "/installable-gateways")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListInstallableGatewaysResponse>();
}

/**
 * @summary Retrieves installable gateways.
 *
 * @param request ListInstallableGatewaysRequest
 * @return ListInstallableGatewaysResponse
 */
ListInstallableGatewaysResponse Client::listInstallableGateways(const string &pluginClassId, const ListInstallableGatewaysRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listInstallableGatewaysWithOptions(pluginClassId, request, headers, runtime);
}

/**
 * @summary Queries the list of clusters that can be added as Kubernetes sources.
 *
 * @param request ListK8sClusterSourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListK8sClusterSourcesResponse
 */
ListK8sClusterSourcesResponse Client::listK8sClusterSourcesWithOptions(const string &gatewayId, const ListK8sClusterSourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVpcId()) {
    query["vpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListK8sClusterSources"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/service-sources/k8s-clusters")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListK8sClusterSourcesResponse>();
}

/**
 * @summary Queries the list of clusters that can be added as Kubernetes sources.
 *
 * @param request ListK8sClusterSourcesRequest
 * @return ListK8sClusterSourcesResponse
 */
ListK8sClusterSourcesResponse Client::listK8sClusterSources(const string &gatewayId, const ListK8sClusterSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listK8sClusterSourcesWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Queries the logical models under a specified gateway. Supports keyword filtering and token-based pagination with maxResults and nextToken.
 *
 * @param request ListLogicalModelsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListLogicalModelsResponse
 */
ListLogicalModelsResponse Client::listLogicalModelsWithOptions(const ListLogicalModelsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListLogicalModels"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/logical-models")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListLogicalModelsResponse>();
}

/**
 * @summary Queries the logical models under a specified gateway. Supports keyword filtering and token-based pagination with maxResults and nextToken.
 *
 * @param request ListLogicalModelsRequest
 * @return ListLogicalModelsResponse
 */
ListLogicalModelsResponse Client::listLogicalModels(const ListLogicalModelsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listLogicalModelsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the details of Model Context Protocol (MCP) tools in an MCP Server-type API product and returns a list of tools. Each tool contains three text fields (name, title, and description) and four map fields (inputSchema, outputSchema, annotations, and meta).
 *
 * @param request ListMcpProductToolsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMcpProductToolsResponse
 */
ListMcpProductToolsResponse Client::listMcpProductToolsWithOptions(const string &productId, const ListMcpProductToolsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMcpProductTools"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId) , "/tools")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMcpProductToolsResponse>();
}

/**
 * @summary Queries the details of Model Context Protocol (MCP) tools in an MCP Server-type API product and returns a list of tools. Each tool contains three text fields (name, title, and description) and four map fields (inputSchema, outputSchema, annotations, and meta).
 *
 * @param request ListMcpProductToolsRequest
 * @return ListMcpProductToolsResponse
 */
ListMcpProductToolsResponse Client::listMcpProductTools(const string &productId, const ListMcpProductToolsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMcpProductToolsWithOptions(productId, request, headers, runtime);
}

/**
 * @summary Retrieves a list of MCP servers.
 *
 * @description This operation supports creating multiple services.
 *
 * @param request ListMcpServersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMcpServersResponse
 */
ListMcpServersResponse Client::listMcpServersWithOptions(const ListMcpServersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCreateFromTypes()) {
    query["createFromTypes"] = request.getCreateFromTypes();
  }

  if (!!request.hasDeployStatuses()) {
    query["deployStatuses"] = request.getDeployStatuses();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMcpServers"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/mcp-servers")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMcpServersResponse>();
}

/**
 * @summary Retrieves a list of MCP servers.
 *
 * @description This operation supports creating multiple services.
 *
 * @param request ListMcpServersRequest
 * @return ListMcpServersResponse
 */
ListMcpServersResponse Client::listMcpServers(const ListMcpServersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMcpServersWithOptions(request, headers, runtime);
}

/**
 * @summary Lists migration tasks.
 *
 * @param request ListMigrationTasksRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMigrationTasksResponse
 */
ListMigrationTasksResponse Client::listMigrationTasksWithOptions(const ListMigrationTasksRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMigrationTasks"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/migration-tasks")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMigrationTasksResponse>();
}

/**
 * @summary Lists migration tasks.
 *
 * @param request ListMigrationTasksRequest
 * @return ListMigrationTasksResponse
 */
ListMigrationTasksResponse Client::listMigrationTasks(const ListMigrationTasksRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMigrationTasksWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of model APIs.
 *
 * @param request ListModelApisRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListModelApisResponse
 */
ListModelApisResponse Client::listModelApisWithOptions(const ListModelApisRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasIncludeLegacy()) {
    query["includeLegacy"] = request.getIncludeLegacy();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModelApis"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-apis")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelApisResponse>();
}

/**
 * @summary Queries the list of model APIs.
 *
 * @param request ListModelApisRequest
 * @return ListModelApisResponse
 */
ListModelApisResponse Client::listModelApis(const ListModelApisRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listModelApisWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of model cards and returns the model name, provider identifier, and source identifier for each card, along with the features, pricing, meta, availablePaths, and snapshots structures. The only business request parameter is the provider identifier.
 *
 * @description Queries a list of model cards and returns the model name, provider identifier, source identifier, feature configuration, pricing information, available paths, and snapshots for each card. Supports filtering by model provider and gateway.
 *
 * @param request ListModelCardsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListModelCardsResponse
 */
ListModelCardsResponse Client::listModelCardsWithOptions(const ListModelCardsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasProvider()) {
    query["provider"] = request.getProvider();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModelCards"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-cards")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelCardsResponse>();
}

/**
 * @summary Queries a list of model cards and returns the model name, provider identifier, and source identifier for each card, along with the features, pricing, meta, availablePaths, and snapshots structures. The only business request parameter is the provider identifier.
 *
 * @description Queries a list of model cards and returns the model name, provider identifier, source identifier, feature configuration, pricing information, available paths, and snapshots for each card. Supports filtering by model provider and gateway.
 *
 * @param request ListModelCardsRequest
 * @return ListModelCardsResponse
 */
ListModelCardsResponse Client::listModelCards(const ListModelCardsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listModelCardsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of model groups.
 *
 * @param request ListModelGroupsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListModelGroupsResponse
 */
ListModelGroupsResponse Client::listModelGroupsWithOptions(const ListModelGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasKeyword()) {
    query["keyword"] = request.getKeyword();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListModelGroups"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-groups")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListModelGroupsResponse>();
}

/**
 * @summary Queries a list of model groups.
 *
 * @param request ListModelGroupsRequest
 * @return ListModelGroupsResponse
 */
ListModelGroupsResponse Client::listModelGroups(const ListModelGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listModelGroupsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the list of instances that can be added as Nacos sources.
 *
 * @param request ListMseNacosSourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListMseNacosSourcesResponse
 */
ListMseNacosSourcesResponse Client::listMseNacosSourcesWithOptions(const string &gatewayId, const ListMseNacosSourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListMseNacosSources"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/service-sources/mse-nacos-instances")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListMseNacosSourcesResponse>();
}

/**
 * @summary Queries the list of instances that can be added as Nacos sources.
 *
 * @param request ListMseNacosSourcesRequest
 * @return ListMseNacosSourcesResponse
 */
ListMseNacosSourcesResponse Client::listMseNacosSources(const string &gatewayId, const ListMseNacosSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listMseNacosSourcesWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Retrieves the plugin mount list.
 *
 * @param request ListPluginAttachmentsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPluginAttachmentsResponse
 */
ListPluginAttachmentsResponse Client::listPluginAttachmentsWithOptions(const ListPluginAttachmentsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAttachResourceId()) {
    query["attachResourceId"] = request.getAttachResourceId();
  }

  if (!!request.hasAttachResourceType()) {
    query["attachResourceType"] = request.getAttachResourceType();
  }

  if (!!request.hasAttachResourceTypes()) {
    query["attachResourceTypes"] = request.getAttachResourceTypes();
  }

  if (!!request.hasEnvironmentId()) {
    query["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPluginId()) {
    query["pluginId"] = request.getPluginId();
  }

  if (!!request.hasWithParentResource()) {
    query["withParentResource"] = request.getWithParentResource();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPluginAttachments"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-attachments")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPluginAttachmentsResponse>();
}

/**
 * @summary Retrieves the plugin mount list.
 *
 * @param request ListPluginAttachmentsRequest
 * @return ListPluginAttachmentsResponse
 */
ListPluginAttachmentsResponse Client::listPluginAttachments(const ListPluginAttachmentsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPluginAttachmentsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves plugins.
 *
 * @description This operation supports creating multiple services.
 *
 * @param request ListPluginClassesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPluginClassesResponse
 */
ListPluginClassesResponse Client::listPluginClassesWithOptions(const ListPluginClassesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAliasLike()) {
    query["aliasLike"] = request.getAliasLike();
  }

  if (!!request.hasDirection()) {
    query["direction"] = request.getDirection();
  }

  if (!!request.hasExcludeBuiltinAiProxy()) {
    query["excludeBuiltinAiProxy"] = request.getExcludeBuiltinAiProxy();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasInstalled()) {
    query["installed"] = request.getInstalled();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasSource()) {
    query["source"] = request.getSource();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPluginClasses"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-classes")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPluginClassesResponse>();
}

/**
 * @summary Retrieves plugins.
 *
 * @description This operation supports creating multiple services.
 *
 * @param request ListPluginClassesRequest
 * @return ListPluginClassesResponse
 */
ListPluginClassesResponse Client::listPluginClasses(const ListPluginClassesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPluginClassesWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the repositories and organization information hosted on Yunxiao for custom plug-ins. Before calling this operation, you must enable code hosting on Yunxiao (Codeup), create an organization and a repository, and authorize APIG to access the Codeup account.
 *
 * @description Queries the list of Codeup organizations and the repositories under each organization for the current user, allowing custom plug-ins to select a hosted repository.
 *
 * @param request ListPluginRepositoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPluginRepositoriesResponse
 */
ListPluginRepositoriesResponse Client::listPluginRepositoriesWithOptions(const ListPluginRepositoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPluginRepositories"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-repositories")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPluginRepositoriesResponse>();
}

/**
 * @summary Queries the repositories and organization information hosted on Yunxiao for custom plug-ins. Before calling this operation, you must enable code hosting on Yunxiao (Codeup), create an organization and a repository, and authorize APIG to access the Codeup account.
 *
 * @description Queries the list of Codeup organizations and the repositories under each organization for the current user, allowing custom plug-ins to select a hosted repository.
 *
 * @param request ListPluginRepositoriesRequest
 * @return ListPluginRepositoriesResponse
 */
ListPluginRepositoriesResponse Client::listPluginRepositories(const ListPluginRepositoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPluginRepositoriesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of WebIDE workspaces for user plugins.
 *
 * @param request ListPluginWorkspaceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPluginWorkspaceResponse
 */
ListPluginWorkspaceResponse Client::listPluginWorkspaceWithOptions(const ListPluginWorkspaceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPluginWorkspace"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-workspaces")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPluginWorkspaceResponse>();
}

/**
 * @summary Retrieves the list of WebIDE workspaces for user plugins.
 *
 * @param request ListPluginWorkspaceRequest
 * @return ListPluginWorkspaceResponse
 */
ListPluginWorkspaceResponse Client::listPluginWorkspace(const ListPluginWorkspaceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPluginWorkspaceWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of plugins.
 *
 * @param request ListPluginsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPluginsResponse
 */
ListPluginsResponse Client::listPluginsWithOptions(const ListPluginsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAttachResourceId()) {
    query["attachResourceId"] = request.getAttachResourceId();
  }

  if (!!request.hasAttachResourceType()) {
    query["attachResourceType"] = request.getAttachResourceType();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasIncludeBuiltinAiGateway()) {
    query["includeBuiltinAiGateway"] = request.getIncludeBuiltinAiGateway();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPluginClassId()) {
    query["pluginClassId"] = request.getPluginClassId();
  }

  if (!!request.hasPluginClassName()) {
    query["pluginClassName"] = request.getPluginClassName();
  }

  if (!!request.hasWithAttachmentInfo()) {
    query["withAttachmentInfo"] = request.getWithAttachmentInfo();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPlugins"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugins")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPluginsResponse>();
}

/**
 * @summary Retrieves a list of plugins.
 *
 * @param request ListPluginsRequest
 * @return ListPluginsResponse
 */
ListPluginsResponse Client::listPlugins(const ListPluginsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPluginsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries a list of policies.
 *
 * @description Queries a list of policies. You can filter policies by mount point, environment, gateway, and system policy. Pagination information is returned.
 *
 * @param request ListPoliciesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPoliciesResponse
 */
ListPoliciesResponse Client::listPoliciesWithOptions(const ListPoliciesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAttachResourceId()) {
    query["attachResourceId"] = request.getAttachResourceId();
  }

  if (!!request.hasAttachResourceType()) {
    query["attachResourceType"] = request.getAttachResourceType();
  }

  if (!!request.hasEnvironmentId()) {
    query["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasWithAttachments()) {
    query["withAttachments"] = request.getWithAttachments();
  }

  if (!!request.hasWithSystemPolicy()) {
    query["withSystemPolicy"] = request.getWithSystemPolicy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPolicies"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/policies")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPoliciesResponse>();
}

/**
 * @summary Queries a list of policies.
 *
 * @description Queries a list of policies. You can filter policies by mount point, environment, gateway, and system policy. Pagination information is returned.
 *
 * @param request ListPoliciesRequest
 * @return ListPoliciesResponse
 */
ListPoliciesResponse Client::listPolicies(const ListPoliciesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPoliciesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves policy templates.
 *
 * @param request ListPolicyClassesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPolicyClassesResponse
 */
ListPolicyClassesResponse Client::listPolicyClassesWithOptions(const ListPolicyClassesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasAttachResourceId()) {
    query["attachResourceId"] = request.getAttachResourceId();
  }

  if (!!request.hasAttachResourceType()) {
    query["attachResourceType"] = request.getAttachResourceType();
  }

  if (!!request.hasDirection()) {
    query["direction"] = request.getDirection();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPolicyClasses"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/policy-classes")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPolicyClassesResponse>();
}

/**
 * @summary Retrieves policy templates.
 *
 * @param request ListPolicyClassesRequest
 * @return ListPolicyClassesResponse
 */
ListPolicyClassesResponse Client::listPolicyClasses(const ListPolicyClassesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPolicyClassesWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paging query for the list of published API products on a specified HiMarket developer portal. Each list item returns the publication record ID, API product ID, API product name, and API product type.
 *
 * @param request ListPortalPublicationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPortalPublicationsResponse
 */
ListPortalPublicationsResponse Client::listPortalPublicationsWithOptions(const string &portalId, const ListPortalPublicationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasProductName()) {
    query["productName"] = request.getProductName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPortalPublications"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/portals/" , Darabonba::Encode::Encoder::percentEncode(portalId) , "/publications")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPortalPublicationsResponse>();
}

/**
 * @summary Performs a paging query for the list of published API products on a specified HiMarket developer portal. Each list item returns the publication record ID, API product ID, API product name, and API product type.
 *
 * @param request ListPortalPublicationsRequest
 * @return ListPortalPublicationsResponse
 */
ListPortalPublicationsResponse Client::listPortalPublications(const string &portalId, const ListPortalPublicationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPortalPublicationsWithOptions(portalId, request, headers, runtime);
}

/**
 * @summary Performs a paging query to retrieve the list of HiMarket developer portals under the current tenant. Each list item returns the portal ID, portal name, portal description, region ID, portal configuration, and portal domain name configuration.
 *
 * @param request ListPortalsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPortalsResponse
 */
ListPortalsResponse Client::listPortalsWithOptions(const ListPortalsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPortals"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/portals")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPortalsResponse>();
}

/**
 * @summary Performs a paging query to retrieve the list of HiMarket developer portals under the current tenant. Each list item returns the portal ID, portal name, portal description, region ID, portal configuration, and portal domain name configuration.
 *
 * @param request ListPortalsRequest
 * @return ListPortalsResponse
 */
ListPortalsResponse Client::listPortals(const ListPortalsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPortalsWithOptions(request, headers, runtime);
}

/**
 * @summary Queries the unmanaged security groups available for private endpoints.
 *
 * @description The API supports creating multiple services.
 *
 * @param request ListPrivateLinkSecurityGroupsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPrivateLinkSecurityGroupsResponse
 */
ListPrivateLinkSecurityGroupsResponse Client::listPrivateLinkSecurityGroupsWithOptions(const ListPrivateLinkSecurityGroupsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasVpcId()) {
    query["vpcId"] = request.getVpcId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPrivateLinkSecurityGroups"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/private-link-security-groups")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPrivateLinkSecurityGroupsResponse>();
}

/**
 * @summary Queries the unmanaged security groups available for private endpoints.
 *
 * @description The API supports creating multiple services.
 *
 * @param request ListPrivateLinkSecurityGroupsRequest
 * @return ListPrivateLinkSecurityGroupsResponse
 */
ListPrivateLinkSecurityGroupsResponse Client::listPrivateLinkSecurityGroups(const ListPrivateLinkSecurityGroupsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPrivateLinkSecurityGroupsWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query on the list of product categories under the current tenant. The paging request supports searching by category name keywords. Each list item returns the category ID, name, description, and icon.
 *
 * @param request ListProductCategoriesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProductCategoriesResponse
 */
ListProductCategoriesResponse Client::listProductCategoriesWithOptions(const ListProductCategoriesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProductCategories"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/product-categories")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProductCategoriesResponse>();
}

/**
 * @summary Performs a paged query on the list of product categories under the current tenant. The paging request supports searching by category name keywords. Each list item returns the category ID, name, description, and icon.
 *
 * @param request ListProductCategoriesRequest
 * @return ListProductCategoriesResponse
 */
ListProductCategoriesResponse Client::listProductCategories(const ListProductCategoriesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProductCategoriesWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query on the publication information of a specified API product, which is the list of portal records to which the product has been published. The list items include the publication record ID, portal ID, portal name, API product ID, API product name, and API product type. You can also perform a parameter query by portal name and paging parameters.
 *
 * @param request ListProductPublicationsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProductPublicationsResponse
 */
ListProductPublicationsResponse Client::listProductPublicationsWithOptions(const string &productId, const ListProductPublicationsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPortalName()) {
    query["portalName"] = request.getPortalName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProductPublications"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId) , "/publications")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProductPublicationsResponse>();
}

/**
 * @summary Performs a paged query on the publication information of a specified API product, which is the list of portal records to which the product has been published. The list items include the publication record ID, portal ID, portal name, API product ID, API product name, and API product type. You can also perform a parameter query by portal name and paging parameters.
 *
 * @param request ListProductPublicationsRequest
 * @return ListProductPublicationsResponse
 */
ListProductPublicationsResponse Client::listProductPublications(const string &productId, const ListProductPublicationsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProductPublicationsWithOptions(productId, request, headers, runtime);
}

/**
 * @summary Queries the list of subscription records for a specified API product with paging. You can filter the records by subscription status or search by consumer name keywords. Each record includes the subscription ID, API product ID and name, API product type, consumer ID and name, and subscription status.
 *
 * @param request ListProductSubscriptionsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProductSubscriptionsResponse
 */
ListProductSubscriptionsResponse Client::listProductSubscriptionsWithOptions(const string &productId, const ListProductSubscriptionsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConsumerName()) {
    query["consumerName"] = request.getConsumerName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProductSubscriptions"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId) , "/subscriptions")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProductSubscriptionsResponse>();
}

/**
 * @summary Queries the list of subscription records for a specified API product with paging. You can filter the records by subscription status or search by consumer name keywords. Each record includes the subscription ID, API product ID and name, API product type, consumer ID and name, and subscription status.
 *
 * @param request ListProductSubscriptionsRequest
 * @return ListProductSubscriptionsResponse
 */
ListProductSubscriptionsResponse Client::listProductSubscriptions(const string &productId, const ListProductSubscriptionsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProductSubscriptionsWithOptions(productId, request, headers, runtime);
}

/**
 * @summary Performs a paging query for the list of API products under the current tenant. Request parameters can specify the product name, product type, product status, product categories, and the portal where the product is published. Each list item returns the product ID, name, description, status, type, documentation, icon, product category, automatic subscription approval status, and MCP, agent, model, and capability configurations.
 *
 * @param request ListProductsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListProductsResponse
 */
ListProductsResponse Client::listProductsWithOptions(const ListProductsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCategoryIds()) {
    query["categoryIds"] = request.getCategoryIds();
  }

  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasPortalId()) {
    query["portalId"] = request.getPortalId();
  }

  if (!!request.hasStatus()) {
    query["status"] = request.getStatus();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListProducts"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListProductsResponse>();
}

/**
 * @summary Performs a paging query for the list of API products under the current tenant. Request parameters can specify the product name, product type, product status, product categories, and the portal where the product is published. Each list item returns the product ID, name, description, status, type, documentation, icon, product category, automatic subscription approval status, and MCP, agent, model, and capability configurations.
 *
 * @param request ListProductsRequest
 * @return ListProductsResponse
 */
ListProductsResponse Client::listProducts(const ListProductsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listProductsWithOptions(request, headers, runtime);
}

/**
 * @summary Performs a paged query on the list of API products that can be published to a specified HiMarket developer portal. You can specify the portal ID, API product name, and paging parameters in the request. The list items return the API product ID, API product name, and API product description.
 *
 * @param request ListPublishableProductsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListPublishableProductsResponse
 */
ListPublishableProductsResponse Client::listPublishableProductsWithOptions(const string &portalId, const ListPublishableProductsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListPublishableProducts"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/portals/" , Darabonba::Encode::Encoder::percentEncode(portalId) , "/publishable-products")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListPublishableProductsResponse>();
}

/**
 * @summary Performs a paged query on the list of API products that can be published to a specified HiMarket developer portal. You can specify the portal ID, API product name, and paging parameters in the request. The list items return the API product ID, API product name, and API product description.
 *
 * @param request ListPublishableProductsRequest
 * @return ListPublishableProductsResponse
 */
ListPublishableProductsResponse Client::listPublishableProducts(const string &portalId, const ListPublishableProductsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listPublishableProductsWithOptions(portalId, request, headers, runtime);
}

/**
 * @summary Queries the risk detection results.
 *
 * @param request ListRiskCheckResultsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListRiskCheckResultsResponse
 */
ListRiskCheckResultsResponse Client::listRiskCheckResultsWithOptions(const string &gatewayId, const ListRiskCheckResultsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasMaxResults()) {
    query["maxResults"] = request.getMaxResults();
  }

  if (!!request.hasNextToken()) {
    query["nextToken"] = request.getNextToken();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListRiskCheckResults"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/risk-check/results")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListRiskCheckResultsResponse>();
}

/**
 * @summary Queries the risk detection results.
 *
 * @param request ListRiskCheckResultsRequest
 * @return ListRiskCheckResultsResponse
 */
ListRiskCheckResultsResponse Client::listRiskCheckResults(const string &gatewayId, const ListRiskCheckResultsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listRiskCheckResultsWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Lists secret references.
 *
 * @description The operation supports creating multiple services.
 *
 * @param request ListSecretReferencesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSecretReferencesResponse
 */
ListSecretReferencesResponse Client::listSecretReferencesWithOptions(const string &secretId, const ListSecretReferencesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSecretReferences"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/secrets/" , Darabonba::Encode::Encoder::percentEncode(secretId) , "/references")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSecretReferencesResponse>();
}

/**
 * @summary Lists secret references.
 *
 * @description The operation supports creating multiple services.
 *
 * @param request ListSecretReferencesRequest
 * @return ListSecretReferencesResponse
 */
ListSecretReferencesResponse Client::listSecretReferences(const string &secretId, const ListSecretReferencesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSecretReferencesWithOptions(secretId, request, headers, runtime);
}

/**
 * @summary Lists secrets.
 *
 * @description The API operation supports creating multiple services.
 *
 * @param request ListSecretsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSecretsResponse
 */
ListSecretsResponse Client::listSecretsWithOptions(const ListSecretsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayType()) {
    query["gatewayType"] = request.getGatewayType();
  }

  if (!!request.hasNameLike()) {
    query["nameLike"] = request.getNameLike();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSecrets"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/secrets")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSecretsResponse>();
}

/**
 * @summary Lists secrets.
 *
 * @description The API operation supports creating multiple services.
 *
 * @param request ListSecretsRequest
 * @return ListSecretsResponse
 */
ListSecretsResponse Client::listSecrets(const ListSecretsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSecretsWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of services.
 *
 * @param request ListServicesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListServicesResponse
 */
ListServicesResponse Client::listServicesWithOptions(const ListServicesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasSourceType()) {
    query["sourceType"] = request.getSourceType();
  }

  if (!!request.hasSourceTypes()) {
    query["sourceTypes"] = request.getSourceTypes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListServices"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/services")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListServicesResponse>();
}

/**
 * @summary Retrieves a list of services.
 *
 * @param request ListServicesRequest
 * @return ListServicesResponse
 */
ListServicesResponse Client::listServices(const ListServicesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listServicesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the list of sources.
 *
 * @description Queries the list of sources under a specified gateway. Supports filtering by source type and resource group, and returns pagination information and the association status of the sources.
 *
 * @param request ListSourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSourcesResponse
 */
ListSourcesResponse Client::listSourcesWithOptions(const ListSourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasResourceGroupId()) {
    query["resourceGroupId"] = request.getResourceGroupId();
  }

  if (!!request.hasType()) {
    query["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSources"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/sources")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSourcesResponse>();
}

/**
 * @summary Retrieves the list of sources.
 *
 * @description Queries the list of sources under a specified gateway. Supports filtering by source type and resource group, and returns pagination information and the association status of the sources.
 *
 * @param request ListSourcesRequest
 * @return ListSourcesResponse
 */
ListSourcesResponse Client::listSources(const ListSourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of certificates.
 *
 * @param request ListSslCertsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSslCertsResponse
 */
ListSslCertsResponse Client::listSslCertsWithOptions(const ListSslCertsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasCertNameLike()) {
    query["certNameLike"] = request.getCertNameLike();
  }

  if (!!request.hasDomainName()) {
    query["domainName"] = request.getDomainName();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSslCerts"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ssl/certs")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSslCertsResponse>();
}

/**
 * @summary Retrieves a list of certificates.
 *
 * @param request ListSslCertsRequest
 * @return ListSslCertsResponse
 */
ListSslCertsResponse Client::listSslCerts(const ListSslCertsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSslCertsWithOptions(request, headers, runtime);
}

/**
 * @summary Lists the MCP servers to be synchronized.
 *
 * @param request ListSyncMCPServerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListSyncMCPServerResponse
 */
ListSyncMCPServerResponse Client::listSyncMCPServerWithOptions(const ListSyncMCPServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasNamespace()) {
    query["namespace"] = request.getNamespace();
  }

  if (!!request.hasSourceId()) {
    query["sourceId"] = request.getSourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListSyncMCPServer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/mcp-servers/sync-mcp-server/list")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListSyncMCPServerResponse>();
}

/**
 * @summary Lists the MCP servers to be synchronized.
 *
 * @param request ListSyncMCPServerRequest
 * @return ListSyncMCPServerResponse
 */
ListSyncMCPServerResponse Client::listSyncMCPServer(const ListSyncMCPServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listSyncMCPServerWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves a list of resource tags.
 *
 * @param tmpReq ListTagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResourcesWithOptions(const ListTagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  ListTagResourcesShrinkRequest request = ListTagResourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceId()) {
    request.setResourceIdShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceId(), "ResourceId", "json"));
  }

  if (!!tmpReq.hasTag()) {
    request.setTagShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTag(), "Tag", "json"));
  }

  json query = {};
  if (!!request.hasNextToken()) {
    query["NextToken"] = request.getNextToken();
  }

  if (!!request.hasResourceIdShrink()) {
    query["ResourceId"] = request.getResourceIdShrink();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagShrink()) {
    query["Tag"] = request.getTagShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListTagResources"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/tags")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListTagResourcesResponse>();
}

/**
 * @summary Retrieves a list of resource tags.
 *
 * @param request ListTagResourcesRequest
 * @return ListTagResourcesResponse
 */
ListTagResourcesResponse Client::listTagResources(const ListTagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listTagResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Retrieves the zones available for a cloud-native API gateway in a specified region.
 *
 * @param request ListZonesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ListZonesResponse
 */
ListZonesResponse Client::listZonesWithOptions(const ListZonesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasGatewayEdition()) {
    query["gatewayEdition"] = request.getGatewayEdition();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "ListZones"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/zones")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ListZonesResponse>();
}

/**
 * @summary Retrieves the zones available for a cloud-native API gateway in a specified region.
 *
 * @param request ListZonesRequest
 * @return ListZonesResponse
 */
ListZonesResponse Client::listZones(const ListZonesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return listZonesWithOptions(request, headers, runtime);
}

/**
 * @summary Logs in to a HiMarket developer account by using a developer username and password, and returns the accessToken and expiresIn fields in the data object of a successful response.
 *
 * @param request LoginDeveloperRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return LoginDeveloperResponse
 */
LoginDeveloperResponse Client::loginDeveloperWithOptions(const LoginDeveloperRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPassword()) {
    body["password"] = request.getPassword();
  }

  if (!!request.hasUsername()) {
    body["username"] = request.getUsername();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "LoginDeveloper"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/developers/login")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LoginDeveloperResponse>();
}

/**
 * @summary Logs in to a HiMarket developer account by using a developer username and password, and returns the accessToken and expiresIn fields in the data object of a successful response.
 *
 * @param request LoginDeveloperRequest
 * @return LoginDeveloperResponse
 */
LoginDeveloperResponse Client::loginDeveloper(const LoginDeveloperRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return loginDeveloperWithOptions(request, headers, runtime);
}

/**
 * @summary Logs out a developer from a HiMarket developer account. This operation does not require business request parameters. A successful response returns only the requestId, code, and message fields.
 *
 * @param request LogoutDeveloperRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return LogoutDeveloperResponse
 */
LogoutDeveloperResponse Client::logoutDeveloperWithOptions(const LogoutDeveloperRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "LogoutDeveloper"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/developers/logout")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<LogoutDeveloperResponse>();
}

/**
 * @summary Logs out a developer from a HiMarket developer account. This operation does not require business request parameters. A successful response returns only the requestId, code, and message fields.
 *
 * @param request LogoutDeveloperRequest
 * @return LogoutDeveloperResponse
 */
LogoutDeveloperResponse Client::logoutDeveloper(const LogoutDeveloperRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return logoutDeveloperWithOptions(request, headers, runtime);
}

/**
 * @summary Previews the available endpoints and invocation methods for models in a model source.
 *
 * @param request PreviewAiModelSourceModelEndpointsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PreviewAiModelSourceModelEndpointsResponse
 */
PreviewAiModelSourceModelEndpointsResponse Client::previewAiModelSourceModelEndpointsWithOptions(const PreviewAiModelSourceModelEndpointsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAddress()) {
    body["address"] = request.getAddress();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasModelCardIds()) {
    body["modelCardIds"] = request.getModelCardIds();
  }

  if (!!request.hasModelNames()) {
    body["modelNames"] = request.getModelNames();
  }

  if (!!request.hasModelSourceId()) {
    body["modelSourceId"] = request.getModelSourceId();
  }

  if (!!request.hasProvider()) {
    body["provider"] = request.getProvider();
  }

  if (!!request.hasServiceId()) {
    body["serviceId"] = request.getServiceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PreviewAiModelSourceModelEndpoints"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-source-models/preview-endpoints")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PreviewAiModelSourceModelEndpointsResponse>();
}

/**
 * @summary Previews the available endpoints and invocation methods for models in a model source.
 *
 * @param request PreviewAiModelSourceModelEndpointsRequest
 * @return PreviewAiModelSourceModelEndpointsResponse
 */
PreviewAiModelSourceModelEndpointsResponse Client::previewAiModelSourceModelEndpoints(const PreviewAiModelSourceModelEndpointsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return previewAiModelSourceModelEndpointsWithOptions(request, headers, runtime);
}

/**
 * @summary Simulates the impact of modifying a logical model.
 *
 * @param request PreviewLogicalModelUpdateRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PreviewLogicalModelUpdateResponse
 */
PreviewLogicalModelUpdateResponse Client::previewLogicalModelUpdateWithOptions(const string &logicalModelId, const PreviewLogicalModelUpdateRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBillingMode()) {
    body["billingMode"] = request.getBillingMode();
  }

  if (!!request.hasCallStrategy()) {
    body["callStrategy"] = request.getCallStrategy();
  }

  if (!!request.hasCredit()) {
    body["credit"] = request.getCredit();
  }

  if (!!request.hasFallbackTargets()) {
    body["fallbackTargets"] = request.getFallbackTargets();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasResponseModel()) {
    body["responseModel"] = request.getResponseModel();
  }

  if (!!request.hasRoutingPolicy()) {
    body["routingPolicy"] = request.getRoutingPolicy();
  }

  if (!!request.hasSlots()) {
    body["slots"] = request.getSlots();
  }

  if (!!request.hasTargets()) {
    body["targets"] = request.getTargets();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PreviewLogicalModelUpdate"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/logical-models/" , Darabonba::Encode::Encoder::percentEncode(logicalModelId) , "/preview")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PreviewLogicalModelUpdateResponse>();
}

/**
 * @summary Simulates the impact of modifying a logical model.
 *
 * @param request PreviewLogicalModelUpdateRequest
 * @return PreviewLogicalModelUpdateResponse
 */
PreviewLogicalModelUpdateResponse Client::previewLogicalModelUpdate(const string &logicalModelId, const PreviewLogicalModelUpdateRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return previewLogicalModelUpdateWithOptions(logicalModelId, request, headers, runtime);
}

/**
 * @summary Publishes a specified API product to a specified HiMarket portal. The path parameter specifies the API product ID, and the request body specifies the target portal ID. This operation returns the publication record ID for the publication. You can query the publication record by calling ListProductPublications and unpublish the product by calling UnpublishProduct at /himarket/v1/products/{productId}/publications/{publicationId}.
 *
 * @param request PublishProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return PublishProductResponse
 */
PublishProductResponse Client::publishProductWithOptions(const string &productId, const PublishProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPortalId()) {
    body["portalId"] = request.getPortalId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "PublishProduct"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId) , "/publications")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<PublishProductResponse>();
}

/**
 * @summary Publishes a specified API product to a specified HiMarket portal. The path parameter specifies the API product ID, and the request body specifies the target portal ID. This operation returns the publication record ID for the publication. You can query the publication record by calling ListProductPublications and unpublish the product by calling UnpublishProduct at /himarket/v1/products/{productId}/publications/{publicationId}.
 *
 * @param request PublishProductRequest
 * @return PublishProductResponse
 */
PublishProductResponse Client::publishProduct(const string &productId, const PublishProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return publishProductWithOptions(productId, request, headers, runtime);
}

/**
 * @summary Queries the consumer authorization rules.
 *
 * @param request QueryConsumerAuthorizationRulesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return QueryConsumerAuthorizationRulesResponse
 */
QueryConsumerAuthorizationRulesResponse Client::queryConsumerAuthorizationRulesWithOptions(const QueryConsumerAuthorizationRulesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasApiNameLike()) {
    query["apiNameLike"] = request.getApiNameLike();
  }

  if (!!request.hasConsumerGroupId()) {
    query["consumerGroupId"] = request.getConsumerGroupId();
  }

  if (!!request.hasConsumerGroupNameLike()) {
    query["consumerGroupNameLike"] = request.getConsumerGroupNameLike();
  }

  if (!!request.hasConsumerId()) {
    query["consumerId"] = request.getConsumerId();
  }

  if (!!request.hasConsumerNameLike()) {
    query["consumerNameLike"] = request.getConsumerNameLike();
  }

  if (!!request.hasEnvironmentId()) {
    query["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    query["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasGroupByApi()) {
    query["groupByApi"] = request.getGroupByApi();
  }

  if (!!request.hasPageNumber()) {
    query["pageNumber"] = request.getPageNumber();
  }

  if (!!request.hasPageSize()) {
    query["pageSize"] = request.getPageSize();
  }

  if (!!request.hasParentResourceId()) {
    query["parentResourceId"] = request.getParentResourceId();
  }

  if (!!request.hasPrincipalType()) {
    query["principalType"] = request.getPrincipalType();
  }

  if (!!request.hasResourceId()) {
    query["resourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    query["resourceType"] = request.getResourceType();
  }

  if (!!request.hasResourceTypes()) {
    query["resourceTypes"] = request.getResourceTypes();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "QueryConsumerAuthorizationRules"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/authorization-rules")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<QueryConsumerAuthorizationRulesResponse>();
}

/**
 * @summary Queries the consumer authorization rules.
 *
 * @param request QueryConsumerAuthorizationRulesRequest
 * @return QueryConsumerAuthorizationRulesResponse
 */
QueryConsumerAuthorizationRulesResponse Client::queryConsumerAuthorizationRules(const QueryConsumerAuthorizationRulesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return queryConsumerAuthorizationRulesWithOptions(request, headers, runtime);
}

/**
 * @summary Recharges a supplemental package for a consumer or consumer group under a gateway quota rule.
 *
 * @description Adds quota only to the currently valid credit binding. Direct recharge example: {"amount":"20","clientToken":"recharge-uuid-001"}. Example for binding and period restriction during query: {"amount":"20","clientToken":"recharge-uuid-002","rechargeContext":"opaque-window-context"}. Replace the example validation values with actual query values. If no validation value is provided and the period has expired or the binding has changed upon initial acceptance, the quota is added to the valid target at the time of acceptance. If a timeout occurs, retry with the original parameters and the original clientToken. A single accepted recharge increases the quota only once.
 *
 * @param request RechargeGatewayQuotaRuleSubjectPackageRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RechargeGatewayQuotaRuleSubjectPackageResponse
 */
RechargeGatewayQuotaRuleSubjectPackageResponse Client::rechargeGatewayQuotaRuleSubjectPackageWithOptions(const string &gatewayId, const string &ruleId, const string &subjectId, const RechargeGatewayQuotaRuleSubjectPackageRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAmount()) {
    body["amount"] = request.getAmount();
  }

  if (!!request.hasClientToken()) {
    body["clientToken"] = request.getClientToken();
  }

  if (!!request.hasRechargeContext()) {
    body["rechargeContext"] = request.getRechargeContext();
  }

  if (!!request.hasRemark()) {
    body["remark"] = request.getRemark();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RechargeGatewayQuotaRuleSubjectPackage"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId) , "/subjects/" , Darabonba::Encode::Encoder::percentEncode(subjectId) , "/package-recharges")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RechargeGatewayQuotaRuleSubjectPackageResponse>();
}

/**
 * @summary Recharges a supplemental package for a consumer or consumer group under a gateway quota rule.
 *
 * @description Adds quota only to the currently valid credit binding. Direct recharge example: {"amount":"20","clientToken":"recharge-uuid-001"}. Example for binding and period restriction during query: {"amount":"20","clientToken":"recharge-uuid-002","rechargeContext":"opaque-window-context"}. Replace the example validation values with actual query values. If no validation value is provided and the period has expired or the binding has changed upon initial acceptance, the quota is added to the valid target at the time of acceptance. If a timeout occurs, retry with the original parameters and the original clientToken. A single accepted recharge increases the quota only once.
 *
 * @param request RechargeGatewayQuotaRuleSubjectPackageRequest
 * @return RechargeGatewayQuotaRuleSubjectPackageResponse
 */
RechargeGatewayQuotaRuleSubjectPackageResponse Client::rechargeGatewayQuotaRuleSubjectPackage(const string &gatewayId, const string &ruleId, const string &subjectId, const RechargeGatewayQuotaRuleSubjectPackageRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return rechargeGatewayQuotaRuleSubjectPackageWithOptions(gatewayId, ruleId, subjectId, request, headers, runtime);
}

/**
 * @summary Refreshes the OAuth code for the plugin hosted repository.
 *
 * @param request RefreshPluginOAuthCodeRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RefreshPluginOAuthCodeResponse
 */
RefreshPluginOAuthCodeResponse Client::refreshPluginOAuthCodeWithOptions(const RefreshPluginOAuthCodeRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCode()) {
    body["code"] = request.getCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RefreshPluginOAuthCode"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-oauth-codes")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RefreshPluginOAuthCodeResponse>();
}

/**
 * @summary Refreshes the OAuth code for the plugin hosted repository.
 *
 * @param request RefreshPluginOAuthCodeRequest
 * @return RefreshPluginOAuthCodeResponse
 */
RefreshPluginOAuthCodeResponse Client::refreshPluginOAuthCode(const RefreshPluginOAuthCodeRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return refreshPluginOAuthCodeWithOptions(request, headers, runtime);
}

/**
 * @summary Deletes a consumer authorization rule.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RemoveConsumerAuthorizationRuleResponse
 */
RemoveConsumerAuthorizationRuleResponse Client::removeConsumerAuthorizationRuleWithOptions(const string &consumerAuthorizationRuleId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RemoveConsumerAuthorizationRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/authorization-rules/" , Darabonba::Encode::Encoder::percentEncode(consumerAuthorizationRuleId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RemoveConsumerAuthorizationRuleResponse>();
}

/**
 * @summary Deletes a consumer authorization rule.
 *
 * @return RemoveConsumerAuthorizationRuleResponse
 */
RemoveConsumerAuthorizationRuleResponse Client::removeConsumerAuthorizationRule(const string &consumerAuthorizationRuleId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return removeConsumerAuthorizationRuleWithOptions(consumerAuthorizationRuleId, headers, runtime);
}

/**
 * @summary Resets a quota throttling rule on a gateway.
 *
 * @description This operation resets a quota throttling rule on a gateway. Note that this operation takes effect only on AI gateways of a version later than 2.1.21. The reset clears the historical usage of the consumption subjects associated with the rule.
 * > 
 * > Recommended call logic:
 * > - 1. Perform a dry run to check for rule conflicts.
 * > - - Set dryRun=true.
 * > - - The response returns a conflict preview that contains a conflictHash.
 * > - 2. Formally submit the request after confirmation.
 * > - - If no conflicts exist: Set dryRun=false and overwrite=false.
 * > - - If conflicts exist and you confirm to overwrite: Set dryRun=false, overwrite=true, and conflictHash=<the value returned in the previous step>.
 *
 * @param request ResetGatewayQuotaRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return ResetGatewayQuotaRuleResponse
 */
ResetGatewayQuotaRuleResponse Client::resetGatewayQuotaRuleWithOptions(const string &gatewayId, const string &ruleId, const ResetGatewayQuotaRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConflictHash()) {
    body["conflictHash"] = request.getConflictHash();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasOverwrite()) {
    body["overwrite"] = request.getOverwrite();
  }

  if (!!request.hasPeriodMultiplier()) {
    body["periodMultiplier"] = request.getPeriodMultiplier();
  }

  if (!!request.hasPeriodType()) {
    body["periodType"] = request.getPeriodType();
  }

  if (!!request.hasQuotaLimit()) {
    body["quotaLimit"] = request.getQuotaLimit();
  }

  if (!!request.hasTimezone()) {
    body["timezone"] = request.getTimezone();
  }

  if (!!request.hasWindowAlignment()) {
    body["windowAlignment"] = request.getWindowAlignment();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "ResetGatewayQuotaRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId) , "/reset")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<ResetGatewayQuotaRuleResponse>();
}

/**
 * @summary Resets a quota throttling rule on a gateway.
 *
 * @description This operation resets a quota throttling rule on a gateway. Note that this operation takes effect only on AI gateways of a version later than 2.1.21. The reset clears the historical usage of the consumption subjects associated with the rule.
 * > 
 * > Recommended call logic:
 * > - 1. Perform a dry run to check for rule conflicts.
 * > - - Set dryRun=true.
 * > - - The response returns a conflict preview that contains a conflictHash.
 * > - 2. Formally submit the request after confirmation.
 * > - - If no conflicts exist: Set dryRun=false and overwrite=false.
 * > - - If conflicts exist and you confirm to overwrite: Set dryRun=false, overwrite=true, and conflictHash=<the value returned in the previous step>.
 *
 * @param request ResetGatewayQuotaRuleRequest
 * @return ResetGatewayQuotaRuleResponse
 */
ResetGatewayQuotaRuleResponse Client::resetGatewayQuotaRule(const string &gatewayId, const string &ruleId, const ResetGatewayQuotaRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return resetGatewayQuotaRuleWithOptions(gatewayId, ruleId, request, headers, runtime);
}

/**
 * @summary Restarts a gateway.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RestartGatewayResponse
 */
RestartGatewayResponse Client::restartGatewayWithOptions(const string &gatewayId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RestartGateway"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/restart")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RestartGatewayResponse>();
}

/**
 * @summary Restarts a gateway.
 *
 * @return RestartGatewayResponse
 */
RestartGatewayResponse Client::restartGateway(const string &gatewayId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return restartGatewayWithOptions(gatewayId, headers, runtime);
}

/**
 * @summary Retries the delivery of logical model configurations.
 *
 * @param request RetryLogicalModelDeploymentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RetryLogicalModelDeploymentResponse
 */
RetryLogicalModelDeploymentResponse Client::retryLogicalModelDeploymentWithOptions(const string &operationId, const RetryLogicalModelDeploymentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasExpectedRevision()) {
    query["expectedRevision"] = request.getExpectedRevision();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RetryLogicalModelDeployment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/logical-model-deployments/" , Darabonba::Encode::Encoder::percentEncode(operationId) , "/retry")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RetryLogicalModelDeploymentResponse>();
}

/**
 * @summary Retries the delivery of logical model configurations.
 *
 * @param request RetryLogicalModelDeploymentRequest
 * @return RetryLogicalModelDeploymentResponse
 */
RetryLogicalModelDeploymentResponse Client::retryLogicalModelDeployment(const string &operationId, const RetryLogicalModelDeploymentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return retryLogicalModelDeploymentWithOptions(operationId, request, headers, runtime);
}

/**
 * @summary Queries the currently active credentials for an AI service.
 *
 * @description Queries the currently active credentials for an AI service.
 *
 * @param request RevealServiceCredentialRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevealServiceCredentialResponse
 */
RevealServiceCredentialResponse Client::revealServiceCredentialWithOptions(const string &serviceId, const RevealServiceCredentialRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RevealServiceCredential"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/services/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/reveal-credential")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevealServiceCredentialResponse>();
}

/**
 * @summary Queries the currently active credentials for an AI service.
 *
 * @description Queries the currently active credentials for an AI service.
 *
 * @param request RevealServiceCredentialRequest
 * @return RevealServiceCredentialResponse
 */
RevealServiceCredentialResponse Client::revealServiceCredential(const string &serviceId, const RevealServiceCredentialRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return revealServiceCredentialWithOptions(serviceId, request, headers, runtime);
}

/**
 * @summary Revokes model card permissions for a consumer.
 *
 * @param request RevokeConsumerModelCardGrantsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RevokeConsumerModelCardGrantsResponse
 */
RevokeConsumerModelCardGrantsResponse Client::revokeConsumerModelCardGrantsWithOptions(const string &httpApiId, const RevokeConsumerModelCardGrantsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasModelCardIds()) {
    body["modelCardIds"] = request.getModelCardIds();
  }

  if (!!request.hasModelGroupIds()) {
    body["modelGroupIds"] = request.getModelGroupIds();
  }

  if (!!request.hasPrincipalId()) {
    body["principalId"] = request.getPrincipalId();
  }

  if (!!request.hasPrincipalType()) {
    body["principalType"] = request.getPrincipalType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "RevokeConsumerModelCardGrants"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/model-card-grants/revoke")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RevokeConsumerModelCardGrantsResponse>();
}

/**
 * @summary Revokes model card permissions for a consumer.
 *
 * @param request RevokeConsumerModelCardGrantsRequest
 * @return RevokeConsumerModelCardGrantsResponse
 */
RevokeConsumerModelCardGrantsResponse Client::revokeConsumerModelCardGrants(const string &httpApiId, const RevokeConsumerModelCardGrantsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return revokeConsumerModelCardGrantsWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Runs a pipeline in a plug-in workspace.
 *
 * @param request RunPluginPipelineRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return RunPluginPipelineResponse
 */
RunPluginPipelineResponse Client::runPluginPipelineWithOptions(const string &workspaceId, const RunPluginPipelineRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "RunPluginPipeline"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-workspaces/" , Darabonba::Encode::Encoder::percentEncode(workspaceId) , "/pipeline-run")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<RunPluginPipelineResponse>();
}

/**
 * @summary Runs a pipeline in a plug-in workspace.
 *
 * @param request RunPluginPipelineRequest
 * @return RunPluginPipelineResponse
 */
RunPluginPipelineResponse Client::runPluginPipeline(const string &workspaceId, const RunPluginPipelineRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return runPluginPipelineWithOptions(workspaceId, request, headers, runtime);
}

/**
 * @summary Subscribes to an API product for a specified HiMarket consumer. The path parameter specifies the consumer ID, and the request body specifies the ID of the API product to subscribe to. The response includes the subscription ID, API product ID and name, API product type, consumer ID and name, and subscription status of the subscription record.
 *
 * @param request SubscribeProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SubscribeProductResponse
 */
SubscribeProductResponse Client::subscribeProductWithOptions(const string &consumerId, const SubscribeProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasProductId()) {
    body["productId"] = request.getProductId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SubscribeProduct"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId) , "/subscriptions")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SubscribeProductResponse>();
}

/**
 * @summary Subscribes to an API product for a specified HiMarket consumer. The path parameter specifies the consumer ID, and the request body specifies the ID of the API product to subscribe to. The response includes the subscription ID, API product ID and name, API product type, consumer ID and name, and subscription status of the subscription record.
 *
 * @param request SubscribeProductRequest
 * @return SubscribeProductResponse
 */
SubscribeProductResponse Client::subscribeProduct(const string &consumerId, const SubscribeProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return subscribeProductWithOptions(consumerId, request, headers, runtime);
}

/**
 * @summary Syncs MCP servers from an external Nacos registry to a gateway.
 *
 * @description ## Before you begin
 * Before you call this operation, complete the following preparations:
 * 1. Create a Nacos instance in Microservices Engine (MSE) and register an MCP server in the instance.
 * 2. Call CreateSource to register a service source for the target gateway. Set the type parameter to MSE_NACOS and point it to the Nacos instance.
 * 3. Call ListGateways to obtain the system default domain name ID (subDomainInfos[].domainId) of the gateway for the domainIds parameter.
 * After you complete the preceding steps, pass the gatewayId, domainIds, and namespace parameters to call this operation. This syncs the MCP servers in the specified namespace to the gateway.
 *
 * @param request SyncMCPServersRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return SyncMCPServersResponse
 */
SyncMCPServersResponse Client::syncMCPServersWithOptions(const SyncMCPServersRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDomainIds()) {
    body["domainIds"] = request.getDomainIds();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasNacosMcpServers()) {
    body["nacosMcpServers"] = request.getNacosMcpServers();
  }

  if (!!request.hasNamespace()) {
    body["namespace"] = request.getNamespace();
  }

  if (!!request.hasSourceId()) {
    body["sourceId"] = request.getSourceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "SyncMCPServers"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/mcp-servers/sync-mcp-server")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<SyncMCPServersResponse>();
}

/**
 * @summary Syncs MCP servers from an external Nacos registry to a gateway.
 *
 * @description ## Before you begin
 * Before you call this operation, complete the following preparations:
 * 1. Create a Nacos instance in Microservices Engine (MSE) and register an MCP server in the instance.
 * 2. Call CreateSource to register a service source for the target gateway. Set the type parameter to MSE_NACOS and point it to the Nacos instance.
 * 3. Call ListGateways to obtain the system default domain name ID (subDomainInfos[].domainId) of the gateway for the domainIds parameter.
 * After you complete the preceding steps, pass the gatewayId, domainIds, and namespace parameters to call this operation. This syncs the MCP servers in the specified namespace to the gateway.
 *
 * @param request SyncMCPServersRequest
 * @return SyncMCPServersResponse
 */
SyncMCPServersResponse Client::syncMCPServers(const SyncMCPServersRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return syncMCPServersWithOptions(request, headers, runtime);
}

/**
 * @summary Adds tags to resources.
 *
 * @param request TagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResourcesWithOptions(const TagResourcesRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResourceId()) {
    body["resourceId"] = request.getResourceId();
  }

  if (!!request.hasResourceType()) {
    body["resourceType"] = request.getResourceType();
  }

  if (!!request.hasTag()) {
    body["tag"] = request.getTag();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "TagResources"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/tags")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<TagResourcesResponse>();
}

/**
 * @summary Adds tags to resources.
 *
 * @param request TagResourcesRequest
 * @return TagResourcesResponse
 */
TagResourcesResponse Client::tagResources(const TagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return tagResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Cancels the publication of an MCP server.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnDeployMcpServerResponse
 */
UnDeployMcpServerResponse Client::unDeployMcpServerWithOptions(const string &mcpServerId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnDeployMcpServer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId) , "/undeploy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnDeployMcpServerResponse>();
}

/**
 * @summary Cancels the publication of an MCP server.
 *
 * @return UnDeployMcpServerResponse
 */
UnDeployMcpServerResponse Client::unDeployMcpServer(const string &mcpServerId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return unDeployMcpServerWithOptions(mcpServerId, headers, runtime);
}

/**
 * @summary Cancels the deployment of an HTTP API.
 *
 * @param request UndeployHttpApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UndeployHttpApiResponse
 */
UndeployHttpApiResponse Client::undeployHttpApiWithOptions(const string &httpApiId, const UndeployHttpApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasEnvironmentId()) {
    body["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasOperationId()) {
    body["operationId"] = request.getOperationId();
  }

  if (!!request.hasRouteId()) {
    body["routeId"] = request.getRouteId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UndeployHttpApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/undeploy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UndeployHttpApiResponse>();
}

/**
 * @summary Cancels the deployment of an HTTP API.
 *
 * @param request UndeployHttpApiRequest
 * @return UndeployHttpApiResponse
 */
UndeployHttpApiResponse Client::undeployHttpApi(const string &httpApiId, const UndeployHttpApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return undeployHttpApiWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Uninstalls a plugin.
 *
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UninstallPluginResponse
 */
UninstallPluginResponse Client::uninstallPluginWithOptions(const string &pluginId, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UninstallPlugin"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugins/" , Darabonba::Encode::Encoder::percentEncode(pluginId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UninstallPluginResponse>();
}

/**
 * @summary Uninstalls a plugin.
 *
 * @return UninstallPluginResponse
 */
UninstallPluginResponse Client::uninstallPlugin(const string &pluginId) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return uninstallPluginWithOptions(pluginId, headers, runtime);
}

/**
 * @summary Unpublishes a publication record of an API product based on the API product ID and publication record ID. Both identifiers are parameters in the /himarket/v1/products/{productId}/publications/{publicationId} path. The publication record is generated by PublishProduct and can be queried by ListProductPublications. This operation only affects the publication record and does not delete the API product itself. To delete a product, use DeleteProduct. The response returns only the requestId, code, and message.
 *
 * @param request UnpublishProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UnpublishProductResponse
 */
UnpublishProductResponse Client::unpublishProductWithOptions(const string &productId, const string &publicationId, const UnpublishProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UnpublishProduct"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId) , "/publications/" , Darabonba::Encode::Encoder::percentEncode(publicationId))},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UnpublishProductResponse>();
}

/**
 * @summary Unpublishes a publication record of an API product based on the API product ID and publication record ID. Both identifiers are parameters in the /himarket/v1/products/{productId}/publications/{publicationId} path. The publication record is generated by PublishProduct and can be queried by ListProductPublications. This operation only affects the publication record and does not delete the API product itself. To delete a product, use DeleteProduct. The response returns only the requestId, code, and message.
 *
 * @param request UnpublishProductRequest
 * @return UnpublishProductResponse
 */
UnpublishProductResponse Client::unpublishProduct(const string &productId, const string &publicationId, const UnpublishProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return unpublishProductWithOptions(productId, publicationId, request, headers, runtime);
}

/**
 * @summary Removes resource tags.
 *
 * @param tmpReq UntagResourcesRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResourcesWithOptions(const UntagResourcesRequest &tmpReq, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  tmpReq.validate();
  UntagResourcesShrinkRequest request = UntagResourcesShrinkRequest();
  Utils::Utils::convert(tmpReq, request);
  if (!!tmpReq.hasResourceId()) {
    request.setResourceIdShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getResourceId(), "ResourceId", "json"));
  }

  if (!!tmpReq.hasTagKey()) {
    request.setTagKeyShrink(Utils::Utils::arrayToStringWithSpecifiedStyle(tmpReq.getTagKey(), "TagKey", "json"));
  }

  json query = {};
  if (!!request.hasAll()) {
    query["All"] = request.getAll();
  }

  if (!!request.hasResourceIdShrink()) {
    query["ResourceId"] = request.getResourceIdShrink();
  }

  if (!!request.hasResourceType()) {
    query["ResourceType"] = request.getResourceType();
  }

  if (!!request.hasTagKeyShrink()) {
    query["TagKey"] = request.getTagKeyShrink();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UntagResources"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/tags")},
    {"method" , "DELETE"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UntagResourcesResponse>();
}

/**
 * @summary Removes resource tags.
 *
 * @param request UntagResourcesRequest
 * @return UntagResourcesResponse
 */
UntagResourcesResponse Client::untagResources(const UntagResourcesRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return untagResourcesWithOptions(request, headers, runtime);
}

/**
 * @summary Updates an AI model card.
 *
 * @description This operation completely replaces the model card configuration. Before updating, call GetAiModelCard to retain the meta, features, and availablePaths that are still in use. Omitting meta clears the original multimodal unit prices and custom rules. When using meta.usageWeights, set the three token unit prices in credit to 0.
 *
 * @param request UpdateAiModelCardRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAiModelCardResponse
 */
UpdateAiModelCardResponse Client::updateAiModelCardWithOptions(const string &modelCardId, const UpdateAiModelCardRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAvailablePaths()) {
    body["availablePaths"] = request.getAvailablePaths();
  }

  if (!!request.hasCredit()) {
    body["credit"] = request.getCredit();
  }

  if (!!request.hasFeatures()) {
    body["features"] = request.getFeatures();
  }

  if (!!request.hasMeta()) {
    body["meta"] = request.getMeta();
  }

  if (!!request.hasModelName()) {
    body["modelName"] = request.getModelName();
  }

  if (!!request.hasModelProvider()) {
    body["modelProvider"] = request.getModelProvider();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAiModelCard"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-cards/" , Darabonba::Encode::Encoder::percentEncode(modelCardId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAiModelCardResponse>();
}

/**
 * @summary Updates an AI model card.
 *
 * @description This operation completely replaces the model card configuration. Before updating, call GetAiModelCard to retain the meta, features, and availablePaths that are still in use. Omitting meta clears the original multimodal unit prices and custom rules. When using meta.usageWeights, set the three token unit prices in credit to 0.
 *
 * @param request UpdateAiModelCardRequest
 * @return UpdateAiModelCardResponse
 */
UpdateAiModelCardResponse Client::updateAiModelCard(const string &modelCardId, const UpdateAiModelCardRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAiModelCardWithOptions(modelCardId, request, headers, runtime);
}

/**
 * @summary Updates an AI model provider.
 *
 * @param request UpdateAiModelProviderRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAiModelProviderResponse
 */
UpdateAiModelProviderResponse Client::updateAiModelProviderWithOptions(const string &modelProviderId, const UpdateAiModelProviderRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDefaultServiceId()) {
    body["defaultServiceId"] = request.getDefaultServiceId();
  }

  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasServiceIds()) {
    body["serviceIds"] = request.getServiceIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAiModelProvider"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-providers/" , Darabonba::Encode::Encoder::percentEncode(modelProviderId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAiModelProviderResponse>();
}

/**
 * @summary Updates an AI model provider.
 *
 * @param request UpdateAiModelProviderRequest
 * @return UpdateAiModelProviderResponse
 */
UpdateAiModelProviderResponse Client::updateAiModelProvider(const string &modelProviderId, const UpdateAiModelProviderRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAiModelProviderWithOptions(modelProviderId, request, headers, runtime);
}

/**
 * @summary Updates a standalone AI model source.
 *
 * @param request UpdateAiModelSourceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAiModelSourceResponse
 */
UpdateAiModelSourceResponse Client::updateAiModelSourceWithOptions(const string &modelSourceId, const UpdateAiModelSourceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDisplayName()) {
    body["displayName"] = request.getDisplayName();
  }

  if (!!request.hasExpectedVersion()) {
    body["expectedVersion"] = request.getExpectedVersion();
  }

  if (!!request.hasServiceId()) {
    body["serviceId"] = request.getServiceId();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAiModelSource"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-sources/" , Darabonba::Encode::Encoder::percentEncode(modelSourceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAiModelSourceResponse>();
}

/**
 * @summary Updates a standalone AI model source.
 *
 * @param request UpdateAiModelSourceRequest
 * @return UpdateAiModelSourceResponse
 */
UpdateAiModelSourceResponse Client::updateAiModelSource(const string &modelSourceId, const UpdateAiModelSourceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAiModelSourceWithOptions(modelSourceId, request, headers, runtime);
}

/**
 * @summary Updates an AI model in a source.
 *
 * @description Use the version returned by GetAiModelSourceModel as expectedVersion. If meta is omitted, the original value is retained. If meta is submitted, it is replaced entirely. When adjusting prices, retain other metadata and custom rules, and confirm the synchronization status through pricingStatus.
 *
 * @param request UpdateAiModelSourceModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAiModelSourceModelResponse
 */
UpdateAiModelSourceModelResponse Client::updateAiModelSourceModelWithOptions(const string &modelCardId, const UpdateAiModelSourceModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAvailablePaths()) {
    body["availablePaths"] = request.getAvailablePaths();
  }

  if (!!request.hasCredit()) {
    body["credit"] = request.getCredit();
  }

  if (!!request.hasEndpointSchemaVersion()) {
    body["endpointSchemaVersion"] = request.getEndpointSchemaVersion();
  }

  if (!!request.hasExpectedEndpointBasis()) {
    body["expectedEndpointBasis"] = request.getExpectedEndpointBasis();
  }

  if (!!request.hasExpectedVersion()) {
    body["expectedVersion"] = request.getExpectedVersion();
  }

  if (!!request.hasFeatures()) {
    body["features"] = request.getFeatures();
  }

  if (!!request.hasMeta()) {
    body["meta"] = request.getMeta();
  }

  if (!!request.hasModelName()) {
    body["modelName"] = request.getModelName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAiModelSourceModel"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/ai-model-source-models/" , Darabonba::Encode::Encoder::percentEncode(modelCardId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAiModelSourceModelResponse>();
}

/**
 * @summary Updates an AI model in a source.
 *
 * @description Use the version returned by GetAiModelSourceModel as expectedVersion. If meta is omitted, the original value is retained. If meta is submitted, it is replaced entirely. When adjusting prices, retain other metadata and custom rules, and confirm the synchronization status through pricingStatus.
 *
 * @param request UpdateAiModelSourceModelRequest
 * @return UpdateAiModelSourceModelResponse
 */
UpdateAiModelSourceModelResponse Client::updateAiModelSourceModel(const string &modelCardId, const UpdateAiModelSourceModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAiModelSourceModelWithOptions(modelCardId, request, headers, runtime);
}

/**
 * @summary Updates and mounts a policy.
 *
 * @description Updates the name, description, and configuration of a specified policy, and mounts the policy to specified resources.
 *
 * @param request UpdateAndAttachPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAndAttachPolicyResponse
 */
UpdateAndAttachPolicyResponse Client::updateAndAttachPolicyWithOptions(const string &policyId, const UpdateAndAttachPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttachResourceIds()) {
    body["attachResourceIds"] = request.getAttachResourceIds();
  }

  if (!!request.hasAttachResourceType()) {
    body["attachResourceType"] = request.getAttachResourceType();
  }

  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEnvironmentId()) {
    body["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAndAttachPolicy"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/policies/" , Darabonba::Encode::Encoder::percentEncode(policyId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAndAttachPolicyResponse>();
}

/**
 * @summary Updates and mounts a policy.
 *
 * @description Updates the name, description, and configuration of a specified policy, and mounts the policy to specified resources.
 *
 * @param request UpdateAndAttachPolicyRequest
 * @return UpdateAndAttachPolicyResponse
 */
UpdateAndAttachPolicyResponse Client::updateAndAttachPolicy(const string &policyId, const UpdateAndAttachPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAndAttachPolicyWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Updates an authorization rule.
 *
 * @param request UpdateAuthorizationRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateAuthorizationRuleResponse
 */
UpdateAuthorizationRuleResponse Client::updateAuthorizationRuleWithOptions(const string &consumerAuthorizationRuleId, const UpdateAuthorizationRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasResources()) {
    body["resources"] = request.getResources();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateAuthorizationRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/authorization-rules/" , Darabonba::Encode::Encoder::percentEncode(consumerAuthorizationRuleId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateAuthorizationRuleResponse>();
}

/**
 * @summary Updates an authorization rule.
 *
 * @param request UpdateAuthorizationRuleRequest
 * @return UpdateAuthorizationRuleResponse
 */
UpdateAuthorizationRuleResponse Client::updateAuthorizationRule(const string &consumerAuthorizationRuleId, const UpdateAuthorizationRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateAuthorizationRuleWithOptions(consumerAuthorizationRuleId, request, headers, runtime);
}

/**
 * @summary Adds or removes API products in batches under a specified product category. The path parameter specifies the category ID, the action in the request body specifies the operation direction, and productIds specifies the list of API product IDs to process. The response returns only the requestId, code, and message, without item-level processing results.
 *
 * @param request UpdateCategoryProductsRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateCategoryProductsResponse
 */
UpdateCategoryProductsResponse Client::updateCategoryProductsWithOptions(const string &categoryId, const UpdateCategoryProductsRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAction()) {
    body["action"] = request.getAction();
  }

  if (!!request.hasProductIds()) {
    body["productIds"] = request.getProductIds();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateCategoryProducts"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/product-categories/" , Darabonba::Encode::Encoder::percentEncode(categoryId) , "/products")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateCategoryProductsResponse>();
}

/**
 * @summary Adds or removes API products in batches under a specified product category. The path parameter specifies the category ID, the action in the request body specifies the operation direction, and productIds specifies the list of API product IDs to process. The response returns only the requestId, code, and message, without item-level processing results.
 *
 * @param request UpdateCategoryProductsRequest
 * @return UpdateCategoryProductsResponse
 */
UpdateCategoryProductsResponse Client::updateCategoryProducts(const string &categoryId, const UpdateCategoryProductsRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateCategoryProductsWithOptions(categoryId, request, headers, runtime);
}

/**
 * @summary Updates a consumer.
 *
 * @param request UpdateConsumerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateConsumerResponse
 */
UpdateConsumerResponse Client::updateConsumerWithOptions(const string &consumerId, const UpdateConsumerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAkSkIdentityConfigs()) {
    body["akSkIdentityConfigs"] = request.getAkSkIdentityConfigs();
  }

  if (!!request.hasApikeyIdentityConfig()) {
    body["apikeyIdentityConfig"] = request.getApikeyIdentityConfig();
  }

  if (!!request.hasClearExpireAt()) {
    body["clearExpireAt"] = request.getClearExpireAt();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasEnableAfterRenewal()) {
    body["enableAfterRenewal"] = request.getEnableAfterRenewal();
  }

  if (!!request.hasExpireAt()) {
    body["expireAt"] = request.getExpireAt();
  }

  if (!!request.hasExtInfo()) {
    body["extInfo"] = request.getExtInfo();
  }

  if (!!request.hasJwtIdentityConfig()) {
    body["jwtIdentityConfig"] = request.getJwtIdentityConfig();
  }

  if (!!request.hasRenew()) {
    body["renew"] = request.getRenew();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateConsumer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateConsumerResponse>();
}

/**
 * @summary Updates a consumer.
 *
 * @param request UpdateConsumerRequest
 * @return UpdateConsumerResponse
 */
UpdateConsumerResponse Client::updateConsumer(const string &consumerId, const UpdateConsumerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateConsumerWithOptions(consumerId, request, headers, runtime);
}

/**
 * @deprecated OpenAPI UpdateConsumerAuthorizationRule is deprecated
 *
 * @summary Updates a consumer authorization rule.
 *
 * @description This API operation has been replaced by UpdateAuthorizationRule. The new API path is /v1/authorization-rules/{consumerAuthorizationRuleId}. When you call the new API operation, you only need to provide consumerAuthorizationRuleId in the path and the resources array in the request body. The consumerId parameter is no longer required.
 *
 * @param request UpdateConsumerAuthorizationRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateConsumerAuthorizationRuleResponse
 */
UpdateConsumerAuthorizationRuleResponse Client::updateConsumerAuthorizationRuleWithOptions(const string &consumerId, const string &consumerAuthorizationRuleId, const UpdateConsumerAuthorizationRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAuthorizationResourceInfos()) {
    body["authorizationResourceInfos"] = request.getAuthorizationResourceInfos();
  }

  if (!!request.hasExpireMode()) {
    body["expireMode"] = request.getExpireMode();
  }

  if (!!request.hasExpireTimestamp()) {
    body["expireTimestamp"] = request.getExpireTimestamp();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateConsumerAuthorizationRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumers/" , Darabonba::Encode::Encoder::percentEncode(consumerId) , "/authorization-rules/" , Darabonba::Encode::Encoder::percentEncode(consumerAuthorizationRuleId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateConsumerAuthorizationRuleResponse>();
}

/**
 * @deprecated OpenAPI UpdateConsumerAuthorizationRule is deprecated
 *
 * @summary Updates a consumer authorization rule.
 *
 * @description This API operation has been replaced by UpdateAuthorizationRule. The new API path is /v1/authorization-rules/{consumerAuthorizationRuleId}. When you call the new API operation, you only need to provide consumerAuthorizationRuleId in the path and the resources array in the request body. The consumerId parameter is no longer required.
 *
 * @param request UpdateConsumerAuthorizationRuleRequest
 * @return UpdateConsumerAuthorizationRuleResponse
 */
UpdateConsumerAuthorizationRuleResponse Client::updateConsumerAuthorizationRule(const string &consumerId, const string &consumerAuthorizationRuleId, const UpdateConsumerAuthorizationRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateConsumerAuthorizationRuleWithOptions(consumerId, consumerAuthorizationRuleId, request, headers, runtime);
}

/**
 * @summary Updates a consumer group.
 *
 * @param request UpdateConsumerGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateConsumerGroupResponse
 */
UpdateConsumerGroupResponse Client::updateConsumerGroupWithOptions(const string &consumerGroupId, const UpdateConsumerGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateConsumerGroup"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/consumer-groups/" , Darabonba::Encode::Encoder::percentEncode(consumerGroupId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateConsumerGroupResponse>();
}

/**
 * @summary Updates a consumer group.
 *
 * @param request UpdateConsumerGroupRequest
 * @return UpdateConsumerGroupResponse
 */
UpdateConsumerGroupResponse Client::updateConsumerGroup(const string &consumerGroupId, const UpdateConsumerGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateConsumerGroupWithOptions(consumerGroupId, request, headers, runtime);
}

/**
 * @summary Updates the status of a HiMarket developer by developer ID. The request body specifies the target status and portal ID. A successful response returns only the requestId, code, and message, and does not return the updated developer information.
 *
 * @param request UpdateDeveloperStatusRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDeveloperStatusResponse
 */
UpdateDeveloperStatusResponse Client::updateDeveloperStatusWithOptions(const string &developerId, const UpdateDeveloperStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasPortalId()) {
    body["portalId"] = request.getPortalId();
  }

  if (!!request.hasStatus()) {
    body["status"] = request.getStatus();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDeveloperStatus"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/developers/" , Darabonba::Encode::Encoder::percentEncode(developerId) , "/status")},
    {"method" , "PATCH"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDeveloperStatusResponse>();
}

/**
 * @summary Updates the status of a HiMarket developer by developer ID. The request body specifies the target status and portal ID. A successful response returns only the requestId, code, and message, and does not return the updated developer information.
 *
 * @param request UpdateDeveloperStatusRequest
 * @return UpdateDeveloperStatusResponse
 */
UpdateDeveloperStatusResponse Client::updateDeveloperStatus(const string &developerId, const UpdateDeveloperStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDeveloperStatusWithOptions(developerId, request, headers, runtime);
}

/**
 * @summary Updates a domain name.
 *
 * @description Only sources of the **container service** type are allowed to update the listener Ingress configurations.
 *
 * @param request UpdateDomainRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateDomainResponse
 */
UpdateDomainResponse Client::updateDomainWithOptions(const string &domainId, const UpdateDomainRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasCaCertIdentifier()) {
    body["caCertIdentifier"] = request.getCaCertIdentifier();
  }

  if (!!request.hasCertIdentifier()) {
    body["certIdentifier"] = request.getCertIdentifier();
  }

  if (!!request.hasClientCACert()) {
    body["clientCACert"] = request.getClientCACert();
  }

  if (!!request.hasDomainScope()) {
    body["domainScope"] = request.getDomainScope();
  }

  if (!!request.hasForceHttps()) {
    body["forceHttps"] = request.getForceHttps();
  }

  if (!!request.hasHttp2Option()) {
    body["http2Option"] = request.getHttp2Option();
  }

  if (!!request.hasMTLSEnabled()) {
    body["mTLSEnabled"] = request.getMTLSEnabled();
  }

  if (!!request.hasProtocol()) {
    body["protocol"] = request.getProtocol();
  }

  if (!!request.hasTlsCipherSuitesConfig()) {
    body["tlsCipherSuitesConfig"] = request.getTlsCipherSuitesConfig();
  }

  if (!!request.hasTlsMax()) {
    body["tlsMax"] = request.getTlsMax();
  }

  if (!!request.hasTlsMin()) {
    body["tlsMin"] = request.getTlsMin();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateDomain"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/domains/" , Darabonba::Encode::Encoder::percentEncode(domainId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateDomainResponse>();
}

/**
 * @summary Updates a domain name.
 *
 * @description Only sources of the **container service** type are allowed to update the listener Ingress configurations.
 *
 * @param request UpdateDomainRequest
 * @return UpdateDomainResponse
 */
UpdateDomainResponse Client::updateDomain(const string &domainId, const UpdateDomainRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateDomainWithOptions(domainId, request, headers, runtime);
}

/**
 * @deprecated OpenAPI UpdateEnvironment is deprecated
 *
 * @summary Updates an environment.
 *
 * @param request UpdateEnvironmentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateEnvironmentResponse
 */
UpdateEnvironmentResponse Client::updateEnvironmentWithOptions(const string &environmentId, const UpdateEnvironmentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAlias()) {
    body["alias"] = request.getAlias();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateEnvironment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/environments/" , Darabonba::Encode::Encoder::percentEncode(environmentId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateEnvironmentResponse>();
}

/**
 * @deprecated OpenAPI UpdateEnvironment is deprecated
 *
 * @summary Updates an environment.
 *
 * @param request UpdateEnvironmentRequest
 * @return UpdateEnvironmentResponse
 */
UpdateEnvironmentResponse Client::updateEnvironment(const string &environmentId, const UpdateEnvironmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateEnvironmentWithOptions(environmentId, request, headers, runtime);
}

/**
 * @summary Updates the elastic policy of a gateway.
 *
 * @param request UpdateGatewayElasticPolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGatewayElasticPolicyResponse
 */
UpdateGatewayElasticPolicyResponse Client::updateGatewayElasticPolicyWithOptions(const string &gatewayId, const UpdateGatewayElasticPolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasElasticPolicy()) {
    body["elasticPolicy"] = request.getElasticPolicy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateGatewayElasticPolicy"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/elastic-policy")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayElasticPolicyResponse>();
}

/**
 * @summary Updates the elastic policy of a gateway.
 *
 * @param request UpdateGatewayElasticPolicyRequest
 * @return UpdateGatewayElasticPolicyResponse
 */
UpdateGatewayElasticPolicyResponse Client::updateGatewayElasticPolicy(const string &gatewayId, const UpdateGatewayElasticPolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGatewayElasticPolicyWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Updates the feature parameters of a gateway.
 *
 * @description Updates the feature parameters of a specified gateway. You can specify the feature parameter to modify by its name and set its value.
 *
 * @param request UpdateGatewayFeatureRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGatewayFeatureResponse
 */
UpdateGatewayFeatureResponse Client::updateGatewayFeatureWithOptions(const string &gatewayId, const string &name, const UpdateGatewayFeatureRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasValue()) {
    body["value"] = request.getValue();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateGatewayFeature"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/gateway-features/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayFeatureResponse>();
}

/**
 * @summary Updates the feature parameters of a gateway.
 *
 * @description Updates the feature parameters of a specified gateway. You can specify the feature parameter to modify by its name and set its value.
 *
 * @param request UpdateGatewayFeatureRequest
 * @return UpdateGatewayFeatureResponse
 */
UpdateGatewayFeatureResponse Client::updateGatewayFeature(const string &gatewayId, const string &name, const UpdateGatewayFeatureRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGatewayFeatureWithOptions(gatewayId, name, request, headers, runtime);
}

/**
 * @summary Updates a gateway load balancer.
 *
 * @param request UpdateGatewayLoadBalancerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGatewayLoadBalancerResponse
 */
UpdateGatewayLoadBalancerResponse Client::updateGatewayLoadBalancerWithOptions(const string &gatewayId, const UpdateGatewayLoadBalancerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLoadBalancerDTO()) {
    body["loadBalancerDTO"] = request.getLoadBalancerDTO();
  }

  if (!!request.hasOption()) {
    body["option"] = request.getOption();
  }

  if (!!request.hasPorts()) {
    body["ports"] = request.getPorts();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateGatewayLoadBalancer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/update-load-balancer")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayLoadBalancerResponse>();
}

/**
 * @summary Updates a gateway load balancer.
 *
 * @param request UpdateGatewayLoadBalancerRequest
 * @return UpdateGatewayLoadBalancerResponse
 */
UpdateGatewayLoadBalancerResponse Client::updateGatewayLoadBalancer(const string &gatewayId, const UpdateGatewayLoadBalancerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGatewayLoadBalancerWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Updates the O&M window of a gateway.
 *
 * @description Updates the O&M time window of a gateway. This feature is supported only by specific gateway types. If the current gateway does not support modifying the O&M time window, the API returns 409 Conflict.GatewayNotSupportAutoMaintenance.
 *
 * @param request UpdateGatewayMaintenancePeriodRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGatewayMaintenancePeriodResponse
 */
UpdateGatewayMaintenancePeriodResponse Client::updateGatewayMaintenancePeriodWithOptions(const string &gatewayId, const UpdateGatewayMaintenancePeriodRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasMaintenancePeriod()) {
    body["maintenancePeriod"] = request.getMaintenancePeriod();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateGatewayMaintenancePeriod"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/maintenance-period")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayMaintenancePeriodResponse>();
}

/**
 * @summary Updates the O&M window of a gateway.
 *
 * @description Updates the O&M time window of a gateway. This feature is supported only by specific gateway types. If the current gateway does not support modifying the O&M time window, the API returns 409 Conflict.GatewayNotSupportAutoMaintenance.
 *
 * @param request UpdateGatewayMaintenancePeriodRequest
 * @return UpdateGatewayMaintenancePeriodResponse
 */
UpdateGatewayMaintenancePeriodResponse Client::updateGatewayMaintenancePeriod(const string &gatewayId, const UpdateGatewayMaintenancePeriodRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGatewayMaintenancePeriodWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @deprecated OpenAPI UpdateGatewayName is deprecated
 *
 * @summary Modifies the name of a gateway.
 *
 * @param request UpdateGatewayNameRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGatewayNameResponse
 */
UpdateGatewayNameResponse Client::updateGatewayNameWithOptions(const string &gatewayId, const UpdateGatewayNameRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasName()) {
    query["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateGatewayName"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/name")},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayNameResponse>();
}

/**
 * @deprecated OpenAPI UpdateGatewayName is deprecated
 *
 * @summary Modifies the name of a gateway.
 *
 * @param request UpdateGatewayNameRequest
 * @return UpdateGatewayNameResponse
 */
UpdateGatewayNameResponse Client::updateGatewayName(const string &gatewayId, const UpdateGatewayNameRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGatewayNameWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Updates a quota throttling rule on a gateway.
 *
 * @description This operation updates a quota rule on a gateway. Note that this operation takes effect only on AI gateways of versions later than 2.1.21. The update retains the historical usage of the consumers associated with the rule.
 * > Recommended call logic:
 * > - 1. Perform a dry run to check for rule conflicts.
 * > - - Set dryRun=true.
 * > - - The response returns a conflict preview containing a conflictHash.
 * > - 2. Formally submit the request after confirmation.
 * > - - No conflicts: Set dryRun=false and overwrite=false.
 * > - - Conflicts exist and you confirm to overwrite: Set dryRun=false, overwrite=true, and conflictHash=<the value returned in the previous step>.
 *
 * @param request UpdateGatewayQuotaRuleRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGatewayQuotaRuleResponse
 */
UpdateGatewayQuotaRuleResponse Client::updateGatewayQuotaRuleWithOptions(const string &gatewayId, const string &ruleId, const UpdateGatewayQuotaRuleRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAddIds()) {
    body["addIds"] = request.getAddIds();
  }

  if (!!request.hasConflictHash()) {
    body["conflictHash"] = request.getConflictHash();
  }

  if (!!request.hasConsumerGroupIds()) {
    body["consumerGroupIds"] = request.getConsumerGroupIds();
  }

  if (!!request.hasDryRun()) {
    body["dryRun"] = request.getDryRun();
  }

  if (!!request.hasOverwrite()) {
    body["overwrite"] = request.getOverwrite();
  }

  if (!!request.hasQuotaLimit()) {
    body["quotaLimit"] = request.getQuotaLimit();
  }

  if (!!request.hasRemoveIds()) {
    body["removeIds"] = request.getRemoveIds();
  }

  if (!!request.hasRuleName()) {
    body["ruleName"] = request.getRuleName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateGatewayQuotaRule"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayQuotaRuleResponse>();
}

/**
 * @summary Updates a quota throttling rule on a gateway.
 *
 * @description This operation updates a quota rule on a gateway. Note that this operation takes effect only on AI gateways of versions later than 2.1.21. The update retains the historical usage of the consumers associated with the rule.
 * > Recommended call logic:
 * > - 1. Perform a dry run to check for rule conflicts.
 * > - - Set dryRun=true.
 * > - - The response returns a conflict preview containing a conflictHash.
 * > - 2. Formally submit the request after confirmation.
 * > - - No conflicts: Set dryRun=false and overwrite=false.
 * > - - Conflicts exist and you confirm to overwrite: Set dryRun=false, overwrite=true, and conflictHash=<the value returned in the previous step>.
 *
 * @param request UpdateGatewayQuotaRuleRequest
 * @return UpdateGatewayQuotaRuleResponse
 */
UpdateGatewayQuotaRuleResponse Client::updateGatewayQuotaRule(const string &gatewayId, const string &ruleId, const UpdateGatewayQuotaRuleRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGatewayQuotaRuleWithOptions(gatewayId, ruleId, request, headers, runtime);
}

/**
 * @summary Enables or disables a quota throttling rule for a gateway.
 *
 * @description This operation enables or disables a quota rule on a gateway. Note that this operation takes effect only for AI gateways of a version later than 2.1.21.
 *
 * @param request UpdateGatewayQuotaRuleStatusRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateGatewayQuotaRuleStatusResponse
 */
UpdateGatewayQuotaRuleStatusResponse Client::updateGatewayQuotaRuleStatusWithOptions(const string &gatewayId, const string &ruleId, const UpdateGatewayQuotaRuleStatusRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClearHistory()) {
    body["clearHistory"] = request.getClearHistory();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateGatewayQuotaRuleStatus"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/quota-rules/" , Darabonba::Encode::Encoder::percentEncode(ruleId) , "/status")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateGatewayQuotaRuleStatusResponse>();
}

/**
 * @summary Enables or disables a quota throttling rule for a gateway.
 *
 * @description This operation enables or disables a quota rule on a gateway. Note that this operation takes effect only for AI gateways of a version later than 2.1.21.
 *
 * @param request UpdateGatewayQuotaRuleStatusRequest
 * @return UpdateGatewayQuotaRuleStatusResponse
 */
UpdateGatewayQuotaRuleStatusResponse Client::updateGatewayQuotaRuleStatus(const string &gatewayId, const string &ruleId, const UpdateGatewayQuotaRuleStatusRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateGatewayQuotaRuleStatusWithOptions(gatewayId, ruleId, request, headers, runtime);
}

/**
 * @summary Updates an HTTP API.
 *
 * @param request UpdateHttpApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateHttpApiResponse
 */
UpdateHttpApiResponse Client::updateHttpApiWithOptions(const string &httpApiId, const UpdateHttpApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  if (!!request.hasDryRun()) {
    query["dryRun"] = request.getDryRun();
  }

  json body = {};
  if (!!request.hasAgentProtocols()) {
    body["agentProtocols"] = request.getAgentProtocols();
  }

  if (!!request.hasAiProtocols()) {
    body["aiProtocols"] = request.getAiProtocols();
  }

  if (!!request.hasAuthConfig()) {
    body["authConfig"] = request.getAuthConfig();
  }

  if (!!request.hasBasePath()) {
    body["basePath"] = request.getBasePath();
  }

  if (!!request.hasDeployConfigs()) {
    body["deployConfigs"] = request.getDeployConfigs();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasEnableAuth()) {
    body["enableAuth"] = request.getEnableAuth();
  }

  if (!!request.hasFirstByteTimeout()) {
    body["firstByteTimeout"] = request.getFirstByteTimeout();
  }

  if (!!request.hasIngressConfig()) {
    body["ingressConfig"] = request.getIngressConfig();
  }

  if (!!request.hasOnlyChangeConfig()) {
    body["onlyChangeConfig"] = request.getOnlyChangeConfig();
  }

  if (!!request.hasProtocols()) {
    body["protocols"] = request.getProtocols();
  }

  if (!!request.hasRemoveBasePathOnForward()) {
    body["removeBasePathOnForward"] = request.getRemoveBasePathOnForward();
  }

  if (!!request.hasVersionConfig()) {
    body["versionConfig"] = request.getVersionConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateHttpApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateHttpApiResponse>();
}

/**
 * @summary Updates an HTTP API.
 *
 * @param request UpdateHttpApiRequest
 * @return UpdateHttpApiResponse
 */
UpdateHttpApiResponse Client::updateHttpApi(const string &httpApiId, const UpdateHttpApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateHttpApiWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Updates an API operation.
 *
 * @param request UpdateHttpApiOperationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateHttpApiOperationResponse
 */
UpdateHttpApiOperationResponse Client::updateHttpApiOperationWithOptions(const string &httpApiId, const string &operationId, const UpdateHttpApiOperationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasOperation()) {
    body["operation"] = request.getOperation();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateHttpApiOperation"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/operations/" , Darabonba::Encode::Encoder::percentEncode(operationId))},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateHttpApiOperationResponse>();
}

/**
 * @summary Updates an API operation.
 *
 * @param request UpdateHttpApiOperationRequest
 * @return UpdateHttpApiOperationResponse
 */
UpdateHttpApiOperationResponse Client::updateHttpApiOperation(const string &httpApiId, const string &operationId, const UpdateHttpApiOperationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateHttpApiOperationWithOptions(httpApiId, operationId, request, headers, runtime);
}

/**
 * @summary Updates the route of an HTTP API.
 *
 * @description Updates the configurations of a specified HTTP API route, such as matching rules, backend services, domain names, and route-level policies.
 *
 * @param request UpdateHttpApiRouteRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateHttpApiRouteResponse
 */
UpdateHttpApiRouteResponse Client::updateHttpApiRouteWithOptions(const string &httpApiId, const string &routeId, const UpdateHttpApiRouteRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBackendConfig()) {
    body["backendConfig"] = request.getBackendConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDfpConfig()) {
    body["dfpConfig"] = request.getDfpConfig();
  }

  if (!!request.hasDomainIds()) {
    body["domainIds"] = request.getDomainIds();
  }

  if (!!request.hasEnvironmentId()) {
    body["environmentId"] = request.getEnvironmentId();
  }

  if (!!request.hasExpectedPolicyRevision()) {
    body["expectedPolicyRevision"] = request.getExpectedPolicyRevision();
  }

  if (!!request.hasGatewayId()) {
    body["gatewayId"] = request.getGatewayId();
  }

  if (!!request.hasMatch()) {
    body["match"] = request.getMatch();
  }

  if (!!request.hasMcpRouteConfig()) {
    body["mcpRouteConfig"] = request.getMcpRouteConfig();
  }

  if (!!request.hasPolicyConfigs()) {
    body["policyConfigs"] = request.getPolicyConfigs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateHttpApiRoute"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/http-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId) , "/routes/" , Darabonba::Encode::Encoder::percentEncode(routeId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateHttpApiRouteResponse>();
}

/**
 * @summary Updates the route of an HTTP API.
 *
 * @description Updates the configurations of a specified HTTP API route, such as matching rules, backend services, domain names, and route-level policies.
 *
 * @param request UpdateHttpApiRouteRequest
 * @return UpdateHttpApiRouteResponse
 */
UpdateHttpApiRouteResponse Client::updateHttpApiRoute(const string &httpApiId, const string &routeId, const UpdateHttpApiRouteRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateHttpApiRouteWithOptions(httpApiId, routeId, request, headers, runtime);
}

/**
 * @summary Modifies a logical model.
 *
 * @param request UpdateLogicalModelRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateLogicalModelResponse
 */
UpdateLogicalModelResponse Client::updateLogicalModelWithOptions(const string &logicalModelId, const UpdateLogicalModelRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasConfirmationToken()) {
    query["confirmationToken"] = request.getConfirmationToken();
  }

  if (!!request.hasExpectedRevision()) {
    query["expectedRevision"] = request.getExpectedRevision();
  }

  json body = {};
  if (!!request.hasBillingMode()) {
    body["billingMode"] = request.getBillingMode();
  }

  if (!!request.hasCallStrategy()) {
    body["callStrategy"] = request.getCallStrategy();
  }

  if (!!request.hasCredit()) {
    body["credit"] = request.getCredit();
  }

  if (!!request.hasFallbackTargets()) {
    body["fallbackTargets"] = request.getFallbackTargets();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasResponseModel()) {
    body["responseModel"] = request.getResponseModel();
  }

  if (!!request.hasRoutingPolicy()) {
    body["routingPolicy"] = request.getRoutingPolicy();
  }

  if (!!request.hasSlots()) {
    body["slots"] = request.getSlots();
  }

  if (!!request.hasTargets()) {
    body["targets"] = request.getTargets();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateLogicalModel"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/logical-models/" , Darabonba::Encode::Encoder::percentEncode(logicalModelId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateLogicalModelResponse>();
}

/**
 * @summary Modifies a logical model.
 *
 * @param request UpdateLogicalModelRequest
 * @return UpdateLogicalModelResponse
 */
UpdateLogicalModelResponse Client::updateLogicalModel(const string &logicalModelId, const UpdateLogicalModelRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateLogicalModelWithOptions(logicalModelId, request, headers, runtime);
}

/**
 * @summary Updates an MCP server.
 *
 * @description Only sources of the **container service** type are allowed to update the configurations of Ingress listeners.
 *
 * @param request UpdateMcpServerRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMcpServerResponse
 */
UpdateMcpServerResponse Client::updateMcpServerWithOptions(const string &mcpServerId, const UpdateMcpServerRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAssembledSources()) {
    body["assembledSources"] = request.getAssembledSources();
  }

  if (!!request.hasBackendConfig()) {
    body["backendConfig"] = request.getBackendConfig();
  }

  if (!!request.hasCreateFromType()) {
    body["createFromType"] = request.getCreateFromType();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDomainIds()) {
    body["domainIds"] = request.getDomainIds();
  }

  if (!!request.hasExposedUriPath()) {
    body["exposedUriPath"] = request.getExposedUriPath();
  }

  if (!!request.hasGrayMcpServerConfigs()) {
    body["grayMcpServerConfigs"] = request.getGrayMcpServerConfigs();
  }

  if (!!request.hasInstructions()) {
    body["instructions"] = request.getInstructions();
  }

  if (!!request.hasMatch()) {
    body["match"] = request.getMatch();
  }

  if (!!request.hasMcpServerConfig()) {
    body["mcpServerConfig"] = request.getMcpServerConfig();
  }

  if (!!request.hasMcpStatisticsEnable()) {
    body["mcpStatisticsEnable"] = request.getMcpStatisticsEnable();
  }

  if (!!request.hasProtocol()) {
    body["protocol"] = request.getProtocol();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMcpServer"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/mcp-servers/" , Darabonba::Encode::Encoder::percentEncode(mcpServerId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMcpServerResponse>();
}

/**
 * @summary Updates an MCP server.
 *
 * @description Only sources of the **container service** type are allowed to update the configurations of Ingress listeners.
 *
 * @param request UpdateMcpServerRequest
 * @return UpdateMcpServerResponse
 */
UpdateMcpServerResponse Client::updateMcpServer(const string &mcpServerId, const UpdateMcpServerRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMcpServerWithOptions(mcpServerId, request, headers, runtime);
}

/**
 * @summary Updates a migration task.
 *
 * @param request UpdateMigrationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateMigrationTaskResponse
 */
UpdateMigrationTaskResponse Client::updateMigrationTaskWithOptions(const string &taskId, const UpdateMigrationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasClusterNamespace()) {
    body["clusterNamespace"] = request.getClusterNamespace();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasServiceName()) {
    body["serviceName"] = request.getServiceName();
  }

  if (!!request.hasSlbId()) {
    body["slbId"] = request.getSlbId();
  }

  if (!!request.hasSwitchType()) {
    body["switchType"] = request.getSwitchType();
  }

  if (!!request.hasTarget()) {
    body["target"] = request.getTarget();
  }

  if (!!request.hasVirtualServices()) {
    body["virtualServices"] = request.getVirtualServices();
  }

  if (!!request.hasWeight()) {
    body["weight"] = request.getWeight();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateMigrationTask"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/migration-tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateMigrationTaskResponse>();
}

/**
 * @summary Updates a migration task.
 *
 * @param request UpdateMigrationTaskRequest
 * @return UpdateMigrationTaskResponse
 */
UpdateMigrationTaskResponse Client::updateMigrationTask(const string &taskId, const UpdateMigrationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateMigrationTaskWithOptions(taskId, request, headers, runtime);
}

/**
 * @summary Updates a model API.
 *
 * @description Updates the configuration of a specified model API, including the name, description, access prefix, domain names, inline policies, and model selection.
 *
 * @param request UpdateModelApiRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelApiResponse
 */
UpdateModelApiResponse Client::updateModelApiWithOptions(const string &httpApiId, const UpdateModelApiRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasBasePath()) {
    body["basePath"] = request.getBasePath();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDirectSupplyFallbackEnabled()) {
    body["directSupplyFallbackEnabled"] = request.getDirectSupplyFallbackEnabled();
  }

  if (!!request.hasDomainIds()) {
    body["domainIds"] = request.getDomainIds();
  }

  if (!!request.hasEnableAuth()) {
    body["enableAuth"] = request.getEnableAuth();
  }

  if (!!request.hasFirstByteTimeout()) {
    body["firstByteTimeout"] = request.getFirstByteTimeout();
  }

  if (!!request.hasModelSelection()) {
    body["modelSelection"] = request.getModelSelection();
  }

  if (!!request.hasModelSelectionDelta()) {
    body["modelSelectionDelta"] = request.getModelSelectionDelta();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasPolicyConfigs()) {
    body["policyConfigs"] = request.getPolicyConfigs();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModelApi"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-apis/" , Darabonba::Encode::Encoder::percentEncode(httpApiId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelApiResponse>();
}

/**
 * @summary Updates a model API.
 *
 * @description Updates the configuration of a specified model API, including the name, description, access prefix, domain names, inline policies, and model selection.
 *
 * @param request UpdateModelApiRequest
 * @return UpdateModelApiResponse
 */
UpdateModelApiResponse Client::updateModelApi(const string &httpApiId, const UpdateModelApiRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelApiWithOptions(httpApiId, request, headers, runtime);
}

/**
 * @summary Modifies the concurrency throttling rules for a model.
 *
 * @param request UpdateModelConcurrencyLimitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelConcurrencyLimitResponse
 */
UpdateModelConcurrencyLimitResponse Client::updateModelConcurrencyLimitWithOptions(const string &gatewayId, const string &modelId, const UpdateModelConcurrencyLimitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConsumerGroups()) {
    body["consumerGroups"] = request.getConsumerGroups();
  }

  if (!!request.hasConsumers()) {
    body["consumers"] = request.getConsumers();
  }

  if (!!request.hasExpectedRevision()) {
    body["expectedRevision"] = request.getExpectedRevision();
  }

  if (!!request.hasGlobalConcurrency()) {
    body["globalConcurrency"] = request.getGlobalConcurrency();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModelConcurrencyLimit"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/model-concurrency/" , Darabonba::Encode::Encoder::percentEncode(modelId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelConcurrencyLimitResponse>();
}

/**
 * @summary Modifies the concurrency throttling rules for a model.
 *
 * @param request UpdateModelConcurrencyLimitRequest
 * @return UpdateModelConcurrencyLimitResponse
 */
UpdateModelConcurrencyLimitResponse Client::updateModelConcurrencyLimit(const string &gatewayId, const string &modelId, const UpdateModelConcurrencyLimitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelConcurrencyLimitWithOptions(gatewayId, modelId, request, headers, runtime);
}

/**
 * @summary Updates a model group.
 *
 * @param request UpdateModelGroupRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelGroupResponse
 */
UpdateModelGroupResponse Client::updateModelGroupWithOptions(const string &modelGroupId, const UpdateModelGroupRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasExpectedVersion()) {
    body["expectedVersion"] = request.getExpectedVersion();
  }

  if (!!request.hasModelCardIds()) {
    body["modelCardIds"] = request.getModelCardIds();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModelGroup"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/model-groups/" , Darabonba::Encode::Encoder::percentEncode(modelGroupId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelGroupResponse>();
}

/**
 * @summary Updates a model group.
 *
 * @param request UpdateModelGroupRequest
 * @return UpdateModelGroupResponse
 */
UpdateModelGroupResponse Client::updateModelGroup(const string &modelGroupId, const UpdateModelGroupRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelGroupWithOptions(modelGroupId, request, headers, runtime);
}

/**
 * @summary Saves the request rate limiting rules for a specified model in a dedicated AI gateway. Performs optimistic concurrency control based on the provided revision. Set the revision to 0 for the initial configuration. Omitting the global model limit disables the global quota.
 *
 * @param request UpdateModelRequestRateLimitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelRequestRateLimitResponse
 */
UpdateModelRequestRateLimitResponse Client::updateModelRequestRateLimitWithOptions(const string &gatewayId, const string &modelId, const UpdateModelRequestRateLimitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConsumerGroups()) {
    body["consumerGroups"] = request.getConsumerGroups();
  }

  if (!!request.hasConsumers()) {
    body["consumers"] = request.getConsumers();
  }

  if (!!request.hasExpectedRevision()) {
    body["expectedRevision"] = request.getExpectedRevision();
  }

  if (!!request.hasGlobalRpm()) {
    body["globalRpm"] = request.getGlobalRpm();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModelRequestRateLimit"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/model-rpm/" , Darabonba::Encode::Encoder::percentEncode(modelId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelRequestRateLimitResponse>();
}

/**
 * @summary Saves the request rate limiting rules for a specified model in a dedicated AI gateway. Performs optimistic concurrency control based on the provided revision. Set the revision to 0 for the initial configuration. Omitting the global model limit disables the global quota.
 *
 * @param request UpdateModelRequestRateLimitRequest
 * @return UpdateModelRequestRateLimitResponse
 */
UpdateModelRequestRateLimitResponse Client::updateModelRequestRateLimit(const string &gatewayId, const string &modelId, const UpdateModelRequestRateLimitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelRequestRateLimitWithOptions(gatewayId, modelId, request, headers, runtime);
}

/**
 * @summary Modifies the token throttling rules for a model.
 *
 * @param request UpdateModelTokenRateLimitRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateModelTokenRateLimitResponse
 */
UpdateModelTokenRateLimitResponse Client::updateModelTokenRateLimitWithOptions(const string &gatewayId, const string &modelId, const UpdateModelTokenRateLimitRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConsumerGroups()) {
    body["consumerGroups"] = request.getConsumerGroups();
  }

  if (!!request.hasConsumers()) {
    body["consumers"] = request.getConsumers();
  }

  if (!!request.hasExpectedRevision()) {
    body["expectedRevision"] = request.getExpectedRevision();
  }

  if (!!request.hasGlobalTpm()) {
    body["globalTpm"] = request.getGlobalTpm();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateModelTokenRateLimit"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/model-tpm/" , Darabonba::Encode::Encoder::percentEncode(modelId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateModelTokenRateLimitResponse>();
}

/**
 * @summary Modifies the token throttling rules for a model.
 *
 * @param request UpdateModelTokenRateLimitRequest
 * @return UpdateModelTokenRateLimitResponse
 */
UpdateModelTokenRateLimitResponse Client::updateModelTokenRateLimit(const string &gatewayId, const string &modelId, const UpdateModelTokenRateLimitRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateModelTokenRateLimitWithOptions(gatewayId, modelId, request, headers, runtime);
}

/**
 * @summary Changes the network access type of a gateway.
 *
 * @param request UpdateNetworkAccessRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateNetworkAccessResponse
 */
UpdateNetworkAccessResponse Client::updateNetworkAccessWithOptions(const string &gatewayId, const UpdateNetworkAccessRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasEndpointSecurityGroupId()) {
    query["endpointSecurityGroupId"] = request.getEndpointSecurityGroupId();
  }

  if (!!request.hasExpectedOperationId()) {
    query["expectedOperationId"] = request.getExpectedOperationId();
  }

  if (!!request.hasNetworkAccessType()) {
    query["networkAccessType"] = request.getNetworkAccessType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpdateNetworkAccess"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/network-type")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateNetworkAccessResponse>();
}

/**
 * @summary Changes the network access type of a gateway.
 *
 * @param request UpdateNetworkAccessRequest
 * @return UpdateNetworkAccessResponse
 */
UpdateNetworkAccessResponse Client::updateNetworkAccess(const string &gatewayId, const UpdateNetworkAccessRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateNetworkAccessWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Updates a plugin mount.
 *
 * @param request UpdatePluginAttachmentRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePluginAttachmentResponse
 */
UpdatePluginAttachmentResponse Client::updatePluginAttachmentWithOptions(const string &pluginAttachmentId, const UpdatePluginAttachmentRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAttachResourceIds()) {
    body["attachResourceIds"] = request.getAttachResourceIds();
  }

  if (!!request.hasEnable()) {
    body["enable"] = request.getEnable();
  }

  if (!!request.hasPluginConfig()) {
    body["pluginConfig"] = request.getPluginConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePluginAttachment"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/plugin-attachments/" , Darabonba::Encode::Encoder::percentEncode(pluginAttachmentId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePluginAttachmentResponse>();
}

/**
 * @summary Updates a plugin mount.
 *
 * @param request UpdatePluginAttachmentRequest
 * @return UpdatePluginAttachmentResponse
 */
UpdatePluginAttachmentResponse Client::updatePluginAttachment(const string &pluginAttachmentId, const UpdatePluginAttachmentRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updatePluginAttachmentWithOptions(pluginAttachmentId, request, headers, runtime);
}

/**
 * @summary Updates a policy.
 *
 * @param request UpdatePolicyRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePolicyResponse
 */
UpdatePolicyResponse Client::updatePolicyWithOptions(const string &policyId, const UpdatePolicyRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasConfig()) {
    body["config"] = request.getConfig();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePolicy"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v2/policies/" , Darabonba::Encode::Encoder::percentEncode(policyId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePolicyResponse>();
}

/**
 * @summary Updates a policy.
 *
 * @param request UpdatePolicyRequest
 * @return UpdatePolicyResponse
 */
UpdatePolicyResponse Client::updatePolicy(const string &policyId, const UpdatePolicyRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updatePolicyWithOptions(policyId, request, headers, runtime);
}

/**
 * @summary Updates the name, description, and portal configurations of a HiMarket developer portal by portal ID. The request body is in JSON format. A successful response returns the ID of the updated portal.
 *
 * @param request UpdatePortalRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdatePortalResponse
 */
UpdatePortalResponse Client::updatePortalWithOptions(const string &portalId, const UpdatePortalRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasPortalSettingConfig()) {
    body["portalSettingConfig"] = request.getPortalSettingConfig();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdatePortal"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/portals/" , Darabonba::Encode::Encoder::percentEncode(portalId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdatePortalResponse>();
}

/**
 * @summary Updates the name, description, and portal configurations of a HiMarket developer portal by portal ID. The request body is in JSON format. A successful response returns the ID of the updated portal.
 *
 * @param request UpdatePortalRequest
 * @return UpdatePortalResponse
 */
UpdatePortalResponse Client::updatePortal(const string &portalId, const UpdatePortalRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updatePortalWithOptions(portalId, request, headers, runtime);
}

/**
 * @summary Updates the name, description, type, documentation, icon, automatic subscription approval, product category, and product capabilities of an API product by API product ID. The request body is in JSON format. A successful response returns only the requestId, code, and message, and does not return the updated product information.
 *
 * @param request UpdateProductRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProductResponse
 */
UpdateProductResponse Client::updateProductWithOptions(const string &productId, const UpdateProductRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasClientToken()) {
    query["clientToken"] = request.getClientToken();
  }

  json body = {};
  if (!!request.hasAutoApprove()) {
    body["autoApprove"] = request.getAutoApprove();
  }

  if (!!request.hasCategories()) {
    body["categories"] = request.getCategories();
  }

  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasDocument()) {
    body["document"] = request.getDocument();
  }

  if (!!request.hasFeature()) {
    body["feature"] = request.getFeature();
  }

  if (!!request.hasIcon()) {
    body["icon"] = request.getIcon();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  if (!!request.hasType()) {
    body["type"] = request.getType();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateProduct"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/products/" , Darabonba::Encode::Encoder::percentEncode(productId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProductResponse>();
}

/**
 * @summary Updates the name, description, type, documentation, icon, automatic subscription approval, product category, and product capabilities of an API product by API product ID. The request body is in JSON format. A successful response returns only the requestId, code, and message, and does not return the updated product information.
 *
 * @param request UpdateProductRequest
 * @return UpdateProductResponse
 */
UpdateProductResponse Client::updateProduct(const string &productId, const UpdateProductRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProductWithOptions(productId, request, headers, runtime);
}

/**
 * @summary Updates the name, description, and icon of a product category by its ID. The request body is in JSON format, and the response returns only the request ID, response status code, and response message.
 *
 * @param request UpdateProductCategoryRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateProductCategoryResponse
 */
UpdateProductCategoryResponse Client::updateProductCategoryWithOptions(const string &categoryId, const UpdateProductCategoryRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasDescription()) {
    body["description"] = request.getDescription();
  }

  if (!!request.hasIcon()) {
    body["icon"] = request.getIcon();
  }

  if (!!request.hasName()) {
    body["name"] = request.getName();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateProductCategory"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/himarket/v1/product-categories/" , Darabonba::Encode::Encoder::percentEncode(categoryId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateProductCategoryResponse>();
}

/**
 * @summary Updates the name, description, and icon of a product category by its ID. The request body is in JSON format, and the response returns only the request ID, response status code, and response message.
 *
 * @param request UpdateProductCategoryRequest
 * @return UpdateProductCategoryResponse
 */
UpdateProductCategoryResponse Client::updateProductCategory(const string &categoryId, const UpdateProductCategoryRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateProductCategoryWithOptions(categoryId, request, headers, runtime);
}

/**
 * @summary Updates the notification configuration for risk items.
 *
 * @param request UpdateRiskNotificationRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateRiskNotificationResponse
 */
UpdateRiskNotificationResponse Client::updateRiskNotificationWithOptions(const string &gatewayId, const UpdateRiskNotificationRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasIsMute()) {
    body["isMute"] = request.getIsMute();
  }

  if (!!request.hasRiskCode()) {
    body["riskCode"] = request.getRiskCode();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateRiskNotification"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/risk-check/notifications")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateRiskNotificationResponse>();
}

/**
 * @summary Updates the notification configuration for risk items.
 *
 * @param request UpdateRiskNotificationRequest
 * @return UpdateRiskNotificationResponse
 */
UpdateRiskNotificationResponse Client::updateRiskNotification(const string &gatewayId, const UpdateRiskNotificationRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateRiskNotificationWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Updates a secret.
 *
 * @description Updates a secret. Only sources of the **Container Service** type are allowed to update Ingress listener configurations.
 *
 * @param request UpdateSecretRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateSecretResponse
 */
UpdateSecretResponse Client::updateSecretWithOptions(const string &secretId, const UpdateSecretRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasSecretData()) {
    body["secretData"] = request.getSecretData();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateSecret"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/secrets/" , Darabonba::Encode::Encoder::percentEncode(secretId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateSecretResponse>();
}

/**
 * @summary Updates a secret.
 *
 * @description Updates a secret. Only sources of the **Container Service** type are allowed to update Ingress listener configurations.
 *
 * @param request UpdateSecretRequest
 * @return UpdateSecretResponse
 */
UpdateSecretResponse Client::updateSecret(const string &secretId, const UpdateSecretRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateSecretWithOptions(secretId, request, headers, runtime);
}

/**
 * @summary Updates a service. Supports updating the health check configuration, DNS domain names, and static address configurations of the service.
 *
 * @description Updates the configuration of a specified service. Supports updating the service protocol, ports, health check configuration, AI service configuration, and upstream addresses.
 *
 * @param request UpdateServiceRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceResponse
 */
UpdateServiceResponse Client::updateServiceWithOptions(const string &serviceId, const UpdateServiceRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasAddresses()) {
    body["addresses"] = request.getAddresses();
  }

  if (!!request.hasAgentServiceConfig()) {
    body["agentServiceConfig"] = request.getAgentServiceConfig();
  }

  if (!!request.hasAiServiceConfig()) {
    body["aiServiceConfig"] = request.getAiServiceConfig();
  }

  if (!!request.hasApiKeyIndexToRemove()) {
    body["apiKeyIndexToRemove"] = request.getApiKeyIndexToRemove();
  }

  if (!!request.hasApiKeyReferencesToAdd()) {
    body["apiKeyReferencesToAdd"] = request.getApiKeyReferencesToAdd();
  }

  if (!!request.hasApiKeysToAdd()) {
    body["apiKeysToAdd"] = request.getApiKeysToAdd();
  }

  if (!!request.hasDnsServers()) {
    body["dnsServers"] = request.getDnsServers();
  }

  if (!!request.hasExpectedConfigRevision()) {
    body["expectedConfigRevision"] = request.getExpectedConfigRevision();
  }

  if (!!request.hasHealthCheckConfig()) {
    body["healthCheckConfig"] = request.getHealthCheckConfig();
  }

  if (!!request.hasHealthyPanicThreshold()) {
    body["healthyPanicThreshold"] = request.getHealthyPanicThreshold();
  }

  if (!!request.hasModelProviderId()) {
    body["modelProviderId"] = request.getModelProviderId();
  }

  if (!!request.hasOutlierDetectionConfig()) {
    body["outlierDetectionConfig"] = request.getOutlierDetectionConfig();
  }

  if (!!request.hasPorts()) {
    body["ports"] = request.getPorts();
  }

  if (!!request.hasProtocol()) {
    body["protocol"] = request.getProtocol();
  }

  if (!!request.hasUseSocks5Proxy()) {
    body["useSocks5Proxy"] = request.getUseSocks5Proxy();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateService"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/services/" , Darabonba::Encode::Encoder::percentEncode(serviceId))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceResponse>();
}

/**
 * @summary Updates a service. Supports updating the health check configuration, DNS domain names, and static address configurations of the service.
 *
 * @description Updates the configuration of a specified service. Supports updating the service protocol, ports, health check configuration, AI service configuration, and upstream addresses.
 *
 * @param request UpdateServiceRequest
 * @return UpdateServiceResponse
 */
UpdateServiceResponse Client::updateService(const string &serviceId, const UpdateServiceRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceWithOptions(serviceId, request, headers, runtime);
}

/**
 * @summary Updates a service version.
 *
 * @param request UpdateServiceVersionRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpdateServiceVersionResponse
 */
UpdateServiceVersionResponse Client::updateServiceVersionWithOptions(const string &serviceId, const string &name, const UpdateServiceVersionRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json body = {};
  if (!!request.hasLabels()) {
    body["labels"] = request.getLabels();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"body" , Utils::Utils::parseToMap(body)}
  }));
  Params params = Params(json({
    {"action" , "UpdateServiceVersion"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/services/" , Darabonba::Encode::Encoder::percentEncode(serviceId) , "/versions/" , Darabonba::Encode::Encoder::percentEncode(name))},
    {"method" , "PUT"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpdateServiceVersionResponse>();
}

/**
 * @summary Updates a service version.
 *
 * @param request UpdateServiceVersionRequest
 * @return UpdateServiceVersionResponse
 */
UpdateServiceVersionResponse Client::updateServiceVersion(const string &serviceId, const string &name, const UpdateServiceVersionRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return updateServiceVersionWithOptions(serviceId, name, request, headers, runtime);
}

/**
 * @summary Upgrades the gateway version.
 *
 * @param request UpgradeGatewayRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return UpgradeGatewayResponse
 */
UpgradeGatewayResponse Client::upgradeGatewayWithOptions(const string &gatewayId, const UpgradeGatewayRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  json query = {};
  if (!!request.hasVersion()) {
    query["version"] = request.getVersion();
  }

  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers},
    {"query" , Utils::Utils::query(query)}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "UpgradeGateway"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/gateways/" , Darabonba::Encode::Encoder::percentEncode(gatewayId) , "/upgrade")},
    {"method" , "POST"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<UpgradeGatewayResponse>();
}

/**
 * @summary Upgrades the gateway version.
 *
 * @param request UpgradeGatewayRequest
 * @return UpgradeGatewayResponse
 */
UpgradeGatewayResponse Client::upgradeGateway(const string &gatewayId, const UpgradeGatewayRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return upgradeGatewayWithOptions(gatewayId, request, headers, runtime);
}

/**
 * @summary Validates a migration task.
 *
 * @param request VerifyMigrationTaskRequest
 * @param headers map
 * @param runtime runtime options for this request RuntimeOptions
 * @return VerifyMigrationTaskResponse
 */
VerifyMigrationTaskResponse Client::verifyMigrationTaskWithOptions(const string &taskId, const VerifyMigrationTaskRequest &request, const map<string, string> &headers, const Darabonba::RuntimeOptions &runtime) {
  request.validate();
  OpenApiRequest req = OpenApiRequest(json({
    {"headers" , headers}
  }).get<map<string, map<string, string>>>());
  Params params = Params(json({
    {"action" , "VerifyMigrationTask"},
    {"version" , "2024-03-27"},
    {"protocol" , "HTTPS"},
    {"pathname" , DARA_STRING_TEMPLATE("/v1/migration-tasks/" , Darabonba::Encode::Encoder::percentEncode(taskId) , "/verify")},
    {"method" , "GET"},
    {"authType" , "AK"},
    {"style" , "ROA"},
    {"reqBodyType" , "json"},
    {"bodyType" , "json"}
  }).get<map<string, string>>());
  return json(callApi(params, req, runtime)).get<VerifyMigrationTaskResponse>();
}

/**
 * @summary Validates a migration task.
 *
 * @param request VerifyMigrationTaskRequest
 * @return VerifyMigrationTaskResponse
 */
VerifyMigrationTaskResponse Client::verifyMigrationTask(const string &taskId, const VerifyMigrationTaskRequest &request) {
  Darabonba::RuntimeOptions runtime = RuntimeOptions();
  map<string, string> headers = {};
  return verifyMigrationTaskWithOptions(taskId, request, headers, runtime);
}
} // namespace AlibabaCloud
} // namespace APIG20240327